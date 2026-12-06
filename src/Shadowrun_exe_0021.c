// Ghidra decompile of Shadowrun.exe - chunk 21

// 0062e770  Havok::CollisionListener::vf01

void Havok::CollisionListener::vf01(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_8 [2];
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x50);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(*(int *)(param_1 + 8) + 0x4c);
    while (*piVar3 != 0) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    Table_FindPairByKey(local_8,0);
    (**(code **)(*local_8[0] + 0x8c))(param_1);
  }
  return;
}



// 0062e7d0  Havok::CollisionListener::vf02

void Havok::CollisionListener::vf02(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_8 [2];
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x50);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x4c);
    while (*piVar3 != 0) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 4;
      if (iVar1 <= iVar2) {
        return;
      }
    }
    Table_FindPairByKey(local_8,0);
    (**(code **)(*local_8[0] + 0x90))(param_1);
  }
  return;
}



// 0062e830  Havok::CollisionListener::vf03

void Havok::CollisionListener::vf03(int param_1)

{
  int iVar1;
  int iVar2;
  int *local_8 [2];
  
  iVar2 = (**(int **)(param_1 + 0xc) - (int)*(int **)(param_1 + 0xc)) + -0x10;
  iVar1 = iVar2 >> 0x1f;
  if (iVar2 / 0x30 + iVar1 != iVar1) {
    Table_FindPairByKey(local_8,0);
    (**(code **)(*local_8[0] + 0x94))(param_1);
  }
  return;
}



// 0062e880  Havok::ActivationListener::vf01

void Havok::ActivationListener::vf01(void)

{
  int *local_8 [2];
  
  Table_FindPairByKey(local_8,0);
  (**(code **)(*local_8[0] + 0x9c))();
  return;
}



// 0062e8b0  Havok::ActivationListener::vf02

void Havok::ActivationListener::vf02(void)

{
  int *local_8 [2];
  
  Table_FindPairByKey(local_8,0);
  (**(code **)(*local_8[0] + 0xa0))();
  return;
}



// 0062e8e0  HandleTable_Lookup

/* AI name (med): Looks up object by 16-bit handle id, else 0 */

undefined4 HandleTable_Lookup(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0062e930  Havok::CharacterListener::vf01

void Havok::CharacterListener::vf01(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 4) & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0062e97b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xb4))();
  return;
}



// 0062e980  Havok::CharacterListener::vf02

void Havok::CharacterListener::vf02(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 4) & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0062e9cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xb8))();
  return;
}



// 0062e9d0  Havok::CharacterListener::vf03

void Havok::CharacterListener::vf03(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 4) & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0062ea1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xbc))();
  return;
}



// 0062ea20  Havok::CharacterListener::vf04

void Havok::CharacterListener::vf04(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 4) & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0062ea6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xc0))();
  return;
}



// 0062ea70  Havok::CharacterListener::vf05

void Havok::CharacterListener::vf05(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 4) & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 4)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0062eabb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xc4))();
  return;
}



// 0062eb10  Wrap_BitstreamWriteBits_0062eb10

/* AI guess (low): Wrap_Forward_65d700 - Forwards to FUN_0065d700
   AI name (high): Forwards to 0065d700 bitstream writer */

void Wrap_BitstreamWriteBits_0062eb10(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,2);
  return;
}



// 0062eb20  Wrap_WriteBitsFlag3_0062eb20

/* AI guess (low): Wrap_CallFlag3_0062eb20 - forwards to FUN_0065d700 with flag 3
   AI name (high): Forwards to 0065d700 with flag 3 */

void Wrap_WriteBitsFlag3_0062eb20(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// 0062eb30  Wrap_WriteBitsField_0062eb30

/* AI guess (low): Wrap_ClearFieldDword - thin wrapper forwarding to buffer helper
   AI name (med): Thin wrapper forwarding to buffer write helper */

void Wrap_WriteBitsField_0062eb30(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,4);
  return;
}



// 0062eb40  Wrap_WriteBitsCode5_0062eb40

/* AI guess (low): Wrap_CallWithCode5 - Forwards constant 5 to helper
   AI name (high): Forwards constant 5 to bitstream writer */

void Wrap_WriteBitsCode5_0062eb40(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,5);
  return;
}



// 0062eb50  Wrap_WriteBitsA_0062eb50

/* AI guess (low): Wrap_CallD700A - Forwards call to helper
   AI name (med): Forwards call to bitstream write helper */

void Wrap_WriteBitsA_0062eb50(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,6);
  return;
}



// 0062eb60  Wrap_WriteBitsCode7_0062eb60

/* AI guess (low): Wrap_Unk0065d700 - forwards to FUN_0065d700 with constant 7
   AI name (high): Forwards to 0065d700 with constant 7 */

void Wrap_WriteBitsCode7_0062eb60(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,7);
  return;
}



// 0062eb70  Thunk_0065D700

/* AI name (med): Forwards call to 0065D700 with constant 8 */

void Thunk_0065D700(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,8);
  return;
}



// 0062ebb0  Wrap_WriteBitsForward_0062ebb0

/* AI guess (low): Wrap_Call65D700 - thin wrapper forwarding to FUN_0065d700
   AI name (high): Thin wrapper forwarding to 0065d700 */

void Wrap_WriteBitsForward_0062ebb0(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,0xc);
  return;
}



// 0062ebd0  Wrap_0065d700A

/* AI name (med): Tail-calls FUN_0065d700 with constant */

void Wrap_0065d700A(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,0xe);
  return;
}



// 0062ebf0  Wrap_WriteBitsB_0062ebf0

/* AI guess (low): Wrap_CallD700B - Forwards call to helper
   AI name (med): Forwards call to bitstream write helper */

void Wrap_WriteBitsB_0062ebf0(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,0x10);
  return;
}



// 0062ecf0  Thunk_CallWithConst20_0062ecf0

/* AI guess (low): Thunk_CallWith32 - Forwards with fixed argument 0x20
   AI name (high): Forwards with fixed argument 0x20 */

void Thunk_CallWithConst20_0062ecf0(undefined4 param_1)

{
  Bitstream_WriteBits64(param_1,0x20);
  return;
}



// 0062ed00  Wrap_CallWithConst3F_0062ed00

/* AI guess (low): Wrap_SetBits3F - forwards constant 0x3F to helper
   AI name (high): Forwards constant 0x3F to helper */

void Wrap_CallWithConst3F_0062ed00(undefined4 param_1)

{
  Bitstream_WriteBits64(param_1,0x3f);
  return;
}



// 0062ed10  Obj_InitZeroAndCall

/* AI guess (low): Obj_InitZeroAndCall - zeroes field then calls init helper
   AI name (med): Zeroes field then calls bit-reader init helper */

void Obj_InitZeroAndCall(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,2);
  return;
}



// 0062ed30  Wrap_0065d6a0

/* AI name (med): Forwards to FUN_0065d6a0 */

void Wrap_0065d6a0(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// 0062ed50  Init_ZeroAndWrap

/* AI guess (low): Init_ZeroAndWrap - zeroes field then forwards to helper
   AI name (med): Zeroes field then forwards to bit-reader helper */

void Init_ZeroAndWrap(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,4);
  return;
}



// 0062ed70  Netlib_InitFieldWidth5

/* AI guess (low): Netlib_InitFieldWidth5 - zeroes field then init call with width five
   AI name (med): Zeroes field then bit-reader init with width five */

void Netlib_InitFieldWidth5(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,5);
  return;
}



// 0062ed90  Ctor_SetNullType6

/* AI guess (low): Ctor_SetNullType6 - Nulls pointer and calls helper with 6
   AI name (med): Nulls pointer then calls bit-reader helper with 6 */

void Ctor_SetNullType6(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,6);
  return;
}



// 0062edb0  Init_ZeroAndTypeTag7

/* AI guess (low): Init_ZeroAndTypeTag7 - zeroes first dword, init with tag 7
   AI name (med): Zeroes first dword, init with tag 7 */

void Init_ZeroAndTypeTag7(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,7);
  return;
}



// 0062edd0  Class_ZeroAndInit8

/* AI guess (low): Class_ZeroAndInit8 - Zeroes field then calls init helper with 8
   AI name (med): Zeroes field then calls init helper with 8 */

void Class_ZeroAndInit8(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,8);
  return;
}



// 0062ee50  Obj_ZeroInitCount12

/* AI name (med): Zeroes first field, calls init helper with count 12 */

void Obj_ZeroInitCount12(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,0xc);
  return;
}



// 0062ee90  Ctor_SetNullType14

/* AI guess (low): Ctor_SetNullType14 - Nulls pointer and calls helper with 14
   AI name (med): Nulls pointer then calls bit-reader helper with 14 */

void Ctor_SetNullType14(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,0xe);
  return;
}



// 0062eed0  Obj_ZeroAndInitDword

/* AI name (med): zeroes dword, calls init helper with 0x10 */

void Obj_ZeroAndInitDword(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,0x10);
  return;
}



// 0062f0d0  Buf_InitZero32

/* AI name (med): zeroes fields and fills 32 bytes */

void Buf_InitZero32(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  BitReader_ReadBits64(param_1,0x20);
  return;
}



// 0062f0f0  Netlib_InitFieldWidth63

/* AI guess (low): Netlib_InitFieldWidth63 - zeroes two fields then init call with width 63
   AI name (med): Zeroes two fields then init with width 63 */

void Netlib_InitFieldWidth63(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  BitReader_ReadBits64(param_1,0x3f);
  return;
}



// 0062f110  Obj_InitAndSetup2

/* AI guess (low): Obj_InitAndSetup2 - Zeroes first field, calls two setup helpers with value 2
   AI name (med): Zeroes field, calls two setup helpers with value 2 */

void Obj_InitAndSetup2(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,2);
  Obj_SubtractField14(2);
  return;
}



// 0062f230  Obj_InitBitBuffer8

/* AI guess (low): Obj_InitBitBuffer8 - zeroes field, calls two buffer init helpers
   AI name (med): Zeroes field, calls two buffer init helpers */

void Obj_InitBitBuffer8(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,8);
  Obj_SubtractField14(8);
  return;
}



// 0062f710  Wrap_0065d700

/* AI name (med): Forwards to FUN_0065d700 */

void Wrap_0065d700(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,0x10);
  return;
}



// 0062f720  Init_ZeroAndAllocate16

/* AI guess (low): Init_ZeroAndAllocate16 - Zeroes field, calls allocator with size 0x10
   AI name (med): Zeroes field, calls allocator with size 0x10 */

void Init_ZeroAndAllocate16(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,0x10);
  return;
}



// 0062f740  Wrap_CallWithConst20

/* AI guess (low): Wrap_CallWithFlag20 - forwards call with constant 0x20
   AI name (med): Forwards call with constant 0x20 */

void Wrap_CallWithConst20(undefined4 param_1)

{
  Bitstream_WriteBits64(param_1,0x20);
  return;
}



// 0062f750  Init_ZeroAndReserve32

/* AI name (med): Zeroes two fields and reserves 32 entries */

void Init_ZeroAndReserve32(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  BitReader_ReadBits64(param_1,0x20);
  return;
}



// 0062f770  Wrap_SetMode3

/* AI guess (low): Wrap_SetMode3 - single call to FUN_0065d700 with constant 3
   AI name (med): Single call to bitstream writer with constant 3 */

void Wrap_SetMode3(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// 0062f780  Wrap_CallFlag3_0062f780

/* AI guess (low): Wrap_CallFlag3_0062f780 - forwards to FUN_0065d6a0 with flag 3
   AI name (med): Forwards to 0065d6a0 with flag 3 */

void Wrap_CallFlag3_0062f780(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// 0062f790  Wrap_0065d700_Arg3

/* AI name (high): tiny wrapper calling 0065d700 with argument 3 */

void Wrap_0065d700_Arg3(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// 0062f7a0  Wrap_BitStreamReadCode3

/* AI guess (low): Wrap_Call0065d6a0 - Forwards constant three to unidentified routine
   AI name (med): Forwards constant three to bit-reader helper */

void Wrap_BitStreamReadCode3(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// 0062f7b0  Wrap_Dispatch_0065d700_8

/* AI guess (low): Wrap_Dispatch0065d700_8 - forwards to FUN_0065d700 with argument 8
   AI name (med): Forwards to 0065d700 with argument 8 */

void Wrap_Dispatch_0065d700_8(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,8);
  return;
}



// 0062f7c0  Init_ZeroFieldSetWidth8

/* AI guess (low): Init_ZeroFieldSetWidth8 - zeroes dword then calls bit setup with 8
   AI name (med): Zeroes dword then bit setup with width 8 */

void Init_ZeroFieldSetWidth8(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,8);
  return;
}



// 0062f7e0  Init_ZeroAndRegister

/* AI name (med): Zeroes field, registers via two helpers */

void Init_ZeroAndRegister(undefined4 *param_1)

{
  *param_1 = 0;
  BitStream_ReadBitsChecked(param_1,8);
  Obj_SubtractField14(8);
  return;
}



// 0062f810  Guid_ParseString

/* AI name (high): sscanf of GUID format string */

void Guid_ParseString(char *param_1)

{
  int iVar1;
  uint *in_ECX;
  uint local_28 [10];
  
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  iVar1 = sscanf_s(param_1,"{%I64X-%I64X-%I64X-%I64X-%I64X}",local_28,local_28 + 2,local_28 + 4,
                   local_28 + 8,local_28 + 6);
  if (iVar1 == 5) {
    in_ECX[1] = (local_28[0] >> 0x10 | local_28[3]) << 0x10 |
                (local_28[0] << 0x10 | local_28[2]) >> 0x10 | local_28[5];
    *in_ECX = local_28[2] << 0x10 | local_28[4];
    in_ECX[2] = local_28[6];
    in_ECX[3] = local_28[8] << 0x10 | local_28[7];
  }
  return;
}



// 0062f8c0  Guid_FormatString

/* AI name (high): Formats GUID as braced hex string */

void Guid_FormatString(undefined4 param_1)

{
  uint *in_ECX;
  
  Str_FormatAppend(param_1,"{%I64X-%I64X-%I64X-%I64X-%I64X}",in_ECX[1],0,
                   *(undefined2 *)((int)in_ECX + 2),0,*in_ECX & 0xffff,0,
                   *(undefined2 *)((int)in_ECX + 0xe),0,in_ECX[2],(short)in_ECX[3]);
  return;
}



// 0062f910  Format_MacAddress_0062f910

/* AI name (high): formats eight bytes as colon-separated hex */

void Format_MacAddress_0062f910(undefined4 param_1)

{
  int in_ECX;
  
  Str_FormatAppend(param_1,"%02X:%02X:%02X:%02X:%02X:%02X:%02X:%02X",*(undefined1 *)(in_ECX + 1),
                   *(undefined1 *)(in_ECX + 2),*(undefined1 *)(in_ECX + 3),
                   *(undefined1 *)(in_ECX + 4),*(undefined1 *)(in_ECX + 5),
                   *(undefined1 *)(in_ECX + 6),*(undefined1 *)(in_ECX + 7),
                   *(undefined1 *)(in_ECX + 8));
  return;
}



// 0062f950  Class_ResetSubobject

/* AI guess (low): Class_ResetSubobject - calls reset on subobject at offset 0x44
   AI name (med): Calls reset on subobject at offset 0x44 */

void Class_ResetSubobject(int param_1)

{
  Bitstream_WriteBits(param_1 + 0x44,5);
  return;
}



// 0062f970  Obj_ResetSubobject

/* AI guess (low): Obj_ResetSubobject - Calls reset helper on subobject at offset 0x44 with value 5
   AI name (med): Reset helper on subobject at offset 0x44 with value 5 */

void Obj_ResetSubobject(int param_1)

{
  BitStream_ReadBitsChecked(param_1 + 0x44,5);
  return;
}



// 0062f990  Wrap_ShiftU64Pair

/* AI guess (low): Wrap_Forward0065d2f0 - Thin wrapper forwarding to 0065d2f0
   AI name (med): Thin wrapper forwarding to 0065d2f0 shift helper */

void Wrap_ShiftU64Pair(void)

{
  Math_ShiftU64Pair();
  return;
}



// 0062f9a0  Thunk_BitstreamReadU64

/* AI guess (low): Thunk_Unk65d3a0 - Forwards to FUN_0065d3a0 only
   AI name (high): Forwards to 0065d3a0 only */

void Thunk_BitstreamReadU64(void)

{
  Bitstream_ReadU64();
  return;
}



// 0062f9b0  Random_GenerateNonZeroToken

/* AI name (med): CryptGenRandom loop until nonzero result */

void Random_GenerateNonZeroToken(void)

{
  int *in_ECX;
  
  do {
    w_CryptGenRandom(8,in_ECX);
    if (*in_ECX != 0) {
      return;
    }
  } while (in_ECX[1] == -0x80000000);
  return;
}



// 0062f9e0  Math_ShiftU64Pair
// (thunk/external - skipped)

// 0062f9f0  Bitstream_ReadU64
// (thunk/external - skipped)

// 0062fa20  Wrap_WriteBitsCode2_0062fa20

/* AI guess (low): Wrap_Forward65d700 - single forwarding call with type 2
   AI name (high): Single forwarding call to 0065d700 with type 2 */

void Wrap_WriteBitsCode2_0062fa20(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,2);
  return;
}



// 0062fa30  Init_TypeTag2

/* AI guess (low): Init_TypeTag2 - init helper called with tag 2
   AI name (med): Init helper called with tag 2 */

void Init_TypeTag2(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,2);
  return;
}



// 0062fa40  Wrap_WriteBitsCode3_0062fa40

/* AI guess (low): Wrap_CallWithFlag3 - forwards call with constant 3
   AI name (high): Forwards call with constant 3 to bitstream writer */

void Wrap_WriteBitsCode3_0062fa40(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,3);
  return;
}



// 0062fa50  Wrap_BitStreamReadCode_0062fa50

/* AI guess (low): Wrap_Forward_65d6a0 - Forwards to FUN_0065d6a0
   AI name (high): Forwards to 0065d6a0 bit-reader helper */

void Wrap_BitStreamReadCode_0062fa50(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,3);
  return;
}



// 0062fa60  Wrap_WriteBitsCode2_0062fa60

/* AI guess (low): Wrap_CallWithFlag2 - single call wrapper passing constant flag 2
   AI name (high): Single call wrapper passing constant flag 2 */

void Wrap_WriteBitsCode2_0062fa60(undefined4 param_1)

{
  Bitstream_WriteBits(param_1,2);
  return;
}



// 0062fa70  Wrap_InitWithSlotTwo

/* AI guess (low): Wrap_InitWithSlotTwo - Single call forward to FUN_0065d6a0 with value 2
   AI name (med): Single call forward to 0065d6a0 with value 2 */

void Wrap_InitWithSlotTwo(undefined4 param_1)

{
  BitStream_ReadBitsChecked(param_1,2);
  return;
}



// 0062fac0  Buffer_InvokeNTimes

/* AI guess (low): Buffer_InvokeNTimes - loops count times calling per-item helper
   AI name (med): Loops count times calling per-item helper */

void Buffer_InvokeNTimes(int param_1,int param_2)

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



// 0062faf0  Array_CallEachElement

/* AI guess (low): Array_CallEachElement - Calls helper once per element in range
   AI name (med): Calls helper once per element in range */

void Array_CallEachElement(int param_1,int param_2)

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



// 0062fbf0  Wrap_CallD4C0

/* AI guess (low): Wrap_CallD4C0 - Forwards call to helper after check
   AI name (med): Forwards call to helper after check */

void Wrap_CallD4C0(int param_1)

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



// 0062fc20  Buf_ClearEightEntries

/* AI guess (low): Buf_ClearEightEntries - clears eight entries then the leading byte
   AI name (med): Clears eight entries then the leading byte */

void Buf_ClearEightEntries(undefined1 *param_1)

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



// 0062fc50  w__vsnprintf_s

void w__vsnprintf_s(int param_1,char *param_2,char param_3)

{
  _vsnprintf_s((char *)(param_1 + 4),0x40,0x40,param_2,&param_3);
  return;
}



// 0062fd10  Pos_IsDifferent

/* AI name (med): Compares stored pair against param+0x48, returns 0 if equal */

undefined4 Pos_IsDifferent(int param_1)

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



// 0062fda0  AudioEvents_Register

/* AI name (med): Registers four audio event callbacks, resets fields */

void AudioEvents_Register(void)

{
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41448;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  uStack_4 = 0;
  Notify_RegisterListener(9,&LAB_0062fd50,in_ECX);
  Notify_RegisterListener(10,&LAB_0062fd50,in_ECX);
  Notify_RegisterListener(0x15,&LAB_0062fd50,in_ECX);
  Notify_RegisterListener(0x16,&LAB_0062fd50,in_ECX);
  in_ECX[0x278] = 0;
  *(undefined4 *)(in_ECX + 0x27c) = 0;
  *in_ECX = 1;
  in_ECX[0x2e0] = 0;
  *(undefined4 *)(in_ECX + 0x2d8) = 0;
  *(undefined4 *)(in_ECX + 0x2dc) = 0;
  *(undefined4 *)(in_ECX + 0x2e4) = 0;
  in_ECX[0x2e8] = 0;
  *(undefined4 *)(in_ECX + 0x2f8) = 0;
  *(undefined4 *)(in_ECX + 0x314) = 0;
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 0062fe80  w_Ordinal_5215

void w_Ordinal_5215(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x278) == '\0') {
    Ordinal_5215(0);
    *(undefined1 *)(in_ECX + 0x278) = 1;
  }
  return;
}



// 0062fea0  Callback_RunOnce

/* AI name (med): Runs stored callback once then marks done */

void Callback_RunOnce(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x14) == '\0') && (*(code **)(in_ECX + 0x18) != (code *)0x0)) {
    (**(code **)(in_ECX + 0x18))();
    *(undefined1 *)(in_ECX + 0x14) = 1;
  }
  return;
}



// 0062ff00  Str_CopyWideName32

/* AI name (high): copies wide string into 32-char buffer */

void Str_CopyWideName32(wchar_t *param_1)

{
  wchar_t *in_ECX;
  
  memset(in_ECX,0,0x40);
  wcsncpy_s(in_ECX,0x20,param_1,0x1f);
  in_ECX[0x1f] = L'\0';
  return;
}



// 0062ff40  Class_ResetPendingState

/* AI name (med): Clears pending state fields, calls helper */

void Class_ResetPendingState(void)

{
  int in_ECX;
  
  Notify_Unregister(9,&LAB_0062fd50,in_ECX);
  Notify_Unregister(10,&LAB_0062fd50,in_ECX);
  Notify_Unregister(0x15,&LAB_0062fd50,in_ECX);
  Notify_Unregister(0x16,&LAB_0062fd50,in_ECX);
  *(undefined1 *)(in_ECX + 0x2e0) = 0;
  *(undefined4 *)(in_ECX + 0x2dc) = 0;
  *(undefined4 *)(in_ECX + 0x2e4) = 0;
  if (*(int *)(in_ECX + 0x2d8) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x2d8),0x7e);
    *(undefined4 *)(in_ECX + 0x2d8) = 0;
  }
  return;
}



// 0062ffe0  Audio_FindSlotForObject

/* AI name (med): Renders audio, searches four slots matching object pair */

int * Audio_FindSlotForObject(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41478;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x84));
  iVar1 = 0;
  piVar4 = (int *)(in_ECX + 0x80);
  piVar2 = (int *)(in_ECX + 0x24);
  do {
    if ((*piVar2 == 1) || (*piVar2 == 2)) {
      if (param_2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(param_2 + 0x48);
      }
      if ((*piVar4 == *piVar3) && (piVar4[1] == piVar3[1])) {
        if ((*(uint *)(in_ECX + 0x2d0) < 4) && (*(int *)(in_ECX + 0x2d0) != iVar1)) {
          *param_1 = 4;
        }
        else {
          *param_1 = iVar1;
        }
        uStack_4 = 0xffffffff;
        Network_CheckLockHoldTime();
        ExceptionList = local_c;
        return param_1;
      }
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
    piVar4 = piVar4 + 0x14;
    if (3 < iVar1) {
      piVar2 = (int *)sr::MultipassSnapshot::vf07();
      return piVar2;
    }
  } while( true );
}



// 00630061  sr::MultipassSnapshot::vf07

int * __thiscall sr::MultipassSnapshot::vf07(void)

{
  int unaff_EBP;
  int unaff_EDI;
  void *in_stack_0000001c;
  undefined4 uStack00000024;
  int *in_stack_0000002c;
  
  if ((*(uint *)(unaff_EDI + 0x2d0) < 4) && (*(int *)(unaff_EDI + 0x2d0) != unaff_EBP)) {
    *in_stack_0000002c = 4;
  }
  else {
    *in_stack_0000002c = unaff_EBP;
  }
  uStack00000024 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = in_stack_0000001c;
  return in_stack_0000002c;
}



// 006300b0  Sound_FindSlotForSource

/* AI guess (low): Sound_FindSlotForSource - Renders audio then matches source in four slots
   AI name (med): Renders audio then matches source in four slots */

int * Sound_FindSlotForSource(int *param_1,int param_2)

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



// 00630180  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,int *param_2)

{
  char *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined1 *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_60;
  undefined1 local_5c [88];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&uStack_60;
  pcVar1 = (this->base).name + *param_2 * 4 + 0x20;
  pcVar1[0] = '\x02';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  uStack_6c = local_5c;
  *(int *)((this->base).name + 0x18) = *param_2;
  iStack_70 = *param_2;
  puStack_74 = (undefined1 *)0x6301b2;
  Ordinal_5261();
  local_5c[4] = '\0';
  local_5c._0_4_ = vftable;
  local_5c._76_4_ = uStack_60;
  puStack_74 = (undefined1 *)0x6301d9;
  local_5c._72_4_ = unaff_ESI;
  DyconetIdentifier::vf00_dup((DyconetIdentifier *)local_5c);
  iVar3 = *param_2;
  *(undefined4 *)(this[iVar3 + 1].base.name + 0x2c) = local_5c._72_4_;
  puStack_74 = local_5c + -0xc;
  *(undefined4 *)(this[iVar3 + 1].base.name + 0x30) = local_5c._76_4_;
  this[iVar3].base.name[0x38] = '\0';
  iVar3 = Ordinal_5265(*param_2,0xfe);
  if (iVar3 == 0) {
    (this->base).name[*param_2 + -3] = puStack_74 == (undefined1 *)0x1;
    (this->base).name[*param_2 + 1] = puStack_74 == (undefined1 *)0x1;
  }
  pcVar1 = (this->base).name + 0xc;
  *(int *)pcVar1 = *(int *)pcVar1 + 1;
  if (((this->base).name[0x10] == '\0') &&
     (pcVar2 = *(code **)((this->base).name + 0x14), pcVar2 != (code *)0x0)) {
    (*pcVar2)();
    (this->base).name[0x10] = '\x01';
  }
  __security_check_cookie(local_5c._68_4_ ^ (uint)&puStack_74);
  return;
}



// 00630250  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,int *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 unaff_EBP;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_60;
  undefined1 local_5c [88];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&uStack_60;
  pcVar1 = (this->base).name + *param_2 * 4 + 0x20;
  pcVar1[0] = '\x01';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  uStack_70 = local_5c;
  (this->base).name[0x18] = '\x04';
  (this->base).name[0x19] = '\0';
  (this->base).name[0x1a] = '\0';
  (this->base).name[0x1b] = '\0';
  iStack_74 = *param_2;
  Ordinal_5261();
  local_5c._76_4_ = uStack_60;
  local_5c[4] = '\0';
  local_5c._0_4_ = vftable;
  local_5c._72_4_ = unaff_EBP;
  DyconetIdentifier::vf00_dup((DyconetIdentifier *)local_5c);
  iVar2 = *param_2;
  *(undefined4 *)(this[iVar2 + 1].base.name + 0x2c) = local_5c._72_4_;
  *(undefined4 *)(this[iVar2 + 1].base.name + 0x30) = local_5c._76_4_;
  this[iVar2].base.name[0x38] = '\0';
  iVar2 = Ordinal_5265(*param_2,0xfe,local_5c + -0xc);
  if (iVar2 == 0) {
    (this->base).name[*param_2 + -3] = iStack_74 == 1;
    (this->base).name[*param_2 + 1] = iStack_74 == 1;
  }
  pcVar1 = (this->base).name + 0xc;
  *(int *)pcVar1 = *(int *)pcVar1 + 1;
  __security_check_cookie(local_5c._68_4_ ^ (uint)&iStack_74);
  return;
}



// 00630310  Audio_ResetStateToFour

/* AI guess (low): Audio_ResetStateToFour - Renders audio, releases state slot, sets state to four
   AI name (med): Renders audio, releases state slot, sets state to four */

void Audio_ResetStateToFour(void)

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



// 006303a0  Query_SlotActive

/* AI name (med): returns slot flag by index */

uint Query_SlotActive(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2d0);
  if ((uVar1 < 4) && (uVar1 != *param_1)) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(*param_1 >> 8),*(int *)(in_ECX + 0x24 + *param_1 * 4) != 0);
}



// 006303d0  Obj_IsStateTwoForIndex

/* AI guess (low): Obj_IsStateTwoForIndex - Returns state flag: entry at index equals 2,
   range-checked
   AI name (med): Returns whether entry at index equals 2 */

uint Obj_IsStateTwoForIndex(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2d0);
  if ((uVar1 < 4) && (uVar1 != *param_1)) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(*param_1 >> 8),*(int *)(in_ECX + 0x24 + *param_1 * 4) == 2);
}



// 00630400  XSession_RebindHandle

/* AI name (med): Ordinal session calls, rebinds handle, closes handle */

void XSession_RebindHandle(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 local_4;
  
  iVar4 = *(int *)(in_ECX + 0x1c);
  *(undefined1 *)(in_ECX + 0x2e0) = 1;
  if (*(char *)(iVar4 + 1 + in_ECX) != '\0') {
    puVar1 = (undefined4 *)(in_ECX + 0x2dc);
    iVar2 = iVar4 * 0x50 + 0x38 + in_ECX;
    local_4 = 0;
    iVar5 = *(int *)(iVar2 + 0x4c);
    iVar2 = Ordinal_5280(0,iVar4,*(undefined4 *)(iVar2 + 0x48),iVar5,0x20,0,0x32,&local_4,puVar1);
    if ((iVar2 == 0) && (iVar5 != 0)) {
      if (*(int *)(in_ECX + 0x2d8) != 0) {
        (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0x2d8),0x7e);
        *(undefined4 *)(in_ECX + 0x2d8) = 0;
      }
      uVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(iVar5,0x7e);
      *(undefined4 *)(in_ECX + 0x2d8) = uVar3;
      Ordinal_5256(*puVar1,uVar3,iVar4,in_ECX + 0x2e4,0);
      CloseHandle((HANDLE)*puVar1);
    }
  }
  return;
}



// 006304d0  Net_RegisterEventAsync

/* AI name (med): Creates event and registers socket async event */

void Net_RegisterEventAsync(undefined4 *param_1,char param_2)

{
  HANDLE pvVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2e8) == '\0') {
    if (param_2 == '\0') {
      w_memset(in_ECX + 0x2ec,0,0x1c);
      pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      *(HANDLE *)(in_ECX + 0x2f8) = pvVar1;
      Ordinal_5274(*param_1,0x33,0,in_ECX + 0x2ec);
      *(undefined1 *)(in_ECX + 0x2e8) = 1;
      return;
    }
    w_memset(in_ECX + 0x308,0,0x1c);
    pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    *(HANDLE *)(in_ECX + 0x314) = pvVar1;
    Ordinal_5274(*param_1,0x37,0,in_ECX + 0x308);
    *(undefined1 *)(in_ECX + 0x2e8) = 1;
  }
  return;
}



// 00630570  Audio_ReleaseVoiceSlot

/* AI name (med): clears voice slot, updates counts, renders audio */

void Audio_ReleaseVoiceSlot(int *param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41508;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84));
  uStack_4 = 0;
  if (*(int *)(in_ECX + 0x2d0) == *param_1) {
    Audio_ResetStateToFour();
  }
  if (*(int *)(in_ECX + 0x24 + *param_1 * 4) == 2) {
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  }
  *(undefined4 *)(in_ECX + 0x24 + *param_1 * 4) = 0;
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 * 0x50 + 0x80 + in_ECX) = 0;
  *(undefined4 *)(iVar1 * 0x50 + 0x84 + in_ECX) = 0x80000000;
  *(undefined1 *)(*param_1 + 1 + in_ECX) = 0;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  Net_BuildMachineMoniker();
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00630620  Job_CreateEventAndInit

/* AI name (med): creates event handle, copies 0x10 dwords, starts job */

void Job_CreateEventAndInit
               (int *param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  HANDLE pvVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41538;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  *(undefined4 *)(in_ECX + 0x24 + *param_1 * 4) = param_2;
  uStack_4 = 0;
  iVar3 = *param_1 * 0x50 + 0x38 + in_ECX;
  if (param_3 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_3 + 0x48);
  }
  *(undefined4 *)(iVar3 + 0x48) = *puVar2;
  *(undefined4 *)(iVar3 + 0x4c) = puVar2[1];
  *(undefined1 *)(iVar3 + 4) = 0;
  puVar2 = (undefined4 *)(*param_1 * 0x40 + 0x178 + in_ECX);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(*param_1 + 1 + in_ECX) = 0;
  *(bool *)(*param_1 + 5 + in_ECX) = (char)param_5 == '\0';
  if ((char)param_5 == '\0') {
    iVar3 = Ordinal_5265(*param_1,0xfe,&param_5);
    if (iVar3 == 0) {
      *(bool *)(*param_1 + 1 + in_ECX) = param_5 == 1;
      *(bool *)(*param_1 + 5 + in_ECX) = param_5 == 1;
    }
  }
  if (((*(int *)(in_ECX + 0x24 + *param_1 * 4) == 2) &&
      (*(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1, *(char *)(in_ECX + 0x14) == '\0')) &&
     (*(code **)(in_ECX + 0x18) != (code *)0x0)) {
    (**(code **)(in_ECX + 0x18))();
    *(undefined1 *)(in_ECX + 0x14) = 1;
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  if (*(char *)(in_ECX + 0x2e8) == '\0') {
    w_memset(in_ECX + 0x2ec,0,0x1c);
    pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    *(HANDLE *)(in_ECX + 0x2f8) = pvVar1;
    Ordinal_5274(*param_1,0x33,0,in_ECX + 0x2ec);
    *(undefined1 *)(in_ECX + 0x2e8) = 1;
  }
  Net_BuildMachineMoniker();
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00630780  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,int *param_2)

{
  undefined1 auStack_a4 [2];
  undefined1 auStack_a2 [2];
  wchar_t awStack_a0 [31];
  undefined2 uStack_62;
  undefined **ppuStack_60;
  undefined1 uStack_5c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4156b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_a4;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_a4 + -0xc));
  uStack_4 = 0;
  if (*(int *)((this->base).name + *param_2 * 4 + 0x20) == 0) {
    this[9].base.name[0] = '\x01';
    Random_GenerateNonZeroToken();
    uStack_5c = 0;
    ppuStack_60 = vftable;
    memset(awStack_a0,0,0x40);
    wcsncpy_s(awStack_a0,0x20,L"Default",0x1f);
    uStack_62 = 0;
    Job_CreateEventAndInit(param_2,1,&ppuStack_60,awStack_a0,1);
    std::bad_alloc::ctor_dtor
              (param_2,this[*param_2].base.name + 0x34,this[4].base.name + *param_2 * 0x40 + 0x34);
    this[9].base.vftable = (void *)*param_2;
    *(int *)((this->base).name + 0x1c) = *param_2;
    (this->base).name[0x18] = '\x04';
    (this->base).name[0x19] = '\0';
    (this->base).name[0x1a] = '\0';
    (this->base).name[0x1b] = '\0';
  }
  else {
    this[9].base.name[0] = '\0';
    std::bad_alloc::ctor_dtor
              (param_2,this[*param_2].base.name + 0x34,this[4].base.name + *param_2 * 0x40 + 0x34);
    this[9].base.vftable = (void *)*param_2;
    *(int *)((this->base).name + 0x1c) = *param_2;
    (this->base).name[0x18] = '\x04';
    (this->base).name[0x19] = '\0';
    (this->base).name[0x1a] = '\0';
    (this->base).name[0x1b] = '\0';
    if (*(int *)((this->base).name + *param_2 * 4 + 0x20) == 2) {
      *(int *)((this->base).name + 0x18) = *param_2;
    }
  }
  Net_BuildMachineMoniker();
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_a4);
  return;
}



// 00630900  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  undefined *puVar6;
  undefined1 auStack_18c [2];
  undefined1 uStack_18a;
  char cStack_189;
  char *pcStack_188;
  char *pcStack_184;
  void *pvStack_180;
  int iStack_17c;
  void *pvStack_178;
  void *pvStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  undefined1 auStack_164 [8];
  int iStack_15c;
  undefined1 auStack_158 [8];
  undefined4 *puStack_150;
  char acStack_14c [60];
  void *pvStack_110;
  void *pvStack_10c;
  undefined1 auStack_100 [80];
  wchar_t awStack_b0 [28];
  undefined1 auStack_78 [6];
  undefined2 uStack_72;
  char acStack_70 [32];
  wchar_t awStack_50 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e415b9;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_18c;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_18c + -0x10));
  pvVar5 = (void *)0x0;
  pcStack_188 = (this->base).name + 0x20;
  pcStack_184 = this[1].base.name + 0x2c;
  iStack_4 = 0;
  do {
    iVar3 = Ordinal_5262(pvVar5);
    cVar1 = this[9].base.name[0];
    iStack_17c = iVar3;
    if ((iVar3 != 0) && (*(int *)pcStack_188 == iVar3)) {
      Ordinal_5261(pvVar5,&iStack_15c);
      auStack_100._72_4_ = iStack_15c;
      auStack_100[4] = '\0';
      auStack_100._0_4_ = vftable;
      auStack_100._76_4_ = auStack_158._0_4_;
      DyconetIdentifier::vf00_dup((DyconetIdentifier *)auStack_100);
      if ((*(int *)pcStack_184 != auStack_100._72_4_) ||
         (*(undefined ***)(pcStack_184 + 4) != (undefined **)auStack_100._76_4_)) {
        pvStack_178 = pvVar5;
        Audio_ReleaseVoiceSlot(&pvStack_178);
      }
    }
    iVar2 = *(int *)pcStack_188;
    if (((iVar2 == 1) && (iVar3 == 2)) && (cVar1 == '\0')) {
      pvStack_16c = pvVar5;
      ctor_dtor(this,&pvStack_16c);
    }
    else if (((iVar2 == 2) && (iVar3 == 1)) && (cVar1 == '\0')) {
      pvStack_174 = pvVar5;
      ctor_dtor(this,&pvStack_174);
    }
    else if (iVar2 != iVar3) {
      cStack_189 = '\0';
      if (((this[9].base.vftable < (void *)0x4) && (cVar1 == '\0')) &&
         (this[9].base.vftable == pvVar5)) {
        cStack_189 = '\x01';
      }
      if (iVar2 != 0) {
        pvStack_168 = pvVar5;
        Audio_ReleaseVoiceSlot(&pvStack_168);
      }
      if (iVar3 != 0) {
        Ordinal_5261(pvVar5,auStack_164);
        pvStack_10c = pvStack_168;
        auStack_158[4] = '\0';
        auStack_158._0_4_ = vftable;
        pvStack_110 = pvStack_16c;
        DyconetIdentifier::vf00_dup((DyconetIdentifier *)auStack_158);
        Ordinal_5263(pvVar5,auStack_78,0x20);
        sVar4 = strnlen(acStack_70,0x20);
        mbstowcs_s((size_t *)(auStack_158 + 4),awStack_50,0x20,acStack_70,sVar4 + 1);
        awStack_50[sVar4] = L'\0';
        memset(awStack_b0,0,0x40);
        wcsncpy_s(awStack_b0,0x20,awStack_50,0x1f);
        uStack_72 = 0;
        puVar6 = DAT_01279fec;
        if (DAT_01279fec == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_01279fec == (undefined *)0x0) {
            if ((DAT_01279fe8 & 1) == 0) {
              DAT_01279fe8 = DAT_01279fe8 | 1;
              iStack_4._0_1_ = 1;
              Str_CopyLowerAssign(1,"network:status");
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_01279fec = &DAT_01279fdc;
          }
          puVar6 = DAT_01279fec;
          FUN_00633280();
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          if (acStack_14c[0] == '\0') {
            (*(code *)*puStack_150)();
          }
          Log_FormatMessage(puVar6,"signing in user index=%d, identifier=%s, gamertag=%S",pvVar5,
                            acStack_14c,awStack_b0);
        }
        pvStack_180 = pvVar5;
        Job_CreateEventAndInit(&pvStack_180,iStack_17c,&puStack_150,awStack_b0,0);
      }
      if ((cStack_189 != '\0') && (*(int *)pcStack_188 != 0)) {
        pvStack_170 = pvVar5;
        ctor_dtor(this,&pvStack_170);
      }
    }
    pcStack_188 = pcStack_188 + 4;
    pcStack_184 = pcStack_184 + 0x50;
    pvVar5 = (void *)((int)pvVar5 + 1);
  } while ((int)pvVar5 < 4);
  Net_BuildMachineMoniker();
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_18c);
  return;
}



// 00630c70  Netlib_ResetUserState

/* AI name (med): releases user identifier, closes handles */

void Netlib_ResetUserState(void)

{
  char *in_ECX;
  int iVar1;
  int *piVar2;
  
  if (*in_ECX != '\0') {
    Netlib::UserIdentifier::ctor_dtor();
    *in_ECX = '\0';
  }
  piVar2 = &DAT_0153cdc0;
  do {
    if (*piVar2 != 0) {
      Net_UpdateTimers();
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0x153cdd0);
  if (in_ECX[0x2e8] != '\0') {
    in_ECX[0x2e8] = '\0';
    piVar2 = (int *)(in_ECX + 0x2f8);
    iVar1 = 2;
    do {
      if (*piVar2 != 0) {
        if (piVar2[-3] == 0x3e5) {
          in_ECX[0x2e8] = '\x01';
        }
        else {
          CloseHandle((HANDLE)*piVar2);
          *piVar2 = 0;
        }
      }
      piVar2 = piVar2 + 7;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (3 < *(uint *)(in_ECX + 0x1c)) {
    in_ECX[0x2e0] = '\0';
  }
  return;
}



// 00630f40  Class_DestroyArrayCleanup

/* AI guess (low): Class_DestroyArrayCleanup - Destructor iterator then two cleanup helpers
   AI name (med): Destructor iterator then two cleanup helpers */

void Class_DestroyArrayCleanup(void)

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
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00630fd0  Net_CleanupOrdinals

/* AI guess (low): Net_CleanupOrdinals_00630fd0 - calls ordinal-imported cleanup helpers, clears
   byte
   AI guess (low): Net_CleanupOrdinals - Calls ordinal-imported cleanup helpers, clears state
   AI name (med): Calls ordinal-imported cleanup helpers, clears state byte */

void Net_CleanupOrdinals(void)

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



// 00631000  Singleton_GetAddr0127a0e8

/* AI guess (low): Singleton_GetAddr0127a0e8 - Returns address of global; structural only
   AI name (med): Returns address of global, structural only */

undefined * Singleton_GetAddr0127a0e8(void)

{
  return &DAT_0127a0e8;
}



// 00631010  Entry_SetIfDiffer

/* AI guess (low): Entry_SetIfDiffer - compares 0x24-byte block then copies fields
   AI name (med): Compares 0x24-byte block then copies fields */

void Entry_SetIfDiffer(void)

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
    puVar8 = DAT_0153b29c;
    if (DAT_0153b29c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b29c == (undefined *)0x0) {
        if ((DAT_0153b2ac & 2) == 0) {
          DAT_0153b2ac = DAT_0153b2ac | 2;
          puStack_8 = (undefined1 *)0x1;
          Str_CopyLowerAssign(1,"network:status");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_0153b29c = &DAT_0153b290;
      }
      puVar8 = DAT_0153b29c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
      if (*(char *)(in_ECX + 0x34) == '\0') {
        (**(code **)*puVar1)();
      }
      pcVar9 = "local network address= %s";
      goto LAB_00631258;
    }
  }
  else {
    puVar8 = DAT_0153b2b0;
    if (DAT_0153b2b0 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b2b0 == (undefined *)0x0) {
        if ((DAT_0153b2ac & 1) == 0) {
          DAT_0153b2ac = DAT_0153b2ac | 1;
          puStack_8 = (undefined1 *)0x0;
          Str_CopyLowerAssign(1,"network:status");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_0153b2b0 = &DAT_0153b2a0;
      }
      puVar8 = DAT_0153b2b0;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
      if (*(char *)(in_ECX + 0x34) == '\0') {
        (**(code **)*puVar1)();
      }
      pcVar9 = "local network address changed= %s";
LAB_00631258:
      Log_FormatMessage(puVar8,pcVar9,in_ECX + 0x34);
    }
  }
  *(undefined8 *)(in_ECX + 0xc) = uStack_38;
  *(undefined8 *)(in_ECX + 0x14) = uStack_30;
  *(undefined8 *)(in_ECX + 0x1c) = uStack_28;
  *(undefined8 *)(in_ECX + 0x24) = uStack_20;
  *(undefined1 *)(in_ECX + 0xb) = 1;
  *(undefined4 *)(in_ECX + 0x2c) = uStack_18;
  if ((uVar2 & 0x8000) != 0) {
    puVar8 = DAT_0153b28c;
    if (DAT_0153b28c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b28c == (undefined *)0x0) {
        if ((DAT_0153b2ac & 4) == 0) {
          DAT_0153b2ac = DAT_0153b2ac | 4;
          puStack_8 = (undefined1 *)0x2;
          Str_CopyLowerAssign(2,"network:status");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_0153b28c = &DAT_0153b280;
      }
      puVar8 = DAT_0153b28c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
      if (*(char *)(in_ECX + 0x34) == '\0') {
        (**(code **)*puVar1)();
      }
      Log_FormatMessage(puVar8,
                        "Need to troubleshoot ethernet connection, XNetGetTiltleXnAddr returned 0x%x"
                        ,in_ECX + 0x34,uVar2);
    }
  }
LAB_0063133e:
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (int)register0x00000010 - 0x3cU);
  return;
}



// 00631360  Network_AcquireLocalAddress

/* AI name (high): Shows network status text, queries local address via Ordinal_73 */

void Network_AcquireLocalAddress(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined2 *puStack_44;
  undefined1 uStack_40;
  undefined4 uStack_3f;
  undefined2 uStack_3b;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 local_34 [10];
  undefined4 uStack_2a;
  undefined2 uStack_26;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e416c4;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_48;
  uVar1 = DAT_01106d90 ^ (uint)(local_34 + -0x20);
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x9c) != '\0') {
    puVar3 = DAT_0153b2d4;
    if (DAT_0153b2d4 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153b2d4 == (undefined *)0x0) {
        if ((DAT_0153b2d0 & 1) == 0) {
          DAT_0153b2d0 = DAT_0153b2d0 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153b2d4 = &DAT_0153b2c4;
      }
      puVar3 = DAT_0153b2d4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      Log_FormatMessage(puVar3,"aquiring local network address...");
    }
    iVar2 = Ordinal_73(local_34);
    if (iVar2 != 0) {
      uStack_39 = 0;
      uStack_38 = 0;
      uStack_40 = 0;
      uStack_3f = uStack_2a;
      uStack_3b = uStack_26;
      *(longlong *)(in_ECX + 0x9c) = (ulonglong)CONCAT24(uStack_26,uStack_2a) << 8;
      *(undefined1 *)(in_ECX + 0xa4) = 0;
    }
    if (*(char *)(in_ECX + 0x9c) == '\0') {
      puStack_44 = &uStack_46;
      uStack_48 = 0;
      uStack_46 = 0;
      local_4 = 1;
      Format_MacAddress_0062f910(&uStack_48);
      puVar3 = DAT_0153b2c0;
      if (DAT_0153b2c0 == (undefined *)0x0) {
        FUN_00633280(uVar1);
        w_EnterCriticalSection();
        if (DAT_0153b2c0 == (undefined *)0x0) {
          if ((DAT_0153b2d0 & 2) == 0) {
            DAT_0153b2d0 = DAT_0153b2d0 | 2;
            local_4._0_1_ = 2;
            Str_CopyLowerAssign(1,"network:status");
            local_4 = CONCAT31(local_4._1_3_,1);
          }
          DAT_0153b2c0 = &DAT_0153b2b4;
        }
        puVar3 = DAT_0153b2c0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        Log_FormatMessage(puVar3,"local mac address= %s",puStack_44);
      }
      local_4 = 0xffffffff;
      Notify_SendCode13IfSet();
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_48);
  return;
}



// 00631550  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  CritSec_EnterWithTimestamp();
  return;
}



// 00631560  Network_CheckLockHoldTime

/* AI name (high): Logs "global network lock held for too long" */

void Network_CheckLockHoldTime(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e416fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = Timer_GetElapsedMs(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  if (0x14 < uVar1) {
    puVar2 = DAT_0153b2e8;
    if (DAT_0153b2e8 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b2e8 == (undefined *)0x0) {
        if ((DAT_0153b2e4 & 1) == 0) {
          DAT_0153b2e4 = DAT_0153b2e4 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(2,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153b2e8 = &DAT_0153b2d8;
      }
      puVar2 = DAT_0153b2e8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      Log_FormatMessage(puVar2,"global network lock held for too long (%dms)",uVar1);
    }
  }
  w_LeaveCriticalSection();
  ExceptionList = local_c;
  return;
}



// 006317a0  Global_VCall10Code16

/* AI guess (low): Unk_Leaf_006317a0 - Small leaf, no callees or strings
   AI name (med): Vtable slot 0x10 call with code 0x16 on global object */

void Global_VCall10Code16(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x16);
  return;
}



// 006317e0  Wrap_VCall10_Arg16

/* AI guess (low): Wrap_VCall10_Arg16 - virtual slot 0x10 call with argument 16
   AI name (med): Virtual slot 0x10 call with argument 16 */

void Wrap_VCall10_Arg16(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x10);
  return;
}



// 00631820  Config_SetValue30

/* AI guess (low): Config_SetValue30 - virtual call with constant 0x1e
   AI name (med): Virtual call with constant 0x1e */

void Config_SetValue30(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x1e);
  return;
}



// 00631840  Obj_ScalarDeleteAlloc

/* AI name (med): calls helper, virtual release, deletes when flagged */

void Obj_ScalarDeleteAlloc(byte param_1)

{
  Init_ResetGlobalHandle();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00631870  Crypto_ReleaseContext

/* AI name (high): CryptReleaseContext then releases handler */

void Crypto_ReleaseContext(byte param_1)

{
  w_CryptReleaseContext();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 006318a0  Net_ShutdownServices

/* AI name (med): Shuts down network helper services in order */

void Net_ShutdownServices(void)

{
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41728;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CritSec_EnterWithTimestamp(DAT_01106d90 ^ (uint)auStack_10);
  local_4 = 0;
  if (DAT_0153cb1c != 0) {
    Live_SetUserContext();
  }
  Netlib::UserIdentifier::ctor_dtor((UserIdentifier *)&DAT_010f91c0);
  Wrap_PumpPendingQueue();
  Netlib_InitBitstreamOnce();
  Session_UpdateSlotState();
  Table_InitStride0x4C8();
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00631930  Rand_MutateParams

/* AI guess (low): Rand_MutateParams - rand() driven switch over parameter variants
   AI name (med): Rand-driven switch over parameter variants */

void Rand_MutateParams(int param_1)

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
      break;
    case 7:
      uVar2 = uVar2 & 7;
      goto LAB_00631a39;
    case 8:
      uVar2 = uVar2 & 0x1f;
      local_41 = true;
LAB_00631a39:
      uVar2 = uVar2 + 1;
      break;
    case 9:
      uVar2 = 1;
      break;
    case 10:
      uVar2 = local_3c;
    case 1:
      uVar2 = uVar2 & 0x3f;
      goto LAB_00631a39;
    }
    uVar9 = __aullshr();
    uVar8 = (uVar6 | uVar5 << 0x10) & (uint)uVar9;
    uVar4 = ((int)uVar6 >> 0x1f |
            ((int)uVar5 >> 0x1f | (uVar4 | iVar3 << 0x10) >> 0x10) << 0x10 |
            (uVar5 | uVar4 << 0x10) >> 0x10) & (uint)((ulonglong)uVar9 >> 0x20);
    if ((local_41 != false) &&
       (uVar9 = __allshl(),
       ((uint)uVar9 & uVar8) != 0 || ((uint)((ulonglong)uVar9 >> 0x20) & uVar4) != 0)) {
      uVar9 = __allshl();
      uVar8 = uVar8 | (uint)uVar9;
      uVar4 = uVar4 | (uint)((ulonglong)uVar9 >> 0x20);
    }
    param_1 = local_30;
    iVar3 = *(int *)(local_30 + 4);
    if (iVar3 != 3) {
      uVar8 = 0;
      uVar4 = 0;
    }
    cVar1 = (char)uVar8;
    local_10 = uVar4;
    switch(local_40) {
    case 0:
      local_28 = uVar8;
      local_24 = uVar4;
      if (iVar3 == 2) {
        Bitstream_ReadU64(&local_28);
      }
      else {
        Math_ShiftU64Pair(&local_28);
      }
      break;
    case 1:
      local_1c = uVar8;
      local_18 = uVar4;
      if (iVar3 == 2) {
        BitReader_ReadBits64(&local_1c,uVar2);
      }
      else {
        Bitstream_WriteBits64(&local_1c,uVar2);
      }
      break;
    case 2:
      if (iVar3 == 2) {
        local_40 = uVar8;
        Bitstream_ReadDword(&local_40);
      }
      else {
        local_40 = uVar8;
        BitWriter_Flush32(&local_40);
      }
      break;
    case 3:
      if (iVar3 == 2) {
        local_40 = uVar8;
        BitStream_ReadBitsChecked(&local_40,uVar2);
      }
      else {
        local_40 = uVar8;
        Bitstream_WriteBits(&local_40,uVar2);
      }
      break;
    case 4:
      local_40 = uVar8 & 0xffff;
      if (iVar3 == 2) {
        BitReader_Read16(&local_40);
      }
      else {
        BitStream_Write16Bits(&local_40);
      }
      break;
    case 5:
      local_40 = uVar8 & 0xffff;
      if (iVar3 == 2) {
        BitStream_ReadBitsU16(&local_40,uVar2);
      }
      else {
        BitWriter_WriteBits(&local_40,uVar2);
      }
      break;
    case 6:
      if (iVar3 == 2) {
        local_41 = (bool)cVar1;
        Bitstream_ReadBit(&local_41);
      }
      else {
        local_41 = (bool)cVar1;
        BitWriter_WriteByte(&local_41);
      }
      break;
    case 7:
      if (iVar3 == 2) {
        local_41 = (bool)cVar1;
        BitReader_ReadBits(&local_41,uVar2);
      }
      else {
        local_41 = (bool)cVar1;
        BitWriter_WriteBits(&local_41,uVar2);
      }
      break;
    case 8:
      if (iVar3 == 2) {
        local_40 = uVar8;
        Bits_SignExtendFromWidth(&local_40,uVar2);
      }
      else {
        local_40 = uVar8;
        Bits_MaskLowAndStore(&local_40,uVar2);
      }
      break;
    case 9:
      local_41 = uVar8 != 0 || uVar4 != 0;
      if (iVar3 == 2) {
        BitStream_ReadBool(&local_41);
      }
      else {
        Bitset_AppendBit(&local_41);
      }
      break;
    case 10:
      local_b = (undefined1)(uVar8 >> 8);
      local_a = (undefined1)(uVar8 >> 0x10);
      local_9 = (undefined1)(uVar8 >> 0x18);
      local_10._0_1_ = (undefined1)uVar4;
      local_8 = (undefined1)local_10;
      local_7 = (undefined1)(uVar4 >> 8);
      local_6 = (undefined1)(uVar4 >> 0x10);
      local_5 = (undefined1)(uVar4 >> 0x18);
      local_c = cVar1;
      if (iVar3 == 2) {
        BitStream_ReadBits(&local_c,uVar2);
      }
      else {
        BitStream_WriteBits(&local_c,uVar2);
      }
    }
    local_34 = local_34 + uVar2;
    if (local_20 < local_34) {
      if (*(int *)(param_1 + 4) == 3) {
        Buffer_SetPosition(local_2c);
      }
      goto LAB_00631d2b;
    }
    local_38 = local_38 + 1;
    if (local_3c <= local_38) {
      __security_check_cookie(local_4 ^ (uint)auStack_44);
      return;
    }
    pcVar7 = rand_exref;
  } while( true );
}



// 00631da0  Netlib_RoundTripBitstreamTest

/* AI name (med): seeds rand, writes and reads bitstream, compares */

void Netlib_RoundTripBitstreamTest(uint param_1)

{
  uint uVar1;
  uint uVar2;
  Bitstream local_44;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41758;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x4cU;
  ExceptionList = &local_c;
  uVar2 = rand();
  Netlib::Bitstream::ctor_dtor(&local_44,uVar2 % 800 + 1,uVar2 % 800 + 0x11,0);
  local_4 = 0;
  srand(param_1);
  Netlib::Bitstream::vf03(&local_44,0);
  Rand_MutateParams(&local_44,uVar1);
  Netlib::Bitstream::vf04(&local_44);
  srand(param_1);
  Netlib::Bitstream::vf05(&local_44);
  Rand_MutateParams(&local_44);
  SetFlagOne4();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor(&local_44);
  ExceptionList = local_c;
  return;
}



// 00631e90  Netlib::NetworkAddress::ctor_dtor

NetworkAddress * __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this)

{
  char *pcVar1;
  PortAddress *pPVar2;
  NetworkAddress *pNVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e417aa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (this->base).name[0] = '\x05';
  (this->base).name[1] = '\0';
  (this->base).name[2] = '\0';
  (this->base).name[3] = '\0';
  *(undefined ***)((this->base).name + 0x2c) = vftable;
  *(undefined1 *)&this[1].base.vftable = 1;
  (this->base).name[0x30] = '\0';
  this[1].base.name[0x24] = '\x01';
  pNVar3 = this + 1;
  (pNVar3->base).name[0x25] = '\0';
  (pNVar3->base).name[0x26] = '\0';
  (pNVar3->base).name[0x27] = '\0';
  (pNVar3->base).name[0x28] = '\0';
  (pNVar3->base).name[0x29] = '\0';
  (pNVar3->base).name[0x2a] = '\0';
  (pNVar3->base).name[0x2b] = '\0';
  (pNVar3->base).name[0x2c] = '\0';
  pNVar3 = this + 1;
  (pNVar3->base).name[0x30] = '\x02';
  (pNVar3->base).name[0x31] = '\0';
  (pNVar3->base).name[0x32] = '\0';
  (pNVar3->base).name[0x33] = '\0';
  pcVar1 = this[1].base.name + 0x36;
  this[1].base.name[0x34] = '\0';
  this[1].base.name[0x35] = '\0';
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  *(char **)(this[1].base.name + 0x38) = pcVar1;
  local_4 = 0;
  PortAddress::ctor_dtor((PortAddress *)&this[1].field_44,"broadcast",1);
  pPVar2 = (PortAddress *)(this[0x175].base.name + 0x20);
  local_4._0_1_ = 1;
  PortAddress::ctor_dtor(pPVar2,"trunk",0);
  pcVar1 = this[0x2e9].base.name;
  local_4 = CONCAT31(local_4._1_3_,2);
  _eh_vector_constructor_iterator_
            (pcVar1,0xab020,4,(_func_void_void_ptr *)&LAB_006671a0,
             (_func_void_void_ptr *)&LAB_00667020);
  pNVar3 = this + 0x6142;
  (pNVar3->base).name[0x34] = '\0';
  (pNVar3->base).name[0x35] = '\0';
  (pNVar3->base).name[0x36] = '\0';
  (pNVar3->base).name[0x37] = '\0';
  pNVar3 = this + 0x6142;
  (pNVar3->base).name[0x38] = '\0';
  (pNVar3->base).name[0x39] = '\0';
  (pNVar3->base).name[0x3a] = '\0';
  (pNVar3->base).name[0x3b] = -0x80;
  *(undefined4 *)&this[0x6142].field_44 = 0x80000000;
  pNVar3 = this + 0x6142;
  (pNVar3->base).name[0x3c] = '\0';
  (pNVar3->base).name[0x3d] = '\0';
  (pNVar3->base).name[0x3e] = '\0';
  (pNVar3->base).name[0x3f] = '\0';
  *(undefined4 *)&this[0x6142].field_0x4c = 0x80000000;
  *(undefined4 *)&this[0x6142].field_0x48 = 0;
  *(undefined1 *)&(this->base).vftable = 0;
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[0] = '\0';
  (this->base).name[1] = '\0';
  (this->base).name[2] = '\0';
  (this->base).name[3] = '\0';
  *(PortAddress **)pcVar1 = pPVar2;
  pNVar3 = this + 0x2e9;
  (pNVar3->base).name[4] = '\0';
  (pNVar3->base).name[5] = '\0';
  (pNVar3->base).name[6] = '\0';
  (pNVar3->base).name[7] = '\0';
  pNVar3 = this + 0x1a7f;
  (pNVar3->base).name[0x2c] = '\x01';
  (pNVar3->base).name[0x2d] = '\0';
  (pNVar3->base).name[0x2e] = '\0';
  (pNVar3->base).name[0x2f] = '\0';
  *(PortAddress **)(this[0x1a7f].base.name + 0x28) = pPVar2;
  *(undefined4 *)&this[0x3215].field_0x58 = 2;
  *(PortAddress **)&this[0x3215].field_0x54 = pPVar2;
  pNVar3 = this + 0x49ac;
  (pNVar3->base).name[8] = '\x03';
  (pNVar3->base).name[9] = '\0';
  (pNVar3->base).name[10] = '\0';
  (pNVar3->base).name[0xb] = '\0';
  *(PortAddress **)(this[0x49ac].base.name + 4) = pPVar2;
  pNVar3 = this + 0x6142;
  (pNVar3->base).name[0x2c] = '\0';
  (pNVar3->base).name[0x2d] = '\0';
  (pNVar3->base).name[0x2e] = '\0';
  (pNVar3->base).name[0x2f] = '\0';
  pNVar3 = this + 0x6142;
  (pNVar3->base).name[0x30] = '\0';
  (pNVar3->base).name[0x31] = '\0';
  (pNVar3->base).name[0x32] = '\0';
  (pNVar3->base).name[0x33] = '\0';
  (this->base).name[7] = '\0';
  ExceptionList = local_c;
  return this;
}



// 00631ff0  Net_InitSessionInfo

/* AI guess (low): Net_InitSessionInfo - ordinal calls build session info struct
   AI name (med): Ordinal calls build session info struct */

void Net_InitSessionInfo(undefined1 param_1)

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



// 006320c0  Net_BuildMachineMoniker

/* AI name (high): GetComputerNameA, formats "%s#%S" moniker, network status */

void Net_BuildMachineMoniker(void)

{
  int iVar1;
  undefined *puVar2;
  undefined1 auStack_118 [2];
  undefined1 auStack_116 [2];
  DWORD local_114;
  CHAR local_110 [256];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e417e9;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_118;
  ExceptionList = &local_c;
  CritSec_EnterWithTimestamp(DAT_01106d90 ^ (uint)(auStack_118 + -4));
  iVar1 = 0;
  local_4 = 0;
  if ((DAT_01279ff8 == '\0') && (*(uint *)(DAT_01279fd8 + 0x20) < 4)) {
    iVar1 = (&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x20)];
  }
  local_114 = 0x100;
  w_memset(local_110,0,0x100);
  GetComputerNameA(local_110,&local_114);
  if (iVar1 == 0) {
    Str_FormatAppend(&DAT_0127a0ec,"%s#nouser",local_110);
  }
  else {
    Str_FormatAppend(&DAT_0127a0ec,"%s#%S",local_110,iVar1 + 0x58);
  }
  puVar2 = DAT_0153b2fc;
  if (DAT_0153b2fc == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b2fc == (undefined *)0x0) {
      if ((DAT_0153b2f8 & 1) == 0) {
        DAT_0153b2f8 = DAT_0153b2f8 | 1;
        local_4._0_1_ = 1;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_0153b2fc = &DAT_0153b2ec;
    }
    puVar2 = DAT_0153b2fc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"machine moniker=%s",DAT_0127a0f0);
  }
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_118);
  return;
}



// 00632250  Singleton_GetLazy

/* AI name (med): lazy-initializes global, returns its address */

undefined2 * Singleton_GetLazy(void)

{
  if (DAT_0127a0ec == 0) {
    Net_BuildMachineMoniker();
  }
  return &DAT_0127a0ec;
}



// 00632270  Net_InitSprockets

/* AI name (high): opens broadcast and directed sprockets, network status */

undefined1 Net_InitSprockets(void)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4185d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CritSec_EnterWithTimestamp(DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
  local_4 = 0;
  Stub_NoOp_006399e0();
  Stub_Empty();
  Noop_Void_2();
  *(undefined1 *)(in_ECX + 9) = 1;
  *(undefined4 *)(in_ECX + 0x2c1228) = 0;
  *(undefined4 *)(in_ECX + 0x2c122c) = 0x80000000;
  Obj_InitRefPair((PortAddress *)(in_ECX + 0xa928),(PortAddress *)(in_ECX + 0xb8));
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x1c,0x1e);
  local_c._0_1_ = 1;
  if (iVar2 != 0) {
    List_InitSentinelAndGlobal();
  }
  uStack_18 = DAT_01279fd4;
  local_c = (void *)((uint)local_c._1_3_ << 8);
  uStack_1c = DAT_01279fd0;
  Netlib::PortAddress::ctor_dtor((PortAddress *)(in_ECX + 0xb8),&uStack_1c,&DAT_010f55f8);
  puVar3 = DAT_0153b330;
  if (DAT_0153b330 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b330 == (undefined *)0x0) {
      if ((DAT_0153b32c & 1) == 0) {
        DAT_0153b32c = DAT_0153b32c | 1;
        local_c._0_1_ = 2;
        Str_CopyLowerAssign(1,"network:status");
        local_c = (void *)((uint)local_c._1_3_ << 8);
      }
      DAT_0153b330 = &DAT_0153b320;
    }
    puVar3 = DAT_0153b330;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    Log_FormatMessage(puVar3,"opened broadcast sprocket");
  }
  Netlib::PortAddress::ctor_dtor((PortAddress *)(in_ECX + 0xa928),&uStack_1c,&DAT_010f55f8);
  puVar3 = DAT_0153b31c;
  if (DAT_0153b31c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b31c == (undefined *)0x0) {
      if ((DAT_0153b32c & 2) == 0) {
        DAT_0153b32c = DAT_0153b32c | 2;
        local_c._0_1_ = 3;
        Str_CopyLowerAssign(1,"network:status");
        local_c = (void *)((uint)local_c._1_3_ << 8);
      }
      DAT_0153b31c = &DAT_0153b310;
    }
    puVar3 = DAT_0153b31c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    Log_FormatMessage(puVar3,"opened directed sprocket");
  }
  puVar3 = DAT_0153b30c;
  if (DAT_0153b30c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b30c == (undefined *)0x0) {
      if ((DAT_0153b32c & 4) == 0) {
        DAT_0153b32c = DAT_0153b32c | 4;
        local_c._0_1_ = 4;
        Str_CopyLowerAssign(1,"network:status");
        local_c = (void *)((uint)local_c._1_3_ << 8);
      }
      DAT_0153b30c = &DAT_0153b300;
    }
    puVar3 = DAT_0153b30c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    Log_FormatMessage(puVar3,"networking started");
  }
  uVar1 = *(undefined1 *)(in_ECX + 9);
  local_c = (void *)0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = pvStack_14;
  return uVar1;
}



// 006324f0  PartyConnection_ReleaseVf0C

/* AI name (med): PCNetwork PartyConnection vf0C, optional virtual call */

void PartyConnection_ReleaseVf0C(byte param_1)

{
  PCNetwork::PartyConnection::vf0C_dup();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00632520  Gate_CheckPlayerState

/* AI guess (low): Gate_CheckPlayerState - Checks state mode and globals, returns pass flag
   AI name (med): Checks state mode and globals, returns pass flag */

undefined4 Gate_CheckPlayerState(int *param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *param_1;
  if (iVar2 != 3) {
    if (iVar2 == 0) {
      iVar2 = Entry_SetIfDiffer();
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
      iVar2 = Entry_SetIfDiffer();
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



// 006325a0  w_timeGetTime

DWORD * w_timeGetTime(DWORD *param_1)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  *param_1 = DVar1;
  param_1[1] = 0;
  return param_1;
}



// 006325c0  Timer_QueryPerfCounter

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): QueryPerformanceFrequency and QueryPerformanceCounter */

int * Timer_QueryPerfCounter(int *param_1)

{
  int iVar1;
  bool bVar2;
  LARGE_INTEGER local_10;
  LARGE_INTEGER local_8;
  
  local_10.s.LowPart = 0;
  local_10.s.HighPart = 0;
  QueryPerformanceFrequency(&local_10);
  QueryPerformanceCounter(&local_8);
  bVar2 = local_8.s.LowPart < _DAT_01279ff0;
  local_8.s.LowPart = local_8.s.LowPart - _DAT_01279ff0;
  local_8.s.HighPart = (local_8.s.HighPart - _DAT_01279ff4) - (uint)bVar2;
  iVar1 = Math_RoundDoubleToInt64();
  *param_1 = iVar1;
  param_1[1] = iVar1 >> 0x1f;
  return param_1;
}



// 00632630  NetValue_GetPairOrDefault

/* AI guess (low): NetValue_GetPairOrDefault - returns stored pair if flag, else sentinel 0x80000000
   AI name (med): Returns stored pair if flag, else sentinel */

undefined4 * NetValue_GetPairOrDefault(undefined4 *param_1)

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



// 00632670  NetState_GetPairOrDefault

/* AI guess (low): NetState_GetPairOrDefault - reads pair when state equals 7, else sentinel
   AI name (med): Reads pair when state equals 7, else sentinel */

void NetState_GetPairOrDefault(void)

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



// 006326c0  Net_ResetRetryState_006326c0

/* AI name (med): stores timestamp and resets counters, port address calls */

void Net_ResetRetryState_006326c0(undefined4 param_1)

{
  PortAddress *pPVar1;
  DWORD DVar2;
  int in_ECX;
  
  pPVar1 = *(PortAddress **)(in_ECX + 0x2c1218);
  if ((pPVar1 != (PortAddress *)0x0) && (*(int *)(pPVar1[1].base.name + 0x14) == 7)) {
    Netlib::PortAddress::ctor_dtor(pPVar1,param_1);
  }
  pPVar1 = *(PortAddress **)(in_ECX + 0x2c121c);
  if ((pPVar1 != (PortAddress *)0x0) && (*(int *)(pPVar1[1].base.name + 0x14) == 7)) {
    Netlib::PortAddress::ctor_dtor(pPVar1,param_1);
  }
  DVar2 = timeGetTime();
  *(DWORD *)(in_ECX + 0x2c1230) = DVar2;
  *(undefined4 *)(in_ECX + 0x2c1234) = 0;
  *(undefined4 *)(in_ECX + 0x2c1238) = param_1;
  return;
}



// 00632720  Net_ClosePortsAndSockets

/* AI name (med): destroys port addresses then closes session handle */

void Net_ClosePortsAndSockets(void)

{
  int in_ECX;
  PortAddress *pPVar1;
  uint uVar2;
  
  pPVar1 = (PortAddress *)(in_ECX + 0x15198);
  for (uVar2 = 0; uVar2 < 4; uVar2 = uVar2 + 1) {
    if (pPVar1[0x2233].base.name[0x1c] != '\0') {
      Netlib::PortAddress::ctor_dtor(pPVar1);
    }
    pPVar1 = (PortAddress *)(pPVar1[0x2233].base.name + 0x2c);
  }
  if (((*(int *)(in_ECX + 0x2c1230) != 0) || (*(int *)(in_ECX + 0x2c1234) != -0x80000000)) &&
     (*(int *)(in_ECX + 0x2c1238) != 0)) {
    Net_ResetRetryState_006326c0(0);
  }
  return;
}



// 00632780  Net_SetupTrunkPort

/* AI name (med): Netlib TrunkPortAddress setup */

void Net_SetupTrunkPort(void)

{
  char cVar1;
  int *local_8;
  TrunkPortAddress *pTStack_4;
  
  cVar1 = Net_PopReceivePacket(&local_8);
  while (cVar1 != '\0') {
    (**(code **)(*local_8 + 0x14))();
    Messenger_ProcessPacket(local_8);
    SetFlagOne4();
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)(1);
    }
    cVar1 = Net_PopReceivePacket(&local_8);
  }
  cVar1 = Net_PopReceivePacket(&local_8);
  while (cVar1 != '\0') {
    (**(code **)(*local_8 + 0x14))();
    pTStack_4 = (TrunkPortAddress *)0x80000000;
    Init_ZeroAndRegister(&pTStack_4);
    if (pTStack_4 == DAT_010f5600) {
      Netlib::TrunkPortAddress::ctor_dtor(pTStack_4,local_8);
    }
    else {
      Messenger_ProcessPacket(local_8);
    }
    SetFlagOne4();
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)(1);
    }
    cVar1 = Net_PopReceivePacket(&local_8);
  }
  return;
}



// 006328a0  Engine_StartupInit

/* AI name (high): timeBeginPeriod, crypto context, subsystem init chain */

void Engine_StartupInit(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4189e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CritSec_EnterWithTimestamp(DAT_01106d90 ^ (uint)aiStack_14);
  local_4 = 0;
  DAT_01279ff8 = 1;
  timeBeginPeriod(1);
  (**(code **)(*DAT_0153caa8 + 4))();
  FUN_00633280();
  CSLock_Create();
  pvVar4 = (void *)0x10;
  uVar3 = 4;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(4);
  local_c._0_1_ = 1;
  if (iVar1 != 0) {
    w_CryptAcquireContextA(uVar3,pvVar4,iVar1);
  }
  uVar2 = 0x16;
  uVar3 = 0x20;
  local_c = (void *)((uint)local_c._1_3_ << 8);
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x20,0x16);
  aiStack_14[0]._0_1_ = 2;
  if (iVar1 != 0) {
    Init_GlobalListSingleton(uVar3,uVar2,iVar1);
  }
  aiStack_14[0] = (uint)aiStack_14[0]._1_3_ << 8;
  Obj_ClearDword();
  Net_InitSessionInfo(local_c,local_4);
  Stub_EmptyB();
  Flag_SetTrue();
  Thread_CreateEventSetup(puStack_8);
  FUN_0065ff60();
  Wrap_00661030();
  Stub_NoOp_00633b20();
  Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor();
  DAT_01279ff8 = 0;
  QueryPerformanceCounter((LARGE_INTEGER *)&DAT_01279ff0);
  aiStack_14[0] = -1;
  Network_CheckLockHoldTime();
  ExceptionList = pvVar4;
  return;
}



// 006329f0  Timer_CheckIdleTimeout

/* AI name (med): timeGetTime idle check then runs timed action */

void Timer_CheckIdleTimeout(void)

{
  uint uVar1;
  DWORD DVar2;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e418c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -6);
  ExceptionList = &local_c;
  if ((((DAT_0127a049 != '\0') && ((DAT_0153b258 != 0 || (DAT_0153b25c != 0)))) &&
      ((DVar2 = timeGetTime(), DAT_0153b268 != 0 || (DAT_0153b26c != -0x80000000)))) &&
     (799 < DVar2 - DAT_0153b268)) {
    if ((((DAT_0153b270 != 0) || (DAT_0153b274 != -0x80000000)) &&
        (DVar2 - DAT_0153b270 < DAT_0153b278)) && (DAT_0153b278 != DVar2 - DAT_0153b270)) {
      ExceptionList = local_c;
      return;
    }
    CritSec_EnterWithTimestamp(uVar1);
    local_4 = 0;
    Net_ResetRetryState_006326c0(5000);
    local_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  ExceptionList = local_c;
  return;
}



// 00632ad0  Network_ShutdownAndLogStatus

/* AI name (high): strings networking shutdown and network:status */

void Network_ShutdownAndLogStatus(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e418fe;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0xa91c) != '\0') {
    Sprocket_CloseDebugThread(uVar2);
  }
  if (*(char *)(in_ECX + 0x1518c) != '\0') {
    Sprocket_CloseDebugThread(uVar2);
  }
  iVar1 = DAT_0153ceb4;
  if (DAT_0153ceb4 != 0) {
    PCNetwork::PartyConnection::vf0C_dup();
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar1,0x1e);
  }
  Class_ResetEmpty();
  Stub_NoOp();
  Noop_Void_3();
  Stub_NoOp_006399f0();
  *(undefined1 *)(in_ECX + 0x9c) = 1;
  *(undefined8 *)(in_ECX + 0x9d) = 0;
  *(undefined1 *)(in_ECX + 0x74) = 1;
  *(undefined1 *)(in_ECX + 0x34) = 0;
  String_ResetEmpty();
  *(undefined1 *)(in_ECX + 9) = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  puVar3 = DAT_0153b344;
  if (DAT_0153b344 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153b344 == (undefined *)0x0) {
      if ((DAT_0153b340 & 1) == 0) {
        DAT_0153b340 = DAT_0153b340 | 1;
        uStack_4 = 0;
        Str_CopyLowerAssign(1,"network:status");
        uStack_4 = 0xffffffff;
      }
      DAT_0153b344 = &DAT_0153b334;
    }
    puVar3 = DAT_0153b344;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    Log_FormatMessage(puVar3,"networking shutdown");
  }
  ExceptionList = local_c;
  return;
}



// 00632c30  Network_CheckServiceInterval

/* AI name (high): Logs "network service interval has been too long" */

void Network_CheckServiceInterval(void)

{
  uint uVar1;
  DWORD DVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  undefined *puVar5;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4193c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  DVar2 = timeGetTime();
  if (((*(int *)(in_ECX + 0x2c1228) != 0) || (*(int *)(in_ECX + 0x2c122c) != -0x80000000)) &&
     (uVar4 = DVar2 - *(int *)(in_ECX + 0x2c1228), 0xfa < uVar4)) {
    puVar5 = DAT_0153b368;
    if (DAT_0153b368 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153b368 == (undefined *)0x0) {
        if ((DAT_0153b364 & 1) == 0) {
          DAT_0153b364 = DAT_0153b364 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(2,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153b368 = &DAT_0153b358;
      }
      puVar5 = DAT_0153b368;
      FUN_00633280(uVar1);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      Log_FormatMessage(puVar5,"network service interval has been too long (%d ms)",uVar4);
    }
    if ((*(int *)(in_ECX + 0x2c1230) != 0) || (*(int *)(in_ECX + 0x2c1234) != -0x80000000)) {
      uVar3 = DVar2 - *(int *)(in_ECX + 0x2c1230);
      if ((uVar3 < *(uint *)(in_ECX + 0x2c1238)) && (*(uint *)(in_ECX + 0x2c1238) != uVar3))
      goto LAB_00632dc9;
    }
    puVar5 = DAT_0153b354;
    if (DAT_0153b354 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153b354 == (undefined *)0x0) {
        if ((DAT_0153b364 & 2) == 0) {
          DAT_0153b364 = DAT_0153b364 | 2;
          local_4 = 1;
          Str_CopyLowerAssign(2,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_0153b354 = &DAT_0153b348;
      }
      puVar5 = DAT_0153b354;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      Log_FormatMessage(puVar5,
                        "went too long (%ums) without a service and without an active keep alive",
                        uVar4,0);
    }
  }
LAB_00632dc9:
  *(DWORD *)(in_ECX + 0x2c1228) = DVar2;
  *(undefined4 *)(in_ECX + 0x2c122c) = 0;
  List_CallEachVtbl18();
  Stub_Empty();
  Net_ProcessSessionState();
  if (*(char *)(in_ECX + 10) != '\0') {
    Network_ShutdownAndLogStatus();
  }
  ExceptionList = local_c;
  return;
}



// 00632e20  Net_ShutdownSubsystems

/* AI name (med): tears down dyconet, crypto and timer period */

void Net_ShutdownSubsystems(void)

{
  int iVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41968;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CritSec_EnterWithTimestamp(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0;
  DAT_01279ff9 = 1;
  if (DAT_0127a049 != '\0') {
    DAT_0127a04a = 1;
    Network_CheckServiceInterval();
  }
  Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor();
  Slots_CloseActiveEntries();
  Wrap_MachineStorageClose();
  UserStorage_CloseSlots();
  Net_ShutdownNotifications();
  Byte_Clear();
  Stub_NoOp();
  Ordinal_5311();
  Ordinal_2();
  Ordinal_52();
  w_Ordinal_5003();
  String_ResetEmpty();
  DAT_0127a040 = 0;
  Stub_Empty();
  iVar1 = Getter_GlobalHandle();
  if (iVar1 != 0) {
    iVar1 = Getter_GlobalHandle();
    if (iVar1 != 0) {
      Init_ResetGlobalHandle();
      (**(code **)(*DAT_0153caa8 + 0x10))(iVar1,0x16);
    }
  }
  iVar1 = DAT_0153df08;
  if (DAT_0153df08 != 0) {
    w_CryptReleaseContext();
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar1,0x10);
  }
  FUN_00633280();
  Dtor_DeleteCriticalSectionObj();
  (**(code **)(*DAT_0153caa8 + 8))();
  timeEndPeriod(1);
  DAT_01279ff9 = 0;
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00632fa0  w_Ordinal_5005

void w_Ordinal_5005(undefined4 param_1,undefined4 param_2)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Ordinal_5005(param_1,param_2);
    in_ECX[1] = '\x01';
  }
  return;
}



// 00632fc0  w_Ordinal_5006

void w_Ordinal_5006(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 1) != '\0') {
    Ordinal_5006();
    *(undefined1 *)(in_ECX + 1) = 0;
  }
  return;
}



// 00632fe0  w_Ordinal_5007

void w_Ordinal_5007(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    return;
  }
  Ordinal_5007();
  return;
}



// 00632ff0  w_Ordinal_5002

void w_Ordinal_5002(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    return;
  }
  Ordinal_5002();
  return;
}



// 00633000  Net_SendPacketIfEnabled

/* AI guess (low): Net_SendPacketIfEnabled - Checks enable flag, calls ordinal 5001 send helper
   AI name (med): Checks enable flag, calls ordinal 5001 send helper */

uint Net_SendPacketIfEnabled(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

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



// 00633080  w_Ordinal_5003

void w_Ordinal_5003(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Ordinal_5003();
    *in_ECX = '\0';
  }
  return;
}



// 00633130  Locale_DetectUILanguage

/* AI name (med): reads UI language, maps result codes */

void Locale_DetectUILanguage(undefined4 param_1,char param_2)

{
  LANGID LVar1;
  int iVar2;
  undefined1 *in_ECX;
  undefined4 *unaff_retaddr;
  ulonglong local_18 [2];
  undefined8 local_8;
  
  local_18[1] = 0;
  local_8 = 0;
  local_18[0] = 0x18;
  LVar1 = GetUserDefaultUILanguage();
  local_8 = CONCAT62(local_8._2_6_,LVar1);
  if (param_2 != '\0') {
    local_18[0] = local_18[0] | 0x200000000;
  }
  iVar2 = Ordinal_5000(local_18);
  if (-1 < iVar2) {
    *in_ECX = 1;
    *unaff_retaddr = 1;
    return;
  }
  if (iVar2 == -0x7ffbfce9) {
    *unaff_retaddr = 2;
    return;
  }
  if (iVar2 == -0x7ff8fffb) {
    *unaff_retaddr = 3;
    return;
  }
  *unaff_retaddr = 4;
  return;
}



// 00633210  Tree_PropagateTimestamp

/* AI guess (low): Tree_PropagateTimestamp - Recursive walk copying field into child nodes
   AI name (med): Recursive walk copying field into child nodes */

void Tree_PropagateTimestamp(int *param_1,int param_2)

{
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[1]) {
    if ((char)param_1[0x82] != '\0') {
      param_1[0x83] = *(int *)(param_2 + 0x20c);
    }
    if (*param_1 != 0) {
      Tree_PropagateTimestamp(*param_1,param_1);
    }
  }
  return;
}



// 00633250  Netlib::Logger::ctor_dtor

void __thiscall Netlib::Logger::ctor_dtor(Logger *this)

{
  this->vftable = vftable;
  DAT_0153b588 = this;
  return;
}



// 00633260  Netlib::Logger::ctor_dtor

void __thiscall Netlib::Logger::ctor_dtor(Logger *this)

{
  this->vftable = vftable;
  DAT_0153b588 = 0;
  return;
}



// 00633280  FUN_00633280

/* AI guess (low): Unk_GetGlobal0153b588 - Returns value of global; structural only
   AI guess (low): Unk_GetGlobal0153b588 - Returns value of global, structural only
   AI guess (low): Getter_GlobalB588 - Returns value of global DAT_0153B588; structural only */

undefined4 FUN_00633280(void)

{
  return DAT_0153b588;
}



// 00633290  Global_IsInitFlagSet

/* AI name (med): returns global flag nonzero */

bool Global_IsInitFlagSet(void)

{
  return DAT_0153b588 != 0;
}



// 006332a0  w_EnterCriticalSection

void w_EnterCriticalSection(void)

{
  int in_ECX;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 4));
  return;
}



// 006332b0  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int in_ECX;
  
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 4));
  return;
}



// 00633360  w_vsprintf_s

void w_vsprintf_s(char *param_1,char *param_2,char param_3)

{
  vsprintf_s(param_1,0x100,param_2,&param_3);
  return;
}



// 006333e0  Session_InitNamePair

/* AI name (med): copies two 0x100-byte name strings into struct */

void Session_InitNamePair(char *param_1,char *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[0x83] = 3;
  *(undefined1 *)(in_ECX + 0x82) = 1;
  strncpy_s((char *)(in_ECX + 2),0x100,param_2,0x100);
  strncpy_s((char *)(in_ECX + 0x42),0x100,param_1,0x100);
  return;
}



// 00633440  Tree_DestroyRecursive

/* AI name (med): Recursively walks list, releases nodes via vtable */

void Tree_DestroyRecursive(byte param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    Tree_DestroyRecursive(1);
  }
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00633490  Global_AllocNetSlot

/* AI guess (low): Global_AllocNetSlot - allocates 0x210 object via vtable, stores global pointer
   AI name (med): Allocates 0x210 object via vtable, stores global pointer */

void Global_AllocNetSlot(void)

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



// 006334e0  Session_FreeList

/* AI name (med): Walks list calling free helper, then releases container */

void Session_FreeList(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_0153b58c;
  if (DAT_0153b58c != (int *)0x0) {
    iVar1 = *DAT_0153b58c;
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
      Tree_DestroyRecursive(1);
    }
    (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x52);
  }
  DAT_0153b58c = (int *)0x0;
  return;
}



// 00633530  Log_RegisterCategoryPath

/* AI name (med): splits colon path, registers category entries */

void Log_RegisterCategoryPath(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  char *_Str;
  int *local_208;
  char local_204;
  undefined1 local_203 [255];
  char local_104;
  undefined1 local_103 [255];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_208;
  cVar2 = *param_1;
  _Str = param_1;
  while ((cVar2 != '\0' && (cVar2 != ':'))) {
    pcVar1 = _Str + 1;
    _Str = _Str + 1;
    cVar2 = *pcVar1;
  }
  sVar3 = strnlen(param_1,0x7fffffff);
  sVar4 = strnlen(_Str,0x7fffffff);
  sVar3 = sVar3 - sVar4;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(DAT_0153b588 + 4));
  for (iVar6 = *local_208; iVar6 != 0; iVar6 = *(int *)(iVar6 + 4)) {
    iVar5 = strncmp((char *)(iVar6 + 8),param_1,sVar3);
    if ((iVar5 == 0) && (*(char *)(iVar6 + 8 + sVar3) == '\0')) {
      if (iVar6 != 0) goto LAB_006336d3;
      break;
    }
  }
  local_204 = '\0';
  memset(local_203,0,0xff);
  local_104 = '\0';
  memset(local_103,0,0xff);
  strncpy_s(&local_204,0x100,param_1,sVar3);
  _strlwr_s(&local_204,0x100);
  sVar3 = strnlen((char *)(local_208 + 0x42),0x7fffffff);
  if (sVar3 == 0) {
    strncpy_s(&local_104,0x100,&local_204,0x100);
  }
  else {
    w_vsprintf_s(&local_104,"%s:%s",local_208 + 0x42,&local_204);
  }
  iVar6 = (**(code **)(*DAT_0153caa8 + 0xc))(0x210,0x52);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = Session_InitNamePair(&local_104,&local_204);
  }
  *(int *)(iVar6 + 4) = *local_208;
  *(undefined1 *)(iVar6 + 0x208) = 1;
  *(undefined4 *)(iVar6 + 0x20c) = *(undefined4 *)(param_2 + 0x20c);
  *local_208 = iVar6;
LAB_006336d3:
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(DAT_0153b588 + 4));
  cVar2 = *_Str;
  do {
    if (cVar2 == '\0') {
LAB_00633700:
      __security_check_cookie(local_4 ^ (uint)&local_208);
      return;
    }
    if (cVar2 != ':') {
      if (*_Str != '\0') {
        Log_RegisterCategoryPath(_Str,iVar6);
      }
      goto LAB_00633700;
    }
    cVar2 = _Str[1];
    _Str = _Str + 1;
  } while( true );
}



// 006337a0  Log_FormatMessage

/* AI name (med): vsnprintf into buffer then sends to log callback */

void Log_FormatMessage(int param_1,char *param_2,char param_3)

{
  char local_104 [255];
  undefined1 local_5;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_104;
  if (DAT_0153b588 != (undefined4 *)0x0) {
    _vsnprintf_s(local_104,0x100,0x100,param_2,&param_3);
    local_5 = 0;
    (**(code **)*DAT_0153b588)(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) + 0x108,local_104)
    ;
  }
  __security_check_cookie(local_4 ^ (uint)local_104);
  return;
}



// 00633830  CSLock_Create

/* AI name (high): allocates 0x18 object and InitializeCriticalSection */

void CSLock_Create(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(**(code **)(*DAT_0153caa8 + 0xc))(0x18,100);
  *(LPCRITICAL_SECTION *)(in_ECX + 4) = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  Global_AllocNetSlot();
  return;
}



// 00633860  Dtor_DeleteCriticalSectionObj

/* AI name (high): deletes critical section, releases allocation */

void Dtor_DeleteCriticalSectionObj(void)

{
  int in_ECX;
  
  Session_FreeList();
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(in_ECX + 4));
  (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 4),100);
  return;
}



// 00633890  Str_LowerHashName

/* AI name (med): skips leading colons, lowercases, hashes name */

undefined4 Str_LowerHashName(char *param_1)

{
  char cVar1;
  size_t sVar2;
  char *_Dst;
  undefined4 uVar3;
  rsize_t _SizeInBytes;
  
  if (*param_1 == ':') {
    cVar1 = ':';
    do {
      if (cVar1 == '\0') break;
      cVar1 = param_1[1];
      param_1 = param_1 + 1;
    } while (cVar1 == ':');
  }
  sVar2 = strnlen(param_1,0x7fffffff);
  _SizeInBytes = sVar2 + 1;
  _Dst = (char *)(**(code **)(*DAT_0153caa8 + 0xc))(_SizeInBytes,0x12);
  strcpy_s(_Dst,_SizeInBytes,param_1);
  _strlwr_s(_Dst,_SizeInBytes);
  uVar3 = Log_RegisterCategoryPath(_Dst,DAT_0153b58c);
  (**(code **)(*DAT_0153caa8 + 0x10))(_Dst,0x12);
  return uVar3;
}



// 00633920  Str_CopyLowerAssign

/* AI name (med): copies string, lowercases, assigns via hash */

void Str_CopyLowerAssign(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  char *_Dst;
  undefined4 uVar2;
  int in_ECX;
  undefined4 unaff_EBX;
  rsize_t _SizeInBytes;
  
  sVar1 = strnlen(param_2,0x7fffffff);
  _SizeInBytes = sVar1 + 1;
  _Dst = (char *)(**(code **)(*DAT_0153caa8 + 0xc))(_SizeInBytes,0x12);
  strncpy_s(_Dst,_SizeInBytes,param_2,_SizeInBytes);
  _Dst[sVar1] = '\0';
  _strlwr_s(_Dst,_SizeInBytes);
  *(undefined4 *)(in_ECX + 8) = unaff_EBX;
  uVar2 = Str_LowerHashName(_Dst);
  *(undefined4 *)(in_ECX + 4) = uVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(_Dst,0x12);
  return;
}



// 006339a0  Netlib::Logger::vf02

void __thiscall Netlib::Logger::vf02(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Str_LowerHashName(param_2);
  *(undefined4 *)(iVar1 + 0x20c) = param_3;
  *(undefined1 *)(iVar1 + 0x208) = 0;
  Tree_PropagateTimestamp(DAT_0153b58c,0);
  return;
}



// 006339d0  Netlib::Logger::vf03

void __thiscall Netlib::Logger::vf03(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Str_LowerHashName(param_2);
  *(undefined1 *)(iVar1 + 0x208) = 1;
  Tree_PropagateTimestamp(DAT_0153b58c,0);
  return;
}



// 00633a20  Wrap_Unk_00639840

/* AI guess (low): Wrap_Unk_00639840 - calls 00639840 then 00639860
   AI name (med): Calls 00639840 then 00639860 */

void Wrap_Unk_00639840(void)

{
  Crypto_GenerateRandomId();
  Rng_Fill16Bytes();
  return;
}



// 00633a50  Value_IsUnsetSentinel

/* AI guess (low): Value_IsUnsetSentinel - false when fields equal unset sentinel values
   AI name (med): False when fields equal unset sentinel values */

undefined4 Value_IsUnsetSentinel(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x50) == 0) && (*(int *)(in_ECX + 0x54) == -0x80000000)) {
    return 0;
  }
  return 1;
}



// 00633b20  Stub_NoOp_00633b20

/* AI guess (low): Stub_NoOp_00633b20 - empty body
   AI name (high): Empty body */

void Stub_NoOp_00633b20(void)

{
  return;
}



// 00633b30  XSession_End

/* AI name (high): XSessionEnd call, logs error and report period strings */

void XSession_End(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e419ac;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  List_ResetIfFlagged(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  if (*(int *)(in_ECX + 0x340) == 0) {
    uVar1 = w_ResetEvent();
    iVar2 = Ordinal_5332(*(undefined4 *)(in_ECX + 0x41c),uVar1);
    if (iVar2 != 0x3e5) {
      puVar3 = DAT_0153b5b0;
      if (DAT_0153b5b0 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b5b0 == (undefined *)0x0) {
          if ((DAT_0153b5ac & 1) == 0) {
            DAT_0153b5ac = DAT_0153b5ac | 1;
            uStack_4 = 0;
            Str_CopyLowerAssign(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b5b0 = &DAT_0153b5a0;
        }
        puVar3 = DAT_0153b5b0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        uVar1 = w_Ordinal_1082();
        Log_FormatMessage(puVar3,"XSessionEnd failed with error= %08x, extended error = %08x",iVar2,
                          uVar1);
      }
      Flag_ResetByte();
      puVar3 = DAT_0153b59c;
      if (DAT_0153b59c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b59c == (undefined *)0x0) {
          if ((DAT_0153b5ac & 2) == 0) {
            DAT_0153b5ac = DAT_0153b5ac | 2;
            uStack_4 = 1;
            Str_CopyLowerAssign(1,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b59c = &DAT_0153b590;
        }
        puVar3 = DAT_0153b59c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        Log_FormatMessage(puVar3,"report period over");
      }
      *(undefined1 *)(in_ECX + 0x20c) = 0;
      ExceptionList = local_c;
      return;
    }
  }
  else {
    *(undefined1 *)(in_ECX + 0x20c) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 00633cf0  Obj_IsBit9Clear

/* AI name (med): returns inverted bit 9 of flags */

uint Obj_IsBit9Clear(void)

{
  int in_ECX;
  
  return ~(*(uint *)(in_ECX + 0x464) >> 9) & 1;
}



// 00633d00  Log_NetworkSessionInfo

/* AI name (high): formats session id, MAC and address log lines */

void Log_NetworkSessionInfo(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e419fa;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  puVar2 = DAT_0153b5e4;
  if (DAT_0153b5e4 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153b5e4 == (undefined *)0x0) {
      if ((DAT_0153b5e0 & 1) == 0) {
        DAT_0153b5e0 = DAT_0153b5e0 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153b5e4 = &DAT_0153b5d4;
    }
    puVar2 = DAT_0153b5e4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,
                      "%s: session id = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x, exchange key = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x"
                      ,param_1,param_2[7],param_2[6],param_2[5],param_2[4],param_2[3],param_2[2],
                      param_2[1],*param_2,param_2[0x3b],param_2[0x3a],param_2[0x39],param_2[0x38],
                      param_2[0x37],param_2[0x36],param_2[0x35],param_2[0x34],param_2[0x33],
                      param_2[0x32],param_2[0x31],param_2[0x30],param_2[0x2f],param_2[0x2e],
                      param_2[0x2d],param_2[0x2c]);
  }
  puVar2 = DAT_0153b5d0;
  if (DAT_0153b5d0 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153b5d0 == (undefined *)0x0) {
      if ((DAT_0153b5e0 & 2) == 0) {
        DAT_0153b5e0 = DAT_0153b5e0 | 2;
        local_4 = 1;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153b5d0 = &DAT_0153b5c4;
    }
    puVar2 = DAT_0153b5d0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"%s mac = %02x:%02x:%02x:%02x:%02x:%02x, ina = %u.%u.%u.%u",param_1,
                      param_2[0x17],param_2[0x16],param_2[0x15],param_2[0x14],param_2[0x13],
                      param_2[0x12],param_2[8],param_2[9],param_2[10],param_2[0xb]);
  }
  puVar2 = DAT_0153b5c0;
  if (DAT_0153b5c0 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153b5c0 == (undefined *)0x0) {
      if ((DAT_0153b5e0 & 4) == 0) {
        DAT_0153b5e0 = DAT_0153b5e0 | 4;
        local_4 = 2;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_0153b5c0 = &DAT_0153b5b4;
    }
    puVar2 = DAT_0153b5c0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,
                      "%s: inaOnline = %u.%u.%u.%u abOnline = %02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x.%02x"
                      ,param_1,param_2[0xc],param_2[0xd],param_2[0xe],param_2[0xf],param_2[0x2b],
                      param_2[0x2a],param_2[0x29],param_2[0x28],param_2[0x27],param_2[0x26],
                      param_2[0x25],param_2[0x24],param_2[0x23],param_2[0x22],param_2[0x21],
                      param_2[0x20],param_2[0x1f],param_2[0x1e],param_2[0x1d],param_2[0x1c],
                      param_2[0x1b],param_2[0x1a],param_2[0x19],param_2[0x18]);
  }
  ExceptionList = local_c;
  return;
}



// 00633ff0  Session_ModifySession

/* AI name (high): Modifies game session, logs error with flags */

void Session_ModifySession(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined *puVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41a2e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *(uint *)(in_ECX + 0x2e8) = param_1;
  if ((*(char *)(in_ECX + 0x209) == '\0') || (*(int *)(in_ECX + 0x340) != 0)) {
    *(uint *)(in_ECX + 0x2e4) = param_1;
  }
  else {
    uVar4 = *(uint *)(in_ECX + 0x464);
    if (*(uint *)(in_ECX + 0x2e4) <= *(uint *)(in_ECX + 0x2e0)) {
      uVar4 = uVar4 | 0x300;
    }
    if (((param_1 != *(uint *)(in_ECX + 0x2e4)) || (uVar4 != *(uint *)(in_ECX + 0x468))) &&
       (*(char *)(in_ECX + 0x3f8) == '\0')) {
      uVar2 = w_ResetEvent(uVar1);
      iVar3 = Ordinal_5322(*(undefined4 *)(in_ECX + 0x41c),uVar4,*(undefined4 *)(in_ECX + 0x2e8),0,
                           uVar2);
      *(uint *)(in_ECX + 0x468) = uVar4;
      if (iVar3 == 0x3e5) {
        *(undefined4 *)(in_ECX + 0x2ec) = *(undefined4 *)(in_ECX + 0x2e8);
      }
      else {
        puVar5 = DAT_0153b5f8;
        if (DAT_0153b5f8 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b5f8 == (undefined *)0x0) {
            if ((DAT_0153b5f4 & 1) == 0) {
              DAT_0153b5f4 = DAT_0153b5f4 | 1;
              uStack_4 = 0;
              Str_CopyLowerAssign(3,"GameSession");
              uStack_4 = 0xffffffff;
            }
            DAT_0153b5f8 = &DAT_0153b5e8;
          }
          puVar5 = DAT_0153b5f8;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar2 = w_Ordinal_1082(*(undefined4 *)(in_ECX + 0x468));
          Log_FormatMessage(puVar5,
                            "Unable to modify session, error = %08x, extended error = %08x, flags = %08x"
                            ,iVar3,uVar2);
        }
        Flag_ResetByte();
        *(undefined4 *)(in_ECX + 0x2e4) = *(undefined4 *)(in_ECX + 0x2e8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00634180  LiveSession_ModifyMaxPlayers

/* AI name (high): XSessionModify call and max player message */

void LiveSession_ModifyMaxPlayers(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41a5e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3f8) == '\0') {
    Session_ModifySession(*(undefined4 *)(in_ECX + 0x2e4));
  }
  else {
    if (param_1 != '\0') {
      Net_LogOverlappedWait(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    }
    cVar1 = Check_NotSentinel3E5();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        Log_NetworkSessionInfo
                  ("Modified the maximum player count or flags of a Live session",in_ECX + 0x428);
        *(undefined4 *)(in_ECX + 0x2e4) = *(undefined4 *)(in_ECX + 0x2ec);
        Flag_ResetByte();
      }
      else {
        puVar4 = DAT_0153b60c;
        if (DAT_0153b60c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b60c == (undefined *)0x0) {
            if ((DAT_0153b608 & 1) == 0) {
              DAT_0153b608 = DAT_0153b608 | 1;
              local_4 = 0;
              Str_CopyLowerAssign(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b60c = &DAT_0153b5fc;
          }
          puVar4 = DAT_0153b60c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082();
          Log_FormatMessage(puVar4,"XSessionModify failed with error= %08x, extended error= %08x",
                            iVar2,uVar3);
        }
        *(undefined4 *)(in_ECX + 0x2e4) = *(undefined4 *)(in_ECX + 0x2e8);
        Flag_ResetByte();
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 006342e0  GameSession_OnServerMigration

/* AI name (high): Migration log strings and server role switch */

void GameSession_OnServerMigration(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  bool bVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41aaa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x38c) != '\0') {
    if (param_1 != '\0') {
      Net_LogOverlappedWait(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    }
    cVar1 = Check_NotSentinel3E5();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        Log_NetworkSessionInfo("Migrated Xbox Session",in_ECX + 0x428);
        Net_UnregisterKeyLogged(in_ECX + 0x27c);
        Obj_CopyRectAndFlags(in_ECX + 0x428,in_ECX + 0x454);
        Class_CopyStateFromBlock(in_ECX + 0x430);
        Wrap_KeyPairs_Register0(in_ECX + 0x27c);
        puVar4 = DAT_0153b640;
        if (*(char *)(in_ECX + 0xcd) == '\0') {
          *(undefined1 *)(in_ECX + 0x208) = 0;
          puVar4 = DAT_0153b62c;
          if (DAT_0153b62c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153b62c == (undefined *)0x0) {
              if ((DAT_0153b63c & 2) == 0) {
                DAT_0153b63c = DAT_0153b63c | 2;
                local_4 = 1;
                Str_CopyLowerAssign(1,"GameSession");
                local_4 = 0xffffffff;
              }
              DAT_0153b62c = &DAT_0153b620;
            }
            puVar4 = DAT_0153b62c;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
            Log_FormatMessage(puVar4,"migration of the game session to another sever succeeded");
          }
        }
        else {
          bVar5 = DAT_0153b640 == (undefined *)0x0;
          *(undefined1 *)(in_ECX + 0x208) = 1;
          if (bVar5) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153b640 == (undefined *)0x0) {
              if ((DAT_0153b63c & 1) == 0) {
                DAT_0153b63c = DAT_0153b63c | 1;
                local_4 = 0;
                Str_CopyLowerAssign(1,"GameSession");
                local_4 = 0xffffffff;
              }
              DAT_0153b640 = &DAT_0153b630;
            }
            puVar4 = DAT_0153b640;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
            Log_FormatMessage(puVar4,"we are now the server of the game session");
          }
          if (*(char *)(in_ECX + 0xcb) != '\0') {
            Network_StartQosListener(in_ECX + 0x2c0);
          }
        }
      }
      else {
        puVar4 = DAT_0153b61c;
        if (DAT_0153b61c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b61c == (undefined *)0x0) {
            if ((DAT_0153b63c & 4) == 0) {
              DAT_0153b63c = DAT_0153b63c | 4;
              local_4 = 2;
              Str_CopyLowerAssign(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b61c = &DAT_0153b610;
          }
          puVar4 = DAT_0153b61c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082();
          Log_FormatMessage(puVar4,
                            "XSessionMigrateHost failed with error= %08x, extended error= %08x",
                            iVar2,uVar3);
        }
        *(undefined1 *)(in_ECX + 0x20b) = 1;
      }
      Flag_ResetByte();
    }
  }
  ExceptionList = local_c;
  return;
}



// 006345a0  GameSession_DeleteSessionLogged

/* AI name (med): logs live session deletion and XSessionDelete failure */

void GameSession_DeleteSessionLogged(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41aec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x368) != '\0') {
    if (param_1 != '\0') {
      Net_LogOverlappedWait(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    }
    cVar1 = Check_NotSentinel3E5();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        puVar4 = DAT_0153b664;
        if (DAT_0153b664 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b664 == (undefined *)0x0) {
            if ((DAT_0153b660 & 1) == 0) {
              DAT_0153b660 = DAT_0153b660 | 1;
              local_4 = iVar2;
              Str_CopyLowerAssign(2,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b664 = &DAT_0153b654;
          }
          puVar4 = DAT_0153b664;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          Log_FormatMessage(puVar4,"deleted live session");
        }
      }
      else {
        puVar4 = DAT_0153b650;
        if (DAT_0153b650 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b650 == (undefined *)0x0) {
            if ((DAT_0153b660 & 2) == 0) {
              DAT_0153b660 = DAT_0153b660 | 2;
              local_4 = 1;
              Str_CopyLowerAssign(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b650 = &DAT_0153b644;
          }
          puVar4 = DAT_0153b650;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082();
          Log_FormatMessage(puVar4,"XSessionDelete failed with error= %08x, extended error= %08x",
                            iVar2,uVar3);
        }
      }
      Flag_ResetByte();
      *(undefined1 *)(in_ECX + 0x209) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}



// 00634750  GameSession_ReportXSessionErrors

/* AI name (high): Reports XSessionStart failure and report-period strings */

void GameSession_ReportXSessionErrors(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41b2c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3b0) != '\0') {
    if (param_1 != '\0') {
      Net_LogOverlappedWait(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    }
    cVar1 = Check_NotSentinel3E5();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        Overlapped_Init(*(undefined4 *)(in_ECX + 0x41c));
      }
      else {
        puVar4 = DAT_0153b688;
        if (DAT_0153b688 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b688 == (undefined *)0x0) {
            if ((DAT_0153b684 & 1) == 0) {
              DAT_0153b684 = DAT_0153b684 | 1;
              local_4 = 0;
              Str_CopyLowerAssign(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b688 = &DAT_0153b678;
          }
          puVar4 = DAT_0153b688;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082();
          Log_FormatMessage(puVar4,"XSessionStart failed with error= %08x, extended error= %08x",
                            iVar2,uVar3);
        }
        puVar4 = DAT_0153b674;
        if (DAT_0153b674 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b674 == (undefined *)0x0) {
            if ((DAT_0153b684 & 2) == 0) {
              DAT_0153b684 = DAT_0153b684 | 2;
              local_4 = 1;
              Str_CopyLowerAssign(1,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b674 = &DAT_0153b668;
          }
          puVar4 = DAT_0153b674;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          Log_FormatMessage(puVar4,"report period over");
        }
        *(undefined1 *)(in_ECX + 0x20c) = 0;
      }
      Flag_ResetByte();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00634910  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  Net_SetQosListenerData();
  return;
}



// 00634930  Net_StartSessionReport_00634930

/* AI name (high): XSessionStart failure and report period strings */

void Net_StartSessionReport_00634930(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41b6c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x340) == 0) {
    uVar1 = w_ResetEvent(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    iVar2 = Ordinal_5318(*(undefined4 *)(in_ECX + 0x41c),0,uVar1);
    if (iVar2 != 0x3e5) {
      puVar3 = DAT_0153b6ac;
      if (DAT_0153b6ac == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b6ac == (undefined *)0x0) {
          if ((DAT_0153b6a8 & 1) == 0) {
            DAT_0153b6a8 = DAT_0153b6a8 | 1;
            uStack_4 = 0;
            Str_CopyLowerAssign(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b6ac = &DAT_0153b69c;
        }
        puVar3 = DAT_0153b6ac;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        uVar1 = w_Ordinal_1082();
        Log_FormatMessage(puVar3,
                          "XSessionStart failed with error= %08x, extended error = %08x, we will not be able to report results"
                          ,iVar2,uVar1);
      }
      Flag_ResetByte();
      ExceptionList = local_c;
      return;
    }
    puVar3 = DAT_0153b698;
    if (DAT_0153b698 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b698 == (undefined *)0x0) {
        if ((DAT_0153b6a8 & 2) == 0) {
          DAT_0153b6a8 = DAT_0153b6a8 | 2;
          uStack_4 = 1;
          Str_CopyLowerAssign(1,"GameSession");
          uStack_4 = 0xffffffff;
        }
        DAT_0153b698 = &DAT_0153b68c;
      }
      puVar3 = DAT_0153b698;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      Log_FormatMessage(puVar3,"report period started");
    }
    *(undefined1 *)(in_ECX + 0x20c) = 1;
  }
  ExceptionList = local_c;
  return;
}



// 00634ae0  Skill_ReportPlayerScore

/* AI name (high): Logs skill score report and game session status */

void Skill_ReportPlayerScore(int param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  undefined *puVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41bac;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3b0) == '\0') {
    puVar1 = DAT_0153b6d0;
    if (DAT_0153b6d0 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
      w_EnterCriticalSection();
      if (DAT_0153b6d0 == (undefined *)0x0) {
        if ((DAT_0153b6cc & 1) == 0) {
          DAT_0153b6cc = DAT_0153b6cc | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"skill");
          local_4 = 0xffffffff;
        }
        DAT_0153b6d0 = &DAT_0153b6c0;
      }
      puVar1 = DAT_0153b6d0;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      Log_FormatMessage(puVar1,"Skill> Reporting score of %u for user ID%0dx on team %u",param_3,
                        *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),param_2);
    }
    Netlib::UserIdentifier::ctor_dtor((UserIdentifier *)&DAT_01540600,param_1,param_2,param_3);
    *(undefined1 *)(in_ECX + 0x20e) = 1;
  }
  else {
    puVar1 = DAT_0153b6bc;
    if (DAT_0153b6bc == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
      w_EnterCriticalSection();
      if (DAT_0153b6bc == (undefined *)0x0) {
        if ((DAT_0153b6cc & 2) == 0) {
          DAT_0153b6cc = DAT_0153b6cc | 2;
          local_4 = 1;
          Str_CopyLowerAssign(3,"GameSession");
          local_4 = 0xffffffff;
        }
        DAT_0153b6bc = &DAT_0153b6b0;
      }
      puVar1 = DAT_0153b6bc;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      Log_FormatMessage(puVar1,"unable to report player score, still starting report period");
    }
  }
  ExceptionList = local_c;
  return;
}



// 00634c70  Flags_SetFlag0x20D

/* AI guess (low): Flags_SetFlag0x20D - Sets single flag byte at offset 0x20D
   AI name (med): Sets single flag byte at offset 0x20D */

void Flags_SetFlag0x20D(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x20d) = 1;
  return;
}



// 00634c80  Unk_SetFlag0x20D

/* AI guess (low): Unk_SetFlag0x20D - Sets byte flag at offset 0x20d to 1
   AI name (med): Sets byte flag at offset 0x20D to 1 */

void Unk_SetFlag0x20D(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x20d) = 1;
  return;
}



// 00634c90  Obj_SetFields1C50_54

/* AI guess (low): Unk_SetFields0x1C_0x50 - stores three fields at offsets 0x1C,0x50,0x54
   AI guess (low): Unk_SetFields0x1C_0x50 - Stores three fields at offsets 0x1C, 0x50, 0x54
   AI name (med): Stores three fields at offsets 0x1C, 0x50, 0x54 */

void Obj_SetFields1C50_54(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  *(undefined4 *)(in_ECX + 0x50) = param_2;
  *(undefined4 *)(in_ECX + 0x54) = param_3;
  return;
}



// 00634e00  Netlib::UserIdentifier::ctor_dtor

void __thiscall
Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,undefined4 *param_2,void *param_3)

{
  (this->base).name[0] = '\x04';
  (this->base).name[1] = '\0';
  (this->base).name[2] = '\0';
  (this->base).name[3] = '\0';
  this[1].base.vftable = (void *)0x0;
  this[1].base.name[0] = '\0';
  this[1].base.name[1] = '\0';
  this[1].base.name[2] = '\0';
  this[1].base.name[3] = -0x80;
  (this->base).name[8] = '\0';
  *(undefined ***)((this->base).name + 4) = vftable;
  *(undefined4 *)(this->base).name = *param_2;
  (this->base).vftable = param_3;
  return;
}



// 00635000  State_CopyFromSource

/* AI guess (low): State_CopyFromSource - copies state fields from source object
   AI name (med): Copies state fields from source object */

void State_CopyFromSource(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x464) = param_1;
  *(undefined1 *)(in_ECX + 0xcc) = 1;
  *(undefined1 *)(in_ECX + 0xcd) = 1;
  iVar1 = Entry_SetIfDiffer();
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



// 00635080  Net_CopySessionState

/* AI guess (low): Net_CopySessionState - copies state blocks from two sources
   AI name (med): Copies state blocks from two sources */

void Net_CopySessionState(int param_1,int param_2)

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
  iVar1 = Entry_SetIfDiffer();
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



// 006351b0  Session_MigrateToServer

/* AI name (high): migration to server failed log string present */

void Session_MigrateToServer(void)

{
  undefined4 *_Dst;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41c08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(char *)(in_ECX + 0x208) != '\0') && (*(char *)(in_ECX + 0xcb) != '\0')) {
    Net_ReleaseQosListener(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  }
  if ((*(int *)(in_ECX + 0xbc) != 1) || ((*(byte *)(in_ECX + 0x2c2) & 0xe0) != 0x80))
  goto LAB_0063543a;
  _Dst = (undefined4 *)(in_ECX + 0x428);
  if (*(char *)(in_ECX + 0xcd) == '\0') {
    *(undefined8 *)(in_ECX + 0x454) = *(undefined8 *)(in_ECX + 0x18c);
    *(undefined8 *)(in_ECX + 0x45c) = *(undefined8 *)(in_ECX + 0x194);
    *(undefined8 *)(in_ECX + 0x430) = *(undefined8 *)(in_ECX + 0x116);
    *(undefined8 *)(in_ECX + 0x438) = *(undefined8 *)(in_ECX + 0x11e);
    *(undefined8 *)(in_ECX + 0x440) = *(undefined8 *)(in_ECX + 0x126);
    *(undefined4 *)(in_ECX + 0x42c) = *(undefined4 *)(in_ECX + 0x186);
    *(undefined8 *)(in_ECX + 0x448) = *(undefined8 *)(in_ECX + 0x12e);
    *_Dst = *(undefined4 *)(in_ECX + 0x182);
    *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(in_ECX + 0x136);
    uVar3 = w_ResetEvent();
    iVar2 = Ordinal_5323(*(undefined4 *)(in_ECX + 0x41c),0xfe,_Dst,uVar3);
    if (iVar2 != 0x3e5) {
      puVar4 = DAT_0153b700;
      if (DAT_0153b700 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b700 == (undefined *)0x0) {
          if ((DAT_0153b710 & 2) == 0) {
            DAT_0153b710 = DAT_0153b710 | 2;
            uStack_4 = 1;
            Str_CopyLowerAssign(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b700 = &DAT_0153b6f4;
        }
        puVar4 = DAT_0153b700;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        uVar3 = w_Ordinal_1082();
        Log_FormatMessage(puVar4,
                          "migration to server failed with error = %08x, extended error = %08x",
                          iVar2,uVar3);
      }
      goto LAB_00635427;
    }
  }
  else {
    memset(_Dst,0,0x3c);
    uVar3 = *(undefined4 *)(in_ECX + 0xc4);
    uVar1 = w_ResetEvent();
    iVar2 = Ordinal_5323(*(undefined4 *)(in_ECX + 0x41c),uVar3,_Dst,uVar1);
    if (iVar2 != 0x3e5) {
      puVar4 = DAT_0153b714;
      if (DAT_0153b714 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b714 == (undefined *)0x0) {
          if ((DAT_0153b710 & 1) == 0) {
            DAT_0153b710 = DAT_0153b710 | 1;
            uStack_4 = 0;
            Str_CopyLowerAssign(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b714 = &DAT_0153b704;
        }
        puVar4 = DAT_0153b714;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        uVar3 = w_Ordinal_1082();
        Log_FormatMessage(puVar4,"migration to self failed with error = %08x, extended error = %08x"
                          ,iVar2,uVar3);
      }
LAB_00635427:
      Flag_ResetByte();
      *(undefined1 *)(in_ECX + 0x20b) = 1;
    }
  }
  *(undefined1 *)(in_ECX + 0xcc) = 0;
LAB_0063543a:
  puVar5 = DAT_0153b6f0;
  puVar4 = DAT_0153b6e0;
  if (*(char *)(in_ECX + 0xcc) != '\0') {
    if (*(char *)(in_ECX + 0xcd) == '\0') {
      bVar6 = DAT_0153b6e0 == (undefined *)0x0;
      *(undefined1 *)(in_ECX + 0x208) = 0;
      if (bVar6) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b6e0 == (undefined *)0x0) {
          if ((DAT_0153b710 & 8) == 0) {
            DAT_0153b710 = DAT_0153b710 | 8;
            uStack_4 = 3;
            Str_CopyLowerAssign(1,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b6e0 = &DAT_0153b6d4;
        }
        puVar4 = DAT_0153b6e0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        Log_FormatMessage(puVar4,"migration of the game session to another sever succeeded");
      }
    }
    else {
      bVar6 = DAT_0153b6f0 == (undefined *)0x0;
      *(undefined1 *)(in_ECX + 0x208) = 1;
      if (bVar6) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b6f0 == (undefined *)0x0) {
          if ((DAT_0153b710 & 4) == 0) {
            DAT_0153b710 = DAT_0153b710 | 4;
            uStack_4 = 2;
            Str_CopyLowerAssign(1,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b6f0 = &DAT_0153b6e4;
        }
        puVar5 = DAT_0153b6f0;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,"we are now the server of the game session");
      }
      if (*(char *)(in_ECX + 0xcb) != '\0') {
        Network_StartQosListener(in_ECX + 0x2c0);
      }
    }
    *(undefined1 *)(in_ECX + 0xcc) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 006355b0  Flags_SetBit0x200

/* AI name (med): sets or clears bit 0x200, notifies */

void Flags_SetBit0x200(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x464);
  if (param_1 == '\0') {
    if ((uVar1 & 0x200) == 0) {
      *(uint *)(in_ECX + 0x464) = uVar1 | 0x200;
      Session_ModifySession();
      return;
    }
  }
  else if ((uVar1 & 0x200) != 0) {
    *(uint *)(in_ECX + 0x464) = uVar1 & 0xfffffdff;
    Session_ModifySession();
    return;
  }
  return;
}



// 00635610  GameSession_CreateOrJoin

/* AI name (high): Creates or joins live session, logs XSession errors */

void GameSession_CreateOrJoin(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41c3e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x344) != '\0') {
    if (param_1 != '\0') {
      Net_LogOverlappedWait(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    }
    cVar1 = Check_NotSentinel3E5();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        *(undefined1 *)(in_ECX + 0x209) = 1;
        *(undefined4 *)(in_ECX + 0x48c) = *(undefined4 *)(in_ECX + 0x41c);
        *(int *)(in_ECX + 0x4c0) = in_ECX + 0x2e0;
        *(undefined4 *)(in_ECX + 0x4c4) = 0;
        if (*(char *)(in_ECX + 0x208) == '\0') {
          Log_NetworkSessionInfo("joined live session",in_ECX + 0x428);
        }
        else {
          Log_NetworkSessionInfo("created live session",in_ECX + 0x428);
          Obj_CopyRectAndFlags(in_ECX + 0x428,in_ECX + 0x454);
          Class_CopyStateFromBlock(in_ECX + 0x430);
          if (*(char *)(in_ECX + 0xcb) != '\0') {
            Network_StartQosListener(in_ECX + 0x2c0);
          }
        }
        Wrap_KeyPairs_Register0(in_ECX + 0x27c);
      }
      else {
        puVar4 = DAT_0153b728;
        if (DAT_0153b728 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b728 == (undefined *)0x0) {
            if ((DAT_0153b724 & 1) == 0) {
              DAT_0153b724 = DAT_0153b724 | 1;
              local_4 = 0;
              Str_CopyLowerAssign(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b728 = &DAT_0153b718;
          }
          puVar4 = DAT_0153b728;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = w_Ordinal_1082(*(undefined4 *)(in_ECX + 0x468));
          Log_FormatMessage(puVar4,
                            "XSessionCreate failed with error= %08x, extended error= %08x - args %08x"
                            ,iVar2,uVar3);
        }
        *(undefined1 *)(in_ECX + 0x20b) = 1;
      }
      Flag_ResetByte();
    }
  }
  ExceptionList = local_c;
  return;
}



// 006357e0  Net_StopXSession_006357e0

/* AI name (high): XSessionStop failure strings and session teardown */

void Net_StopXSession_006357e0(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  undefined *puVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41c7c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3d4) != '\0') {
    if (param_1 != '\0') {
      Net_LogOverlappedWait(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
    }
    cVar1 = Check_NotSentinel3E5();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        if (*(char *)(in_ECX + 0x20e) != '\0') {
          piVar4 = &DAT_0153cdc0;
          do {
            if (*piVar4 != 0) {
              Flag_SetPendingTrue();
            }
            piVar4 = piVar4 + 1;
          } while ((int)piVar4 < 0x153cdd0);
          *(undefined1 *)(in_ECX + 0x20e) = 0;
        }
      }
      else {
        puVar5 = DAT_0153b74c;
        if (DAT_0153b74c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b74c == (undefined *)0x0) {
            if ((DAT_0153b748 & 1) == 0) {
              DAT_0153b748 = DAT_0153b748 | 1;
              local_4 = 0;
              Str_CopyLowerAssign(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b74c = &DAT_0153b73c;
          }
          puVar5 = DAT_0153b74c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar3 = w_Ordinal_1082();
          Log_FormatMessage(puVar5,"XSessionStop failed with error= %08x, extended error= %08x",
                            iVar2,uVar3);
        }
      }
      puVar5 = DAT_0153b738;
      if (DAT_0153b738 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b738 == (undefined *)0x0) {
          if ((DAT_0153b748 & 2) == 0) {
            DAT_0153b748 = DAT_0153b748 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(2,"GameSession");
            local_4 = 0xffffffff;
          }
          DAT_0153b738 = &DAT_0153b72c;
        }
        puVar5 = DAT_0153b738;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,"report period over");
      }
      *(undefined1 *)(in_ECX + 0x20c) = 0;
      *(undefined1 *)(in_ECX + 0x20d) = 0;
      Flag_ResetByte();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00635a30  List_PushNodeAlloc_00635a30

/* AI name (med): allocates node via heap vcall and links at tail */

void List_PushNodeAlloc_00635a30(void)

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



// 00635a90  List_ClearAllNodes

/* AI name (med): Frees every list node and decrements count */

void List_ClearAllNodes(void)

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



// 00635af0  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,int param_2,void *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  (this->base).name[0] = '\x04';
  (this->base).name[1] = '\0';
  (this->base).name[2] = '\0';
  (this->base).name[3] = '\0';
  this[1].base.vftable = (void *)0x0;
  this[1].base.name[0] = '\0';
  this[1].base.name[1] = '\0';
  this[1].base.name[2] = '\0';
  this[1].base.name[3] = -0x80;
  (this->base).name[8] = '\0';
  *(undefined ***)((this->base).name + 4) = vftable;
  if (param_2 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_2 + 0x48);
  }
  this[1].base.vftable = (void *)*puVar2;
  uVar1 = puVar2[1];
  (this->base).name[8] = '\0';
  *(undefined4 *)this[1].base.name = uVar1;
  (this->base).vftable = param_3;
  return;
}



// 00635b50  Obj_CtorInitF002

/* AI guess (low): Unk_ObjCtor_635b50 - Calls F002 and several init helpers
   AI name (med): Calls F002 then several init helpers */

void Obj_CtorInitF002(void *param_1,int *param_2,int param_3,bool param_4,bool param_5,bool param_6)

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



// 00635c10  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined1 uStack00000000;
  
  if ((*(char *)&this[2].base.vftable == '\0') && (this[2].base.name[6] == '\0')) {
    pcVar1 = this[9].base.name + 0xc;
    *(int *)pcVar1 = *(int *)pcVar1 + 1;
    return;
  }
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 4;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0x80000000;
    *(undefined1 *)(puVar2 + 3) = 0;
    puVar2[2] = vftable;
    puVar2[1] = *_uStack00000000;
    *puVar2 = 0;
  }
  List_PushNodeAlloc_00635a30(&uStack00000000);
  return;
}



// 00635ca0  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined1 uStack00000000;
  
  if ((*(char *)&this[2].base.vftable == '\0') && (this[2].base.name[6] == '\0')) {
    pcVar1 = this[9].base.name + 0xc;
    *(int *)pcVar1 = *(int *)pcVar1 + -1;
    return;
  }
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 4;
    puVar2[0x14] = 0;
    puVar2[0x15] = 0x80000000;
    *(undefined1 *)(puVar2 + 3) = 0;
    puVar2[2] = vftable;
    puVar2[1] = *_uStack00000000;
    *puVar2 = 1;
  }
  List_PushNodeAlloc_00635a30(&uStack00000000);
  return;
}



// 00635d30  Session_ResetOrCreate

/* AI guess (low): Session_ResetOrCreate - resets state or creates network object
   AI name (med): Resets state or creates network object */

void Session_ResetOrCreate(int param_1)

{
  UserIdentifier *pUVar1;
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
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
  if (pUVar1 != (UserIdentifier *)0x0) {
    Netlib::UserIdentifier::ctor_dtor(pUVar1,unaff_ESI,0);
  }
  List_PushNodeAlloc_00635a30(auStackY_94 + 0x90);
  return;
}



// 00635dd0  Netlib_ResetConnectionState

/* AI name (med): resets connection state, creates user identifier */

void Netlib_ResetConnectionState(int param_1)

{
  UserIdentifier *pUVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  undefined1 auStackY_94 [128];
  
  if ((*(char *)(in_ECX + 0xa0) == '\0') && (*(char *)(in_ECX + 0xaa) == '\0')) {
    *(int *)(in_ECX + 0x2e0) = *(int *)(in_ECX + 0x2e0) + -1;
    *(undefined1 *)(in_ECX + 0x58) = 0;
    *(undefined1 *)(in_ECX + 0x59) = 1;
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
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
  if (pUVar1 != (UserIdentifier *)0x0) {
    Netlib::UserIdentifier::ctor_dtor(pUVar1,unaff_ESI,1);
  }
  List_PushNodeAlloc_00635a30(auStackY_94 + 0x90);
  return;
}



// 00635e70  List_FreeNodes18

/* AI name (med): Walks list freeing 0x18-byte nodes via vtable */

void List_FreeNodes18(void)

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



// 00635eb0  Ctor_InitListHead

/* AI name (med): initializes list head pointers and critical section */

void Ctor_InitListHead(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e41ca8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *(int *)(in_ECX + 4) = in_ECX + 0xc;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(int *)(in_ECX + 0x14) = in_ECX;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  Flag_ClearByte(uVar1);
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  ExceptionList = local_c;
  return;
}



// 00635f20  List_ClearAllWrap

/* AI guess (low): Unk_CleanupCall00635a90 - calls helper then cleanup routine
   AI guess (low): Unk_CleanupCall00635a90 - Calls helper then cleanup routine, no strings
   AI name (med): Calls empty helper then clears all list nodes */

void List_ClearAllWrap(void)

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



// 00635f80  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  UserIdentifier *pUVar1;
  uint uVar2;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41d54;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  this[1].base.name[0] = '\0';
  this[1].base.name[1] = '\0';
  this[1].base.name[2] = '\0';
  this[1].base.name[3] = -0x80;
  this[1].base.vftable = (void *)0x0;
  (this->base).name[8] = '\0';
  *(undefined ***)((this->base).name + 4) = vftable;
  this[1].base.name[0xc] = '\0';
  *(undefined ***)(this[1].base.name + 8) = KeyPair::vftable;
  *(undefined1 *)&this[2].base.vftable = 1;
  this[2].base.name[6] = '\x01';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x18] = '\x04';
  (pUVar1->base).name[0x19] = '\0';
  (pUVar1->base).name[0x1a] = '\0';
  (pUVar1->base).name[0x1b] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x1c] = '\x03';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x20] = '\x04';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = '\0';
  this[3].base.name[0x20] = '\x01';
  this[2].base.name[0x30] = '\0';
  *(undefined ***)(this[2].base.name + 0x2c) = NetworkAddress::vftable;
  this[3].nonce_hi = (uint)KeyPair::vftable;
  *(undefined1 *)&this[4].base.vftable = 0;
  this[4].base.name[0x3c] = '\x01';
  *(undefined1 *)((int)&this[4].nonce_lo + 2) = 1;
  *(undefined ***)(this[5].base.name + 8) = NetworkAddress::vftable;
  *(undefined1 *)&this[6].base.vftable = 1;
  this[5].base.name[0xc] = '\0';
  *(undefined ***)(this[6].base.name + 0x2c) = NetworkAddress::vftable;
  this[7].base.name[0x20] = '\x01';
  this[6].base.name[0x30] = '\0';
  this[7].nonce_hi = (uint)KeyPair::vftable;
  *(undefined1 *)&this[8].base.vftable = 0;
  this[8].base.name[0x3c] = '\x01';
  *(undefined1 *)((int)&this[8].nonce_lo + 2) = 1;
  pUVar1 = this + 10;
  (pUVar1->base).name[0x14] = '\0';
  (pUVar1->base).name[0x15] = '\0';
  (pUVar1->base).name[0x16] = '\0';
  (pUVar1->base).name[0x17] = '\0';
  pUVar1 = this + 10;
  (pUVar1->base).name[0x18] = '\0';
  (pUVar1->base).name[0x19] = '\0';
  (pUVar1->base).name[0x1a] = '\0';
  (pUVar1->base).name[0x1b] = -0x80;
  this[9].base.name[0x20] = '\0';
  *(undefined ***)(this[9].base.name + 0x1c) = vftable;
  w_CreateEventA(uVar2);
  local_4 = 0;
  w_CreateEventA();
  local_4._0_1_ = 1;
  w_CreateEventA();
  local_4._0_1_ = 2;
  w_CreateEventA();
  local_4._0_1_ = 3;
  w_CreateEventA();
  local_4._0_1_ = 4;
  w_CreateEventA();
  local_4 = CONCAT31(local_4._1_3_,5);
  Ctor_InitListHead();
  pUVar1 = this + 9;
  (pUVar1->base).name[0x10] = '\x10';
  (pUVar1->base).name[0x11] = '\0';
  (pUVar1->base).name[0x12] = '\0';
  (pUVar1->base).name[0x13] = '\0';
  pUVar1 = this + 9;
  (pUVar1->base).name[0x14] = '\x10';
  (pUVar1->base).name[0x15] = '\0';
  (pUVar1->base).name[0x16] = '\0';
  (pUVar1->base).name[0x17] = '\0';
  this[1].base.name[4] = '\0';
  this[1].base.name[5] = '\0';
  *(undefined1 *)&(this->base).vftable = 0;
  pUVar1 = this + 9;
  (pUVar1->base).name[0xc] = '\0';
  (pUVar1->base).name[0xd] = '\0';
  (pUVar1->base).name[0xe] = '\0';
  (pUVar1->base).name[0xf] = '\0';
  pUVar1 = this + 9;
  (pUVar1->base).name[8] = '\x01';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = '\0';
  pUVar1 = this + 10;
  (pUVar1->base).name[0x1c] = '\0';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = '\0';
  this[0xe].base.name[0] = '\0';
  this[0xe].base.name[1] = '\0';
  this[0xe].base.name[2] = '\0';
  this[0xe].base.name[3] = '\0';
  pUVar1 = this + 0xe;
  (pUVar1->base).name[4] = '\0';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  this[6].base.name[0x2a] = '\0';
  ExceptionList = local_c;
  return this;
}



// 00636150  List_RemoveNodeFree

/* AI name (med): unlinks list node, frees 0x18 bytes via allocator */

void List_RemoveNodeFree(int *param_1)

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



// 006361a0  Handles_CloseAll

/* AI name (med): closes six Win32 handles */

void Handles_CloseAll(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e41dc4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 5;
  List_ClearAllWrap(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4._0_1_ = 4;
  w_CloseHandle();
  local_4._0_1_ = 3;
  w_CloseHandle();
  local_4._0_1_ = 2;
  w_CloseHandle();
  local_4._0_1_ = 1;
  w_CloseHandle();
  local_4 = (uint)local_4._1_3_ << 8;
  w_CloseHandle();
  local_4 = 0xffffffff;
  w_CloseHandle();
  ExceptionList = local_c;
  return;
}



// 00636250  GameSession_OnPlayerJoinLeave

/* AI name (high): Logs player added or removed, local or remote */

void GameSession_OnPlayerJoinLeave(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int in_ECX;
  char *pcVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41dfc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = w_Ordinal_1083(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
  local_14 = (int *)**(undefined4 **)(in_ECX + 4);
  if (iVar1 == 0) {
    puVar6 = DAT_0153b770;
    if (DAT_0153b770 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b770 == (undefined *)0x0) {
        if ((DAT_0153b76c & 1) == 0) {
          DAT_0153b76c = DAT_0153b76c | 1;
          local_4 = iVar1;
          Str_CopyLowerAssign(1,"GameSession");
          local_4 = 0xffffffff;
        }
        DAT_0153b770 = &DAT_0153b760;
      }
      puVar6 = DAT_0153b770;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    piVar5 = local_14;
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      pcVar4 = "local";
      if (3 < (uint)local_14[1]) {
        pcVar4 = "remote";
      }
      pcVar2 = "added";
      if (*local_14 != 0) {
        pcVar2 = "removed";
      }
      Log_FormatMessage(puVar6,"Successfully %s %s player",pcVar2,pcVar4);
    }
    if ((*(int *)(in_ECX + 0x50) != 0) && (piVar5 != (int *)0x0)) {
      if (*piVar5 == 0) {
        **(int **)(in_ECX + 0x50) = **(int **)(in_ECX + 0x50) + 1;
      }
      else if (*piVar5 == 1) {
        **(int **)(in_ECX + 0x50) = **(int **)(in_ECX + 0x50) + -1;
      }
    }
  }
  else {
    puVar6 = DAT_0153b75c;
    if (DAT_0153b75c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b75c == (undefined *)0x0) {
        if ((DAT_0153b76c & 2) == 0) {
          DAT_0153b76c = DAT_0153b76c | 2;
          local_4 = 1;
          Str_CopyLowerAssign(1,"GameSession");
          local_4 = 0xffffffff;
        }
        DAT_0153b75c = &DAT_0153b750;
      }
      puVar6 = DAT_0153b75c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      pcVar4 = "local";
      if (3 < (uint)local_14[1]) {
        pcVar4 = "remote";
      }
      pcVar2 = "added";
      if (*local_14 != 0) {
        pcVar2 = "removed";
      }
      uVar3 = w_Ordinal_1082();
      Log_FormatMessage(puVar6,"Failed to %s %s player, error code %08x, extended error %08x",pcVar2
                        ,pcVar4,iVar1,uVar3);
    }
    piVar5 = local_14;
  }
  Flag_ResetByte();
  List_RemoveNodeFree(&local_14);
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar5,0x67);
  ExceptionList = local_14;
  return;
}



// 00636470  Pool_ClearEntries

/* AI name (med): clears entry list via allocator */

void Pool_ClearEntries(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) != 0) {
    *(undefined4 *)(in_ECX + 0x54) = 0;
    return;
  }
  if (*(char *)(in_ECX + 0x20) != '\0') {
    w_Ordinal_5254();
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    do {
      piVar1 = *(int **)(in_ECX + 4);
      iVar2 = *piVar1;
      for (; (piVar1 != (int *)(in_ECX + 0xc) && (*piVar1 != iVar2)); piVar1 = (int *)piVar1[1]) {
      }
      iVar3 = piVar1[2];
      iVar4 = piVar1[1];
      *(int *)(iVar3 + 4) = iVar4;
      *(int *)(iVar4 + 8) = iVar3;
      (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x18);
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
      (**(code **)(*DAT_0153caa8 + 0x10))(iVar2,0x67);
    } while (*(int *)(in_ECX + 0x18) != 0);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// 00636510  Session_DeleteXSession

/* AI name (high): Calls reset helpers, logs XSessionDelete failure string */

void Session_DeleteXSession(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41e2e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  Net_UnregisterKeyLogged(in_ECX + 0x27c);
  if ((*(char *)(in_ECX + 0xcb) != '\0') && (DAT_010fc8e0 != '\0')) {
    Net_ReleaseQosListener(uVar1);
  }
  if ((*(int *)(in_ECX + 0x48c) != 0) || (*(int *)(in_ECX + 0x4c4) == 1)) {
    Pool_ClearEntries();
  }
  if (*(int *)(in_ECX + 0x340) == 0) {
    uVar2 = w_ResetEvent();
    iVar3 = Ordinal_5330(*(undefined4 *)(in_ECX + 0x41c),uVar2);
    if (iVar3 != 0x3e5) {
      puVar4 = DAT_0153b784;
      if (DAT_0153b784 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b784 == (undefined *)0x0) {
          if ((DAT_0153b780 & 1) == 0) {
            DAT_0153b780 = DAT_0153b780 | 1;
            uStack_4 = 0;
            Str_CopyLowerAssign(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b784 = &DAT_0153b774;
        }
        puVar4 = DAT_0153b784;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        uVar2 = w_Ordinal_1082();
        Log_FormatMessage(puVar4,"XSessionDelete failed with error= %08x, extended error = %08x",
                          iVar3,uVar2);
      }
      Flag_ResetByte();
    }
  }
  *(undefined1 *)(in_ECX + 0x209) = 0;
  ExceptionList = local_c;
  return;
}



// 00636660  Net_FlushPendingSend

/* AI guess (low): Net_FlushPendingSend - Socket send and receive calls with mode checks
   AI name (med): Socket send and receive calls with mode checks */

void Net_FlushPendingSend(void)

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
        cVar3 = Value_IsUnsetSentinel();
        if (cVar3 == '\0') {
          iVar5 = piVar2[1];
          piVar1 = (int *)(in_ECX + 0x48);
          *piVar1 = iVar5;
          *(undefined4 *)(in_ECX + 0x4c) = 0;
          if (*piVar2 == 0) {
            Ordinal_5277(iVar5,0x800a,1);
            uVar4 = Obj_ClearDescriptorFields();
            iVar5 = Ordinal_5327(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,in_ECX + 0x4c,uVar4);
          }
          else {
            uVar4 = Obj_ClearDescriptorFields();
            iVar5 = Ordinal_5325(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,uVar4);
          }
        }
        else {
          piVar1 = (int *)(in_ECX + 0x40);
          *piVar1 = piVar2[0x14];
          *(int *)(in_ECX + 0x44) = piVar2[0x15];
          *(undefined4 *)(in_ECX + 0x4c) = 0;
          if (*piVar2 == 0) {
            uVar4 = Obj_ClearDescriptorFields();
            iVar5 = Ordinal_5326(*(undefined4 *)(in_ECX + 0x1c),1,piVar1,in_ECX + 0x4c,uVar4);
          }
          else {
            uVar4 = Obj_ClearDescriptorFields();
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
    cVar3 = Check_NotSentinel3E5();
    if (cVar3 != '\0') {
      GameSession_OnPlayerJoinLeave();
      return;
    }
  }
  return;
}



// 00636760  Session_Shutdown

/* AI name (med): Closes handles and resets session subsystem flags */

void Session_Shutdown(void)

{
  undefined1 *in_ECX;
  
  GameSession_CreateOrJoin(1);
  LiveSession_ModifyMaxPlayers(1);
  GameSession_OnServerMigration(1);
  GameSession_ReportXSessionErrors(1);
  if (in_ECX[0x20c] != '\0') {
    XSession_End();
  }
  Net_StopXSession_006357e0(1);
  if (in_ECX[0x209] != '\0') {
    Session_DeleteXSession();
  }
  GameSession_DeleteSessionLogged(1);
  if (*(HANDLE *)(in_ECX + 0x41c) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(in_ECX + 0x41c));
    *(undefined4 *)(in_ECX + 0x41c) = 0;
  }
  in_ECX[0x254] = 1;
  in_ECX[0x214] = 0;
  in_ECX[0x2c0] = 1;
  in_ECX[0x2ca] = 1;
  *in_ECX = 0;
  return;
}



// 00636800  Class_CopyStateAndInit

/* AI name (med): copies state fields then calls init routine */

void Class_CopyStateAndInit
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    Session_Shutdown();
  }
  in_ECX[0x60] = '\0';
  *(undefined8 *)(in_ECX + 0xa0) = *(undefined8 *)(param_6 + 0x44);
  *(undefined2 *)(in_ECX + 0xa8) = *(undefined2 *)(param_6 + 0x4c);
  *(undefined8 *)(in_ECX + 0xaa) = *(undefined8 *)(param_6 + 0x4e);
  *(undefined8 *)(in_ECX + 0xb2) = *(undefined8 *)(param_6 + 0x56);
  *(undefined2 *)(in_ECX + 0xba) = *(undefined2 *)(param_6 + 0x5e);
  Obj_CtorInitF002(param_1,param_2,param_3,param_4,param_5,1);
  return;
}



// 00636880  Session_CopyConfigFields

/* AI guess (low): Session_CopyConfigFields - copies many config fields then calls helper
   AI name (med): Copies config fields then calls shutdown helper */

void Session_CopyConfigFields
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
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
  Obj_CtorInitF002(param_1,param_2,param_3,param_6,param_7,0);
  return;
}



// 00636a10  Session_UpdateStateMachine

/* AI name (med): Runs session cleanup, branches to follow-up state routines */

void Session_UpdateStateMachine(void)

{
  char cVar1;
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    GameSession_CreateOrJoin(0);
    LiveSession_ModifyMaxPlayers(0);
    GameSession_OnServerMigration(0);
    GameSession_DeleteSessionLogged(0);
    GameSession_ReportXSessionErrors(0);
    Net_StopXSession_006357e0(0);
    if ((*(int *)(in_ECX + 0x48c) != 0) || (*(int *)(in_ECX + 0x4c4) == 1)) {
      Net_FlushPendingSend();
    }
    if (in_ECX[0xcc] != '\0') {
      Session_MigrateToServer();
    }
    if (((in_ECX[0x20d] != '\0') && (in_ECX[0x3b0] == '\0')) && (in_ECX[0x3d4] == '\0')) {
      if (in_ECX[0x20c] == '\0') {
        in_ECX[0x20d] = '\0';
      }
      else {
        cVar1 = Obj_IsIdle();
        if (cVar1 != '\0') {
          XSession_End();
        }
      }
    }
    if (((in_ECX[0x20a] != '\0') && (in_ECX[0x344] == '\0')) && (in_ECX[0x38c] == '\0')) {
      if (in_ECX[0x209] != '\0') {
        Session_DeleteXSession();
        return;
      }
      if (in_ECX[0x368] == '\0') {
        Session_Shutdown();
        return;
      }
    }
  }
  return;
}



// 00636b00  Slots_CloseActiveEntries

/* AI name (med): loops 0x4c8-stride slots, closes active ones */

void Slots_CloseActiveEntries(void)

{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = &DAT_0153b788;
  for (uVar2 = 0; uVar2 < 0x1320; uVar2 = uVar2 + 0x4c8) {
    if (*pcVar1 != '\0') {
      Session_Shutdown();
    }
    pcVar1 = pcVar1 + 0x4c8;
  }
  return;
}



// 00636b40  Table_InitStride0x4C8

/* AI guess (low): Table_InitStride0x4C8 - Loops 0x1320 bytes in 0x4C8 steps calling helper
   AI name (med): Loops 0x1320 bytes in 0x4C8 steps calling helper */

void Table_InitStride0x4C8(void)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < 0x1320; uVar1 = uVar1 + 0x4c8) {
    Session_UpdateStateMachine();
  }
  return;
}



// 00636b70  MSVCR80.DLL::memmove
// (thunk/external - skipped)

// 00636b80  w_memset

void w_memset(void *param_1,byte param_2,size_t param_3)

{
  memset(param_1,(uint)param_2,param_3);
  return;
}



// 00636b90  Mem_CompareBytesN_00636b90

/* AI name (med): compares up to N bytes returning -1, 0 or 1 */

undefined4 Mem_CompareBytesN_00636b90(byte *param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  for (; 3 < param_3; param_3 = param_3 - 4) {
    if (*(int *)param_1 != *(int *)param_2) goto LAB_00636bbb;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  if (param_3 == 0) {
LAB_00636c19:
    uVar1 = 0;
  }
  else {
LAB_00636bbb:
    iVar2 = (uint)*param_1 - (uint)*param_2;
    if (iVar2 == 0) {
      if (param_3 == 1) goto LAB_00636c19;
      iVar2 = (uint)param_1[1] - (uint)param_2[1];
      if (iVar2 == 0) {
        if (param_3 == 2) goto LAB_00636c19;
        iVar2 = (uint)param_1[2] - (uint)param_2[2];
        if (iVar2 == 0) {
          if ((param_3 == 3) || (iVar2 = (uint)param_1[3] - (uint)param_2[3], iVar2 == 0))
          goto LAB_00636c19;
        }
      }
    }
    uVar1 = 1;
    if (iVar2 < 1) {
      return 0xffffffff;
    }
  }
  return uVar1;
}



// 00636ee0  List_AllocNodeTail

/* AI name (med): allocates node and links at list tail */

void List_AllocNodeTail(void)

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



// 00636f80  List_ClearAndFreeNodes

/* AI name (med): Walks list freeing each node via allocator */

void List_ClearAndFreeNodes(void)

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



// 00636fd0  List_PushBackNode

/* AI name (med): Allocates node and links it at list tail */

void List_PushBackNode(void)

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



// 00637070  List_ClearNodes

/* AI name (med): walks linked list, frees nodes via allocator */

void List_ClearNodes(void)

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



// 00637100  Notify_DispatchById

/* AI name (high): dispatches notification by id, logs id string */

void Notify_DispatchById(void)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  undefined *puVar6;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined *puStack_4;
  
  puStack_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e41e5e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  piVar5 = (int *)in_ECX[2];
  if ((*in_ECX != 0) && (local_10 = in_ECX, piVar5 != in_ECX + 4)) {
    do {
      puVar1 = (undefined4 *)*piVar5;
      iVar4 = Ordinal_651(*in_ECX,*puVar1,&local_14,&local_18,uVar3);
      if (iVar4 != 0) {
        puVar6 = DAT_0153cac0;
        if (DAT_0153cac0 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cac0 == (undefined *)0x0) {
            if ((DAT_0153cabc & 1) == 0) {
              DAT_0153cabc = DAT_0153cabc | 1;
              puStack_4 = DAT_0153cac0;
              Str_CopyLowerAssign(1,"notifications");
              puStack_4 = (undefined *)0xffffffff;
            }
            DAT_0153cac0 = &DAT_0153cab0;
          }
          puVar6 = DAT_0153cac0;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          Log_FormatMessage(puVar6,"Received a notification for id 0x%x; dwId = 0x%x, Param = 0x%x",
                            *puVar1,local_14,local_18);
        }
        in_ECX = local_10;
        for (piVar2 = (int *)puVar1[2]; local_10 = in_ECX, piVar2 != puVar1 + 4;
            piVar2 = (int *)piVar2[1]) {
          (**(code **)*piVar2)(((undefined4 *)*piVar2)[1],*puVar1,local_14,local_18);
          in_ECX = local_10;
        }
      }
      piVar5 = (int *)piVar5[1];
    } while (piVar5 != in_ECX + 4);
  }
  ExceptionList = local_c;
  return;
}



// 00637260  List_FreeAllNodes_00637260

/* AI name (med): walks list freeing each node via allocator */

void List_FreeAllNodes_00637260(void)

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



// 006372a0  List_InitGlobalHead

/* AI name (med): Initialises list head and stores global pointer */

void List_InitGlobalHead(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = in_ECX + 4;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = in_ECX + 1;
  in_ECX[7] = 0;
  DAT_0153caac = in_ECX;
  *in_ECX = 0;
  return;
}



// 006372e0  Notify_RegisterListener

/* AI name (high): XNotifyCreateListener and RegisterNotification logging */

void Notify_RegisterListener(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined1 auStack_1a [2];
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  int *piStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41e9c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*in_ECX == 0) {
    iVar1 = Ordinal_5270(0x2f,0,DAT_01106d90 ^ (uint)(auStack_1a + -0x12));
    *in_ECX = iVar1;
    if (iVar1 == 0) {
      puVar3 = DAT_0153cae4;
      if (DAT_0153cae4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cae4 == (undefined *)0x0) {
          if ((DAT_0153cae0 & 1) == 0) {
            DAT_0153cae0 = DAT_0153cae0 | 1;
            uStack_4 = 0;
            Str_CopyLowerAssign(3,"notifications");
            uStack_4 = 0xffffffff;
          }
          DAT_0153cae4 = &DAT_0153cad4;
        }
        puVar3 = DAT_0153cae4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        Log_FormatMessage(puVar3,"XNotifyCreateListener failed!");
      }
    }
  }
  puVar3 = DAT_0153cad0;
  if (DAT_0153cad0 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cad0 == (undefined *)0x0) {
      if ((DAT_0153cae0 & 2) == 0) {
        DAT_0153cae0 = DAT_0153cae0 | 2;
        uStack_4 = 1;
        Str_CopyLowerAssign(1,"notifications");
        uStack_4 = 0xffffffff;
      }
      DAT_0153cad0 = &DAT_0153cac4;
    }
    puVar3 = DAT_0153cad0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    Log_FormatMessage(puVar3,"RegisterNotification(0x%x, 0x%x, 0x%x): adding registration",param_1,
                      param_2,param_3);
  }
  piVar2 = (int *)in_ECX[2];
  while( true ) {
    if (piVar2 == in_ECX + 4) {
      piVar2 = (int *)std::bad_alloc::ctor_dtor(0x20);
      piStack_10 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
        piVar2[3] = 0;
        piVar2[2] = (int)(piVar2 + 4);
        piVar2[5] = 0;
        piVar2[6] = (int)(piVar2 + 1);
        piVar2[7] = 0;
        piStack_10 = piVar2;
      }
      puStack_14 = (undefined4 *)std::bad_alloc::ctor_dtor(8);
      if (puStack_14 == (undefined4 *)0x0) {
        puStack_14 = (undefined4 *)0x0;
      }
      else {
        *puStack_14 = param_2;
        puStack_14[1] = param_3;
      }
      List_AllocNodeTail(&puStack_14);
      List_PushBackNode(&piStack_10);
      ExceptionList = local_c;
      return;
    }
    if (*(int *)*piVar2 == param_1) break;
    piVar2 = (int *)piVar2[1];
  }
  puStack_18 = (undefined4 *)std::bad_alloc::ctor_dtor(8);
  if (puStack_18 == (undefined4 *)0x0) {
    puStack_18 = (undefined4 *)0x0;
    List_AllocNodeTail(&puStack_18);
    ExceptionList = local_c;
    return;
  }
  *puStack_18 = param_2;
  puStack_18[1] = param_3;
  List_AllocNodeTail(&puStack_18);
  ExceptionList = local_c;
  return;
}



// 00637510  Obj_DtorFreeIfFlag

/* AI name (med): runs teardown, frees object when flag bit set */

void Obj_DtorFreeIfFlag(byte param_1)

{
  List_ClearAndFreeNodes();
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00637540  Notify_Unregister

/* AI name (high): removes notification registration, logs last removal */

void Notify_Unregister(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int unaff_EBX;
  undefined *puVar7;
  char *pcVar8;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41eea;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  local_14 = *(int **)(in_ECX + 8);
  if (local_14 != (int *)(in_ECX + 0x10)) {
    do {
      piVar1 = (int *)*local_14;
      if (*piVar1 == param_1) {
        for (piVar2 = (int *)piVar1[2]; piVar2 != piVar1 + 4; piVar2 = (int *)piVar2[1]) {
          piVar3 = (int *)*piVar2;
          if (*piVar3 == param_2) {
            iVar4 = piVar2[2];
            iVar5 = piVar2[1];
            *(int *)(iVar4 + 4) = iVar5;
            *(int *)(iVar5 + 8) = iVar4;
            (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x18,uVar6);
            piVar1[7] = piVar1[7] + -1;
            Wrap_FreeWithAllocator(piVar3);
            if (piVar2 != piVar1 + 4) {
              if (piVar1[7] == 0) {
                puVar7 = DAT_0153cb04;
                if (DAT_0153cb04 == (undefined *)0x0) {
                  FUN_00633280();
                  w_EnterCriticalSection();
                  if (DAT_0153cb04 == (undefined *)0x0) {
                    if ((DAT_0153cb14 & 1) == 0) {
                      DAT_0153cb14 = DAT_0153cb14 | 1;
                      local_4 = 0;
                      Str_CopyLowerAssign(1,"notifications");
                      local_4 = 0xffffffff;
                    }
                    DAT_0153cb04 = &DAT_0153caf8;
                  }
                  puVar7 = DAT_0153cb04;
                  FUN_00633280();
                  w_LeaveCriticalSection();
                }
                if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
                  Log_FormatMessage(puVar7,
                                    "RegisterNotification(0x%x, 0x%x, 0x%x): removed last registration of id 0x%x"
                                    ,param_1,param_2,param_3,param_1);
                }
                iVar4 = local_14[2];
                iVar5 = local_14[1];
                *(int *)(iVar4 + 4) = iVar5;
                *(int *)(iVar5 + 8) = iVar4;
                (**(code **)(*DAT_0153caa8 + 0x10))(local_14,0x18);
                *(int *)(unaff_EBX + 0x1c) = *(int *)(unaff_EBX + 0x1c) + -1;
                List_ClearAndFreeNodes();
                Wrap_FreeWithAllocator(piVar1);
                ExceptionList = local_c;
                return;
              }
              puVar7 = DAT_0153caf4;
              if (DAT_0153caf4 == (undefined *)0x0) {
                FUN_00633280();
                w_EnterCriticalSection();
                if (DAT_0153caf4 == (undefined *)0x0) {
                  if ((DAT_0153cb14 & 2) == 0) {
                    DAT_0153cb14 = DAT_0153cb14 | 2;
                    local_4 = 1;
                    Str_CopyLowerAssign(1,"notifications");
                    local_4 = 0xffffffff;
                  }
                  DAT_0153caf4 = &DAT_0153cae8;
                }
                puVar7 = DAT_0153caf4;
                FUN_00633280();
                w_LeaveCriticalSection();
              }
              if (*(int *)(puVar7 + 8) < *(int *)(*(int *)(puVar7 + 4) + 0x20c)) {
                ExceptionList = local_c;
                return;
              }
              pcVar8 = "RegisterNotification(0x%x, 0x%x, 0x%x): removed this registration";
              goto LAB_00637607;
            }
            break;
          }
        }
      }
      local_14 = (int *)local_14[1];
    } while (local_14 != (int *)(in_ECX + 0x10));
  }
  puVar7 = DAT_0153cb18;
  if (DAT_0153cb18 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cb18 == (undefined *)0x0) {
      if ((DAT_0153cb14 & 4) == 0) {
        DAT_0153cb14 = DAT_0153cb14 | 4;
        local_4 = 2;
        Str_CopyLowerAssign(3,"notifications");
        local_4 = 0xffffffff;
      }
      DAT_0153cb18 = &DAT_0153cb08;
    }
    puVar7 = DAT_0153cb18;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
    pcVar8 = 
    "UnregisterNotification(0x%x, 0x%x, 0x%x): unregistering a notification that was never registered!"
    ;
LAB_00637607:
    Log_FormatMessage(puVar7,pcVar8,param_1,param_2,param_3);
  }
  ExceptionList = local_c;
  return;
}



// 00637820  Obj_CloseHandleAndFreeNodes

/* AI name (med): closes handle, frees node list */

void Obj_CloseHandleAndFreeNodes(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int *piVar4;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e41f1b;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  local_4 = 0;
  if ((HANDLE)*in_ECX != (HANDLE)0x0) {
    CloseHandle((HANDLE)*in_ECX);
  }
  piVar4 = (int *)in_ECX[2];
  if (piVar4 != in_ECX + 4) {
    do {
      iVar1 = *piVar4;
      for (puVar2 = *(undefined4 **)(iVar1 + 8); puVar2 != (undefined4 *)(iVar1 + 0x10);
          puVar2 = (undefined4 *)puVar2[1]) {
        Wrap_FreeWithAllocator(*puVar2,uVar3);
      }
      List_ClearAndFreeNodes();
      Wrap_FreeWithAllocator(iVar1);
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != in_ECX + 4);
  }
  DAT_0153caac = 0;
  local_4 = 0xffffffff;
  List_ClearNodes();
  ExceptionList = local_c;
  return;
}



// 006379d0  Stub_Empty

/* AI name (high): empty body */

void Stub_Empty(void)

{
  return;
}



// 006379e0  Noop_Void_3

/* AI name (high): Empty function body, returns immediately */

void Noop_Void_3(void)

{
  return;
}



// 006379f0  Stub_Empty

/* AI name (high): empty function body */

void Stub_Empty(void)

{
  return;
}



// 00637a00  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  Moniker *pMVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x12;
  }
  *(undefined4 *)this[1].name = *puVar1;
  *(undefined4 *)(this[1].name + 4) = puVar1[1];
  this->vftable = vftable;
  iVar2 = 0x10;
  puVar1 = param_2;
  pMVar3 = this;
  while( true ) {
    pMVar3 = (Moniker *)pMVar3->name;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *(undefined4 *)pMVar3 = *puVar1;
  }
  this->vftable = UserIdentifier::vftable;
  *(undefined4 *)(this[1].name + 8) = param_2[0x14];
  *(undefined4 *)(this[1].name + 0xc) = param_2[0x15];
  return;
}



// 00637a50  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int local_5c;
  int iStack_58;
  undefined1 auStack_54 [76];
  int iStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_5c;
  cVar2 = '\0';
  uVar3 = 0;
  do {
    if (cVar2 != '\0') break;
    iVar1 = Ordinal_5261(uVar3,&local_5c);
    auStack_54._72_4_ = 0;
    iStack_8 = -0x80000000;
    auStack_54._0_4_ = vftable;
    auStack_54[4] = cVar2;
    if (iVar1 == 0) {
      auStack_54._72_4_ = local_5c;
      iStack_8 = iStack_58;
      DyconetIdentifier::vf00_dup((DyconetIdentifier *)auStack_54);
      if ((*(int *)(param_2 + 0x48) == auStack_54._72_4_) && (*(int *)(param_2 + 0x4c) == iStack_8))
      {
        cVar2 = '\x01';
        *param_3 = uVar3;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  __security_check_cookie(local_4 ^ (uint)&local_5c);
  return;
}



// 00637c70  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  Moniker *pMVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x12;
  }
  *(undefined4 *)this[1].name = *puVar1;
  *(undefined4 *)(this[1].name + 4) = puVar1[1];
  this->vftable = vftable;
  iVar2 = 0x10;
  puVar1 = param_2;
  pMVar3 = this;
  while( true ) {
    pMVar3 = (Moniker *)pMVar3->name;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *(undefined4 *)pMVar3 = *puVar1;
  }
  this->vftable = UserIdentifier::vftable;
  *(undefined4 *)(this[1].name + 8) = param_2[0x14];
  *(undefined4 *)(this[1].name + 0xc) = param_2[0x15];
  *(undefined4 *)(this[1].name + 0x10) = param_4;
  *(undefined4 *)(this[1].name + 0x14) = param_3;
  return;
}



// 00637dd0  Obj_InitDefaults_0x88

/* AI guess (low): Obj_InitDefaults_0x88 - Initializes flags and default fields
   AI name (med): Initializes flags and default fields */

void Obj_InitDefaults_0x88(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x88) = 1;
  *(undefined1 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 4;
  *(undefined4 *)(in_ECX + 0xb4) = 0x80000000;
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 00637e50  Obj_ResetDefaults

/* AI name (med): Sets default sentinel values in object */

void Obj_ResetDefaults(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x9c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x4c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0xe4) = 1;
  *(undefined1 *)(in_ECX + 0xee) = 1;
  *(undefined1 *)(in_ECX + 0x188) = 1;
  *(undefined1 *)(in_ECX + 0x148) = 0;
  *(undefined4 *)(in_ECX + 0x1b0) = 4;
  *(undefined4 *)(in_ECX + 0x1b4) = 0x80000000;
  *(undefined1 *)(in_ECX + 0x104) = 0;
  return;
}



// 00637eb0  Obj_CopyStateFromSource

/* AI guess (low): Obj_CopyStateFromSource - copies two blocks of fields from source object
   AI name (med): Copies two blocks of fields from source object */

void Obj_CopyStateFromSource(int param_1)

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



// 00637fb0  File_ProcessNameCheck

/* AI guess (low): File_ProcessNameCheck - Processes filename through helper chain
   AI name (med): Processes filename through compare and reset helpers */

void File_ProcessNameCheck(char *param_1)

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



// 006380d0  Netlib_CreateMonikerSlot

/* AI name (med): allocates moniker object, increments counter */

void Netlib_CreateMonikerSlot(void)

{
  int iVar1;
  Moniker *pMVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0xbc);
  pMVar2 = (Moniker *)(**(code **)(*DAT_0153caa8 + 0xc))(0x60,0x18);
  if (pMVar2 == (Moniker *)0x0) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
    return;
  }
  uVar3 = Netlib::Moniker::ctor_dtor(pMVar2,unaff_EBX,iVar1,in_ECX + 0x60);
  *(undefined4 *)(iVar1 + 0x58) = uVar3;
  *(undefined4 *)(in_ECX + 0xbc) = uVar3;
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
  return;
}



// 00638130  List_UnlinkNodeDecCount

/* AI name (med): unlinks node, frees it, decrements count */

void List_UnlinkNodeDecCount(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(param_2 + 0x58);
  iVar2 = *(int *)(param_2 + 0x5c);
  *(int *)(iVar2 + 0x58) = iVar1;
  *(int *)(iVar1 + 0x5c) = iVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(param_2,0x18);
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
  *unaff_ESI = iVar1;
  return;
}



// 00638170  List_FreeAllNodes_00638170

/* AI name (med): walks list freeing each node via allocator */

void List_FreeAllNodes_00638170(void)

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



// 006381c0  List_UnlinkAndFree

/* AI name (med): Unlinks node, frees it, decrements count */

void List_UnlinkAndFree(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(param_2 + 0x58);
  iVar2 = *(int *)(param_2 + 0x5c);
  *(int *)(iVar2 + 0x58) = iVar1;
  *(int *)(iVar1 + 0x5c) = iVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(param_2,0x18);
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + -1;
  *unaff_ESI = iVar1;
  return;
}



// 00638200  List_FreeAllNodes

/* AI name (med): Walks list and frees each node */

void List_FreeAllNodes(void)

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



// 00638250  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  Moniker *pMVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x12;
  }
  *(undefined4 *)this[1].name = *puVar1;
  *(undefined4 *)(this[1].name + 4) = puVar1[1];
  this->vftable = vftable;
  iVar2 = 0x10;
  puVar1 = param_2;
  pMVar3 = this;
  while( true ) {
    pMVar3 = (Moniker *)pMVar3->name;
    puVar1 = puVar1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *(undefined4 *)pMVar3 = *puVar1;
  }
  this->vftable = UserIdentifier::vftable;
  *(undefined4 *)(this[1].name + 8) = param_2[0x14];
  *(undefined4 *)(this[1].name + 0xc) = param_2[0x15];
  *(undefined4 *)(this[1].name + 0x10) = param_4;
  *(undefined4 *)(this[1].name + 0x14) = param_3;
  return;
}



// 006382c0  NetState_CopyFromPair

/* AI name (med): Copies player state fields from two source objects */

void NetState_CopyFromPair
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  *(undefined4 *)(in_ECX + 0x4c) = puVar1[1];
  *(undefined1 *)(in_ECX + 4) = 0;
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x98) = *puVar1;
  *(undefined4 *)(in_ECX + 0x9c) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x54) = 0;
  *(undefined1 *)(in_ECX + 0xa4) = 0;
  *(undefined8 *)(in_ECX + 0xe4) = *(undefined8 *)(param_3 + 0x44);
  *(undefined2 *)(in_ECX + 0xec) = *(undefined2 *)(param_3 + 0x4c);
  *(undefined8 *)(in_ECX + 0xee) = *(undefined8 *)(param_3 + 0x4e);
  *(undefined8 *)(in_ECX + 0xf6) = *(undefined8 *)(param_3 + 0x56);
  *(undefined2 *)(in_ECX + 0xfe) = *(undefined2 *)(param_3 + 0x5e);
  Copy_StateFromSource(param_4);
  *(undefined1 *)(in_ECX + 0x1b8) = param_5;
  return;
}



// 00638370  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  UserIdentifier *pUVar1;
  
  this->nonce_hi = 0x80000000;
  this->nonce_lo = 0;
  (this->base).name[0] = '\0';
  (this->base).vftable = vftable;
  this[1].nonce_lo = 0;
  this[1].nonce_hi = 0x80000000;
  this[1].base.name[0] = '\0';
  this[1].base.vftable = vftable;
  this[2].base.name[0] = '\0';
  this[2].base.vftable = KeyPair::vftable;
  this[2].field_0x44 = 1;
  *(undefined1 *)((int)&this[2].nonce_hi + 2) = 1;
  this[3].base.name[0x10] = '\0';
  *(undefined ***)(this[3].base.name + 0xc) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)this[4].base.name = NetworkAddress::vftable;
  *(undefined1 *)&this[4].nonce_lo = 1;
  this[4].base.name[4] = '\0';
  pUVar1 = this + 5;
  (pUVar1->base).name[0x1c] = '\x04';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = '\0';
  this = this + 5;
  (this->base).name[0x20] = '\0';
  (this->base).name[0x21] = '\0';
  (this->base).name[0x22] = '\0';
  (this->base).name[0x23] = -0x80;
  return;
}



// 00638400  Live_SetUserContext

/* AI name (high): sets Live user context, handles error code */

void Live_SetUserContext(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined *puVar5;
  bool bVar6;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 local_70 [4];
  undefined1 auStack_6c [4];
  Moniker local_68;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41ff2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_78;
  uVar2 = DAT_01106d90 ^ (uint)(local_70 + -0x18);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x14) != 9) goto LAB_00638d9d;
  if (*(char *)(in_ECX + 0x1d8) == '\0') {
LAB_00638517:
    if (*(int *)(in_ECX + 0x2c0) != 0) {
      uVar4 = *(undefined4 *)(in_ECX + 600);
      Netlib::Moniker::ctor_dtor(&local_68,uVar4);
      local_78 = 0;
      List_UnlinkNodeDecCount(local_70,uVar4);
      cVar1 = Netlib::UserIdentifier::ctor_dtor();
      if (cVar1 == '\0') {
        puVar5 = DAT_0153cbbc;
        if (DAT_0153cbbc == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cbbc == (undefined *)0x0) {
            if ((DAT_0153cbdc & 4) == 0) {
              DAT_0153cbdc = DAT_0153cbdc | 4;
              local_4 = 2;
              Str_CopyLowerAssign(2,"LiveConnection:UserContext");
              local_4 = 0xffffffff;
            }
            DAT_0153cbbc = &DAT_0153cbb0;
          }
          puVar5 = DAT_0153cbbc;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar4 = Obj_ReleaseIfUnset();
          Log_FormatMessage(puVar5,"Failed to set user context, user no longer logged in %s",uVar4);
        }
      }
      else {
        uVar4 = Obj_ClearDescriptorFields();
        iVar3 = Ordinal_5292(local_78,local_18,local_14,uVar4);
        *(undefined1 *)(in_ECX + 0x1d8) = 1;
        if (iVar3 != 0x3e5) {
          puVar5 = DAT_0153cbcc;
          if (DAT_0153cbcc == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153cbcc == (undefined *)0x0) {
              if ((DAT_0153cbdc & 2) == 0) {
                DAT_0153cbdc = DAT_0153cbdc | 2;
                local_4 = 1;
                Str_CopyLowerAssign(3,"LiveConnection:UserContext");
                local_4 = 0xffffffff;
              }
              DAT_0153cbcc = &DAT_0153cbc0;
            }
            puVar5 = DAT_0153cbcc;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
            Log_FormatMessage(puVar5,"Failed to set user context with error %0xd",iVar3);
          }
          Flag_ResetByte();
          *(undefined1 *)(in_ECX + 0x1d8) = 0;
        }
      }
    }
  }
  else {
    cVar1 = Check_NotSentinel3E5(uVar2);
    if (cVar1 != '\0') {
      iVar3 = w_Ordinal_1083();
      if (iVar3 != 0) {
        puVar5 = DAT_0153cbe0;
        if (DAT_0153cbe0 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cbe0 == (undefined *)0x0) {
            if ((DAT_0153cbdc & 1) == 0) {
              DAT_0153cbdc = DAT_0153cbdc | 1;
              local_4 = 0;
              Str_CopyLowerAssign(3,"LiveConnection:UserContext");
              local_4 = 0xffffffff;
            }
            DAT_0153cbe0 = &DAT_0153cbd0;
          }
          puVar5 = DAT_0153cbe0;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          Log_FormatMessage(puVar5,"Failed to set user context with error %0xd",iVar3);
        }
      }
      Flag_ResetByte();
      *(undefined1 *)(in_ECX + 0x1d8) = 0;
    }
    if (*(char *)(in_ECX + 0x1d8) == '\0') goto LAB_00638517;
  }
  if (*(char *)(in_ECX + 0x2c8) == '\0') {
LAB_0063879f:
    if (*(int *)(in_ECX + 0x408) != 0) {
      uVar4 = *(undefined4 *)(in_ECX + 0x3a0);
      uStack_74 = 0;
      Obj_CopyStateFromSource(uVar4);
      List_UnlinkAndFree(auStack_6c,uVar4);
      cVar1 = Netlib::UserIdentifier::ctor_dtor();
      if (cVar1 == '\0') {
        puVar5 = DAT_0153cb8c;
        if (DAT_0153cb8c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cb8c == (undefined *)0x0) {
            if ((DAT_0153cbdc & 0x20) == 0) {
              DAT_0153cbdc = DAT_0153cbdc | 0x20;
              local_4 = 5;
              Str_CopyLowerAssign(2,"LiveConnection:UserProperty");
              local_4 = 0xffffffff;
            }
            DAT_0153cb8c = &DAT_0153cb80;
          }
          puVar5 = DAT_0153cb8c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar4 = Obj_ReleaseIfUnset();
          Log_FormatMessage(puVar5,"Failed to set user property, user no longer logged in %s",uVar4)
          ;
        }
      }
      else {
        uVar4 = Obj_ClearDescriptorFields();
        iVar3 = Ordinal_5293(uStack_74,*(undefined4 *)(in_ECX + 800),1,in_ECX + 0x324,uVar4);
        *(undefined1 *)(in_ECX + 0x2c8) = 1;
        if (iVar3 != 0x3e5) {
          puVar5 = DAT_0153cb9c;
          if (DAT_0153cb9c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153cb9c == (undefined *)0x0) {
              if ((DAT_0153cbdc & 0x10) == 0) {
                DAT_0153cbdc = DAT_0153cbdc | 0x10;
                local_4 = 4;
                Str_CopyLowerAssign(3,"LiveConnection:UserProperty");
                local_4 = 0xffffffff;
              }
              DAT_0153cb9c = &DAT_0153cb90;
            }
            puVar5 = DAT_0153cb9c;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
            Log_FormatMessage(puVar5,"Failed to update user property with error %0xd",iVar3);
          }
          Flag_ResetByte();
          *(undefined1 *)(in_ECX + 0x2c8) = 0;
        }
      }
    }
  }
  else {
    cVar1 = Check_NotSentinel3E5(uVar2);
    if (cVar1 != '\0') {
      iVar3 = w_Ordinal_1083();
      if (iVar3 != 0) {
        puVar5 = DAT_0153cbac;
        if (DAT_0153cbac == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cbac == (undefined *)0x0) {
            if ((DAT_0153cbdc & 8) == 0) {
              DAT_0153cbdc = DAT_0153cbdc | 8;
              local_4 = 3;
              Str_CopyLowerAssign(3,"LiveConnection:UserContext");
              local_4 = 0xffffffff;
            }
            DAT_0153cbac = &DAT_0153cba0;
          }
          puVar5 = DAT_0153cbac;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          Log_FormatMessage(puVar5,"Failed to update user property with error %0xd",iVar3);
        }
      }
      Flag_ResetByte();
      *(undefined1 *)(in_ECX + 0x2c8) = 0;
    }
    if (*(char *)(in_ECX + 0x2c8) == '\0') goto LAB_0063879f;
  }
  iVar3 = Ordinal_5324();
  if (iVar3 == 1) {
    iVar3 = 0;
  }
  else if (iVar3 == 2) {
    iVar3 = 1;
  }
  else {
    iVar3 = 2;
  }
  if (iVar3 != *(int *)(in_ECX + 0xc)) {
    if (*(uint *)(in_ECX + 0xc) < 3) {
      puVar5 = DAT_0153cb6c;
      if (DAT_0153cb6c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb6c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x80) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x80;
            local_4 = 7;
            Str_CopyLowerAssign(1,"network:nat");
            local_4 = 0xffffffff;
          }
          DAT_0153cb6c = &DAT_0153cb60;
        }
        puVar5 = DAT_0153cb6c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,"nat type changed from %s to %s",
                          (&PTR_DAT_010f55d8)[*(int *)(in_ECX + 0xc)],(&PTR_DAT_010f55d8)[iVar3]);
      }
    }
    else {
      puVar5 = DAT_0153cb7c;
      if (DAT_0153cb7c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb7c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x40) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x40;
            local_4 = 6;
            Str_CopyLowerAssign(1,"network:nat");
            local_4 = 0xffffffff;
          }
          DAT_0153cb7c = &DAT_0153cb70;
        }
        puVar5 = DAT_0153cb7c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,"nat type = %s",(&PTR_DAT_010f55d8)[iVar3]);
      }
    }
    *(int *)(in_ECX + 0xc) = iVar3;
  }
  if ((*(char *)(in_ECX + 0x410) != '\0') && (*(int *)(in_ECX + 0x41c) == 0)) {
    iVar3 = Ordinal_71(0,0,in_ECX + 0x41c);
    if (iVar3 == 0) {
      puVar5 = DAT_0153cb5c;
      if (DAT_0153cb5c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb5c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x100) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x100;
            local_4 = 8;
            Str_CopyLowerAssign(1,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_0153cb5c = &DAT_0153cb50;
        }
        puVar5 = DAT_0153cb5c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,"Initiated qos to live service");
      }
    }
    else {
      puVar5 = DAT_0153cb4c;
      if (DAT_0153cb4c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb4c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x200) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x200;
            local_4 = 9;
            Str_CopyLowerAssign(1,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_0153cb4c = &DAT_0153cb40;
        }
        puVar5 = DAT_0153cb4c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,"Failed to initiate Qos to live service with error %d",iVar3);
      }
      *(undefined1 *)(in_ECX + 0x410) = 0;
    }
  }
  puVar5 = DAT_0153cb3c;
  iVar3 = *(int *)(in_ECX + 0x41c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == 0)) {
    if ((*(byte *)(iVar3 + 8) & 1) == 0) {
      puVar5 = DAT_0153cb2c;
      if (DAT_0153cb2c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb2c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x800) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x800;
            local_4 = 0xb;
            Str_CopyLowerAssign(1,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_0153cb2c = &DAT_0153cb20;
        }
        puVar5 = DAT_0153cb2c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,"Qos to live did not complete");
      }
    }
    else {
      bVar6 = DAT_0153cb3c == (undefined *)0x0;
      *(undefined4 *)(in_ECX + 0x414) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(iVar3 + 0x1c);
      if (bVar6) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cb3c == (undefined *)0x0) {
          if ((DAT_0153cbdc & 0x400) == 0) {
            DAT_0153cbdc = DAT_0153cbdc | 0x400;
            local_4 = 10;
            Str_CopyLowerAssign(1,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_0153cb3c = &DAT_0153cb30;
        }
        puVar5 = DAT_0153cb3c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,"Qos to live upstream=%dbps downstream %dbps",
                          *(undefined4 *)(in_ECX + 0x414),*(undefined4 *)(in_ECX + 0x418));
      }
    }
    *(undefined1 *)(in_ECX + 0x410) = 0;
    Ordinal_72(*(undefined4 *)(in_ECX + 0x41c));
    *(undefined4 *)(in_ECX + 0x41c) = 0;
  }
LAB_00638d9d:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_78);
  return;
}



// 00638dc0  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,void *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined8 uStack_264;
  undefined8 uStack_25c;
  undefined8 uStack_254;
  undefined8 uStack_24c;
  undefined4 uStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  int iStack_230;
  undefined **ppuStack_22c;
  undefined1 uStack_228;
  undefined1 uStack_1e8;
  undefined1 uStack_1e7;
  undefined4 uStack_1e6;
  undefined4 uStack_1e2;
  undefined1 uStack_1de;
  undefined1 uStack_1dd;
  undefined8 uStack_1dc;
  undefined8 uStack_1d4;
  undefined **ppuStack_1cc;
  undefined1 uStack_1c8;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined **ppuStack_17c;
  undefined1 uStack_178;
  undefined1 uStack_138;
  undefined1 uStack_137;
  undefined8 uStack_136;
  undefined8 uStack_12e;
  undefined8 uStack_126;
  undefined8 uStack_11e;
  undefined4 uStack_116;
  undefined1 auStack_110 [76];
  undefined4 uStack_c4;
  undefined **ppuStack_c0;
  undefined1 uStack_bc;
  undefined **ppuStack_7c;
  undefined1 uStack_78;
  undefined1 uStack_38;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_280;
  pvVar1 = DAT_01279fd8[9].base.vftable;
  if (pvVar1 < (void *)0x4) {
    if (param_2 != pvVar1) {
      (**(code **)((int)(this->base).vftable + 4))(param_2);
      goto LAB_00638ffc;
    }
  }
  else {
    local_280 = param_2;
    ctor_dtor(DAT_01279fd8,&local_280);
  }
  iVar2 = Ordinal_5315(param_2,&local_27c);
  if (iVar2 == 0) {
    auStack_110._0_4_ = vftable;
    ppuStack_1cc = vftable;
    ppuStack_17c = NetworkAddress::vftable;
    ppuStack_7c = NetworkAddress::vftable;
    uStack_180 = 0x80000000;
    uStack_c = 0x80000000;
    (this->base).name[0xc] = '\x01';
    auStack_110[4] = '\0';
    uStack_184 = 0;
    uStack_1c8 = 0;
    uStack_bc = 0;
    ppuStack_c0 = NetworkTrunkPortAddress::vftable;
    uStack_38 = 1;
    uStack_78 = 0;
    uStack_10 = 4;
    uStack_228 = 0;
    ppuStack_22c = KeyPair::vftable;
    auStack_110._72_4_ = local_280;
    uStack_c4 = local_27c;
    DyconetIdentifier::vf00_dup((DyconetIdentifier *)auStack_110);
    uStack_184 = uStack_278;
    uStack_180 = uStack_274;
    (*(code *)*ppuStack_1cc)();
    uStack_136 = uStack_264;
    uStack_12e = uStack_25c;
    uStack_126 = uStack_254;
    uStack_138 = 0;
    uStack_137 = 0;
    uStack_11e = uStack_24c;
    uStack_116 = uStack_244;
    uStack_178 = 0;
    PlayerState_CopyFrom(&ppuStack_17c,(int)register0x00000010 + -0x284,&DAT_010f55fc);
    uStack_1e6 = uStack_26c;
    uStack_1e2 = uStack_268;
    uStack_1dc = uStack_240;
    uStack_1e8 = 0;
    uStack_1e7 = 0;
    uStack_1de = 0;
    uStack_1d4 = uStack_238;
    uStack_1dd = 0;
    NetState_CopyFromPair(auStack_110,&ppuStack_1cc,&ppuStack_22c,&ppuStack_c0,iStack_230 != 0);
  }
LAB_00638ffc:
  __security_check_cookie(uStack_8 ^ (int)register0x00000010 - 0x284U);
  return;
}



// 00639030  Netlib::UserIdentifier::ctor_dtor

void __thiscall
Netlib::UserIdentifier::ctor_dtor
          (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined **local_5c;
  undefined4 local_58 [17];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_5c;
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x12;
  }
  local_14 = *puVar1;
  local_10 = puVar1[1];
  puVar1 = local_58;
  for (iVar2 = 0x10; param_2 = param_2 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_2;
    puVar1 = puVar1 + 1;
  }
  local_c = *param_3;
  local_8 = *param_4;
  local_5c = vftable;
  Netlib_CreateMonikerSlot(&local_5c);
  __security_check_cookie(local_4 ^ (uint)&local_5c);
  return;
}



// 006390b0  Obj_ResetFieldsC

/* AI guess (low): Obj_ResetFieldsC - Resets fields at several offsets
   AI name (med): Resets fields at several offsets */

void Obj_ResetFieldsC(void)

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



// 006390d0  Session_AllocNetStateSlot

/* AI guess (low): Session_AllocNetStateSlot - allocates 0x60 state block, updates counter
   AI name (med): Allocates 0x60 state block, updates counter */

void Session_AllocNetStateSlot(void)

{
  int iVar1;
  Moniker *pMVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0xbc);
  pMVar2 = (Moniker *)(**(code **)(*DAT_0153caa8 + 0xc))(0x60,0x18);
  if (pMVar2 == (Moniker *)0x0) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
    return;
  }
  uVar3 = Netlib::Moniker::ctor_dtor(pMVar2,unaff_EBX,iVar1,in_ECX + 0x60);
  *(undefined4 *)(iVar1 + 0x58) = uVar3;
  *(undefined4 *)(in_ECX + 0xbc) = uVar3;
  *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xc0) + 1;
  return;
}



// 00639130  Tree_FindByKeyPair

/* AI name (med): walks list matching two keys and one field */

void Tree_FindByKeyPair(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = *(int *)(in_ECX + 0x58);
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
    if (((*(int *)(iVar1 + 0x48) == *piVar2) && (*(int *)(iVar1 + 0x4c) == piVar2[1])) &&
       (*(int *)(iVar1 + 0x50) == *(int *)(param_2 + 0x50))) break;
    iVar1 = *(int *)(iVar1 + 0x58);
    *param_1 = iVar1;
  }
  return;
}



// 00639180  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  char *pcVar1;
  char *pcVar2;
  UserIdentifier *pUVar3;
  uint uVar4;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4203c;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  (this->base).vftable = LiveConnection::vftable;
  (this->base).name[4] = '\0';
  (this->base).name[8] = '\x03';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  (this->base).name[0xc] = '\0';
  ctor_dtor((UserIdentifier *)((this->base).name + 0x14),uVar4);
  *(undefined1 *)&this[5].nonce_lo = 0;
  Flag_ClearByte();
  pUVar3 = this + 7;
  (pUVar3->base).name[0x14] = '\0';
  (pUVar3->base).name[0x15] = '\0';
  (pUVar3->base).name[0x16] = '\0';
  (pUVar3->base).name[0x17] = '\0';
  pcVar2 = this[6].base.name + 0x1c;
  pcVar1 = this[7].base.name + 0x2c;
  pUVar3 = this + 7;
  (pUVar3->base).name[0x18] = '\0';
  (pUVar3->base).name[0x19] = '\0';
  (pUVar3->base).name[0x1a] = '\0';
  (pUVar3->base).name[0x1b] = -0x80;
  this[6].base.name[0x20] = '\0';
  *(undefined ***)pcVar2 = vftable;
  pUVar3 = this + 7;
  (pUVar3->base).name[0x1c] = '\0';
  (pUVar3->base).name[0x1d] = '\0';
  (pUVar3->base).name[0x1e] = '\0';
  (pUVar3->base).name[0x1f] = '\0';
  pUVar3 = this + 7;
  (pUVar3->base).name[0x20] = '\0';
  (pUVar3->base).name[0x21] = '\0';
  (pUVar3->base).name[0x22] = '\0';
  (pUVar3->base).name[0x23] = '\0';
  *(char **)(this[7].base.name + 0x24) = pcVar1;
  pUVar3 = this + 7;
  (pUVar3->base).name[0x28] = '\0';
  (pUVar3->base).name[0x29] = '\0';
  (pUVar3->base).name[0x2a] = '\0';
  (pUVar3->base).name[0x2b] = '\0';
  pUVar3 = this + 8;
  (pUVar3->base).name[0x24] = '\0';
  (pUVar3->base).name[0x25] = '\0';
  (pUVar3->base).name[0x26] = '\0';
  (pUVar3->base).name[0x27] = '\0';
  pUVar3 = this + 8;
  (pUVar3->base).name[0x28] = '\0';
  (pUVar3->base).name[0x29] = '\0';
  (pUVar3->base).name[0x2a] = '\0';
  (pUVar3->base).name[0x2b] = -0x80;
  this[7].base.name[0x30] = '\0';
  *(undefined ***)pcVar1 = vftable;
  pUVar3 = this + 8;
  (pUVar3->base).name[0x2c] = '\0';
  (pUVar3->base).name[0x2d] = '\0';
  (pUVar3->base).name[0x2e] = '\0';
  (pUVar3->base).name[0x2f] = '\0';
  pUVar3 = this + 8;
  (pUVar3->base).name[0x30] = '\0';
  (pUVar3->base).name[0x31] = '\0';
  (pUVar3->base).name[0x32] = '\0';
  (pUVar3->base).name[0x33] = '\0';
  pUVar3 = this + 8;
  (pUVar3->base).name[0x34] = '\0';
  (pUVar3->base).name[0x35] = '\0';
  (pUVar3->base).name[0x36] = '\0';
  (pUVar3->base).name[0x37] = '\0';
  *(char **)(this[8].base.name + 0x38) = pcVar2;
  pUVar3 = this + 8;
  (pUVar3->base).name[0x3c] = '\0';
  (pUVar3->base).name[0x3d] = '\0';
  (pUVar3->base).name[0x3e] = '\0';
  (pUVar3->base).name[0x3f] = '\0';
  *(undefined1 *)&this[8].nonce_lo = 0;
  this[9].nonce_lo = 0;
  this[9].nonce_hi = 0x80000000;
  local_4 = 1;
  this[9].base.name[0] = '\0';
  this[9].base.vftable = vftable;
  this[10].base.vftable = (void *)0x0;
  this[10].base.name[0] = '\0';
  this[10].base.name[1] = '\0';
  this[10].base.name[2] = '\0';
  this[10].base.name[3] = '\0';
  Flag_ClearByte();
  pUVar3 = this + 0xb;
  (pUVar3->base).name[0x1c] = '\0';
  (pUVar3->base).name[0x1d] = '\0';
  (pUVar3->base).name[0x1e] = '\0';
  (pUVar3->base).name[0x1f] = '\0';
  pUVar3 = this + 0xb;
  (pUVar3->base).name[0x20] = '\0';
  (pUVar3->base).name[0x21] = '\0';
  (pUVar3->base).name[0x22] = '\0';
  (pUVar3->base).name[0x23] = -0x80;
  pcVar2 = this[10].base.name + 0x24;
  pcVar1 = this[0xb].base.name + 0x34;
  this[10].base.name[0x28] = '\0';
  *(undefined ***)pcVar2 = vftable;
  pUVar3 = this + 0xb;
  (pUVar3->base).name[0x24] = '\0';
  (pUVar3->base).name[0x25] = '\0';
  (pUVar3->base).name[0x26] = '\0';
  (pUVar3->base).name[0x27] = '\0';
  pUVar3 = this + 0xb;
  (pUVar3->base).name[0x28] = '\0';
  (pUVar3->base).name[0x29] = '\0';
  (pUVar3->base).name[0x2a] = '\0';
  (pUVar3->base).name[0x2b] = '\0';
  *(char **)(this[0xb].base.name + 0x2c) = pcVar1;
  pUVar3 = this + 0xb;
  (pUVar3->base).name[0x30] = '\0';
  (pUVar3->base).name[0x31] = '\0';
  (pUVar3->base).name[0x32] = '\0';
  (pUVar3->base).name[0x33] = '\0';
  pUVar3 = this + 0xc;
  (pUVar3->base).name[0x2c] = '\0';
  (pUVar3->base).name[0x2d] = '\0';
  (pUVar3->base).name[0x2e] = '\0';
  (pUVar3->base).name[0x2f] = '\0';
  pUVar3 = this + 0xc;
  (pUVar3->base).name[0x30] = '\0';
  (pUVar3->base).name[0x31] = '\0';
  (pUVar3->base).name[0x32] = '\0';
  (pUVar3->base).name[0x33] = -0x80;
  *(char **)&this[0xc].field_0x44 = pcVar2;
  this[0xb].base.name[0x38] = '\0';
  *(undefined ***)pcVar1 = vftable;
  pUVar3 = this + 0xc;
  (pUVar3->base).name[0x34] = '\0';
  (pUVar3->base).name[0x35] = '\0';
  (pUVar3->base).name[0x36] = '\0';
  (pUVar3->base).name[0x37] = '\0';
  pUVar3 = this + 0xc;
  (pUVar3->base).name[0x38] = '\0';
  (pUVar3->base).name[0x39] = '\0';
  (pUVar3->base).name[0x3a] = '\0';
  (pUVar3->base).name[0x3b] = '\0';
  pUVar3 = this + 0xc;
  (pUVar3->base).name[0x3c] = '\0';
  (pUVar3->base).name[0x3d] = '\0';
  (pUVar3->base).name[0x3e] = '\0';
  (pUVar3->base).name[0x3f] = '\0';
  this[0xc].nonce_lo = 0;
  DAT_0153cb1c = this;
  ExceptionList = local_c;
  return this;
}



// 006392d0  Netlib::LiveConnection::vf01

void __thiscall Netlib::LiveConnection::vf01(void)

{
  return;
}



// 006392e0  Netlib::LiveConnection::ctor_dtor

void __thiscall Netlib::LiveConnection::ctor_dtor(LiveConnection *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e4208a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  local_4 = 2;
  DAT_0153cb1c = 0;
  List_FreeAllNodes(uVar1);
  local_4._0_1_ = 1;
  NoOp_EmptyFunction();
  local_4 = (uint)local_4._1_3_ << 8;
  List_FreeAllNodes_00638170();
  local_4 = 0xffffffff;
  NoOp_EmptyFunction();
  ExceptionList = local_c;
  return;
}



// 00639470  Netlib_UserIdentifier_Init

/* AI name (med): Constructs Netlib UserIdentifier with code 0x8001 */

void Netlib_UserIdentifier_Init(undefined4 param_1,undefined4 param_2)

{
  UserIdentifier *in_ECX;
  undefined4 local_4;
  
  local_4 = 0x8001;
  Netlib::UserIdentifier::ctor_dtor(in_ECX,param_1,&local_4,param_2);
  return;
}



// 006394d0  Thread_CreateEventSetup

/* AI name (med): Creates event and initializes thread state */

void Thread_CreateEventSetup(void)

{
  int iVar1;
  HANDLE pvVar2;
  int in_ECX;
  int unaff_retaddr;
  undefined1 local_28 [2];
  undefined1 auStack_26 [30];
  uint uStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_28;
  Notify_RegisterListener(0x2000001,&LAB_00639370,in_ECX);
  Notify_RegisterListener(0x2000002,&LAB_00639370,in_ECX);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  iVar1 = Ordinal_73(local_28);
  if ((iVar1 != 0) && ((char)iVar1 < '\0')) {
    *(undefined4 *)(in_ECX + 0x14) = 9;
  }
  *(undefined4 *)(in_ECX + 0xc) = 3;
  *(undefined1 *)(in_ECX + 0x410) = 1;
  *(undefined4 *)(in_ECX + 0x414) = 0;
  *(undefined4 *)(in_ECX + 0x418) = 0;
  *(undefined4 *)(in_ECX + 0x41c) = 0;
  *(undefined1 *)(in_ECX + 0x44c) = 0;
  w_memset(in_ECX + 0x420,0,0x1c);
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(in_ECX + 0x42c) = pvVar2;
  *(undefined1 *)(in_ECX + 8) = 1;
  if (0x31 < unaff_retaddr) {
    unaff_retaddr = 0x32;
  }
  *(int *)(in_ECX + 0x450) = unaff_retaddr;
  __security_check_cookie(uStack_8 ^ (uint)(local_28 + -4));
  return;
}



// 006395a0  Net_ShutdownNotifications

/* AI name (med): unregisters notification ids and releases handles */

void Net_ShutdownNotifications(void)

{
  int in_ECX;
  
  Notify_Unregister(0x2000001,&LAB_00639370,in_ECX);
  Notify_Unregister(0x2000002,&LAB_00639370,in_ECX);
  if (*(int *)(in_ECX + 0x41c) != 0) {
    Ordinal_72(*(int *)(in_ECX + 0x41c));
    *(undefined4 *)(in_ECX + 0x41c) = 0;
  }
  List_FreeAllNodes_00638170();
  w_Ordinal_5254();
  List_FreeAllNodes();
  w_Ordinal_5254();
  *(undefined1 *)(in_ECX + 0x2c8) = 0;
  *(undefined1 *)(in_ECX + 0x1d8) = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  return;
}



// 00639630  Netlib::LiveConnection::vf00

LiveConnection * __thiscall Netlib::LiveConnection::vf00(LiveConnection *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 00639650  Netlib::UserIdentifier::ctor_dtor

void __thiscall
Netlib::UserIdentifier::ctor_dtor
          (UserIdentifier *this,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined **local_68;
  undefined4 local_64 [17];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e420be;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_70;
  uVar2 = DAT_01106d90 ^ (uint)(local_6c + -0x14);
  ExceptionList = &local_c;
  if (param_2 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_2 + 0x12;
  }
  local_20 = *puVar3;
  local_1c = puVar3[1];
  puVar3 = local_64;
  for (iVar5 = 0x10; param_2 = param_2 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = *param_2;
    puVar3 = puVar3 + 1;
  }
  local_18 = *param_3;
  uVar1 = *param_4;
  local_68 = vftable;
  local_14 = uVar1;
  piVar4 = (int *)Tree_FindByKeyPair(local_6c,&local_68);
  if ((undefined1 *)*piVar4 == this[0xb].base.name + 0x34) {
    Session_AllocNetStateSlot(&local_68);
    puVar6 = DAT_0153cbf4;
    if (DAT_0153cbf4 == (undefined *)0x0) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153cbf4 == (undefined *)0x0) {
        if ((DAT_0153cbf0 & 1) == 0) {
          DAT_0153cbf0 = DAT_0153cbf0 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(0,"LiveConnection:UserProperty");
          local_4 = 0xffffffff;
        }
        DAT_0153cbf4 = &DAT_0153cbe4;
      }
      puVar6 = DAT_0153cbf4;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      Log_FormatMessage(puVar6,"Added user property to queue, count now %d",this[0xc].nonce_lo);
    }
  }
  else {
    Tree_FindByKeyPair(&local_70,&local_68);
    *(undefined4 *)(local_70 + 0x54) = uVar1;
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_70);
  return;
}



// 00639840  Crypto_GenerateRandomId

/* AI name (high): CryptGenRandom 8 bytes into struct */

void Crypto_GenerateRandomId(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  w_CryptGenRandom(8,in_ECX + 2);
  in_ECX[1] = 1;
  return;
}



// 00639860  Rng_Fill16Bytes

/* AI name (high): CryptGenRandom 16 bytes */

void Rng_Fill16Bytes(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  w_CryptGenRandom(0x10,in_ECX + 2);
  in_ECX[1] = 1;
  return;
}



// 00639880  Netlib::KeyPair::vf00

void __thiscall Netlib::KeyPair::vf00(KeyPair *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 local_14;
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_14;
  if ((this->field_44[0] == 0) && (this->field_4e[0] == 0)) {
    uVar3 = *(uint *)(this->field_44 + 6);
    uVar4 = *(uint *)(this->field_44 + 2);
    uVar1 = *(undefined8 *)(this->field_4e + 2);
    uVar2 = *(undefined8 *)(this->field_56 + 2);
    local_c._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
    uVar10 = local_c._4_4_;
    uVar13 = local_c._4_4_ >> 0x18;
    uVar14 = local_c._4_4_ >> 0x10;
    local_c._4_1_ = (undefined1)((ulonglong)uVar2 >> 0x20);
    uVar9 = local_c._4_1_;
    local_c._0_4_ = (uint)uVar2;
    uVar8 = (uint)local_c;
    uVar15 = (uint)local_c >> 0x18;
    uVar16 = (uint)local_c >> 0x10;
    local_c._0_1_ = (undefined1)uVar2;
    local_14._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
    uVar7 = local_14._4_4_;
    uVar17 = local_14._4_4_ >> 0x18;
    uVar18 = local_14._4_4_ >> 0x10;
    local_14._4_1_ = (undefined1)((ulonglong)uVar1 >> 0x20);
    uVar6 = local_14._4_1_;
    local_14._0_4_ = (uint)uVar1;
    uVar5 = (uint)local_14;
    uVar19 = (uint)local_14 >> 0x18;
    uVar20 = (uint)local_14 >> 0x10;
    local_14._0_1_ = (undefined1)uVar1;
    uVar11 = (undefined1)local_14;
    local_14 = uVar1;
    uVar12 = (undefined1)local_c;
    local_c = uVar2;
    w__vsnprintf_s(this,
                   "KP#%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x:%02x%02x%02x%02x%02x%02x%02x%02x"
                   ,uVar11,uVar5 >> 8 & 0xff,uVar20 & 0xff,uVar19,uVar6,uVar7 >> 8 & 0xff,
                   uVar18 & 0xff,uVar17,uVar12,uVar8 >> 8 & 0xff,uVar16 & 0xff,uVar15,uVar9,
                   uVar10 >> 8 & 0xff,uVar14 & 0xff,uVar13,uVar4 & 0xff,uVar4 >> 8 & 0xff,
                   uVar4 >> 0x10 & 0xff,uVar4 >> 0x18,uVar3 & 0xff,uVar3 >> 8 & 0xff,
                   uVar3 >> 0x10 & 0xff,uVar3 >> 0x18);
    __security_check_cookie(local_4 ^ (uint)&local_14);
    return;
  }
  w__vsnprintf_s(this,"KP#null");
  __security_check_cookie(local_4 ^ (uint)&local_14);
  return;
}



// 006399c0  Flag_SetTrue

/* AI name (med): writes one to first byte of this */

void Flag_SetTrue(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 1;
  return;
}



// 006399d0  Byte_Clear

/* AI name (high): zeroes one byte */

void Byte_Clear(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// 006399e0  Stub_NoOp_006399e0

/* AI guess (low): Stub_NoOp - Empty body, returns void
   AI name (high): Empty body, returns void */

void Stub_NoOp_006399e0(void)

{
  return;
}



// 006399f0  Stub_NoOp_006399f0

/* AI guess (low): Stub_NoOp - Empty body, returns void
   AI name (high): Empty body, returns void */

void Stub_NoOp_006399f0(void)

{
  return;
}



// 00639ad0  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  *(undefined1 *)&this->vftable = *param_2;
  *(undefined4 *)this->name = *(undefined4 *)(param_2 + 4);
  *(undefined ***)(this->name + 4) = vftable;
  puVar2 = (undefined4 *)(param_2 + 0xc);
  pcVar3 = this->name + 8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this->name + 4) = KeyPair::vftable;
  *(undefined8 *)(this[1].name + 4) = *(undefined8 *)(param_2 + 0x4c);
  *(undefined2 *)(this[1].name + 0xc) = *(undefined2 *)(param_2 + 0x54);
  *(undefined8 *)(this[1].name + 0xe) = *(undefined8 *)(param_2 + 0x56);
  *(undefined8 *)(this[1].name + 0x16) = *(undefined8 *)(param_2 + 0x5e);
  *(undefined2 *)(this[1].name + 0x1e) = *(undefined2 *)(param_2 + 0x66);
  return;
}



// 00639b70  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor(Moniker *this,undefined1 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = param_3;
  *(undefined1 *)&this->vftable = param_2;
  *(undefined ***)(this->name + 4) = vftable;
  pcVar3 = this->name + 8;
  puVar2 = param_4;
  for (iVar1 = 0x10; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar3 = *puVar2;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this->name + 4) = KeyPair::vftable;
  *(undefined8 *)(this[1].name + 4) = *(undefined8 *)(param_4 + 0x11);
  *(undefined2 *)(this[1].name + 0xc) = *(undefined2 *)(param_4 + 0x13);
  *(undefined8 *)(this[1].name + 0xe) = *(undefined8 *)((int)param_4 + 0x4e);
  *(undefined8 *)(this[1].name + 0x16) = *(undefined8 *)((int)param_4 + 0x56);
  *(undefined2 *)(this[1].name + 0x1e) = *(undefined2 *)((int)param_4 + 0x5e);
  return;
}



// 00639be0  Loop_Init8Entries

/* AI guess (low): Loop_Init8Entries - Calls helper for eight consecutive entries
   AI name (med): Calls helper for eight consecutive entries */

void Loop_Init8Entries(int param_1)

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



// 00639c10  Array_InitEightSlots

/* AI guess (low): Array_InitEightSlots - calls init helper eight times
   AI name (med): Calls init helper eight times */

void Array_InitEightSlots(int param_1)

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



// 00639c40  Bitstream_WriteHeader9

/* AI guess (low): Bitstream_WriteHeader9 - writes block via FUN_0065d4c0 eight times
   AI name (med): Writes block via 0065d4c0 eight times */

void Bitstream_WriteHeader9(int param_1)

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



// 00639c80  Msg_ReadFlagThen8Bits

/* AI guess (low): Unk_CallsPair_00639c80 - Calls two helpers, no strings
   AI name (med): reads bool flag then eight bits via bit reader */

void Msg_ReadFlagThen8Bits(undefined1 *param_1)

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



// 00639cc0  BitWriter_WriteBytes16

/* AI guess (low): Array16_InitEach - loops 16 entries calling per-element init
   AI name (med): loops sixteen times calling byte writer */

void BitWriter_WriteBytes16(int param_1)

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



// 00639cf0  BitStream_ReadBits16

/* AI guess (low): Fill_16Slots - calls helper 16 times with incrementing pointer
   AI name (med): loops sixteen times calling bit reader */

void BitStream_ReadBits16(int param_1)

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



// 00639d20  Msg_WriteFlagAndBytes16

/* AI guess (low): Class_ClearSixteenSlots - calls reset on sixteen sub-slots
   AI name (med): appends bit then writes sixteen bytes */

void Msg_WriteFlagAndBytes16(int param_1)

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



// 00639d60  Msg_ReadFlagAnd16Bits

/* AI guess (low): Obj_SetupDispatch - Calls two setup helpers
   AI name (med): reads bool then sixteen bits */

void Msg_ReadFlagAnd16Bits(undefined1 *param_1)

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



// 00639da0  Obj_ResetSubobjectsA

/* AI guess (low): Wrap_ResetTwoSubobjects - Calls two reset helpers on subobjects
   AI name (med): calls reset helpers on two subobjects */

void Obj_ResetSubobjectsA(int param_1)

{
  Msg_WriteFlagAndBytes16(param_1 + 0x4e);
  Bitstream_WriteHeader9(param_1 + 0x44);
  return;
}



// 00639dd0  Obj_CleanupSubobjectsB

/* AI guess (low): Cleanup_SubObjectsPair - cleans two subobjects at fixed offsets
   AI name (med): cleanup helpers on two subobjects at fixed offsets */

void Obj_CleanupSubobjectsB(int param_1)

{
  Msg_ReadFlagAnd16Bits(param_1 + 0x4e);
  Msg_ReadFlagThen8Bits(param_1 + 0x44);
  return;
}



// 00639e00  Session_QueryEndpointInfo

/* AI guess (low): Net_QueryEndpointInfo - critical section, ordinal 57 and 39 lookups
   AI name (med): critical section, ordinal 57 and 39 lookups */

void Session_QueryEndpointInfo(int param_1,int param_2,undefined4 *param_3)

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



// 00639f60  List_UnlinkAllAndFree

/* AI name (med): walks list, unlinks, frees nodes via vtable */

void List_UnlinkAllAndFree(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x74);
  while (iVar3 != in_ECX + 0x7c) {
    iVar1 = *(int *)(iVar3 + 0x78);
    iVar2 = *(int *)(iVar3 + 0x74);
    *(int *)(iVar1 + 0x74) = iVar2;
    *(int *)(iVar2 + 0x78) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xf8) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 0063a050  Record_CopyFromSource

/* AI name (med): Copies fields of record at fixed offsets from source */

void Record_CopyFromSource(undefined1 *param_1)

{
  undefined1 *in_ECX;
  
  *in_ECX = *param_1;
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  in_ECX[0xc] = 0;
  *(undefined8 *)(in_ECX + 0x4c) = *(undefined8 *)(param_1 + 0x4c);
  *(undefined2 *)(in_ECX + 0x54) = *(undefined2 *)(param_1 + 0x54);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0x5e) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined2 *)(in_ECX + 0x66) = *(undefined2 *)(param_1 + 0x66);
  return;
}



// 0063a0a0  Obj_LookupAndStoreResult

/* AI guess (low): Obj_LookupAndInit - lookup helper, copies result and flags into object
   AI name (med): lookup helper, copies result and flags into object */

void Obj_LookupAndStoreResult(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  cVar1 = Session_QueryEndpointInfo(param_1 + 0x44,param_2,&local_8);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_3 + 0x48) = local_8;
    *(undefined4 *)(param_3 + 0x4c) = local_4;
    *(undefined1 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined1 *)(param_3 + 4) = 0;
  }
  return;
}



// 0063a100  Obj_CopyLookupFields

/* AI guess (low): Class_CopyTimerState - copies fields into target struct on success
   AI name (med): lookup helper, copies fields on success */

void Obj_CopyLookupFields(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  cVar1 = Session_QueryEndpointInfo(param_1 + 0x44,param_2,&local_8);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_3 + 0x48) = local_8;
    *(undefined4 *)(param_3 + 0x4c) = local_4;
    *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_1 + 0xb4);
    *(undefined1 *)(param_3 + 4) = 0;
  }
  return;
}



// 0063a160  List_ClearNodesDecCount

/* AI name (med): unlinks and frees list nodes, decrements count */

void List_ClearNodesDecCount(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x74);
  while (iVar3 != in_ECX + 0x7c) {
    iVar1 = *(int *)(iVar3 + 0x78);
    iVar2 = *(int *)(iVar3 + 0x74);
    *(int *)(iVar1 + 0x74) = iVar2;
    *(int *)(iVar2 + 0x78) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xf8) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 0063a1a0  List_FindByName

/* AI name (med): Walks list matching entry name strings */

int * List_FindByName(int *param_1,char *param_2)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  iVar1 = *(int *)(in_ECX + 0x74);
  *param_1 = iVar1;
  while( true ) {
    if (iVar1 == in_ECX + 0x7c) {
      return param_1;
    }
    if (*param_2 == '\0') {
      iVar1 = Mem_CompareBytesN_00636b90(param_2 + 2,(char *)*param_1 + 2,8);
      cVar2 = iVar1 == 0;
    }
    else {
      cVar2 = *(char *)*param_1;
    }
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(*param_1 + 0x74);
    *param_1 = iVar1;
  }
  return param_1;
}



// 0063a1f0  Moniker_Init

/* AI name (med): Moniker constructor helper */

void Moniker_Init(undefined4 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  undefined8 *unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0xf4);
  puVar2 = (undefined8 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x7c,0x37);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    *puVar2 = *unaff_retaddr;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(unaff_retaddr + 1);
    Netlib::Moniker::ctor_dtor((Moniker *)((int)puVar2 + 0xc),param_1);
    *(int *)((int)puVar2 + 0x74) = in_ECX + 0x7c;
    *(int *)(puVar2 + 0xf) = iVar1;
  }
  *(undefined8 **)(iVar1 + 0x74) = puVar2;
  *(undefined8 **)(in_ECX + 0xf4) = puVar2;
  *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xf8) + 1;
  *unaff_EBX = puVar2;
  return;
}



// 0063a270  CritSection_Shutdown

/* AI name (med): Deletes critical section and calls helper */

void CritSection_Shutdown(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e420fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  w_DeleteCriticalSection(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  List_UnlinkAllAndFree();
  ExceptionList = local_c;
  return;
}



// 0063a2d0  List_ContainsNameLocked

/* AI guess (low): Sync_CheckAndLeave - Critical section check then leave
   AI name (med): locked list search by name, then leave */

bool List_ContainsNameLocked(int param_1)

{
  int in_ECX;
  
  CritSec_EnterWithTimestamp();
  List_FindByName(&param_1,param_1 + 0x44);
  w_LeaveCriticalSection();
  return param_1 != in_ECX + 0x80;
}



// 0063a310  List_ContainsKeyLocked

/* AI guess (low): Set_InsertUniqueAndCheck - inserts key under lock and checks membership
   AI name (med): locked list search for key membership */

bool List_ContainsKeyLocked(int param_1)

{
  int in_ECX;
  
  CritSec_EnterWithTimestamp();
  List_FindByName(&param_1,param_1);
  w_LeaveCriticalSection();
  return param_1 != in_ECX + 0x80;
}



// 0063a3a0  Netlib::KeyPair::ctor_dtor

void __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this,undefined4 param_2)

{
  undefined1 *local_70;
  undefined1 local_6c [4];
  undefined4 local_68;
  undefined **local_64;
  undefined1 local_60;
  undefined1 local_20;
  undefined1 local_16;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_70;
  List_FindByName(&local_70,param_2);
  if (local_70 == (this->trunkPortAddress).base.name + 0x18) {
    local_6c[0] = 0;
    local_68 = 0;
    local_60 = 0;
    local_20 = 1;
    local_16 = 1;
    local_64 = vftable;
    Moniker_Init(&local_70,param_2,local_6c);
  }
  __security_check_cookie(local_4 ^ (uint)&local_70);
  return;
}



// 0063a420  Netlib::KeyPair::ctor_dtor

KeyPair * __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this)

{
  char *pcVar1;
  char *pcVar2;
  NetworkTrunkPortAddress *pNVar3;
  uint uVar4;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4212b;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  pcVar1 = (this->base).name;
  *pcVar1 = '\x01';
  (this->base).name[0xc] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = '\0';
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = vftable;
  this->field_56[6] = 1;
  (this->trunkPortAddress).base.name[2] = '\x01';
  pcVar2 = (this->trunkPortAddress).base.name + 0x1c;
  *(char **)((this->trunkPortAddress).base.name + 0x14) = pcVar2;
  pNVar3 = &this->trunkPortAddress;
  (pNVar3->base).name[0x18] = '\0';
  (pNVar3->base).name[0x19] = '\0';
  (pNVar3->base).name[0x1a] = '\0';
  (pNVar3->base).name[0x1b] = '\0';
  *pcVar2 = '\x01';
  (this->trunkPortAddress).base.name[0x28] = '\0';
  pNVar3 = &this->trunkPortAddress;
  (pNVar3->base).name[0x2c] = '\0';
  (pNVar3->base).name[0x2d] = '\0';
  (pNVar3->base).name[0x2e] = '\0';
  (pNVar3->base).name[0x2f] = '\0';
  (this->trunkPortAddress).base.name[0x34] = '\0';
  *(undefined ***)((this->trunkPortAddress).base.name + 0x30) = vftable;
  (this->networkAddress).base.name[0x30] = '\x01';
  (this->networkAddress).base.name[0x3a] = '\x01';
  *(undefined4 *)&(this->networkAddress).field_0x50 = 0;
  *(char **)&(this->networkAddress).field_0x54 = pcVar1;
  *(undefined4 *)&(this->networkAddress).field_0x58 = 0;
  local_4 = 0;
  ::w_InitializeCriticalSection(uVar4);
  *(undefined1 *)&(this->base).vftable = 0;
  ExceptionList = local_c;
  return this;
}



// 0063a4c0  KeyPairs_Register

/* AI name (high): AddRegisteredKeyPair log, registers key pair */

bool KeyPairs_Register(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int in_ECX;
  undefined *puVar6;
  bool bVar7;
  char cStack_ee;
  bool local_ed;
  int local_e0;
  Moniker local_dc;
  Moniker local_74;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CritSec_EnterWithTimestamp(DAT_01106d90 ^ (uint)((&local_dc)[-1].name + 0x1c));
  puVar1 = param_1 + 0x11;
  List_FindByName(&local_e0,puVar1);
  if (local_e0 != in_ECX + 0x80) {
    iVar2 = *(int *)(local_e0 + 0x10) + 1;
    puVar4 = (undefined1 *)
             Netlib::Moniker::ctor_dtor(&local_74,*(undefined1 *)(local_e0 + 0xc),iVar2,param_1);
    puVar5 = (undefined1 *)Netlib::KeyPair::ctor_dtor((KeyPair *)(in_ECX + 4),puVar1);
    *puVar5 = *puVar4;
    *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar4 + 4);
    puVar5[0xc] = 0;
    *(undefined8 *)(puVar5 + 0x4c) = *(undefined8 *)(puVar4 + 0x4c);
    *(undefined2 *)(puVar5 + 0x54) = *(undefined2 *)(puVar4 + 0x54);
    puVar6 = DAT_0153cc04;
    bVar7 = DAT_0153cc04 == (undefined *)0x0;
    *(undefined8 *)(puVar5 + 0x56) = *(undefined8 *)(puVar4 + 0x56);
    *(undefined8 *)(puVar5 + 0x5e) = *(undefined8 *)(puVar4 + 0x5e);
    *(undefined2 *)(puVar5 + 0x66) = *(undefined2 *)(puVar4 + 0x66);
    if (bVar7) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153cc04 == (undefined *)0x0) {
        if ((DAT_0153cc34 & 8) == 0) {
          DAT_0153cc34 = DAT_0153cc34 | 8;
          local_4 = 3;
          Str_CopyLowerAssign(1,&DAT_00f335cc);
          local_4 = 0xffffffff;
        }
        DAT_0153cc04 = &DAT_0153cbf8;
      }
      puVar6 = DAT_0153cc04;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      if (*(char *)(param_1 + 1) == '\0') {
        (**(code **)*param_1)();
      }
      Log_FormatMessage(puVar6,"AddRegisteredKeyPair %s, new ref count %u",param_1 + 1,iVar2);
    }
    w_LeaveCriticalSection();
    ExceptionList = local_c;
    return true;
  }
  local_ed = true;
  if ((char)param_2 != '\0') {
    iVar2 = Ordinal_55((int)param_1 + 0x46,param_1 + 0x14);
    local_ed = iVar2 == 0;
    if (!local_ed) {
      puVar6 = DAT_0153cc14;
      if (DAT_0153cc14 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cc14 == (undefined *)0x0) {
          if ((DAT_0153cc34 & 2) == 0) {
            DAT_0153cc34 = DAT_0153cc34 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(3,&DAT_00f335cc);
            local_4 = 0xffffffff;
          }
          DAT_0153cc14 = &DAT_0153cc08;
        }
        puVar6 = DAT_0153cc14;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        if (*(char *)(param_1 + 1) == '\0') {
          (**(code **)*param_1)();
        }
        Log_FormatMessage(puVar6,"XNetRegisterKey %s failed with result:%d",param_1 + 1,iVar2);
        w_LeaveCriticalSection();
        ExceptionList = local_c;
        return false;
      }
      goto LAB_0063a6c2;
    }
    puVar6 = DAT_0153cc38;
    if (DAT_0153cc38 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153cc38 == (undefined *)0x0) {
        if ((DAT_0153cc34 & 1) == 0) {
          DAT_0153cc34 = DAT_0153cc34 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,&DAT_00f335cc);
          local_4 = 0xffffffff;
        }
        DAT_0153cc38 = &DAT_0153cc28;
      }
      puVar6 = DAT_0153cc38;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      if (*(char *)(param_1 + 1) == '\0') {
        (**(code **)*param_1)();
      }
      Log_FormatMessage(puVar6,"XNetRegisterKey %s",param_1 + 1);
    }
  }
  uVar3 = Netlib::Moniker::ctor_dtor(&local_dc,param_2,1,param_1);
  Netlib::KeyPair::ctor_dtor((KeyPair *)(in_ECX + 4),puVar1);
  Record_CopyFromSource(uVar3);
  puVar6 = DAT_0153cc24;
  if (DAT_0153cc24 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cc24 == (undefined *)0x0) {
      if ((DAT_0153cc34 & 4) == 0) {
        DAT_0153cc34 = DAT_0153cc34 | 4;
        local_4 = 2;
        Str_CopyLowerAssign(1,&DAT_00f335cc);
        local_4 = 0xffffffff;
      }
      DAT_0153cc24 = &DAT_0153cc18;
    }
    puVar6 = DAT_0153cc24;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    if (*(char *)(param_1 + 1) == '\0') {
      (**(code **)*param_1)();
    }
    Log_FormatMessage(puVar6,"AddRegisteredKeyPair %s",param_1 + 1);
  }
LAB_0063a6c2:
  w_LeaveCriticalSection();
  ExceptionList = local_c;
  return local_ed;
}



// 0063a8c0  Net_UnregisterKeyLogged

/* AI name (high): Logs "XNetUnregisterKey %s failed with result:%d" */

void Net_UnregisterKeyLogged(undefined4 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int in_ECX;
  undefined *puVar4;
  int iVar5;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  Moniker local_74;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e421e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_7c = in_ECX + 0x100;
  CritSec_EnterWithTimestamp(DAT_01106d90 ^ (uint)((&local_74)[-1].name + 0x24));
  List_FindByName(&local_80,param_1 + 0x11);
  iVar5 = *(int *)(local_80 + 0x10) + -1;
  local_78 = CONCAT31(local_78._1_3_,*(char *)(local_80 + 0xc));
  if (iVar5 == 0) {
    if (*(char *)(local_80 + 0xc) != '\0') {
      iVar5 = Ordinal_56((int)param_1 + 0x46);
      if (iVar5 == 0) {
        puVar4 = DAT_0153cc7c;
        if (DAT_0153cc7c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cc7c == (undefined *)0x0) {
            if ((DAT_0153cc78 & 1) == 0) {
              DAT_0153cc78 = DAT_0153cc78 | 1;
              local_4 = iVar5;
              Str_CopyLowerAssign(1,&DAT_00f335cc);
              local_4 = 0xffffffff;
            }
            DAT_0153cc7c = &DAT_0153cc6c;
          }
          puVar4 = DAT_0153cc7c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          if (*(char *)(param_1 + 1) == '\0') {
            (**(code **)*param_1)();
          }
          Log_FormatMessage(puVar4,"XNetUnregisterKey %s",param_1 + 1);
        }
      }
      else {
        puVar4 = DAT_0153cc68;
        if (DAT_0153cc68 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cc68 == (undefined *)0x0) {
            if ((DAT_0153cc78 & 2) == 0) {
              DAT_0153cc78 = DAT_0153cc78 | 2;
              local_4 = 1;
              Str_CopyLowerAssign(3,&DAT_00f335cc);
              local_4 = 0xffffffff;
            }
            DAT_0153cc68 = &DAT_0153cc5c;
          }
          puVar4 = DAT_0153cc68;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          if (*(char *)(param_1 + 1) == '\0') {
            (**(code **)*param_1)();
          }
          Log_FormatMessage(puVar4,"XNetUnregisterKey %s failed with result:%d",param_1 + 1,iVar5);
        }
      }
    }
    iVar5 = *(int *)(local_80 + 0x78);
    iVar1 = *(int *)(local_80 + 0x74);
    *(int *)(iVar5 + 0x74) = iVar1;
    *(int *)(iVar1 + 0x78) = iVar5;
    (**(code **)(*DAT_0153caa8 + 0x10))(local_80,0x37);
    puVar4 = DAT_0153cc58;
    *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) + -1;
    if (puVar4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153cc58 == (undefined *)0x0) {
        if ((DAT_0153cc78 & 4) == 0) {
          DAT_0153cc78 = DAT_0153cc78 | 4;
          local_4 = 2;
          Str_CopyLowerAssign(1,&DAT_00f335cc);
          local_4 = 0xffffffff;
        }
        DAT_0153cc58 = &DAT_0153cc4c;
      }
      puVar4 = DAT_0153cc58;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      if (*(char *)(param_1 + 1) == '\0') {
        (**(code **)*param_1)();
      }
      Log_FormatMessage(puVar4,"RemoveRegisteredKeyPair %s",param_1 + 1);
    }
  }
  else {
    puVar2 = (undefined1 *)Netlib::Moniker::ctor_dtor(&local_74,local_78,iVar5,param_1);
    puVar3 = (undefined1 *)Netlib::KeyPair::ctor_dtor((KeyPair *)(in_ECX + 4),param_1 + 0x11);
    *puVar3 = *puVar2;
    *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar2 + 4);
    puVar3[0xc] = 0;
    *(undefined8 *)(puVar3 + 0x4c) = *(undefined8 *)(puVar2 + 0x4c);
    puVar4 = DAT_0153cc48;
    *(undefined2 *)(puVar3 + 0x54) = *(undefined2 *)(puVar2 + 0x54);
    *(undefined8 *)(puVar3 + 0x56) = *(undefined8 *)(puVar2 + 0x56);
    *(undefined8 *)(puVar3 + 0x5e) = *(undefined8 *)(puVar2 + 0x5e);
    *(undefined2 *)(puVar3 + 0x66) = *(undefined2 *)(puVar2 + 0x66);
    if (puVar4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153cc48 == (undefined *)0x0) {
        if ((DAT_0153cc78 & 8) == 0) {
          DAT_0153cc78 = DAT_0153cc78 | 8;
          local_4 = 3;
          Str_CopyLowerAssign(1,&DAT_00f335cc);
          local_4 = 0xffffffff;
        }
        DAT_0153cc48 = &DAT_0153cc3c;
      }
      puVar4 = DAT_0153cc48;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      if (*(char *)(param_1 + 1) == '\0') {
        (**(code **)*param_1)();
      }
      Log_FormatMessage(puVar4,"RemoveRegisteredKeyPair %s, new ref count %u",param_1 + 1,iVar5);
    }
  }
  w_LeaveCriticalSection();
  ExceptionList = local_c;
  return;
}



// 0063aca0  sr::TreeOfLife::vf34_dup

void __thiscall sr::TreeOfLife::vf34_dup(undefined4 param_1,undefined4 param_2)

{
  KeyPairs_Register(param_2,1);
  return;
}



// 0063acb0  Wrap_KeyPairs_Register0

/* AI guess (low): Wrap_CallWithZeroFlag - Calls helper with zero argument
   AI name (med): forwards to KeyPairs_Register with zero */

void Wrap_KeyPairs_Register0(undefined4 param_1)

{
  KeyPairs_Register(param_1,0);
  return;
}



// 0063acc0  Net_UnregisterKeyLogged
// (thunk/external - skipped)

// 0063acd0  Session_FetchAndRegisterLocked

/* AI guess (low): Net_LockedForwardCall - Helper call under lock with unlock
   AI name (med): locked ordinal 54 fetch, then KeyPairs_Register */

void Session_FetchAndRegisterLocked(int param_1)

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



// 0063ad80  Netlib::NetworkAddress::vf00

void __thiscall Netlib::NetworkAddress::vf00(NetworkAddress *this)

{
  NetworkAddress *pNStack_30;
  char *pcStack_2c;
  undefined1 local_24 [20];
  uint uStack_10;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_24;
  if (this->field_44 == 0) {
    pcStack_2c = (char *)0x20;
    pNStack_30 = (NetworkAddress *)local_24;
    Ordinal_62(*(undefined4 *)&this->field_0x46);
    w__vsnprintf_s(this,"NA#%02x%02x%02x%02x%02x%02x:%s",this->field_0x50,this->field_0x51,
                   this->field_0x52,this->field_0x53,this->field_0x54,this->field_0x55,&pNStack_30);
    __security_check_cookie(uStack_10 ^ (uint)&pNStack_30);
    return;
  }
  pcStack_2c = "NA#null";
  pNStack_30 = this;
  w__vsnprintf_s();
  __security_check_cookie(local_4 ^ (uint)local_24);
  return;
}



// 0063ae30  Obj_IsActiveState

/* AI guess (low): Obj_IsActiveState - returns 1 unless idle flags and counters match
   AI name (med): returns idle state from flags and counters */

undefined4 Obj_IsActiveState(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0x88) == '\0') && (*(uint *)(in_ECX + 0xb0) < 4)) &&
     (*(int *)(in_ECX + 0xb4) != -0x80000000)) {
    return 0;
  }
  return 1;
}



// 0063ae60  Init_ClearFieldRanges

/* AI name (med): Calls clear helper over several field ranges */

void Init_ClearFieldRanges(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 6;
  iVar1 = param_1 + 10;
  do {
    iVar2 = iVar2 + -1;
    BitWriter_WriteByte(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 0x14;
  iVar1 = param_1 + 0x10;
  do {
    iVar2 = iVar2 + -1;
    BitWriter_WriteByte(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + -1;
    BitWriter_WriteByte(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1 + 4;
  do {
    iVar2 = iVar2 + -1;
    BitWriter_WriteByte(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar1 = 2;
  param_1 = param_1 + 8;
  do {
    iVar1 = iVar1 + -1;
    BitWriter_WriteByte(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 0063af10  Serialize_WriteHeaderFields

/* AI name (med): calls byte writer for fixed field widths */

void Serialize_WriteHeaderFields(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 6;
  iVar1 = param_1 + 10;
  do {
    iVar2 = iVar2 + -1;
    Bitstream_ReadBit(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 0x14;
  iVar1 = param_1 + 0x10;
  do {
    iVar2 = iVar2 + -1;
    Bitstream_ReadBit(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + -1;
    Bitstream_ReadBit(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1 + 4;
  do {
    iVar2 = iVar2 + -1;
    Bitstream_ReadBit(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  iVar1 = 2;
  param_1 = param_1 + 8;
  do {
    iVar1 = iVar1 + -1;
    Bitstream_ReadBit(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// 0063b020  Netlib::NetworkTrunkPortAddress::ToString

void __thiscall Netlib::NetworkTrunkPortAddress::ToString(NetworkTrunkPortAddress *this)

{
  uint unaff_ESI;
  NetworkTrunkPortAddress *pNStack_54;
  char *pcStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 local_24 [20];
  uint uStack_10;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_48;
  if (((*(char *)&this[2].base.vftable == '\0') && (*(uint *)(this[2].base.name + 0x24) < 4)) &&
     (*(int *)(this[2].base.name + 0x28) != -0x80000000)) {
    local_48 = *(undefined8 *)((int)&this[2].base.vftable + 2);
    local_28 = *(undefined4 *)(this[2].base.name + 0x1e);
    local_40 = *(undefined8 *)(this[2].base.name + 6);
    pcStack_50 = (char *)0x20;
    local_38 = *(undefined8 *)(this[2].base.name + 0xe);
    pNStack_54 = (NetworkTrunkPortAddress *)local_24;
    local_30 = *(undefined8 *)(this[2].base.name + 0x16);
    Ordinal_62((undefined4)local_48);
    w__vsnprintf_s(this,"NTPA#%u:%u:%02x%02x%02x%02x%02x%02x:%s",
                   *(undefined4 *)(this[2].base.name + 0x24),
                   *(undefined4 *)(this[2].base.name + 0x28),unaff_ESI >> 0x10 & 0xff,
                   unaff_ESI >> 0x18,(undefined1)local_48,local_48._1_1_,local_48._2_1_,
                   local_48._3_1_,&local_30);
    __security_check_cookie(uStack_10 ^ (uint)&pNStack_54);
    return;
  }
  pcStack_50 = "NTPA#null";
  pNStack_54 = this;
  w__vsnprintf_s();
  __security_check_cookie(local_4 ^ (uint)&local_48);
  return;
}



// 0063b120  Obj_ResetSubobjects

/* AI name (med): calls reset helpers on four subobjects */

void Obj_ResetSubobjects(int param_1)

{
  Bitset_AppendBit(param_1 + 0x89);
  Init_ClearFieldRanges(param_1 + 0x8a);
  Wrap_0065d700(param_1 + 0xb4);
  Wrap_0065d700_Arg3(param_1 + 0xb0);
  return;
}



// 0063b170  Obj_ResetSubsystems

/* AI guess (low): Init_ResetSubsystemFlags - clears flags and initializes subobjects
   AI name (med): clears flags and resets subobjects */

void Obj_ResetSubsystems(int param_1)

{
  *(undefined1 *)(param_1 + 0x88) = 0;
  BitStream_ReadBool(param_1 + 0x89);
  Serialize_WriteHeaderFields(param_1 + 0x8a);
  *(undefined1 *)(param_1 + 0x48) = 0;
  Init_ZeroAndAllocate16(param_1 + 0xb4);
  Wrap_BitStreamReadCode3(param_1 + 0xb0);
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// 0063b270  Wrap_FlagClearByte_A

/* AI guess (low): Wrap_Unk_00668f30 - forwards to 00668f30
   AI name (med): forwards to Flag_ClearByte */

void Wrap_FlagClearByte_A(void)

{
  Flag_ClearByte();
  return;
}



// 0063b290  Wrap_FlagClearByte_B

/* AI guess (low): Wrap_CallUnk668f30 - forwards call to one helper
   AI name (med): duplicate forward to Flag_ClearByte */

void Wrap_FlagClearByte_B(void)

{
  Flag_ClearByte();
  return;
}



// 0063b2b0  Obj_SetSlotValueDirty

/* AI name (med): stores value at indexed 0x34 stride slot, sets dirty flag */

void Obj_SetSlotValueDirty(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 * 0x34 + 0xa4 + in_ECX) = param_2;
  *(undefined1 *)(in_ECX + 0xb98) = 1;
  return;
}



// 0063b2d0  Table_SetEntryDirty

/* AI guess (low): Table_SetEntryDirty - stores value in 0x34-stride table, sets dirty flag
   AI name (med): stores value in 0x34-stride table, sets dirty flag */

void Table_SetEntryDirty(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 * 0x34 + 0xb34 + in_ECX) = param_2;
  *(undefined1 *)(in_ECX + 0xb99) = 1;
  return;
}



// 0063b2f0  Flag_SetPendingTrue

/* AI name (med): sets pending flag byte to one */

void Flag_SetPendingTrue(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xbc0) = 1;
  return;
}



// 0063b320  Netlib::Moniker::ctor_dtor

Moniker * __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,int *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined *puVar7;
  char *pcVar8;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4225c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  this->vftable = LocalUser::vftable;
  pcVar8 = this->name + 4;
  if (param_3 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_3 + 0x12;
  }
  *(undefined4 *)(this[1].name + 8) = *puVar2;
  uVar3 = puVar2[1];
  *(undefined ***)pcVar8 = vftable;
  *(undefined4 *)(this[1].name + 0xc) = uVar3;
  pcVar6 = this->name + 8;
  for (iVar5 = 0x10; param_3 = param_3 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)pcVar6 = *param_3;
    pcVar6 = pcVar6 + 4;
  }
  *(undefined ***)pcVar8 = UserIdentifier::vftable;
  puVar2 = param_4;
  pcVar6 = this[1].name + 0x10;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)pcVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    pcVar6 = pcVar6 + 4;
  }
  this[2].name[0xc] = '\0';
  this[2].name[0xd] = '\0';
  this[2].name[0xe] = '\0';
  this[2].name[0xf] = -0x80;
  _eh_vector_constructor_iterator_
            (this[2].name + 0x10,0x34,0x34,Wrap_FlagClearByte_A,(_func_void_void_ptr *)&LAB_0063b280
            );
  local_4 = 0;
  _eh_vector_constructor_iterator_
            (this[0x2a].name,0x34,2,Wrap_FlagClearByte_B,(_func_void_void_ptr *)&LAB_0063b2a0);
  iVar5 = *param_2;
  *(undefined4 *)(this[0x2c].name + 0x10) = param_5;
  local_4._0_1_ = 1;
  *(int *)(this[0x2b].name + 0x24) = iVar5;
  Flag_ClearByte(uVar1);
  this[0x2c].name[0x34] = '\0';
  this[0x2c].name[0x35] = '\0';
  this[0x2c].name[0x36] = '\0';
  this[0x2c].name[0x37] = '\0';
  this[0x2c].name[0x38] = '\0';
  this[0x2c].name[0x39] = '\0';
  this[0x2c].name[0x3a] = '\0';
  this[0x2c].name[0x3b] = -0x80;
  (&DAT_0153cdc0)[*param_2] = this;
  local_4._0_1_ = 2;
  puVar7 = DAT_0153cde0;
  if (DAT_0153cde0 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cde0 == (undefined *)0x0) {
      if ((DAT_0153cddc & 1) == 0) {
        DAT_0153cddc = DAT_0153cddc | 1;
        local_4._0_1_ = 3;
        Str_CopyLowerAssign(1,"local-user");
        local_4._0_1_ = 2;
      }
      DAT_0153cde0 = &DAT_0153cdd0;
    }
    puVar7 = DAT_0153cde0;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
    if (this->name[8] == '\0') {
      (*(code *)**(undefined4 **)pcVar8)();
    }
    Log_FormatMessage(puVar7,"created %s %s %S",
                      (&PTR_s_LUSRIX_0_010f5580)[*(int *)(this[0x2b].name + 0x24)],this->name + 8,
                      param_4);
  }
  iVar5 = 0;
  pcVar8 = this[2].name + 0x18;
  do {
    uVar3 = FUN_0077b6e0(iVar5);
    uVar4 = Map_EnumToStringId(iVar5);
    *(int *)(pcVar8 + -8) = iVar5;
    *(undefined4 *)(pcVar8 + -4) = uVar4;
    *(undefined4 *)pcVar8 = uVar3;
    pcVar8[0x28] = 0;
    iVar5 = iVar5 + 1;
    pcVar8 = pcVar8 + 0x34;
  } while (iVar5 < 0x34);
  this[0x2b].name[0x28] = '\x01';
  iVar5 = 0;
  pcVar8 = this[0x2a].name + 8;
  do {
    uVar3 = Stub_ReturnZero_0077b9f0(iVar5);
    uVar4 = Map_IndexToCode(iVar5);
    *(int *)(pcVar8 + -8) = iVar5;
    *(undefined4 *)(pcVar8 + -4) = uVar4;
    *(undefined4 *)pcVar8 = uVar3;
    pcVar8[0x28] = '\0';
    iVar5 = iVar5 + 1;
    pcVar8 = pcVar8 + 0x34;
  } while (iVar5 < 2);
  this[0x2b].name[0x29] = '\x01';
  this[0x2c].name[0xc] = '\x01';
  ExceptionList = local_c;
  return this;
}



// 0063b560  Netlib::LocalUser::ctor_dtor

void __thiscall Netlib::LocalUser::ctor_dtor(LocalUser *this)

{
  uint uVar1;
  undefined *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e422cc;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  this->vftable = vftable;
  (&DAT_0153cdc0)[this->field_b94] = 0;
  local_4 = 2;
  if (this->field_bc8 != false) {
    w_Ordinal_5254(uVar1);
  }
  puVar2 = DAT_0153cdf4;
  if (DAT_0153cdf4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cdf4 == (undefined *)0x0) {
      if ((DAT_0153cdf0 & 1) == 0) {
        DAT_0153cdf0 = DAT_0153cdf0 | 1;
        local_4._0_1_ = 3;
        Str_CopyLowerAssign(1,"local-user");
        local_4 = CONCAT31(local_4._1_3_,2);
      }
      DAT_0153cdf4 = &DAT_0153cde4;
    }
    puVar2 = DAT_0153cdf4;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"deleted %s",(&PTR_s_LUSRIX_0_010f5580)[this->field_b94]);
  }
  local_4._0_1_ = 1;
  NoOp_EmptyFunction();
  local_4 = (uint)local_4._1_3_ << 8;
  _eh_vector_destructor_iterator_(this->entries_b2c,0x34,2,(_func_void_void_ptr *)&LAB_0063b2a0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(this->entries_9c,0x34,0x34,(_func_void_void_ptr *)&LAB_0063b280);
  ExceptionList = local_c;
  return;
}



// 0063b6a0  LiveUser_SetProperty

/* AI name (high): Sets live user property, logs success or error text */

void LiveUser_SetProperty(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined *puVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4230c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = *param_1;
    pvVar3 = (void *)Obj_ClearDescriptorFields();
    Ordinal_5293(uVar1,in_ECX[1],4,in_ECX + 2);
    ExceptionList = pvVar3;
    return;
  }
  cVar2 = Check_NotSentinel3E5(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (cVar2 != '\0') {
    iVar4 = w_Ordinal_1083();
    Flag_ResetByte();
    if (iVar4 == 0) {
      puVar5 = DAT_0153ce04;
      if (DAT_0153ce04 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce04 == (undefined *)0x0) {
          if ((DAT_0153ce14 & 2) == 0) {
            DAT_0153ce14 = DAT_0153ce14 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(1,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce04 = &DAT_0153cdf8;
        }
        puVar5 = DAT_0153ce04;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,"user %d live property %d set to %u",*param_1,*in_ECX,in_ECX[2]);
      }
    }
    else {
      puVar5 = DAT_0153ce18;
      if (DAT_0153ce18 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce18 == (undefined *)0x0) {
          if ((DAT_0153ce14 & 1) == 0) {
            DAT_0153ce14 = DAT_0153ce14 | 1;
            local_4 = 0;
            Str_CopyLowerAssign(2,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce18 = &DAT_0153ce08;
        }
        puVar5 = DAT_0153ce18;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,"error setting user property %d, error %d",*in_ECX,iVar4);
      }
    }
    in_ECX[3] = in_ECX[2];
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  ExceptionList = local_c;
  return;
}



// 0063b870  UserCtx_SetLiveContext

/* AI name (high): sets live user context, logs result */

void UserCtx_SetLiveContext(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined *puVar6;
  undefined1 auStack_1c [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4234c;
  local_c = ExceptionList;
  pvVar3 = (void *)(DAT_01106d90 ^ (uint)(auStack_1c + 4));
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 4) == '\0') {
    uVar1 = *param_1;
    uVar4 = Obj_ClearDescriptorFields();
    Ordinal_5292(uVar1,in_ECX[1],in_ECX[2],uVar4);
    ExceptionList = pvVar3;
    return;
  }
  cVar2 = Check_NotSentinel3E5();
  if (cVar2 != '\0') {
    iVar5 = w_Ordinal_1083();
    Flag_ResetByte();
    if (iVar5 == 0) {
      puVar6 = DAT_0153ce28;
      if (DAT_0153ce28 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce28 == (undefined *)0x0) {
          if ((DAT_0153ce38 & 2) == 0) {
            DAT_0153ce38 = DAT_0153ce38 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(1,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce28 = &DAT_0153ce1c;
        }
        puVar6 = DAT_0153ce28;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        Log_FormatMessage(puVar6,"user %d live context %d set to %u",*param_1,*in_ECX,in_ECX[2]);
      }
    }
    else {
      puVar6 = DAT_0153ce3c;
      if (DAT_0153ce3c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153ce3c == (undefined *)0x0) {
          if ((DAT_0153ce38 & 1) == 0) {
            DAT_0153ce38 = DAT_0153ce38 | 1;
            local_4 = 0;
            Str_CopyLowerAssign(2,"local-user");
            local_4 = 0xffffffff;
          }
          DAT_0153ce3c = &DAT_0153ce2c;
        }
        puVar6 = DAT_0153ce3c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        Log_FormatMessage(puVar6,"error setting user context %d, error %d",*in_ECX,iVar5);
      }
    }
    in_ECX[3] = in_ECX[2];
    *(undefined1 *)(in_ECX + 0xc) = 1;
  }
  ExceptionList = local_c;
  return;
}



// 0063ba40  Netlib::LocalUser::ScalarDeletingDtor

LocalUser * __thiscall Netlib::LocalUser::ScalarDeletingDtor(LocalUser *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 0063ba60  Net_UpdateTimers

/* AI name (med): updates timers and keepalive state */

void Net_UpdateTimers(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int local_88;
  undefined4 local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e423d2;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  if (*(char *)(in_ECX + 0xb98) != '\0') {
    *(undefined1 *)(in_ECX + 0xb98) = 0;
    piVar5 = (int *)(in_ECX + 0xa8);
    iVar4 = 0x34;
    do {
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        LiveUser_SetProperty();
      }
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        *(undefined1 *)(in_ECX + 0xb98) = 1;
      }
      piVar5 = piVar5 + 0xd;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (*(char *)(in_ECX + 0xb99) != '\0') {
    *(undefined1 *)(in_ECX + 0xb99) = 0;
    piVar5 = (int *)(in_ECX + 0xb38);
    iVar4 = 2;
    do {
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        UserCtx_SetLiveContext();
      }
      if (((char)piVar5[9] == '\0') || (piVar5[-1] != *piVar5)) {
        *(undefined1 *)(in_ECX + 0xb99) = 1;
      }
      piVar5 = piVar5 + 0xd;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((((*(int *)(in_ECX + 0x98) == -0x80000000) || (*(char *)(in_ECX + 0xbc0) != '\0')) &&
      (*(int *)(in_ECX + 0xbc4) != 0)) &&
     ((*(int *)(DAT_0153cb1c + 0x14) == 9 && (*(char *)(in_ECX + 0xbc8) == '\0')))) {
    w_timeGetTime();
    iVar4 = *(int *)(in_ECX + 0xbe8);
    if (((iVar4 == 0) && (*(int *)(in_ECX + 0xbec) == -0x80000000)) ||
       (299999 < (uint)(local_88 - iVar4))) {
      if ((iVar4 == 0) && (*(int *)(in_ECX + 0xbec) == -0x80000000)) {
        puVar6 = DAT_0153ceb0;
        if (DAT_0153ceb0 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ceb0 == (undefined *)0x0) {
            if ((DAT_0153ceac & 1) == 0) {
              DAT_0153ceac = DAT_0153ceac | 1;
              local_44 = 0;
              Str_CopyLowerAssign();
              local_44 = 0xffffffff;
            }
            DAT_0153ceb0 = &DAT_0153cea0;
          }
          puVar6 = DAT_0153ceb0;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          Log_FormatMessage();
        }
      }
      else {
        puVar6 = DAT_0153ce9c;
        if (DAT_0153ce9c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ce9c == (undefined *)0x0) {
            if ((DAT_0153ceac & 2) == 0) {
              DAT_0153ceac = DAT_0153ceac | 2;
              local_44 = 1;
              Str_CopyLowerAssign();
              local_44 = 0xffffffff;
            }
            DAT_0153ce9c = &DAT_0153ce90;
          }
          puVar6 = DAT_0153ce9c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          Log_FormatMessage();
        }
      }
      *(int *)(in_ECX + 0xbe8) = local_88;
      *(undefined4 *)(in_ECX + 0xbec) = local_84;
      puVar1 = (undefined4 *)(in_ECX + 0xbf0);
      *(undefined4 *)(in_ECX + 0xbf8) = *(undefined4 *)(in_ECX + 0xbc4);
      *(undefined4 *)(in_ECX + 0xbfc) = 3;
      *(undefined2 *)(in_ECX + 0xc00) = 0x3f;
      *(undefined2 *)(in_ECX + 0xc02) = 0x40;
      *(undefined2 *)(in_ECX + 0xc04) = 0x3d;
      *(undefined4 *)(in_ECX + 0xba0) = *(undefined4 *)(in_ECX + 0x50);
      *(undefined4 *)(in_ECX + 0xba4) = *(undefined4 *)(in_ECX + 0x54);
      *puVar1 = 0;
      Ordinal_5281();
      uVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(*puVar1);
      *(undefined4 *)(in_ECX + 0xbf4) = uVar3;
      uVar3 = Obj_ClearDescriptorFields();
      iVar4 = Ordinal_5281(0,1,(undefined4 *)(in_ECX + 0xba0),1,(undefined4 *)(in_ECX + 0xbf8),
                           puVar1,*(undefined4 *)(in_ECX + 0xbf4),uVar3);
      if (iVar4 != 0x3e5) {
        Flag_ResetByte();
        (**(code **)(*DAT_0153caa8 + 0x10))();
        puVar6 = DAT_0153ce8c;
        if (DAT_0153ce8c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ce8c == (undefined *)0x0) {
            if ((DAT_0153ceac & 4) == 0) {
              DAT_0153ceac = DAT_0153ceac | 4;
              local_44 = 2;
              Str_CopyLowerAssign();
              local_44 = 0xffffffff;
            }
            DAT_0153ce8c = &DAT_0153ce80;
          }
          puVar6 = DAT_0153ce8c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          Log_FormatMessage();
        }
      }
    }
  }
  if (*(char *)(in_ECX + 0xbc8) != '\0') {
    cVar2 = Check_NotSentinel3E5();
    if (cVar2 != '\0') {
      iVar4 = w_Ordinal_1083();
      if (iVar4 == 0) {
        piVar5 = *(int **)(in_ECX + 0xbf4);
        if ((piVar5[1] == 0) || (*piVar5 == 0)) {
          puVar6 = DAT_0153ce4c;
          if (DAT_0153ce4c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153ce4c == (undefined *)0x0) {
              if ((DAT_0153ceac & 0x40) == 0) {
                DAT_0153ceac = DAT_0153ceac | 0x40;
                local_44 = 6;
                Str_CopyLowerAssign();
                local_44 = 0xffffffff;
              }
              DAT_0153ce4c = &DAT_0153ce40;
            }
            puVar6 = DAT_0153ce4c;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
            Log_FormatMessage();
          }
        }
        else {
          iVar4 = *(int *)(*(int *)(piVar5[1] + 0xc) + 0x2c);
          if (*(char *)(iVar4 + 8) == '\x03') {
            *(undefined8 *)(in_ECX + 0xbb0) = *(undefined8 *)(iVar4 + 0x10);
          }
          else {
            *(undefined8 *)(in_ECX + 0xbb0) = 0;
          }
          iVar4 = *(int *)(*(int *)(piVar5[1] + 0xc) + 0x2c);
          if (*(char *)(iVar4 + 0x20) == '\x03') {
            *(undefined8 *)(in_ECX + 0xba8) = *(undefined8 *)(iVar4 + 0x28);
          }
          else {
            *(undefined8 *)(in_ECX + 0xba8) = 0;
          }
          iVar4 = *(int *)(*(int *)(piVar5[1] + 0xc) + 0x2c);
          if (*(char *)(iVar4 + 0x38) == '\x02') {
            *(undefined4 *)(in_ECX + 3000) = *(undefined4 *)(iVar4 + 0x40);
            *(undefined4 *)(in_ECX + 0xbbc) = *(undefined4 *)(iVar4 + 0x44);
          }
          else {
            *(undefined4 *)(in_ECX + 3000) = 8;
            *(undefined4 *)(in_ECX + 0xbbc) = 0;
          }
          puVar6 = DAT_0153ce6c;
          if (DAT_0153ce6c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153ce6c == (undefined *)0x0) {
              if ((DAT_0153ceac & 0x10) == 0) {
                DAT_0153ceac = DAT_0153ceac | 0x10;
                local_44 = 4;
                Str_CopyLowerAssign();
                local_44 = 0xffffffff;
              }
              DAT_0153ce6c = &DAT_0153ce60;
            }
            puVar6 = DAT_0153ce6c;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
            Log_FormatMessage();
          }
          puVar6 = DAT_0153ce5c;
          if (DAT_0153ce5c == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153ce5c == (undefined *)0x0) {
              if ((DAT_0153ceac & 0x20) == 0) {
                DAT_0153ceac = DAT_0153ceac | 0x20;
                local_44 = 5;
                Str_CopyLowerAssign();
                local_44 = 0xffffffff;
              }
              DAT_0153ce5c = &DAT_0153ce50;
            }
            puVar6 = DAT_0153ce5c;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
            Log_FormatMessage();
          }
          *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(in_ECX + 3000);
          *(undefined1 *)(in_ECX + 0xbc0) = 0;
        }
      }
      else {
        puVar6 = DAT_0153ce7c;
        if (DAT_0153ce7c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ce7c == (undefined *)0x0) {
            if ((DAT_0153ceac & 8) == 0) {
              DAT_0153ceac = DAT_0153ceac | 8;
              local_44 = 3;
              Str_CopyLowerAssign();
              local_44 = 0xffffffff;
            }
            DAT_0153ce7c = &DAT_0153ce70;
          }
          puVar6 = DAT_0153ce7c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          Log_FormatMessage();
        }
      }
      (**(code **)(*DAT_0153caa8 + 0x10))();
      *(undefined4 *)(in_ECX + 0xbf4) = 0;
      Flag_ResetByte();
    }
  }
  ExceptionList = local_4c;
  return;
}



// 0063c2a0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  return;
}



// 0063c2b0  Netlib::AbstractMessageClass::vf01

undefined4 __thiscall Netlib::AbstractMessageClass::vf01(void)

{
  return 0;
}



// 0063c2c0  Netlib::AbstractMessageClass::vf02

undefined4 __thiscall Netlib::AbstractMessageClass::vf02(void)

{
  return 0;
}



// 0063c2d0  Netlib::AbstractMessageClass::vf00

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::vf00(AbstractMessageClass *this,byte param_2)

{
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 0063c330  Netlib::Message::vf00

undefined4 __thiscall Netlib::Message::vf00(Message *this)

{
  return *(undefined4 *)((int)this->field_04 + 0xc);
}



// 0063c950  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  Moniker *pMVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x12;
  }
  *(undefined4 *)this[1].name = *puVar1;
  *(undefined4 *)(this[1].name + 4) = puVar1[1];
  this->vftable = vftable;
  iVar2 = 0x10;
  pMVar3 = this;
  while( true ) {
    pMVar3 = (Moniker *)pMVar3->name;
    param_2 = param_2 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *(undefined4 *)pMVar3 = *param_2;
  }
  this->vftable = DyconetConnectionIdentifier::vftable;
  return;
}



// 0063c990  Wrap_Call0065eb00

/* AI guess (low): Wrap_Unk_0065eb00 - forwards to 0065eb00
   AI name (med): forwards to FUN_0065eb00 helper */

void Wrap_Call0065eb00(void)

{
  Notify_SendCode13IfSet();
  return;
}



// 0063cab0  Thunk_Call0065eb00

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_0065eb00
   AI name (med): single tail forward to FUN_0065eb00 */

void Thunk_Call0065eb00(void)

{
  Notify_SendCode13IfSet();
  return;
}



// 0063cf60  Wrap_ShiftU64PairIf

/* AI guess (low): Wrap_Call65D2F0 - thin wrapper forwarding to FUN_0065d2f0
   AI name (med): both branches call Math_ShiftU64Pair */

void Wrap_ShiftU64PairIf(int param_1)

{
  if (param_1 == 0) {
    Math_ShiftU64Pair();
    return;
  }
  Math_ShiftU64Pair();
  return;
}



// 0063cf80  Wrap_ReadU64IfZero

/* AI guess (low): Wrap_CallVoidTwice - calls same helper on both branches
   AI name (med): both branches call Bitstream_ReadU64 */

void Wrap_ReadU64IfZero(int param_1)

{
  if (param_1 == 0) {
    Bitstream_ReadU64();
    return;
  }
  Bitstream_ReadU64();
  return;
}



// 0063cfa0  Wrap_WriteBitsCode5

/* AI guess (low): Unk_CallHelperNoArgs - calls helper on both branches of a test
   AI guess (low): Wrap_CallNoArgBranch - both branches call one helper, no args
   AI name (med): Both branches call Wrap_WriteBitsCode5_0062eb40 */

void Wrap_WriteBitsCode5(int param_1)

{
  if (param_1 == 0) {
    Wrap_WriteBitsCode5_0062eb40();
    return;
  }
  Wrap_WriteBitsCode5_0062eb40();
  return;
}



// 0063cfc0  Wrap_0062ed70

/* AI name (med): Forwards to FUN_0062ed70 */

void Wrap_0062ed70(int param_1)

{
  if (param_1 == 0) {
    Netlib_InitFieldWidth5();
    return;
  }
  Netlib_InitFieldWidth5();
  return;
}



// 0063d000  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor

void __thiscall
Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(DyconetHiveTransactionRequestMessage *this)

{
  (this->base).base.vftable = vftable;
  if (this->ownedObj_10 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)this->ownedObj_10)(1);
  }
  return;
}



// 0063d020  Obj_ReleaseVtableIfSet

/* AI guess (low): Class_ReleaseIfSet - calls vtable release when pointer non-null
   AI name (med): vtable release when pointer non-null */

void Obj_ReleaseVtableIfSet(void)

{
  int *in_ECX;
  
  if (in_ECX != (int *)0x0) {
    (**(code **)(*in_ECX + 0x10))(1);
  }
  return;
}



// 0063d030  Obj_CallSubobjectVirtual0

/* AI guess (low): Obj_ForwardToSubobjectVirtual - calls virtual slot 0 of subobject if present
   AI name (med): virtual slot 0 of subobject if present */

void Obj_CallSubobjectVirtual0(void)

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



// 0063d050  Obj_CallSubobjectVirtual4

/* AI guess (low): Wrap_VirtualCallSub - virtual slot call on subobject if present
   AI name (med): virtual slot call on subobject if present */

void Obj_CallSubobjectVirtual4(void)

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



// 0063d070  Audio_RenderTick

/* AI name (med): calls audio engine render */

void Audio_RenderTick(void)

{
  AK::SoundEngine::RenderAudio_dup();
  return;
}



// 0063d080  Netlib::DyconetConnection::ctor_dtor

void __thiscall Netlib::DyconetConnection::ctor_dtor(DyconetConnection *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e4240c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  local_4 = 1;
  Stub_NoOp4(uVar1);
  local_4 = local_4 & 0xffffff00;
  Stub_NoOp4();
  local_4 = 0xffffffff;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0063d100  Netlib::DyconetConnection::vf04

void __thiscall Netlib::DyconetConnection::vf04(void)

{
  return;
}



// 0063d110  Netlib::DyconetConnection::vf07

undefined4 __thiscall Netlib::DyconetConnection::vf07(void)

{
  return 0;
}



// 0063d120  Netlib::DyconetConnection::vf08

undefined1 __thiscall Netlib::DyconetConnection::vf08(void)

{
  return 0;
}



// 0063d130  Netlib::DyconetConnection::vf09

undefined4 __thiscall Netlib::DyconetConnection::vf09(void)

{
  return 320000;
}



// 0063d140  Netlib::DyconetConnection::vf0A

bool __thiscall Netlib::DyconetConnection::vf0A(undefined4 param_1,int param_2)

{
  return param_2 != 0;
}



// 0063d150  Netlib::DyconetConnection::vf14

undefined1 __thiscall Netlib::DyconetConnection::vf14(void)

{
  return 0;
}



// 0063d160  Netlib::DyconetConnection::vf19

void __thiscall Netlib::DyconetConnection::vf19(void)

{
  return;
}



// 0063d170  Netlib::DyconetConnection::vf1A

void __thiscall Netlib::DyconetConnection::vf1A(void)

{
  return;
}



// 0063d180  Netlib::DyconetConnection::vf1B

undefined1 __thiscall Netlib::DyconetConnection::vf1B(void)

{
  return 0;
}



// 0063d190  Obj_GetFlagAF8

/* AI guess (low): Unk_GetFlagFromEcx - Returns flag from object field, body unclear
   AI guess (low): Obj_GetFlagAF8 - returns byte field at 0xAF8
   AI name (med): Returns byte field at offset 0xAF8 */

undefined1 Obj_GetFlagAF8(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xaf8);
}



// 0063d1a0  Obj_GetValueOrAverage

/* AI guess (low): Obj_GetModeDependentValue - Returns field 0x8f8 or helper value by mode check
   AI name (med): field 0x8F8 or stats average by queue state */

undefined4 Obj_GetValueOrAverage(void)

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



// 0063d1d0  Obj_GetAltValueOrAverage

/* AI guess (low): Query_ModeValueOrAlt - returns field or alternate value by mode
   AI name (med): field 0x71C or stats average by queue state */

undefined4 Obj_GetAltValueOrAverage(void)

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



// 0063d200  Obj_SetSubobjectFlag59

/* AI guess (low): Subobj_SetFlag59 - sets flag on subobject
   AI name (med): sets byte at +0x59 of subobject */

void Obj_SetSubobjectFlag59(undefined1 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa94) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0xa94) + 0x59) = param_1;
  }
  return;
}



// 0063d220  Noop_Void_4

/* AI name (high): Empty function body, returns immediately */

void Noop_Void_4(void)

{
  return;
}



// 0063d230  FUN_0063d230

/* AI guess (low): Stub_Empty_0063d230 - empty function body
   AI guess (low): Stub_Empty_0063d230 - empty body
   AI guess (low): Stub_NoOp_0063d230 - Empty function body */

void FUN_0063d230(void)

{
  return;
}



// 0063d240  Netlib::DyconetConnection::vf0E

void __thiscall Netlib::DyconetConnection::vf0E(DyconetConnection *this,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4243e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153cf08;
  if (DAT_0153cf08 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_0153cf08 == (undefined *)0x0) {
      if ((DAT_0153cf04 & 1) == 0) {
        DAT_0153cf04 = DAT_0153cf04 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153cf08 = &DAT_0153cef8;
    }
    puVar1 = DAT_0153cf08;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    if (*(char *)(param_2 + 1) == '\0') {
      (**(code **)*param_2)();
    }
    Log_FormatMessage(puVar1,"%s: added member %s",this->name,param_2 + 1);
  }
  ExceptionList = local_c;
  return;
}



// 0063d320  Netlib::DyconetConnection::vf0F

void __thiscall Netlib::DyconetConnection::vf0F(DyconetConnection *this,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4246e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153cf1c;
  if (DAT_0153cf1c == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_0153cf1c == (undefined *)0x0) {
      if ((DAT_0153cf18 & 1) == 0) {
        DAT_0153cf18 = DAT_0153cf18 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153cf1c = &DAT_0153cf0c;
    }
    puVar1 = DAT_0153cf1c;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    if (*(char *)(param_2 + 1) == '\0') {
      (**(code **)*param_2)();
    }
    Log_FormatMessage(puVar1,"%s: removed member %s",this->name,param_2 + 1);
  }
  ExceptionList = local_c;
  return;
}



// 0063d400  FUN_0063d400

/* AI guess (low): Stub_Empty_B - Empty body, no callees
   AI guess (low): Stub_Empty_0063d400 - empty body
   AI guess (low): Stub_NoOp_0063d400 - Empty function body */

void FUN_0063d400(void)

{
  return;
}



// 0063d410  Stub_Empty_0063d410

/* AI name (high): empty void body, no-op stub */

void Stub_Empty_0063d410(void)

{
  return;
}



// 0063d460  Netlib::DyconetConnection::vf10

void __thiscall Netlib::DyconetConnection::vf10(void)

{
  return;
}



// 0063d470  Netlib::DyconetConnection::vf11

void __thiscall Netlib::DyconetConnection::vf11(void)

{
  return;
}



// 0063d480  Obj_GetNestedDword8

/* AI guess (low): Get_Value0xe28Plus8 - returns dword from nested object plus 8
   AI name (med): dword from nested object plus 8 */

undefined4 Obj_GetNestedDword8(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0xe28) + 8);
}



// 0063d490  Obj_GetDwordAt0xE28

/* AI guess (low): Get_Value0xe28 - returns dword at offset 0xe28
   AI guess (low): Obj_GetDwordAt0xE28 - returns dword at offset 0xE28
   AI name (med): Returns dword at offset 0xE28 */

undefined4 Obj_GetDwordAt0xE28(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xe28);
}



// 0063d4a0  Net_LogBandwidthUnlimited

/* AI name (high): Logs bandwidth control set to unlimited */

void Net_LogBandwidthUnlimited(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153cf30;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4249e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153cf30 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xe7c) = 0;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153cf30 == (undefined *)0x0) {
      if ((DAT_0153cf2c & 1) == 0) {
        DAT_0153cf2c = DAT_0153cf2c | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf30 = &DAT_0153cf20;
    }
    puVar2 = DAT_0153cf30;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"%s: Bandwidth control set to be unlimited",
                      *(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// 0063d570  Net_SetBandwidthDynamic

/* AI name (high): logs dynamic bandwidth control mode */

void Net_SetBandwidthDynamic(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153cf44;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e424ce;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153cf44 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xe7c) = 2;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153cf44 == (undefined *)0x0) {
      if ((DAT_0153cf40 & 1) == 0) {
        DAT_0153cf40 = DAT_0153cf40 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf44 = &DAT_0153cf34;
    }
    puVar2 = DAT_0153cf44;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"%s: Bandwidth control set to be dynmanic",
                      *(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// 0063d640  Dyconet_SetFixedBandwidth

/* AI name (high): Logs "Bandwidth control set to be fixed at" */

void Dyconet_SetFixedBandwidth(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153cf58;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e424fe;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153cf58 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xe7c) = 1;
  *(undefined4 *)(in_ECX + 0xe88) = param_1;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153cf58 == (undefined *)0x0) {
      if ((DAT_0153cf54 & 1) == 0) {
        DAT_0153cf54 = DAT_0153cf54 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf58 = &DAT_0153cf48;
    }
    puVar2 = DAT_0153cf58;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"%s: Bandwidth control set to be fixed at %dkbps",
                      *(undefined4 *)(in_ECX + 0x6f8),*(uint *)(in_ECX + 0xe88) / 1000);
  }
  ExceptionList = local_c;
  return;
}



// 0063d750  Net_StartBandwidthControl

/* AI name (high): dyconet bandwidth control start, logs target kbps */

void Net_StartBandwidthControl(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4252e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0xed8) = 1;
  if (DAT_0153e260 == '\0') {
    *(undefined4 *)(in_ECX + 0xedc) = 64000;
  }
  else {
    uVar2 = Class_GetField4(uVar1);
    *(undefined4 *)(in_ECX + 0xedc) = uVar2;
  }
  puVar3 = DAT_0153cf6c;
  if (DAT_0153cf6c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cf6c == (undefined *)0x0) {
      if ((DAT_0153cf68 & 1) == 0) {
        DAT_0153cf68 = DAT_0153cf68 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153cf6c = &DAT_0153cf5c;
    }
    puVar3 = DAT_0153cf6c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    Log_FormatMessage(puVar3,"%s: dynamic bandwidth control started, initial target %dkbps",
                      *(undefined4 *)(in_ECX + 0x6f8),*(undefined4 *)(in_ECX + 0xedc));
  }
  ExceptionList = local_c;
  return;
}



// 0063d850  Accessor_GetFlagEF0

/* AI name (med): Returns byte flag at offset 0xef0 */

undefined1 Accessor_GetFlagEF0(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xef0);
}



// 0063d860  Getter_ByteAt0xEF1

/* AI name (med): returns byte flag at offset 0xef1 */

undefined1 Getter_ByteAt0xEF1(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xef1);
}



// 0063d870  BandwidthTest_Stop

/* AI name (high): logs stopping bandwidth test, clears active flag */

void BandwidthTest_Stop(void)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4255e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153cf80;
  if (DAT_0153cf80 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    w_EnterCriticalSection();
    if (DAT_0153cf80 == (undefined *)0x0) {
      if ((DAT_0153cf7c & 1) == 0) {
        DAT_0153cf7c = DAT_0153cf7c | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:bandwidth-test");
        local_4 = 0xffffffff;
      }
      DAT_0153cf80 = &DAT_0153cf70;
    }
    puVar1 = DAT_0153cf80;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"stopping bandwidth test");
  }
  *(undefined1 *)(in_ECX + 0xef0) = 0;
  ExceptionList = local_c;
  return;
}



// 0063d930  Wrap_Call_0065bc70

/* AI name (med): forwards to FUN_0065bc70 only */

void Wrap_Call_0065bc70(void)

{
  List_ContainsByFind();
  return;
}



// 0063d940  Wrap_Tree_FindValueOrZero

/* AI guess (low): Wrap_CallA980 - Forwards call to helper
   AI name (med): forwards to Tree_FindValueOrZero */

void Wrap_Tree_FindValueOrZero(void)

{
  Tree_FindValueOrZero();
  return;
}



// 0063d950  Obj_GetNestedPtrPlus8

/* AI guess (low): Getter_NestedFieldPlus8 - Returns nested pointer field plus 8
   AI name (med): nested pointer field plus 8 */

int Obj_GetNestedPtrPlus8(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 0xe28) + 8) + 8;
}



// 0063d960  VoiceDest_LogAndHandle

/* AI name (high): logs voice destinations message, authority reject text */

void VoiceDest_LogAndHandle(int param_1)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4259c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0xaf8) == '\0') {
    puVar1 = DAT_0153cfa4;
    if (DAT_0153cfa4 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
      w_EnterCriticalSection();
      if (DAT_0153cfa4 == (undefined *)0x0) {
        if ((DAT_0153cfa0 & 1) == 0) {
          DAT_0153cfa0 = DAT_0153cfa0 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153cfa4 = &DAT_0153cf94;
      }
      puVar1 = DAT_0153cfa4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      Log_FormatMessage(puVar1,"%s: received voice destinations message",
                        *(undefined4 *)(in_ECX + 0x6f8));
    }
    Table_Init8Links(param_1 + 0x10);
    ExceptionList = local_c;
    return;
  }
  puVar1 = DAT_0153cf90;
  if (DAT_0153cf90 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    w_EnterCriticalSection();
    if (DAT_0153cf90 == (undefined *)0x0) {
      if ((DAT_0153cfa0 & 2) == 0) {
        DAT_0153cfa0 = DAT_0153cfa0 | 2;
        local_4 = 1;
        Str_CopyLowerAssign(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153cf90 = &DAT_0153cf84;
    }
    puVar1 = DAT_0153cf90;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"%s: authority rejecting voice destinations message",
                      *(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// 0063db20  Pair_NotEqual

/* AI name (med): compares two int pairs, returns 0 if equal */

undefined4 Pair_NotEqual(int *param_1)

{
  int *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    return 0;
  }
  return 1;
}



// 0063dcd0  Wrap_VCall10_Code17

/* AI guess (low): Wrap_SendMessage17 - vtable call with event code 0x17
   AI name (med): vtable slot 0x10 call with code 0x17 */

void Wrap_VCall10_Code17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063dd20  Wrap_VCall10_Code17_2

/* AI guess (low): Wrap_NotifyType17_A - Forwards type 0x17 notification via vtable
   AI name (med): vtable slot 0x10 call with code 0x17 */

void Wrap_VCall10_Code17_2(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063dd70  Wrap_VCall10_Code17_3

/* AI guess (low): Wrap_NotifyDevice17 - virtual call with fixed code 0x17
   AI name (med): vtable slot 0x10 call with code 0x17 */

void Wrap_VCall10_Code17_3(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063ddc0  Wrap_VCall10_Code17_4

/* AI guess (low): Thunk_SendMessageId23 - Dispatches message id 0x17 via vtable
   AI name (med): vtable slot 0x10 call with code 0x17 */

void Wrap_VCall10_Code17_4(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063de10  Mem_FreeTagged0x17

/* AI name (med): allocator vtable free call with tag 0x17 */

void Mem_FreeTagged0x17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063dfa0  Wrap_Vtbl_0x17

/* AI name (med): Calls virtual slot 0x10 with constant 0x17 */

void Wrap_Vtbl_0x17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063dff0  Wrap_VCall10_Code17_5

/* AI guess (low): Wrap_VCall10_Arg17 - vtable slot 0x10 call with constant 0x17
   AI name (med): vtable slot 0x10 call with code 0x17 */

void Wrap_VCall10_Code17_5(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e040  Netlib_SendOpcode17

/* AI guess (low): Netlib_SendOpcode17 - Virtual call slot 0x10 with opcode 0x17
   AI name (med): vtable slot 0x10 call with opcode 0x17 */

void Netlib_SendOpcode17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e090  Global_VCall10Code17

/* AI guess (low): Obj_SetField0x10 - Writes field at offset 0x10
   AI guess (low): Wrap_VCall10_Code17_6 - vtable slot 0x10 call with code 0x17
   AI name (med): Vtable slot 0x10 call with code 0x17 on global object */

void Global_VCall10Code17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e0e0  Mem_FreeTag17_B

/* AI guess (low): Mem_FreeTagged_0063e0e0 - heap vcall with fixed tag 0x17
   AI name (med): heap vtable call with tag 0x17 */

void Mem_FreeTag17_B(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e190  Wrap_HeapFree0x17A

/* AI name (med): heap vtable slot 0x10 call with size 0x17 */

void Wrap_HeapFree0x17A(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e220  Wrap_HeapFree0x17B

/* AI name (med): heap vtable slot 0x10 call with size 0x17 */

void Wrap_HeapFree0x17B(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e270  Wrap_VCall10_Code17_7

/* AI guess (low): Wrap_VCall10_Arg17_2 - vtable slot 0x10 call with constant 0x17
   AI name (med): vtable slot 0x10 call with constant 0x17 */

void Wrap_VCall10_Code17_7(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e2c0  Wrap_NotifyEvent17

/* AI guess (low): Wrap_NotifyEvent17 - Calls vtable notify slot with constant 0x17
   AI name (med): notify vtable slot with constant 0x17 */

void Wrap_NotifyEvent17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e310  Messenger_SendType0x17

/* AI guess (low): Messenger_SendType0x17 - Virtual call with message type 0x17
   AI name (med): virtual call with message type 0x17 */

void Messenger_SendType0x17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e360  Wrap_NotifyType17_B

/* AI guess (low): Wrap_NotifyType17_B - Forwards type 0x17 notification via vtable
   AI name (med): forwards type 0x17 notification via vtable */

void Wrap_NotifyType17_B(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e3f0  Wrap_SendTypedMessage

/* AI guess (low): Wrap_SendTypedMessage - Vtable call with constant 0x17
   AI name (med): vtable call with constant 0x17 */

void Wrap_SendTypedMessage(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e440  Mem_FreeTag17

/* AI name (med): allocator free with tag 0x17 */

void Mem_FreeTag17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e490  Wrap_FreeWithCode17

/* AI guess (low): Wrap_FreeWithCode17 - vtable slot 0x10 call with code 0x17
   AI name (med): vtable slot 0x10 call with code 0x17 */

void Wrap_FreeWithCode17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e4e0  Wrap_NotifyType17_C

/* AI guess (low): Wrap_NotifyType17_C - Forwards type 0x17 notification via vtable
   AI name (med): forwards type 0x17 notification via vtable */

void Wrap_NotifyType17_C(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e530  Wrap_NotifyCode17

/* AI guess (low): Wrap_NotifyCode0x17 - vtable 0x10 call with code 0x17
   AI name (med): vtable 0x10 call with code 0x17 */

void Wrap_NotifyCode17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0063e660  Mem_ReleaseTag39

/* AI guess (low): Mem_ReleaseTag39 - calls allocator release with tag 0x39
   AI name (med): allocator release with tag 0x39 */

void Mem_ReleaseTag39(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0063e710  Wrap_Dispatch0x39

/* AI guess (low): Wrap_Dispatch0x39 - single virtual call with id 0x39
   AI name (med): single virtual call with id 0x39 */

void Wrap_Dispatch0x39(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0063e7a0  Class_FreeBlock39

/* AI guess (low): Class_FreeBlock39 - allocator free call with size 0x39
   AI name (med): allocator free call with size 0x39 */

void Class_FreeBlock39(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0063e800  Net_SendMsgType0x39

/* AI guess (low): Net_SendMsgType0x39 - sends message type 0x39 via vtable
   AI name (med): sends message type 0x39 via vtable */

void Net_SendMsgType0x39(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0063ea40  Obj_CompareField44

/* AI guess (low): Obj_CompareField44 - Compares field at 0x44 with other object
   AI name (med): compares field at 0x44 with other object */

uint Obj_CompareField44(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (uint)(*(int *)(in_ECX + 0x44) == iRam00000000);
  }
  return CONCAT31((int3)((uint)(param_1 + 0x44) >> 8),
                  *(int *)(in_ECX + 0x44) == *(int *)(param_1 + 0x44));
}



// 0063ea70  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  Moniker *pMVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x11;
  }
  this[1].vftable = (void *)*puVar1;
  this->vftable = vftable;
  iVar2 = 0x10;
  pMVar3 = this;
  while( true ) {
    pMVar3 = (Moniker *)pMVar3->name;
    param_2 = param_2 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *(undefined4 *)pMVar3 = *param_2;
  }
  this->vftable = DyconetConnectionIndex::vftable;
  return;
}



// 0063eb80  Netlib::MessengerMessage::vf01

void __thiscall Netlib::MessengerMessage::vf01(void)

{
  return;
}



// 0063ebf0  Net_ExpireQueuedItems

/* AI name (med): pops expired timed items from ring queue */

void Net_ExpireQueuedItems(uint *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  bool bVar4;
  
  if (*(char *)(in_ECX + 0x10) == '\0') {
    do {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x18) * 4);
      cVar2 = Class_IsDefaultRange();
      if ((cVar2 == '\0') && (*param_1 <= (uint)puVar1[4])) {
        return;
      }
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar3 = (*(int *)(in_ECX + 0x18) + 1U) % *(uint *)(in_ECX + 0xc);
      bVar4 = *(uint *)(in_ECX + 0x14) == uVar3;
      *(uint *)(in_ECX + 0x18) = uVar3;
      *(bool *)(in_ECX + 0x10) = bVar4;
    } while (!bVar4);
  }
  return;
}



// 0063ec50  Obj_CompareSessionRecords

/* AI name (med): compares name and ids of two records */

undefined4 Obj_CompareSessionRecords(int param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*(char *)(in_ECX + 0x88) == '\0') {
    iVar1 = Mem_CompareBytesN_00636b90(in_ECX + 0x94,param_1 + 0x94,6);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(param_1 + 0x88);
  }
  if (((cVar2 == '\0') || (*(int *)(in_ECX + 0xb0) != *(int *)(param_1 + 0xb0))) ||
     (*(int *)(in_ECX + 0xb4) != *(int *)(param_1 + 0xb4))) {
    return 0;
  }
  return 1;
}



// 0063eda0  Netlib::DyconetConnection::vf02

void __thiscall Netlib::DyconetConnection::vf02(DyconetConnection *this)

{
  this->field_78 = 0x16;
  return;
}



// 0063eee0  Netlib::DyconetMessengerMessage::vf04

void __thiscall Netlib::DyconetMessengerMessage::vf04(DyconetMessengerMessage *this,int param_2)

{
  MessengerMessage::vf04(&this->base,param_2);
  if (*(int *)(param_2 + 4) == 2) {
    Msg_ReadFlagThen8Bits(this->sub_68);
    return;
  }
  Bitstream_WriteHeader9(this->sub_68);
  return;
}



// 0063ef50  Netlib::Moniker::ctor_dtor

Moniker * __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  Moniker *pMVar3;
  
  this->vftable = vftable;
  iVar1 = 0x10;
  puVar2 = param_2;
  pMVar3 = this;
  while( true ) {
    pMVar3 = (Moniker *)pMVar3->name;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *(undefined4 *)pMVar3 = *puVar2;
  }
  this->vftable = NetworkTrunkPortAddress::vftable;
  ctor_dtor(this + 1,param_2 + 0x11);
  *(undefined4 *)(this[2].name + 0x24) = param_2[0x2c];
  *(undefined4 *)(this[2].name + 0x28) = param_2[0x2d];
  return this;
}



// 0063efa0  Netlib::Moniker::ctor_dtor

Moniker * __thiscall
Netlib::Moniker::ctor_dtor(Moniker *this,undefined8 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  
  *(undefined4 *)this->name = DAT_0153cec0;
  puVar2 = (undefined4 *)0x0;
  this->name[4] = '\0';
  this->name[5] = '\0';
  this->name[6] = '\0';
  this->name[7] = '\0';
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = -0x80;
  this->name[0x10] = '\0';
  this->name[0x11] = '\0';
  this->name[0x12] = '\0';
  this->name[0x13] = -0x80;
  this->name[0xc] = '\0';
  this->name[0xd] = '\0';
  this->name[0xe] = '\0';
  this->name[0xf] = '\0';
  this->name[0x18] = '\0';
  *(undefined ***)(this->name + 0x14) = PortAddress::vftable;
  this[1].name[0x14] = '\0';
  this[1].name[0x15] = '\0';
  this[1].name[0x16] = '\0';
  this[1].name[0x17] = -0x80;
  this[1].name[0x1c] = '\0';
  this[1].name[0x1d] = '\0';
  this[1].name[0x1e] = '\0';
  this[1].name[0x1f] = -0x80;
  this[1].name[0x18] = '\0';
  this[1].name[0x19] = '\0';
  this[1].name[0x1a] = '\0';
  this[1].name[0x1b] = '\0';
  this->vftable = DyconetMessengerMessage::vftable;
  *(undefined8 *)(this[1].name + 0x20) = *param_2;
  *(undefined2 *)(this[1].name + 0x28) = *(undefined2 *)(param_2 + 1);
  this->vftable = DyconetLeaveRequestMessage::vftable;
  if (param_3 != (undefined4 *)0x0) {
    puVar2 = param_3 + 0x12;
  }
  *(undefined4 *)(this[2].name + 0x34) = *puVar2;
  uVar1 = puVar2[1];
  *(undefined ***)(this[1].name + 0x30) = vftable;
  *(undefined4 *)(this[2].name + 0x38) = uVar1;
  pcVar4 = this[1].name + 0x34;
  for (iVar3 = 0x10; param_3 = param_3 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pcVar4 = *param_3;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this[1].name + 0x30) = DyconetConnectionIdentifier::vftable;
  ctor_dtor((Moniker *)(this[2].name + 0x3c),param_4);
  return this;
}



// 0063f0a0  Netlib::DyconetLeaveRequestMessage::vf04

void __thiscall
Netlib::DyconetLeaveRequestMessage::vf04(DyconetLeaveRequestMessage *this,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  MessengerMessage::vf04((MessengerMessage *)this,param_2);
  pbVar1 = (this->base).sub_68;
  if (*(int *)(param_2 + 4) == 2) {
    Msg_ReadFlagThen8Bits(pbVar1);
  }
  else {
    Bitstream_WriteHeader9(pbVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    if (this == (DyconetLeaveRequestMessage *)0xffffff88) {
      Bitstream_ReadU64(0);
    }
    else {
      Bitstream_ReadU64(&(this->dyconetConnectionIdentifier_78).nonce_lo);
    }
  }
  else {
    if (this == (DyconetLeaveRequestMessage *)0xffffff88) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = &(this->dyconetConnectionIdentifier_78).nonce_lo;
    }
    Math_ShiftU64Pair(puVar2);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Obj_ResetSubsystems(&this->networkTrunkPortAddress_c8);
    return;
  }
  Obj_ResetSubobjects(&this->networkTrunkPortAddress_c8);
  return;
}



// 0063f150  Netlib::DyconetLeaveRequestMessage::vf03

void __thiscall Netlib::DyconetLeaveRequestMessage::vf03(DyconetLeaveRequestMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x2a);
  return;
}



// 0063f170  Netlib::Moniker::ctor_dtor

Moniker * __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined8 *param_2,undefined4 *param_3,undefined4 param_4,
          undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  
  *(undefined4 *)this->name = DAT_0153cec8;
  puVar2 = (undefined4 *)0x0;
  this->name[4] = '\0';
  this->name[5] = '\0';
  this->name[6] = '\0';
  this->name[7] = '\0';
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = -0x80;
  this->name[0x10] = '\0';
  this->name[0x11] = '\0';
  this->name[0x12] = '\0';
  this->name[0x13] = -0x80;
  this->name[0xc] = '\0';
  this->name[0xd] = '\0';
  this->name[0xe] = '\0';
  this->name[0xf] = '\0';
  this->name[0x18] = '\0';
  *(undefined ***)(this->name + 0x14) = PortAddress::vftable;
  this[1].name[0x14] = '\0';
  this[1].name[0x15] = '\0';
  this[1].name[0x16] = '\0';
  this[1].name[0x17] = -0x80;
  this[1].name[0x1c] = '\0';
  this[1].name[0x1d] = '\0';
  this[1].name[0x1e] = '\0';
  this[1].name[0x1f] = -0x80;
  this[1].name[0x18] = '\0';
  this[1].name[0x19] = '\0';
  this[1].name[0x1a] = '\0';
  this[1].name[0x1b] = '\0';
  this->vftable = DyconetMessengerMessage::vftable;
  *(undefined8 *)(this[1].name + 0x20) = *param_2;
  *(undefined2 *)(this[1].name + 0x28) = *(undefined2 *)(param_2 + 1);
  this->vftable = DyconetBootMessage::vftable;
  if (param_3 != (undefined4 *)0x0) {
    puVar2 = param_3 + 0x12;
  }
  *(undefined4 *)(this[2].name + 0x34) = *puVar2;
  uVar1 = puVar2[1];
  *(undefined ***)(this[1].name + 0x30) = vftable;
  *(undefined4 *)(this[2].name + 0x38) = uVar1;
  pcVar4 = this[1].name + 0x34;
  for (iVar3 = 0x10; param_3 = param_3 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pcVar4 = *param_3;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this[1].name + 0x30) = DyconetConnectionIdentifier::vftable;
  ctor_dtor((Moniker *)(this[2].name + 0x3c),param_4);
  *(undefined4 *)(this[5].name + 0x28) = *param_5;
  return this;
}



// 0063f250  Netlib::DyconetBootMessage::vf04

void __thiscall Netlib::DyconetBootMessage::vf04(DyconetBootMessage *this,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  MessengerMessage::vf04((MessengerMessage *)this,param_2);
  pbVar1 = (this->base).sub_68;
  if (*(int *)(param_2 + 4) == 2) {
    Msg_ReadFlagThen8Bits(pbVar1);
  }
  else {
    Bitstream_WriteHeader9(pbVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    if (this == (DyconetBootMessage *)0xffffff88) {
      Bitstream_ReadU64(0);
    }
    else {
      Bitstream_ReadU64(&(this->dyconetConnectionIdentifier_78).nonce_lo);
    }
  }
  else {
    if (this == (DyconetBootMessage *)0xffffff88) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = &(this->dyconetConnectionIdentifier_78).nonce_lo;
    }
    Math_ShiftU64Pair(puVar2);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Obj_ResetSubsystems(&this->networkTrunkPortAddress_c8);
  }
  else {
    Obj_ResetSubobjects(&this->networkTrunkPortAddress_c8);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBitsChecked(&this->field_180,3);
    return;
  }
  Bitstream_WriteBits(&this->field_180,3);
  return;
}



// 0063f320  Netlib::DyconetBootMessage::vf03

void __thiscall Netlib::DyconetBootMessage::vf03(DyconetBootMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x2c);
  return;
}



// 0063f340  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = DAT_0153ced8;
  puVar1 = (undefined4 *)0x0;
  this->name[4] = '\0';
  this->name[5] = '\0';
  this->name[6] = '\0';
  this->name[7] = '\0';
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = -0x80;
  this->name[0x10] = '\0';
  this->name[0x11] = '\0';
  this->name[0x12] = '\0';
  this->name[0x13] = -0x80;
  this->name[0xc] = '\0';
  this->name[0xd] = '\0';
  this->name[0xe] = '\0';
  this->name[0xf] = '\0';
  this->name[0x18] = '\0';
  *(undefined ***)(this->name + 0x14) = PortAddress::vftable;
  this[1].name[0x14] = '\0';
  this[1].name[0x15] = '\0';
  this[1].name[0x16] = '\0';
  this[1].name[0x17] = -0x80;
  this[1].name[0x1c] = '\0';
  this[1].name[0x1d] = '\0';
  this[1].name[0x1e] = '\0';
  this[1].name[0x1f] = -0x80;
  this[1].name[0x18] = '\0';
  this[1].name[0x19] = '\0';
  this[1].name[0x1a] = '\0';
  this[1].name[0x1b] = '\0';
  this->vftable = DyconetMessengerMessage::vftable;
  *(undefined8 *)(this[1].name + 0x20) = *param_2;
  *(undefined2 *)(this[1].name + 0x28) = *(undefined2 *)(param_2 + 1);
  this->vftable = DyconetRequestBootMessage::vftable;
  if (param_3 != (undefined4 *)0x0) {
    puVar1 = param_3 + 0x12;
  }
  *(undefined4 *)(this[2].name + 0x34) = *puVar1;
  *(undefined4 *)(this[2].name + 0x38) = puVar1[1];
  *(undefined ***)(this[1].name + 0x30) = vftable;
  pcVar3 = this[1].name + 0x34;
  for (iVar2 = 0x10; param_3 = param_3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *param_3;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this[1].name + 0x30) = DyconetConnectionIdentifier::vftable;
  *(undefined4 *)(this[2].name + 0x3c) = *param_4;
  return;
}



// 0063f3e0  Netlib::DyconetRequestBootMessage::vf04

void __thiscall Netlib::DyconetRequestBootMessage::vf04(DyconetRequestBootMessage *this,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  MessengerMessage::vf04((MessengerMessage *)this,param_2);
  pbVar1 = (this->base).sub_68;
  if (*(int *)(param_2 + 4) == 2) {
    Msg_ReadFlagThen8Bits(pbVar1);
  }
  else {
    Bitstream_WriteHeader9(pbVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    if (this == (DyconetRequestBootMessage *)0xffffff88) {
      Bitstream_ReadU64(0);
    }
    else {
      Bitstream_ReadU64(&(this->dyconetConnectionIdentifier_78).nonce_lo);
    }
  }
  else {
    if (this == (DyconetRequestBootMessage *)0xffffff88) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = &(this->dyconetConnectionIdentifier_78).nonce_lo;
    }
    Math_ShiftU64Pair(puVar2);
  }
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBitsChecked(&this->field_c8,3);
    return;
  }
  Bitstream_WriteBits(&this->field_c8,3);
  return;
}



// 0063f490  Netlib::DyconetRequestBootMessage::vf03

void __thiscall Netlib::DyconetRequestBootMessage::vf03(DyconetRequestBootMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x6c);
  return;
}



// 0063f4b0  Netlib::PortAddress::ctor_dtor

void __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,undefined8 *param_2)

{
  PortAddress *pPVar1;
  
  *(undefined4 *)(this->base).name = DAT_0153cecc;
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = -0x80;
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = vftable;
  pPVar1 = this + 1;
  (pPVar1->base).name[8] = '\0';
  (pPVar1->base).name[9] = '\0';
  (pPVar1->base).name[10] = '\0';
  (pPVar1->base).name[0xb] = -0x80;
  pPVar1 = this + 1;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = '\0';
  (pPVar1->base).name[0x13] = -0x80;
  pPVar1 = this + 1;
  (pPVar1->base).name[0xc] = '\0';
  (pPVar1->base).name[0xd] = '\0';
  (pPVar1->base).name[0xe] = '\0';
  (pPVar1->base).name[0xf] = '\0';
  (this->base).vftable = DyconetMessengerMessage::vftable;
  *(undefined8 *)(this[1].base.name + 0x14) = *param_2;
  *(undefined2 *)(this[1].base.name + 0x1c) = *(undefined2 *)(param_2 + 1);
  (this->base).vftable = DyconetTimeSyncRequestMessage::vftable;
  return;
}



// 0063f530  Netlib::DyconetTimeSyncRequestMessage::vf03

void __thiscall Netlib::DyconetTimeSyncRequestMessage::vf03(DyconetTimeSyncRequestMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x2f);
  return;
}



// 0063f550  Netlib::NetworkAddress::ctor_dtor

void __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this)

{
  NetworkAddress *pNVar1;
  
  *(undefined4 *)(this->base).name = DAT_0153cebc;
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = -0x80;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = PortAddress::vftable;
  *(undefined4 *)&this->field_0x5c = 0x80000000;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)&this->field_0x64 = 0x80000000;
  this->field_0x68 = 1;
  (this->base).vftable = DyconetJoinResponseMessage::vftable;
  *(undefined4 *)&this[1].field_0x4c = 0;
  *(undefined4 *)&this[1].field_0x50 = 0x80000000;
  this[1].base.name[4] = '\0';
  *(undefined ***)this[1].base.name = DyconetConnectionIdentifier::vftable;
  pNVar1 = this + 2;
  (pNVar1->base).name[0x20] = '\0';
  (pNVar1->base).name[0x21] = '\0';
  (pNVar1->base).name[0x22] = '\0';
  (pNVar1->base).name[0x23] = -0x80;
  this[1].field_0x58 = 0;
  *(undefined ***)&this[1].field_0x54 = DyconetConnectionIndex::vftable;
  pNVar1 = this + 2;
  (pNVar1->base).name[0x24] = '\x02';
  (pNVar1->base).name[0x25] = '\0';
  (pNVar1->base).name[0x26] = '\0';
  (pNVar1->base).name[0x27] = '\0';
  this[2].base.name[0x2a] = '\0';
  this[2].base.name[0x2b] = '\0';
  this[2].base.name[0x28] = '\0';
  this[2].base.name[0x29] = '\0';
  *(char **)(this[2].base.name + 0x2c) = this[2].base.name + 0x2a;
  this[2].base.name[0x34] = '\0';
  *(undefined ***)(this[2].base.name + 0x30) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)this[3].base.name = vftable;
  this[3].field_0x48 = 1;
  this[3].base.name[4] = '\0';
  this[3].field_70 = 4;
  this[4].base.vftable = (void *)0x80000000;
  *(undefined4 *)&this[4].field_0x50 = 0;
  *(undefined4 *)&this[4].field_0x54 = 0x80000000;
  this[4].base.name[8] = '\0';
  *(undefined ***)(this[4].base.name + 4) = DyconetConnectionIdentifier::vftable;
  pNVar1 = this + 5;
  (pNVar1->base).name[0x24] = '\0';
  (pNVar1->base).name[0x25] = '\0';
  (pNVar1->base).name[0x26] = '\0';
  (pNVar1->base).name[0x27] = -0x80;
  this[4].field_0x5c = 0;
  *(undefined ***)&this[4].field_0x58 = DyconetConnectionIndex::vftable;
  pNVar1 = this + 5;
  (pNVar1->base).name[0x28] = '\a';
  (pNVar1->base).name[0x29] = '\0';
  (pNVar1->base).name[0x2a] = '\0';
  (pNVar1->base).name[0x2b] = '\0';
  pNVar1 = this + 5;
  (pNVar1->base).name[0x30] = '\0';
  (pNVar1->base).name[0x31] = '\0';
  (pNVar1->base).name[0x32] = '\0';
  (pNVar1->base).name[0x33] = '\0';
  pNVar1 = this + 5;
  (pNVar1->base).name[0x34] = '\0';
  (pNVar1->base).name[0x35] = '\0';
  (pNVar1->base).name[0x36] = '\0';
  (pNVar1->base).name[0x37] = -0x80;
  pNVar1 = this + 5;
  (pNVar1->base).name[0x38] = '\0';
  (pNVar1->base).name[0x39] = '\0';
  (pNVar1->base).name[0x3a] = '\0';
  (pNVar1->base).name[0x3b] = '\0';
  this = this + 5;
  (this->base).name[0x3c] = '\0';
  (this->base).name[0x3d] = '\0';
  (this->base).name[0x3e] = '\0';
  (this->base).name[0x3f] = -0x80;
  return;
}



// 0063f720  Netlib::DyconetJoinResponseMessage::vf04

void __thiscall
Netlib::DyconetJoinResponseMessage::vf04(DyconetJoinResponseMessage *this,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  MessengerMessage::vf04((MessengerMessage *)this,param_2);
  pbVar1 = (this->base).sub_68;
  if (*(int *)(param_2 + 4) == 2) {
    Msg_ReadFlagThen8Bits(pbVar1);
  }
  else {
    Bitstream_WriteHeader9(pbVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    if (this == (DyconetJoinResponseMessage *)0xffffff88) {
      Bitstream_ReadU64(0);
    }
    else {
      Bitstream_ReadU64(&(this->dyconetConnectionIdentifier_78).nonce_lo);
    }
  }
  else {
    if (this == (DyconetJoinResponseMessage *)0xffffff88) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = &(this->dyconetConnectionIdentifier_78).nonce_lo;
    }
    Math_ShiftU64Pair(puVar2);
  }
  puVar2 = &this->field_270;
  if (*(int *)(param_2 + 4) == 2) {
    BitStream_ReadBitsChecked(puVar2,3);
  }
  else {
    Bitstream_WriteBits(puVar2,3);
  }
  if (*puVar2 == 0) {
    if (*(int *)(param_2 + 4) == 2) {
      Wrap_BitStreamReadCode_0062fa50(&this->field_110);
    }
    else {
      Wrap_WriteBitsCode3_0062fa40(&this->field_110);
    }
    if (*(int *)(param_2 + 4) == 2) {
      String_FormatIntoBuffer(&this->field_114);
    }
    else {
      Buf_WriteByteRun(&this->field_114);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Obj_ResetSubsystems(&this->networkTrunkPortAddress_11c);
    }
    else {
      Obj_ResetSubobjects(&this->networkTrunkPortAddress_11c);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Buf_InitZero32(&this->field_278);
    }
    else {
      Thunk_CallWithConst20_0062ecf0(&this->field_278);
    }
    if (*(int *)(param_2 + 4) == 2) {
      Buf_InitZero32(&this->field_280);
    }
    else {
      Thunk_CallWithConst20_0062ecf0(&this->field_280);
    }
    if (*(int *)(param_2 + 4) == 2) {
      if (this == (DyconetJoinResponseMessage *)0xffffff38) {
        Netlib_InitFieldWidth5(0);
      }
      else {
        Netlib_InitFieldWidth5(&this->field_10c);
      }
    }
    else {
      if (this == (DyconetJoinResponseMessage *)0xffffff38) {
        puVar2 = (uint *)0x0;
      }
      else {
        puVar2 = &this->field_10c;
      }
      Wrap_WriteBitsCode5_0062eb40(puVar2);
    }
    if (*(int *)(param_2 + 4) == 2) {
      if (this == (DyconetJoinResponseMessage *)0xfffffe28) {
        Bitstream_ReadU64(0);
      }
      else {
        Bitstream_ReadU64(&(this->dyconetConnectionIdentifier_1d8).nonce_lo);
      }
    }
    else {
      if (this == (DyconetJoinResponseMessage *)0xfffffe28) {
        puVar2 = (uint *)0x0;
      }
      else {
        puVar2 = &(this->dyconetConnectionIdentifier_1d8).nonce_lo;
      }
      Math_ShiftU64Pair(puVar2);
    }
    if (*(int *)(param_2 + 4) == 2) {
      if (this == (DyconetJoinResponseMessage *)0xfffffdd8) {
        Netlib_InitFieldWidth5(0);
        return;
      }
      Netlib_InitFieldWidth5(&this->field_26c);
      return;
    }
    if (this != (DyconetJoinResponseMessage *)0xfffffdd8) {
      Wrap_WriteBitsCode5_0062eb40(&this->field_26c);
      return;
    }
    Wrap_WriteBitsCode5_0062eb40(0);
  }
  return;
}



// 0063f920  Dtor_ScalarDeleting_0063f920

/* AI name (med): calls cleanup, frees if flag set */

void Dtor_ScalarDeleting_0063f920(byte param_1)

{
  Notify_SendCode13IfSet();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0063f980  Netlib::DyconetConnectionIdentifier::ctor_dtor

void __thiscall Netlib::DyconetConnectionIdentifier::ctor_dtor(DyconetConnectionIdentifier *this)

{
  DyconetConnectionIdentifier *pDVar1;
  
  *(undefined4 *)(this->base).name = DAT_0153cec4;
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = -0x80;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = PortAddress::vftable;
  pDVar1 = this + 1;
  (pDVar1->base).name[8] = '\0';
  (pDVar1->base).name[9] = '\0';
  (pDVar1->base).name[10] = '\0';
  (pDVar1->base).name[0xb] = -0x80;
  pDVar1 = this + 1;
  (pDVar1->base).name[0xc] = '\0';
  (pDVar1->base).name[0xd] = '\0';
  (pDVar1->base).name[0xe] = '\0';
  (pDVar1->base).name[0xf] = '\0';
  pDVar1 = this + 1;
  (pDVar1->base).name[0x10] = '\0';
  (pDVar1->base).name[0x11] = '\0';
  (pDVar1->base).name[0x12] = '\0';
  (pDVar1->base).name[0x13] = -0x80;
  this[1].base.name[0x14] = '\x01';
  (this->base).vftable = DyconetLeaveResponseMessage::vftable;
  pDVar1 = this + 2;
  (pDVar1->base).name[0x1c] = '\0';
  (pDVar1->base).name[0x1d] = '\0';
  (pDVar1->base).name[0x1e] = '\0';
  (pDVar1->base).name[0x1f] = '\0';
  pDVar1 = this + 2;
  (pDVar1->base).name[0x20] = '\0';
  (pDVar1->base).name[0x21] = '\0';
  (pDVar1->base).name[0x22] = '\0';
  (pDVar1->base).name[0x23] = -0x80;
  this[1].base.name[0x28] = '\0';
  *(undefined ***)(this[1].base.name + 0x24) = vftable;
  this = this + 2;
  (this->base).name[0x24] = '\0';
  (this->base).name[0x25] = '\0';
  (this->base).name[0x26] = '\0';
  (this->base).name[0x27] = -0x80;
  return;
}



// 0063f9f0  Netlib::DyconetLeaveResponseMessage::vf04

void __thiscall
Netlib::DyconetLeaveResponseMessage::vf04(DyconetLeaveResponseMessage *this,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  MessengerMessage::vf04((MessengerMessage *)this,param_2);
  pbVar1 = (this->base).sub_68;
  if (*(int *)(param_2 + 4) == 2) {
    Msg_ReadFlagThen8Bits(pbVar1);
  }
  else {
    Bitstream_WriteHeader9(pbVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    if (this == (DyconetLeaveResponseMessage *)0xffffff88) {
      Bitstream_ReadU64(0);
    }
    else {
      Bitstream_ReadU64(&(this->dyconetConnectionIdentifier_78).nonce_lo);
    }
  }
  else {
    if (this == (DyconetLeaveResponseMessage *)0xffffff88) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = &(this->dyconetConnectionIdentifier_78).nonce_lo;
    }
    Math_ShiftU64Pair(puVar2);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Wrap_0065d6a0(&this->field_c8);
    return;
  }
  Wrap_WriteBitsFlag3_0062eb20(&this->field_c8);
  return;
}



// 0063faa0  Netlib::DyconetLeaveResponseMessage::vf03

void __thiscall Netlib::DyconetLeaveResponseMessage::vf03(DyconetLeaveResponseMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x2b);
  return;
}



// 0063fad0  Netlib::PortAddress::ctor_dtor

void __thiscall
Netlib::PortAddress::ctor_dtor
          (PortAddress *this,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  PortAddress *pPVar1;
  
  *(undefined4 *)(this->base).name = DAT_0153ced0;
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = -0x80;
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = vftable;
  pPVar1 = this + 1;
  (pPVar1->base).name[8] = '\0';
  (pPVar1->base).name[9] = '\0';
  (pPVar1->base).name[10] = '\0';
  (pPVar1->base).name[0xb] = -0x80;
  pPVar1 = this + 1;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = '\0';
  (pPVar1->base).name[0x13] = -0x80;
  pPVar1 = this + 1;
  (pPVar1->base).name[0xc] = '\0';
  (pPVar1->base).name[0xd] = '\0';
  (pPVar1->base).name[0xe] = '\0';
  (pPVar1->base).name[0xf] = '\0';
  (this->base).vftable = DyconetMessengerMessage::vftable;
  *(undefined8 *)(this[1].base.name + 0x14) = *param_2;
  *(undefined2 *)(this[1].base.name + 0x1c) = *(undefined2 *)(param_2 + 1);
  (this->base).vftable = DyconetTimeSyncResponseMessage::vftable;
  *(undefined4 *)(this[1].base.name + 0x24) = *param_3;
  *(undefined4 *)(this[1].base.name + 0x28) = param_3[1];
  *(undefined4 *)(this[1].base.name + 0x2c) = *param_4;
  *(undefined4 *)(this[1].base.name + 0x30) = param_4[1];
  return;
}



// 0063fb50  Messenger_OnMessageReceived

/* AI name (med): Dispatches list updates by message type 2 */

void Messenger_OnMessageReceived(int param_1)

{
  MessengerMessage *in_ECX;
  
  Netlib::MessengerMessage::vf04(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    Msg_ReadFlagThen8Bits(in_ECX + 1);
  }
  else {
    Bitstream_WriteHeader9(in_ECX + 1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Buf_InitZero32(&in_ECX[1].field_10);
  }
  else {
    Thunk_CallWithConst20_0062ecf0(&in_ECX[1].field_10);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Buf_InitZero32(&in_ECX[1].portAddress_18);
    return;
  }
  Thunk_CallWithConst20_0062ecf0(&in_ECX[1].portAddress_18);
  return;
}



// 0063fbe0  Netlib::DyconetTimeSyncResponseMessage::vf03

void __thiscall Netlib::DyconetTimeSyncResponseMessage::vf03(DyconetTimeSyncResponseMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x30);
  return;
}



// 0063fc00  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined8 *param_2,undefined4 *param_3,undefined4 param_4,void *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = DAT_0153ced4;
  puVar1 = (undefined4 *)0x0;
  this->name[4] = '\0';
  this->name[5] = '\0';
  this->name[6] = '\0';
  this->name[7] = '\0';
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = -0x80;
  this->name[0x10] = '\0';
  this->name[0x11] = '\0';
  this->name[0x12] = '\0';
  this->name[0x13] = -0x80;
  this->name[0xc] = '\0';
  this->name[0xd] = '\0';
  this->name[0xe] = '\0';
  this->name[0xf] = '\0';
  this->name[0x18] = '\0';
  *(undefined ***)(this->name + 0x14) = PortAddress::vftable;
  this[1].name[0x14] = '\0';
  this[1].name[0x15] = '\0';
  this[1].name[0x16] = '\0';
  this[1].name[0x17] = -0x80;
  this[1].name[0x1c] = '\0';
  this[1].name[0x1d] = '\0';
  this[1].name[0x1e] = '\0';
  this[1].name[0x1f] = -0x80;
  this[1].name[0x18] = '\0';
  this[1].name[0x19] = '\0';
  this[1].name[0x1a] = '\0';
  this[1].name[0x1b] = '\0';
  this->vftable = DyconetMessengerMessage::vftable;
  *(undefined8 *)(this[1].name + 0x20) = *param_2;
  *(undefined2 *)(this[1].name + 0x28) = *(undefined2 *)(param_2 + 1);
  this->vftable = DyconetKeepAliveMessage::vftable;
  if (param_3 != (undefined4 *)0x0) {
    puVar1 = param_3 + 0x12;
  }
  *(undefined4 *)(this[2].name + 0x34) = *puVar1;
  *(undefined4 *)(this[2].name + 0x38) = puVar1[1];
  *(undefined ***)(this[1].name + 0x30) = vftable;
  pcVar3 = this[1].name + 0x34;
  for (iVar2 = 0x10; param_3 = param_3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *param_3;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this[1].name + 0x30) = DyconetConnectionIdentifier::vftable;
  *(undefined4 *)(this[2].name + 0x3c) = param_4;
  this[3].vftable = param_5;
  return;
}



// 0063fcb0  Netlib::DyconetKeepAliveMessage::vf04

void __thiscall Netlib::DyconetKeepAliveMessage::vf04(DyconetKeepAliveMessage *this,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  MessengerMessage::vf04((MessengerMessage *)this,param_2);
  pbVar1 = (this->base).sub_68;
  if (*(int *)(param_2 + 4) == 2) {
    Msg_ReadFlagThen8Bits(pbVar1);
  }
  else {
    Bitstream_WriteHeader9(pbVar1);
  }
  if (*(int *)(param_2 + 4) == 2) {
    if (this == (DyconetKeepAliveMessage *)0xffffff88) {
      Bitstream_ReadU64(0);
    }
    else {
      Bitstream_ReadU64(&(this->dyconetConnectionIdentifier_78).nonce_lo);
    }
  }
  else {
    if (this == (DyconetKeepAliveMessage *)0xffffff88) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = &(this->dyconetConnectionIdentifier_78).nonce_lo;
    }
    Math_ShiftU64Pair(puVar2);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadDword(&this->field_c8);
  }
  else {
    BitWriter_Flush32(&this->field_c8);
  }
  if (*(int *)(param_2 + 4) == 2) {
    Bitstream_ReadDword(&this->field_cc);
    return;
  }
  BitWriter_Flush32(&this->field_cc);
  return;
}



// 0063fd80  Netlib::DyconetKeepAliveMessage::vf03

void __thiscall Netlib::DyconetKeepAliveMessage::vf03(DyconetKeepAliveMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x6a);
  return;
}



// 0063fdf0  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor

DyconetHiveTransactionRequestMessage * __thiscall
Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
          (DyconetHiveTransactionRequestMessage *this,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = this->ownedObj_10;
  (this->base).base.vftable = vftable;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x21);
  }
  return this;
}



// 0063fe30  Netlib::TransferAuthorityRequestMessage::ctor_dtor

void __thiscall
Netlib::TransferAuthorityRequestMessage::ctor_dtor
          (TransferAuthorityRequestMessage *this,undefined4 param_2,byte param_3,uint param_4)

{
  (this->base).base.field_04 = DAT_0153cee0;
  *(undefined4 *)&(this->base).field_0x8 = param_2;
  *(undefined4 *)&(this->base).field_0xc = 0;
  (this->base).base.vftable = vftable;
  this->field_10 = param_3;
  this->field_14 = param_4;
  return;
}



// 0063fe60  Netlib_RouteMessage

/* AI name (med): dispatches message to queue by message type */

void Netlib_RouteMessage(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 2);
  }
  else {
    Bitset_AppendBit(in_ECX + 2);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Bitstream_ReadDword(&in_ECX[2].field_04);
    return;
  }
  BitWriter_Flush32(&in_ECX[2].field_04);
  return;
}



// 0063fed0  Wrap_VCall10_Global

/* AI guess (low): Wrap_VCall10 - virtual slot 0x10 call with no arguments
   AI name (med): vtable slot 0x10 call, no arguments */

void Wrap_VCall10_Global(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0063ff50  Net_ProcessMessageType

/* AI name (med): processes message and updates queue state */

void Net_ProcessMessageType(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBitsChecked(in_ECX + 2,3);
    return;
  }
  Bitstream_WriteBits(in_ECX + 2,3);
  return;
}



// 0063ffa0  Wrap_VCall10_Device

/* AI guess (low): Wrap_VCallDevice - virtual call with no arguments
   AI name (med): virtual call, no arguments */

void Wrap_VCall10_Device(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 0063ffc0  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  *(undefined4 *)this->name = DAT_0153cee8;
  this->vftable = ChangeAuthorityMessage::vftable;
  this->name[4] = '\0';
  this->name[5] = '\0';
  this->name[6] = '\0';
  this->name[7] = '\0';
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = '\0';
  *(undefined ***)(this->name + 0xc) = vftable;
  pcVar3 = this->name + 0x10;
  puVar2 = param_2;
  for (iVar1 = 0x10; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar3 = *puVar2;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this->name + 0xc) = KeyPair::vftable;
  *(undefined8 *)(this[1].name + 0xc) = *(undefined8 *)(param_2 + 0x11);
  *(undefined2 *)(this[1].name + 0x14) = *(undefined2 *)(param_2 + 0x13);
  *(undefined8 *)(this[1].name + 0x16) = *(undefined8 *)((int)param_2 + 0x4e);
  *(undefined8 *)(this[1].name + 0x1e) = *(undefined8 *)((int)param_2 + 0x56);
  *(undefined2 *)(this[1].name + 0x26) = *(undefined2 *)((int)param_2 + 0x5e);
  return;
}



// 00640040  Message_ForwardVf01_Route

/* AI guess (low): Message_ForwardVf01 - Forwards argument to Netlib message virtual slot 1
   AI name (med): forwards to message vf01, then routes by type */

void Message_ForwardVf01_Route(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    Obj_CleanupSubobjectsB(in_ECX + 2);
    return;
  }
  Obj_ResetSubobjectsA(in_ECX + 2);
  return;
}



// 00640061  Stub_NoOpB

/* AI name (med): empty function body */

void Stub_NoOpB(void)

{
  return;
}



// 00640090  Wrap_VCall10_Global_2

/* AI guess (low): Wrap_VCall10 - vtable slot 0x10 call, no arguments
   AI name (med): vtable slot 0x10 call, no arguments */

void Wrap_VCall10_Global_2(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00640100  Wrap_HeapVCall10

/* AI guess (low): Mem_ReleaseHeap_00640100 - heap vcall with no arguments
   AI name (med): heap vtable call, no arguments */

void Wrap_HeapVCall10(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00640120  Netlib::DyconetConnectionIndex::ctor_dtor

void __thiscall
Netlib::DyconetConnectionIndex::ctor_dtor
          (DyconetConnectionIndex *this,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar1 = DAT_0153cef0;
  *(undefined4 *)((this->base).name + 4) = param_2;
  *(undefined4 *)(this->base).name = uVar1;
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  (this->base).vftable = SetVoiceDestinationsMessage::vftable;
  pcVar2 = (this->base).name + 0xc;
  iVar3 = 0x1f;
  do {
    *(undefined4 *)(pcVar2 + 0x44) = 0x80000000;
    pcVar2[4] = '\0';
    *(undefined ***)pcVar2 = vftable;
    pcVar2 = pcVar2 + 0x48;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  uVar5 = param_3 + 0xd4;
  pcVar2 = (this->base).name + 0x10;
  iVar3 = 8;
  do {
    if (uVar5 == 0xd4) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(uVar5 - 0x90);
    }
    *(undefined4 *)(pcVar2 + 0x40) = *puVar4;
    *pcVar2 = '\0';
    if (uVar5 == 0x8c) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(uVar5 - 0x48);
    }
    *(undefined4 *)(pcVar2 + 0x88) = *puVar4;
    pcVar2[0x48] = 0;
    *(undefined4 *)(pcVar2 + 0xd0) = *(undefined4 *)(-(uint)(uVar5 != 0x44) & uVar5);
    pcVar2[0x90] = 0;
    if (uVar5 == 0xfffffffc) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(uVar5 + 0x48);
    }
    *(undefined4 *)(pcVar2 + 0x118) = *puVar4;
    pcVar2[0xd8] = 0;
    uVar5 = uVar5 + 0x120;
    pcVar2 = pcVar2 + 0x120;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// 00640280  Netlib::SetVoiceDestinationsMessage::vf01

void __thiscall
Netlib::SetVoiceDestinationsMessage::vf01(SetVoiceDestinationsMessage *this,int param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uStack_4;
  
  iVar1 = param_2;
  uStack_4 = this;
  Message::vf01((Message *)this,param_2);
  uVar2 = 0;
  pbVar3 = this->field_10 + 0x44;
  do {
    if (*(int *)(iVar1 + 4) == 2) {
      BitStream_ReadBool(&param_2);
      if ((char)param_2 == '\0') {
LAB_00640319:
        if (*(int *)(iVar1 + 4) == 2) {
          Netlib_InitFieldWidth5(-(uint)(pbVar3 != (byte *)0x44) & (uint)pbVar3);
        }
        else {
          Wrap_WriteBitsCode5_0062eb40(-(uint)(pbVar3 != (byte *)0x44) & (uint)pbVar3);
        }
      }
      else {
        BitStream_ReadBool((int)&uStack_4 + 3);
        if (uStack_4._3_1_ == '\0') {
          *(uint *)pbVar3 = uVar2;
          pbVar3[-0x40] = 0;
        }
        else {
          pbVar3[0] = 0;
          pbVar3[1] = 0;
          pbVar3[2] = 0;
          pbVar3[3] = 0x80;
        }
      }
    }
    else {
      if (*(uint *)pbVar3 == 0x80000000) {
        param_2 = CONCAT31(param_2._1_3_,1);
        uStack_4 = (SetVoiceDestinationsMessage *)CONCAT13(1,(undefined3)uStack_4);
      }
      else if (*(uint *)pbVar3 == uVar2) {
        param_2 = CONCAT31(param_2._1_3_,1);
        uStack_4 = (SetVoiceDestinationsMessage *)((uint)uStack_4 & 0xffffff);
      }
      else {
        param_2 = (uint)param_2._1_3_ << 8;
      }
      Bitset_AppendBit(&param_2);
      if ((char)param_2 == '\0') goto LAB_00640319;
      Bitset_AppendBit((int)&uStack_4 + 3);
    }
    uVar2 = uVar2 + 1;
    pbVar3 = pbVar3 + 0x48;
    if (0x1f < uVar2) {
      return;
    }
  } while( true );
}



// 00640380  Netlib::SetVoiceDestinationsMessage::vf03

void __thiscall Netlib::SetVoiceDestinationsMessage::vf03(SetVoiceDestinationsMessage *this)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(this,0x26);
  return;
}



// 006403d0  Netlib_HandleMessageByType

/* AI name (med): message vf01 then dispatch on type value two */

void Netlib_HandleMessageByType(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 2);
    return;
  }
  Bitset_AppendBit(in_ECX + 2);
  return;
}



// 00640420  Global_ShutdownVCall10

/* AI guess (low): Global_ShutdownHook - vtable call on global object
   AI name (med): vtable call on global object at shutdown */

void Global_ShutdownVCall10(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00640470  Wrap_VCall10_Code20

/* AI guess (low): Obj_SetPointerFieldA - Writes pointer field
   AI name (med): vtable 0x10 call with code 0x20 */

void Wrap_VCall10_Code20(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x20);
  return;
}



// 006404d0  Netlib::DyconetConnectionIdentifier::ctor_dtor

void __thiscall Netlib::DyconetConnectionIdentifier::ctor_dtor(DyconetConnectionIdentifier *this)

{
  DyconetConnectionIdentifier *pDVar1;
  
  *(undefined4 *)((this->base).name + 4) = DAT_0153dca0;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).vftable = InitializeDyconetHiveTransaction::vftable;
  pDVar1 = this + 1;
  (pDVar1->base).name[0xc] = '\0';
  (pDVar1->base).name[0xd] = '\0';
  (pDVar1->base).name[0xe] = '\0';
  (pDVar1->base).name[0xf] = '\0';
  pDVar1 = this + 1;
  (pDVar1->base).name[0x10] = '\0';
  (pDVar1->base).name[0x11] = '\0';
  (pDVar1->base).name[0x12] = '\0';
  (pDVar1->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = vftable;
  pDVar1 = this + 2;
  (pDVar1->base).name[8] = '\0';
  (pDVar1->base).name[9] = '\0';
  (pDVar1->base).name[10] = '\0';
  (pDVar1->base).name[0xb] = -0x80;
  this[1].base.name[0x18] = '\0';
  *(undefined ***)(this[1].base.name + 0x14) = DyconetConnectionIndex::vftable;
  this[2].base.name[0x10] = '\0';
  *(undefined ***)(this[2].base.name + 0xc) = PortAddress::vftable;
  this[3].base.name[0] = '\0';
  this[3].base.name[1] = '\0';
  this[3].base.name[2] = '\0';
  this[3].base.name[3] = -0x80;
  pDVar1 = this + 3;
  (pDVar1->base).name[4] = '\0';
  (pDVar1->base).name[5] = '\0';
  (pDVar1->base).name[6] = '\0';
  (pDVar1->base).name[7] = '\0';
  this = this + 3;
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = -0x80;
  return;
}



// 00640540  Netlib::Transaction::vf01
// (thunk/external - skipped)

// 006405a0  Netlib::InitializeDyconetHiveTransaction::vf00

InitializeDyconetHiveTransaction * __thiscall
Netlib::InitializeDyconetHiveTransaction::vf00(InitializeDyconetHiveTransaction *this,byte param_2)

{
  (this->base).vftable = Transaction::vftable;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x45);
  }
  return this;
}



// 006405e0  Netlib::NetworkAddress::ctor_dtor

void __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this)

{
  NetworkAddress *pNVar1;
  
  *(undefined4 *)((this->base).name + 4) = DAT_0153dca8;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)&this->field_0x5c = vftable;
  this[1].base.name[0x28] = '\x01';
  this->field_0x60 = 0;
  *(undefined4 *)&this[1].field_0x54 = 4;
  *(undefined4 *)&this[1].field_0x58 = 0x80000000;
  (this->base).vftable = DyconetClientTransaction::vftable;
  *(undefined4 *)&this[1].field_0x5c = 4;
  pNVar1 = this + 2;
  (pNVar1->base).name[0x2c] = '\0';
  (pNVar1->base).name[0x2d] = '\0';
  (pNVar1->base).name[0x2e] = '\0';
  (pNVar1->base).name[0x2f] = -0x80;
  this[1].field_0x64 = 0;
  *(undefined ***)&this[1].field_0x60 = DyconetConnectionIndex::vftable;
  pNVar1 = this + 2;
  (pNVar1->base).name[0x34] = '\0';
  (pNVar1->base).name[0x35] = '\0';
  (pNVar1->base).name[0x36] = '\0';
  (pNVar1->base).name[0x37] = '\0';
  pNVar1 = this + 2;
  (pNVar1->base).name[0x38] = '\0';
  (pNVar1->base).name[0x39] = '\0';
  (pNVar1->base).name[0x3a] = '\0';
  (pNVar1->base).name[0x3b] = -0x80;
  *(undefined4 *)&this[2].field_0x48 = 0;
  *(undefined4 *)&this[2].field_0x4c = 0x80000000;
  *(undefined4 *)&this[2].field_0x50 = 0;
  *(undefined4 *)&this[2].field_0x54 = 0x80000000;
  *(undefined4 *)&this[2].field_0x58 = 3;
  return;
}



// 00640790  Netlib::DyconetClientTransaction::vf00

DyconetClientTransaction * __thiscall
Netlib::DyconetClientTransaction::vf00(DyconetClientTransaction *this,byte param_2)

{
  (this->base).base.vftable = Transaction::vftable;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x46);
  }
  return this;
}



// 006407e0  Netlib::NetworkAddress::ctor_dtor

void __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this)

{
  NetworkAddress *pNVar1;
  
  *(undefined4 *)((this->base).name + 4) = DAT_0153dca4;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = -0x80;
  (this->base).name[0x18] = '\0';
  *(undefined ***)((this->base).name + 0x14) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)&this->field_0x5c = vftable;
  this[1].base.name[0x28] = '\x01';
  this->field_0x60 = 0;
  *(undefined4 *)&this[1].field_0x54 = 4;
  *(undefined4 *)&this[1].field_0x58 = 0x80000000;
  (this->base).vftable = DyconetConnectionTransaction::vftable;
  *(undefined4 *)&this[1].field_0x5c = 4;
  *(undefined4 *)&this[1].field_0x60 = 2;
  *(undefined2 *)&this[1].field_0x66 = 0;
  *(undefined2 *)&this[1].field_0x64 = 0;
  *(undefined1 **)&this[1].field_0x68 = &this[1].field_0x66;
  *(undefined4 *)&this[2].field_44 = 0x80000000;
  pNVar1 = this + 2;
  (pNVar1->base).name[0x3c] = '\0';
  (pNVar1->base).name[0x3d] = '\0';
  (pNVar1->base).name[0x3e] = '\0';
  (pNVar1->base).name[0x3f] = '\0';
  *(undefined1 *)&this[1].field_70 = 0;
  this[1].field_6c = (uint)DyconetConnectionIdentifier::vftable;
  pNVar1 = this + 3;
  (pNVar1->base).name[0x14] = '\0';
  (pNVar1->base).name[0x15] = '\0';
  (pNVar1->base).name[0x16] = '\0';
  (pNVar1->base).name[0x17] = -0x80;
  this[2].field_0x4c = 0;
  *(undefined ***)&this[2].field_0x48 = DyconetConnectionIndex::vftable;
  this[3].base.name[0x1c] = '\0';
  *(undefined ***)(this[3].base.name + 0x18) = NetworkTrunkPortAddress::vftable;
  *(undefined ***)&this[3].field_0x60 = vftable;
  this[4].base.name[0x2c] = '\x01';
  this[3].field_0x64 = 0;
  *(undefined4 *)&this[4].field_0x58 = 4;
  *(undefined4 *)&this[4].field_0x5c = 0x80000000;
  *(undefined4 *)&this[4].field_0x60 = 3;
  pNVar1 = this + 5;
  (pNVar1->base).name[0x30] = '\0';
  (pNVar1->base).name[0x31] = '\0';
  (pNVar1->base).name[0x32] = '\0';
  (pNVar1->base).name[0x33] = -0x80;
  this[4].field_0x68 = 0;
  *(undefined ***)&this[4].field_0x64 = DyconetConnectionIndex::vftable;
  return;
}



// 006408e0  Netlib::Transaction::ctor_dtor

void __thiscall Netlib::Transaction::ctor_dtor(Transaction *this)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e425c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  Notify_SendCode13IfSet(DAT_01106d90 ^ (uint)(auStack_e + -6));
  this->vftable = vftable;
  ExceptionList = local_c;
  return;
}



// 00640a30  Netlib::DyconetConnectionTransaction::vf00

DyconetConnectionTransaction * __thiscall
Netlib::DyconetConnectionTransaction::vf00(DyconetConnectionTransaction *this,byte param_2)

{
  Transaction::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x48);
  }
  return this;
}



// 00640a80  Wrap_SendCommand43

/* AI name (med): sends message id 0x43 via vtable */

void Wrap_SendCommand43(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x43);
  return;
}



// 00640aa0  Netlib_OnMessageDispatch

/* AI name (med): Handles Netlib message type two, else forwards to vtable */

void Netlib_OnMessageDispatch(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  Message *in_ECX;
  
  iVar1 = param_1;
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(iVar1 + 4) == 2) {
    param_1 = 0x80000000;
    Obj_InitBitBuffer8(&param_1);
    puVar2 = (undefined4 *)List_FindAndGetValue(&param_1);
    pvVar3 = (void *)(**(code **)*puVar2)(iVar1);
    in_ECX[2].vftable = pvVar3;
    return;
  }
  (**(code **)(*(int *)in_ECX[2].vftable + 4))(iVar1);
  return;
}



// 00640b00  Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor

TransactionClass<Netlib::InitializeDyconetHiveTransaction> * __thiscall
Netlib::TransactionClass<Netlib::InitializeDyconetHiveTransaction>::ctor_dtor
          (TransactionClass<Netlib::InitializeDyconetHiveTransaction> *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Map_EraseAndResetSentinel(this);
  DAT_0153dca0 = 0;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x39);
  }
  return this;
}



// 00640b50  Netlib::TransactionClass<Netlib::DyconetConnectionTransaction>::ctor_dtor

TransactionClass<Netlib::DyconetConnectionTransaction> * __thiscall
Netlib::TransactionClass<Netlib::DyconetConnectionTransaction>::ctor_dtor
          (TransactionClass<Netlib::DyconetConnectionTransaction> *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Map_EraseAndResetSentinel(this);
  DAT_0153dca4 = 0;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x39);
  }
  return this;
}



// 00640ba0  Netlib::TransactionClass<Netlib::DyconetClientTransaction>::ctor_dtor

TransactionClass<Netlib::DyconetClientTransaction> * __thiscall
Netlib::TransactionClass<Netlib::DyconetClientTransaction>::ctor_dtor
          (TransactionClass<Netlib::DyconetClientTransaction> *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Map_EraseAndResetSentinel(this);
  DAT_0153dca8 = 0;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x39);
  }
  return this;
}



// 00640bf0  Netlib::TransactionClass<Netlib::UserTransaction>::ctor_dtor

TransactionClass<Netlib::UserTransaction> * __thiscall
Netlib::TransactionClass<Netlib::UserTransaction>::ctor_dtor
          (TransactionClass<Netlib::UserTransaction> *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Map_EraseAndResetSentinel(this);
  DAT_0153dcac = 0;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x39);
  }
  return this;
}



// 00640c40  Netlib::DyconetConnection::vf03

DyconetConnection * __thiscall Netlib::DyconetConnection::vf03(DyconetConnection *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x1f);
  }
  return this;
}



// 00640c70  Session_FormatDycKey

/* AI name (high): Formats DYC#game or party key string */

void Session_FormatDycKey(void)

{
  int iVar1;
  int in_ECX;
  char *pcVar2;
  
  iVar1 = Singleton_GetLazy();
  pcVar2 = "game";
  if (*(int *)(*(int *)(in_ECX + 0x6fc) + 4) != 0) {
    pcVar2 = "party";
  }
  Str_FormatAppend(in_ECX + 0x6f4,"DYC#%s#%s",pcVar2,*(undefined4 *)(iVar1 + 4));
  return;
}



// 00640cb0  Net_SkewAdjust

/* AI name (high): clock skew adjustment with log output */

void Net_SkewAdjust(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined *puVar9;
  float fVar10;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4261a;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(local_14 + -6);
  ExceptionList = &local_c;
  cVar4 = Queue_IsNonEmpty(uVar5);
  if (cVar4 == '\0') {
    local_1c = *(int *)(in_ECX + 0x71c);
  }
  else {
    local_1c = Stats_GetAverage();
  }
  iVar6 = local_1c - *(int *)(in_ECX + 0x71c);
  if (iVar6 != 0) {
    iVar8 = iVar6;
    if (iVar6 < 0) {
      iVar8 = -iVar6;
    }
    if (iVar8 < 0x1f5) {
      fVar10 = *(float *)(in_ECX + 0x720) * (float)iVar6;
      if (-0.1 <= fVar10) {
        if (0.1 < fVar10) {
          fVar10 = 0.1;
        }
      }
      else {
        fVar10 = -0.1;
      }
      iVar8 = (int)(((float)param_1 * fVar10) / 1000.0);
      if (iVar8 == 0) {
        if (0.0 <= (float)iVar6) {
          iVar8 = 1;
        }
        else {
          iVar8 = -1;
        }
      }
      puVar9 = DAT_0153cfc4;
      if (DAT_0153cfc4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cfc4 == (undefined *)0x0) {
          if ((DAT_0153cfd4 & 2) == 0) {
            DAT_0153cfd4 = DAT_0153cfd4 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(1,"dyconet:skew");
            local_4 = 0xffffffff;
          }
          DAT_0153cfc4 = &DAT_0153cfb8;
        }
        puVar9 = DAT_0153cfc4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
        Log_FormatMessage(puVar9,"skew adjust: elapsedTime:%d:targetSkew:%d:skew%d:correction:%d",
                          param_1,local_1c,*(undefined4 *)(in_ECX + 0x71c),iVar8);
      }
      *(int *)(in_ECX + 0x71c) = *(int *)(in_ECX + 0x71c) + iVar8;
    }
    else {
      puVar9 = DAT_0153cfd8;
      if (DAT_0153cfd8 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cfd8 == (undefined *)0x0) {
          if ((DAT_0153cfd4 & 1) == 0) {
            DAT_0153cfd4 = DAT_0153cfd4 | 1;
            local_4 = 0;
            Str_CopyLowerAssign(1,"dyconet:skew");
            local_4 = 0xffffffff;
          }
          DAT_0153cfd8 = &DAT_0153cfc8;
        }
        puVar9 = DAT_0153cfd8;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
        Log_FormatMessage(puVar9,"immediate skew adjust: elapsedTime:%d:targetSkew:%d:skew%d",
                          param_1,local_1c,*(undefined4 *)(in_ECX + 0x71c));
      }
      *(int *)(in_ECX + 0x71c) = local_1c;
    }
  }
  puVar9 = DAT_0153cfb4;
  if (DAT_0153cfb4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153cfb4 == (undefined *)0x0) {
      if ((DAT_0153cfd4 & 4) == 0) {
        DAT_0153cfd4 = DAT_0153cfd4 | 4;
        local_4 = 2;
        Str_CopyLowerAssign(0,"dyconet:skew");
        local_4 = 0xffffffff;
      }
      DAT_0153cfb4 = &DAT_0153cfa8;
    }
    puVar9 = DAT_0153cfb4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
    uVar1 = *(undefined4 *)(in_ECX + 0x724);
    cVar4 = Queue_IsNonEmpty(uVar5);
    if (cVar4 == '\0') {
      param_1 = *(undefined4 *)(in_ECX + 0x71c);
    }
    else {
      param_1 = Stats_GetAverage();
    }
    uVar2 = *(undefined4 *)(in_ECX + 0x8f8);
    uVar3 = *(undefined4 *)(in_ECX + 0x71c);
    cVar4 = Queue_IsNonEmpty();
    if (cVar4 == '\0') {
      uVar7 = *(undefined4 *)(in_ECX + 0x8f8);
    }
    else {
      uVar7 = Stats_GetAverage();
    }
    w_timeGetTime(local_14);
    Log_FormatMessage(puVar9,"skew data:%d:%d:%d:%d:%d:%d",local_14[0],uVar7,uVar2,uVar3,param_1,
                      uVar1);
  }
  ExceptionList = local_c;
  return;
}



// 00641000  Timer_CaptureTimestamp

/* AI name (med): Reads timeGetTime and stores tick value */

void Timer_CaptureTimestamp(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  w_timeGetTime(&local_8);
  *(undefined4 *)(in_ECX + 0x70) = local_8;
  *(undefined4 *)(in_ECX + 0x74) = local_4;
  *(undefined4 *)(in_ECX + 0x68) = *param_1;
  return;
}



// 00641070  Dyconet_HandleLeaveResponse

/* AI name (high): Logs leave response ignored for mismatched connection */

void Dyconet_HandleLeaveResponse(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *in_ECX;
  void *unaff_ESI;
  undefined *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42694;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  if (in_ECX == (int *)0xfffff298) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = in_ECX + 0x36c;
  }
  if ((*(int *)(param_1 + 0xc0) != *piVar2) || (*(int *)(param_1 + 0xc4) != piVar2[1])) {
    puVar3 = DAT_0153cfe8;
    if (DAT_0153cfe8 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153cfe8 == (undefined *)0x0) {
        if ((DAT_0153d038 & 0x20) == 0) {
          DAT_0153d038 = DAT_0153d038 | 0x20;
          local_4 = 5;
          Str_CopyLowerAssign(3,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153cfe8 = &DAT_0153cfdc;
      }
      puVar3 = DAT_0153cfe8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: ignoring leave response, connection identifier does not match";
LAB_00641445:
    Log_FormatMessage(puVar3,pcVar4,iVar5);
    ExceptionList = local_c;
    return;
  }
  if ((char)in_ECX[0x381] == '\0') {
    puVar3 = DAT_0153cff8;
    if (DAT_0153cff8 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153cff8 == (undefined *)0x0) {
        if ((DAT_0153d038 & 0x10) == 0) {
          DAT_0153d038 = DAT_0153d038 | 0x10;
          local_4 = 4;
          Str_CopyLowerAssign(3,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153cff8 = &DAT_0153cfec;
      }
      puVar3 = DAT_0153cff8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: ignoring leave response, we are not trying to leave";
    goto LAB_00641445;
  }
  switch(*(undefined4 *)(param_1 + 200)) {
  case 0:
    puVar3 = DAT_0153d018;
    if (DAT_0153d018 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153d018 == (undefined *)0x0) {
        if ((DAT_0153d038 & 4) == 0) {
          DAT_0153d038 = DAT_0153d038 | 4;
          local_4 = 2;
          Str_CopyLowerAssign(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d018 = &DAT_0153d00c;
      }
      puVar3 = DAT_0153d018;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c))
    goto switchD_006410e2_default;
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: received successfull leave response, disconnecting";
    break;
  case 1:
    puVar3 = DAT_0153d028;
    if (DAT_0153d028 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153d028 == (undefined *)0x0) {
        if ((DAT_0153d038 & 2) == 0) {
          DAT_0153d038 = DAT_0153d038 | 2;
          local_4 = 1;
          Str_CopyLowerAssign(2,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d028 = &DAT_0153d01c;
      }
      puVar3 = DAT_0153d028;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c))
    goto switchD_006410e2_default;
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: received not authority leave response, disconnecting";
    break;
  case 2:
    puVar3 = DAT_0153d03c;
    if (DAT_0153d03c == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153d03c == (undefined *)0x0) {
        if ((DAT_0153d038 & 1) == 0) {
          DAT_0153d038 = DAT_0153d038 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(2,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d03c = &DAT_0153d02c;
      }
      puVar3 = DAT_0153d03c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c))
    goto switchD_006410e2_default;
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: received address in use leave response, disconnecting";
    break;
  case 3:
    puVar3 = DAT_0153d008;
    if (DAT_0153d008 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153d008 == (undefined *)0x0) {
        if ((DAT_0153d038 & 8) == 0) {
          DAT_0153d038 = DAT_0153d038 | 8;
          local_4 = 3;
          Str_CopyLowerAssign(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d008 = &DAT_0153cffc;
      }
      puVar3 = DAT_0153d008;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = in_ECX[0x1be];
    pcVar4 = "%s: migration in progress leave response, will try again";
    goto LAB_00641445;
  default:
    goto switchD_006410e2_default;
  }
  Log_FormatMessage(puVar3,pcVar4,iVar5);
switchD_006410e2_default:
  (**(code **)(*in_ECX + 4))(in_ECX[0x382]);
  ExceptionList = unaff_ESI;
  return;
}



// 00641480  Timer_GetTickStamp

/* AI name (med): timeGetTime value plus offset into output */

int * Timer_GetTickStamp(int *param_1)

{
  int iVar1;
  int in_ECX;
  int local_8 [2];
  
  iVar1 = *(int *)(in_ECX + 0x68);
  *param_1 = 0;
  param_1[1] = -0x80000000;
  if (iVar1 == 7) {
    w_timeGetTime(local_8);
    iVar1 = *(int *)(in_ECX + 0x71c);
    param_1[1] = 0;
    *param_1 = iVar1 + local_8[0];
  }
  return param_1;
}



// 006414d0  Entity_GetFlagAndCopyPose

/* AI guess (low): Entity_GetFlagAndCopy - reads flag and copies pose from current entity
   AI name (med): reads flag and copies pose from current entity */

undefined1 Entity_GetFlagAndCopyPose(int param_1,undefined1 *param_2)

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



// 00641520  Obj_GetNestedDword200

/* AI guess (low): Get_NestedField200 - returns field at +200 of nested pointer
   AI name (med): field at +200 of nested pointer */

undefined4 Obj_GetNestedDword200(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xe28) + 8) + 200);
}



// 00641530  Net_HandleBootRequest

/* AI name (med): checks authority, logs boot decision, exits */

void Net_HandleBootRequest(int param_1)

{
  char cVar1;
  int *piVar2;
  int *in_ECX;
  void *unaff_EBX;
  undefined *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e426e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (in_ECX[0x1a] == 7) {
    if ((char)in_ECX[0x2be] == '\0') {
      if (in_ECX == (int *)0xfffff3a8) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = in_ECX + 0x328;
      }
      if ((*(int *)(param_1 + 0xc0) == *piVar2) && (*(int *)(param_1 + 0xc4) == piVar2[1])) {
        cVar1 = Obj_CompareSessionRecords();
        if (cVar1 != '\0') {
          puVar3 = DAT_0153d080;
          if (DAT_0153d080 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153d080 == (undefined *)0x0) {
              if ((DAT_0153d07c & 1) == 0) {
                DAT_0153d07c = DAT_0153d07c | 1;
                local_4 = 0;
                Str_CopyLowerAssign(1);
                local_4 = 0xffffffff;
              }
              DAT_0153d080 = &DAT_0153d070;
            }
            puVar3 = DAT_0153d080;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
            Log_FormatMessage(puVar3,"%s: booted by authoirty");
          }
          in_ECX[0x1f] = *(int *)(param_1 + 0x180);
          (**(code **)(*in_ECX + 4))();
          ExceptionList = unaff_EBX;
          return;
        }
      }
      puVar3 = DAT_0153d06c;
      if (DAT_0153d06c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d06c == (undefined *)0x0) {
          if ((DAT_0153d07c & 2) == 0) {
            DAT_0153d07c = DAT_0153d07c | 2;
            local_4 = 1;
            Str_CopyLowerAssign(2);
            local_4 = 0xffffffff;
          }
          DAT_0153d06c = &DAT_0153d060;
        }
        puVar3 = DAT_0153d06c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        Log_FormatMessage(puVar3,
                          "%s: someone we don\'t recognize as authority is trying to boot us ... ignoring"
                         );
        ExceptionList = local_c;
        return;
      }
    }
    else {
      puVar3 = DAT_0153d05c;
      if (DAT_0153d05c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153d05c == (undefined *)0x0) {
          if ((DAT_0153d07c & 4) == 0) {
            DAT_0153d07c = DAT_0153d07c | 4;
            local_4 = 2;
            Str_CopyLowerAssign(2);
            local_4 = 0xffffffff;
          }
          DAT_0153d05c = &DAT_0153d050;
        }
        puVar3 = DAT_0153d05c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        Log_FormatMessage(puVar3,
                          "%s: we are the authority but someone is trying to boot us ... ignoring");
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    puVar3 = DAT_0153d04c;
    if (DAT_0153d04c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d04c == (undefined *)0x0) {
        if ((DAT_0153d07c & 8) == 0) {
          DAT_0153d07c = DAT_0153d07c | 8;
          local_4 = 3;
          Str_CopyLowerAssign(2);
          local_4 = 0xffffffff;
        }
        DAT_0153d04c = &DAT_0153d040;
      }
      puVar3 = DAT_0153d04c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      Log_FormatMessage(puVar3);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00641860  NetUser_SetPortAddress

/* AI name (med): sets port address and calls FUN_0065fc30 when state is 7 */

void NetUser_SetPortAddress(int param_1)

{
  int in_ECX;
  PortAddress local_8c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_8c;
  if ((*(int *)(in_ECX + 0x68) == 7) && (*(char *)(in_ECX + 0xaf8) != '\0')) {
    Netlib::PortAddress::ctor_dtor(&local_8c,in_ECX + 0xadc,param_1 + 8,param_1 + 0x10);
    Messenger_SendAndLog(&local_8c,param_1 + 0x18);
  }
  __security_check_cookie(local_4 ^ (uint)&local_8c);
  return;
}



// 006418d0  Netlib::DyconetConnection::vf0D

undefined4 __thiscall
Netlib::DyconetConnection::vf0D
          (DyconetConnection *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  Moniker *pMVar1;
  undefined4 uVar2;
  void *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4271b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pMVar1 = (Moniker *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0xb28,0x20,DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_c = (void *)0x0;
  if (pMVar1 == (Moniker *)0x0) {
    ExceptionList = unaff_ESI;
    return 0;
  }
  uVar2 = Moniker::ctor_dtor(pMVar1,this,uStack_4,unaff_retaddr,param_2,param_3,param_4,param_5,
                             param_6,0,0);
  ExceptionList = unaff_ESI;
  return uVar2;
}



// 00641980  Netlib::DyconetConnection::vf12

void __thiscall Netlib::DyconetConnection::vf12(DyconetConnection *this,int param_2)

{
  int *piVar1;
  
  if (this == (DyconetConnection *)0xfffff248) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = &this->field_dfc;
  }
  if (*(int *)(param_2 + 0xec) == *piVar1) {
    UserIdentifier::ctor_dtor(this->field_a94,param_2 + 0x58,param_2 + 0xf0);
    return;
  }
  Session_ResetOrCreate();
  return;
}



// 006419d0  Netlib::DyconetConnection::vf13

void __thiscall Netlib::DyconetConnection::vf13(DyconetConnection *this,int param_2)

{
  int *piVar1;
  
  if (this == (DyconetConnection *)0xfffff248) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = &this->field_dfc;
  }
  if (*(int *)(param_2 + 0xec) == *piVar1) {
    UserIdentifier::ctor_dtor(this->field_a94,param_2 + 0x58,param_2 + 0xf0);
    return;
  }
  Netlib_ResetConnectionState();
  return;
}



// 00641a40  Thunk_Call0065a640

/* AI guess (low): Thunk_0065a640 - Forwards call to FUN_0065a640
   AI name (med): single forward to FUN_0065a640 */

void Thunk_Call0065a640(void)

{
  List_HasEntryByKey48();
  return;
}



// 00641a50  Thunk_Forward0065a6a0

/* AI name (high): forwards to single helper, no logic */

void Thunk_Forward0065a6a0(void)

{
  List_FindEntryByKey48Ptr();
  return;
}



// 00641a60  Wrap_ListScanForKey

/* AI guess (low): Wrap_Forward0065a700 - forwards call to FUN_0065a700
   AI name (med): forwards to List_ScanForKey */

void Wrap_ListScanForKey(void)

{
  List_ScanForKey();
  return;
}



// 00641a70  Thunk_FUN_0065a760

/* AI name (med): single tail call wrapper to FUN_0065a760 */

void Thunk_FUN_0065a760(void)

{
  List_FindItemByKey();
  return;
}



// 00641a80  Obj_GetNestedPtrPlusD0

/* AI guess (low): Getter_GetNestedPtr0xD0 - Returns nested pointer plus 0xD0
   AI name (med): nested pointer plus 0xD0 */

int Obj_GetNestedPtrPlusD0(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 0xe28) + 8) + 0xd0;
}



// 00641a90  Party_ValidateSlotMatch

/* AI guess (low): Party_ValidateSlotMatch - Compares two session fields, validates party slot
   against state
   AI name (med): compares session fields, validates party slot */

void Party_ValidateSlotMatch(int param_1)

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



// 00641b30  State_MatchesSnapshot

/* AI guess (low): State_MatchesSnapshot - Compares object fields against stored snapshot
   AI name (med): compares object fields against stored snapshot */

bool State_MatchesSnapshot(int param_1)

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
      return bVar7;
    }
  }
  else {
    if (iVar1 != 3) {
      ExceptionList = local_c;
      return false;
    }
    if (*(float *)(param_1 + 0x148) != *(float *)(iVar4 + 0x200)) {
      ExceptionList = local_c;
      return bVar7;
    }
  }
  puVar6 = DAT_0153d094;
  if (DAT_0153d094 == (undefined *)0x0) {
    FUN_00633280(uVar3);
    w_EnterCriticalSection();
    if (DAT_0153d094 == (undefined *)0x0) {
      if ((DAT_0153d090 & 1) == 0) {
        DAT_0153d090 = DAT_0153d090 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:hive");
        local_4 = 0xffffffff;
      }
      DAT_0153d094 = &DAT_0153d084;
    }
    puVar6 = DAT_0153d094;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    Log_FormatMessage(puVar6,"can\'t authorize %s transaction, no changes detected",
                      *(undefined4 *)(*(int *)(param_1 + 8) + 8));
  }
  ExceptionList = local_c;
  return false;
}



// 00641d70  Cond_CompareAttrState

/* AI guess (low): Cond_CompareAttrState - Compares attribute values from two tables
   AI name (med): compares attribute values from two tables */

uint Cond_CompareAttrState(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0xca8);
  iVar1 = Wrap_00636b90(param_1 + 0x18);
  uVar2 = List_ContainsByFind(param_1 + 0xd8);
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
      uVar2 = Obj_CompareField44(iVar3 + 0xa8);
      return uVar2;
    }
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// 00641e50  Netlib::DyconetConnection::vf01

void __thiscall Netlib::DyconetConnection::vf01(DyconetConnection *this,int param_2)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 local_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4278c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  puVar4 = DAT_0153d0b8;
  if (DAT_0153d0b8 == (undefined *)0x0) {
    FUN_00633280(uVar3);
    w_EnterCriticalSection();
    if (DAT_0153d0b8 == (undefined *)0x0) {
      if ((DAT_0153d0b4 & 1) == 0) {
        DAT_0153d0b4 = DAT_0153d0b4 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d0b8 = &DAT_0153d0a8;
    }
    puVar4 = DAT_0153d0b8;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    Log_FormatMessage(puVar4,"%s: dyconet connection disconnecting for reason %s (current state %d)"
                      ,this->name,(&PTR_s_initialized_010f58c8)[param_2],this->field_68);
  }
  puVar4 = DAT_0153d0a4;
  if (DAT_0153d0a4 == (undefined *)0x0) {
    FUN_00633280(uVar3);
    w_EnterCriticalSection();
    if (DAT_0153d0a4 == (undefined *)0x0) {
      if ((DAT_0153d0b4 & 2) == 0) {
        DAT_0153d0b4 = DAT_0153d0b4 | 2;
        local_4 = 1;
        Str_CopyLowerAssign(1,"srm:disconnect");
        local_4 = 0xffffffff;
      }
      DAT_0153d0a4 = &DAT_0153d098;
    }
    puVar4 = DAT_0153d0a4;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    Log_FormatMessage(puVar4,"%s:%s,%d",this->name,(&PTR_s_initialized_010f58c8)[param_2],
                      this->field_68);
  }
  if (this->field_68 == 7) {
    (**(code **)((int)this->vftable + 0x5c))();
    piVar1 = (int *)this->field_ca8;
    if ((piVar1 != (int *)this->field_e00) && (piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 4))(1);
    }
    this->field_ca8 = 0;
    if ((int *)this->field_e00 != (int *)0x0) {
      (**(code **)(*(int *)this->field_e00 + 4))(1);
    }
    this->field_e00 = 0;
  }
  this->field_78 = param_2;
  w_timeGetTime(&local_14);
  this->field_74 = iStack_10;
  this->field_70 = local_14;
  pcVar2 = *(code **)((int)this->vftable + 0x44);
  this->field_68 = 0;
  (*pcVar2)();
  (**(code **)((int)this->vftable + 0x30))();
  if ((this->field_6cc == 0) && (this->field_6d6 == 0)) {
    Net_UnregisterKeyLogged(&this->vftable_688);
    this->field_6cc = 1;
    this->field_6d6 = 1;
  }
  ExceptionList = local_c;
  return;
}



// 00642070  Netlib::DyconetConnection::vf05

void __thiscall Netlib::DyconetConnection::vf05(DyconetConnection *this,int *param_2)

{
  int *piVar1;
  undefined *puVar2;
  undefined1 local_14 [2];
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e427be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (this->field_e04 == 0) {
    puVar2 = DAT_0153d0cc;
    if (DAT_0153d0cc == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(local_14 + -8));
      w_EnterCriticalSection();
      if (DAT_0153d0cc == (undefined *)0x0) {
        if ((DAT_0153d0c8 & 1) == 0) {
          DAT_0153d0c8 = DAT_0153d0c8 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d0cc = &DAT_0153d0bc;
      }
      puVar2 = DAT_0153d0cc;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      Log_FormatMessage(puVar2,"%s: starting to leave",this->name);
    }
    piVar1 = (int *)w_timeGetTime(local_14);
    this->field_e10 = *piVar1;
    this->field_e14 = piVar1[1];
    this->field_e18 = 0;
    this->field_e1c = -0x80000000;
    this->field_e04 = 1;
    this->field_e08 = *param_2;
  }
  ExceptionList = local_c;
  return;
}



// 00642190  Net_SetRecoveryState

/* AI name (high): logs recovery state transition, updates fields */

void Net_SetRecoveryState(int param_1,int param_2)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e427ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0xe80) != param_1) {
    puVar1 = DAT_0153d0e0;
    if (DAT_0153d0e0 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
      w_EnterCriticalSection();
      if (DAT_0153d0e0 == (undefined *)0x0) {
        if ((DAT_0153d0dc & 1) == 0) {
          DAT_0153d0dc = DAT_0153d0dc | 1;
          local_4 = 0;
          Str_CopyLowerAssign(0,"dyconet:bandwidth");
          local_4 = 0xffffffff;
        }
        DAT_0153d0e0 = &DAT_0153d0d0;
      }
      puVar1 = DAT_0153d0e0;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
      Log_FormatMessage(puVar1,"%s: %s -> %s (%s)",*(undefined4 *)(in_ECX + 0x6f8),
                        (&PTR_s_recovery_010f5924)[*(int *)(in_ECX + 0xe80)],
                        (&PTR_s_recovery_010f5924)[param_1],(&PTR_s_recovered_010f5944)[param_2]);
    }
    *(int *)(in_ECX + 0xe80) = param_1;
    *(undefined4 *)(in_ECX + 0xe90) = *(undefined4 *)(in_ECX + 0xed0);
    *(undefined4 *)(in_ECX + 0xe94) = *(undefined4 *)(in_ECX + 0xed4);
    if (param_1 == 0) {
      *(int *)(in_ECX + 0xe9c) = *(int *)(in_ECX + 0xe9c) + 1;
    }
  }
  ExceptionList = local_c;
  return;
}



// 006422c0  Dyconet_StopBandwidthControl

/* AI name (high): Logs dynamic bandwidth control stopped */

void Dyconet_StopBandwidthControl(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153d0f4;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4281e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153d0f4 == (undefined *)0x0;
  *(undefined1 *)(in_ECX + 0xed8) = 0;
  *(undefined4 *)(in_ECX + 0xee0) = 0;
  *(undefined4 *)(in_ECX + 0xee4) = 0x80000000;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153d0f4 == (undefined *)0x0) {
      if ((DAT_0153d0f0 & 1) == 0) {
        DAT_0153d0f0 = DAT_0153d0f0 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_0153d0f4 = &DAT_0153d0e4;
    }
    puVar2 = DAT_0153d0f4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"%s: dynamic bandwidth control stopped",*(undefined4 *)(in_ECX + 0x6f8)
                     );
  }
  ExceptionList = local_c;
  return;
}



// 006423a0  Netlib::SetVoiceDestinationsMessage::vf02

void __thiscall Netlib::SetVoiceDestinationsMessage::vf02(SetVoiceDestinationsMessage *this)

{
  VoiceDest_LogAndHandle(this);
  return;
}



// 006423c0  Timer_StampNow

/* AI name (high): Stores timeGetTime stamp into fields */

void Timer_StampNow(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0xf60) = *param_1;
  w_timeGetTime(&local_8);
  *(undefined4 *)(in_ECX + 0xf68) = local_8;
  *(undefined4 *)(in_ECX + 0xf6c) = local_4;
  return;
}



// 00642400  Netlib::TransferAuthorityResponseMessage::ctor_dtor

void __thiscall
Netlib::TransferAuthorityResponseMessage::ctor_dtor
          (TransferAuthorityResponseMessage *this,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_2a [2];
  uint local_28;
  uint local_24;
  undefined **local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4286a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_2a + -10);
  ExceptionList = &local_c;
  puVar2 = DAT_0153d128;
  if (DAT_0153d128 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153d128 == (undefined *)0x0) {
      if ((DAT_0153d124 & 1) == 0) {
        DAT_0153d124 = DAT_0153d124 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d128 = &DAT_0153d118;
    }
    puVar2 = DAT_0153d128;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"%s: received transfer authority request",this->field_6f8);
  }
  if (this->field_e04 == 0) {
    State_CopyFromSource(*(undefined4 *)(param_2 + 0x14));
    this->field_f64 = *(byte *)(param_2 + 0x10);
    this->field_f60 = 9;
    w_timeGetTime(&local_28);
    puVar2 = DAT_0153d104;
    bVar3 = DAT_0153d104 == (undefined *)0x0;
    this->field_f68 = local_28;
    this->field_f6c = local_24;
    if (bVar3) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153d104 == (undefined *)0x0) {
        if ((DAT_0153d124 & 4) == 0) {
          DAT_0153d124 = DAT_0153d124 | 4;
          local_4 = 2;
          Str_CopyLowerAssign(1,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d104 = &DAT_0153d0f8;
      }
      puVar2 = DAT_0153d104;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(puVar2 + 8) < *(int *)(*(int *)(puVar2 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = this->field_6f8;
    pcVar4 = "%s: we are the target for the migration, waiting for game session migration";
  }
  else {
    local_18 = *(undefined4 *)(param_2 + 8);
    local_10 = 1;
    local_1c = DAT_0153cee4;
    local_14 = 0;
    local_20 = vftable;
    Net_SerializeAndSendBitstream(&local_20);
    puVar2 = DAT_0153d114;
    if (DAT_0153d114 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153d114 == (undefined *)0x0) {
        if ((DAT_0153d124 & 2) == 0) {
          DAT_0153d124 = DAT_0153d124 | 2;
          local_4 = 1;
          Str_CopyLowerAssign(1,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d114 = &DAT_0153d108;
      }
      puVar2 = DAT_0153d114;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(puVar2 + 8) < *(int *)(*(int *)(puVar2 + 4) + 0x20c)) {
      ExceptionList = local_c;
      return;
    }
    iVar5 = this->field_6f8;
    pcVar4 = "%s: attempt to transfer authority to this client failed, we are leaving";
  }
  Log_FormatMessage(puVar2,pcVar4,iVar5);
  ExceptionList = local_c;
  return;
}



// 00642670  Auth_HandleAuthorityChanged

/* AI name (high): logs authority change, swaps authority pointers */

void Auth_HandleAuthorityChanged(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int *piVar7;
  int *in_ECX;
  undefined *puVar8;
  bool bVar9;
  undefined1 auStack_22 [6];
  int iStack_1c;
  int iStack_18;
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e428ac;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_22 + -0x12);
  ExceptionList = &local_c;
  if ((char)in_ECX[0x2be] != '\0') {
    *(undefined1 *)(in_ECX[0x38a] + 0x28) = 0;
    *(undefined1 *)(in_ECX + 0x2be) = 0;
    if ((char)in_ECX[0x381] != '\0') {
      piVar7 = (int *)w_timeGetTime(local_14,uVar6);
      in_ECX[900] = *piVar7;
      in_ECX[0x385] = piVar7[1];
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x8078);
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
  puVar3 = (undefined4 *)in_ECX[0x32a];
  puVar8 = DAT_0153d14c;
  if (DAT_0153d14c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d14c == (undefined *)0x0) {
      if ((DAT_0153d148 & 1) == 0) {
        DAT_0153d148 = DAT_0153d148 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d14c = &DAT_0153d13c;
    }
    puVar8 = DAT_0153d14c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    if (*(char *)(puVar2 + 1) == '\0') {
      (**(code **)*puVar2)();
    }
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    Log_FormatMessage(puVar8,
                      "%s: received an authority changed message, changing authority from %s to %s",
                      in_ECX[0x1be],puVar3 + 1,puVar2 + 1);
  }
  Obj_SetFlag1B1(0);
  Obj_SetFlag1B1(1);
  iVar4 = puVar2[0x2c1];
  *(undefined1 *)(in_ECX + 0x2ef) = 0;
  in_ECX[0x2ff] = *(int *)(iVar4 + 0x154);
  in_ECX[0x300] = *(int *)(iVar4 + 0x158);
  in_ECX[0x301] = *(int *)(iVar4 + 0x15c);
  in_ECX[0x302] = *(int *)(iVar4 + 0x160);
  Copy_StateFromSource(puVar2 + 0x39);
  if (puVar2 == (undefined4 *)0xffffff68) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = puVar2 + 0x37;
  }
  in_ECX[0x315] = *piVar7;
  *(undefined1 *)(in_ECX + 0x305) = 0;
  if (puVar2 == (undefined4 *)0xffffffb8) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = puVar2 + 0x24;
  }
  in_ECX[0x328] = *piVar7;
  in_ECX[0x329] = piVar7[1];
  *(undefined1 *)(in_ECX + 0x317) = 0;
  pcVar5 = *(code **)(*in_ECX + 100);
  in_ECX[0x32a] = (int)puVar2;
  (*pcVar5)();
  in_ECX[0x23e] = *(int *)(iVar1 + 0x1754);
  iVar1 = *(int *)(iVar1 + 0x1750);
  in_ECX[0x1c9] = iVar1;
  in_ECX[0x1c7] = iVar1;
  Net_ResetStateBlock();
  Net_ResetStateBlock();
  in_ECX[0x22e] = 0;
  in_ECX[0x22f] = 0x3ff00000;
  in_ECX[0x230] = 0;
  in_ECX[0x231] = 0x3ff00000;
  in_ECX[0x238] = 0;
  in_ECX[0x239] = 0;
  in_ECX[0x23a] = 0;
  in_ECX[0x23b] = 0;
  in_ECX[0x23c] = 0;
  in_ECX[0x232] = 0;
  in_ECX[0x233] = 0;
  in_ECX[0x234] = 0;
  in_ECX[0x235] = 0;
  in_ECX[0x236] = 0;
  (**(code **)(*in_ECX + 0x68))();
  Net_CopySessionState(in_ECX + 0x2d0,param_1 + 0x10);
  in_ECX[0x3d8] = 8;
  w_timeGetTime(&iStack_1c);
  puVar8 = DAT_0153d138;
  bVar9 = DAT_0153d138 == (undefined *)0x0;
  in_ECX[0x3da] = iStack_1c;
  in_ECX[0x3db] = iStack_18;
  if (bVar9) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d138 == (undefined *)0x0) {
      if ((DAT_0153d148 & 2) == 0) {
        DAT_0153d148 = DAT_0153d148 | 2;
        local_4 = 1;
        Str_CopyLowerAssign(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d138 = &DAT_0153d12c;
    }
    puVar8 = DAT_0153d138;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    Log_FormatMessage(puVar8,"%s: waiting for game session migration",in_ECX[0x1be]);
  }
  ExceptionList = local_c;
  return;
}



// 006429e0  Net_HandleLeaveRequest

/* AI name (high): leave request log strings, authority check */

void Net_HandleLeaveRequest(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e428ec;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  puVar3 = DAT_0153d170;
  if (DAT_0153d170 == (undefined *)0x0) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_0153d170 == (undefined *)0x0) {
      if ((DAT_0153d16c & 1) == 0) {
        DAT_0153d16c = DAT_0153d16c | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d170 = &DAT_0153d160;
    }
    puVar3 = DAT_0153d170;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    Log_FormatMessage(puVar3,"%s: received request leave message",in_ECX[0x1be]);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x8080) == in_ECX[0x32a]) {
    local_10 = (void *)0xa;
    (**(code **)(*in_ECX + 0x14))(&local_10);
    in_ECX[0x1f] = 4;
    ExceptionList = local_10;
    return;
  }
  puVar3 = DAT_0153d15c;
  if (DAT_0153d15c == (undefined *)0x0) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_0153d15c == (undefined *)0x0) {
      if ((DAT_0153d16c & 2) == 0) {
        DAT_0153d16c = DAT_0153d16c | 2;
        local_4 = 1;
        Str_CopyLowerAssign(1,"dyconet:status");
        local_4 = 0xffffffff;
      }
      DAT_0153d15c = &DAT_0153d150;
    }
    puVar3 = DAT_0153d15c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
    if (*(char *)(puVar1 + 1) == '\0') {
      (**(code **)*puVar1)();
    }
    Log_FormatMessage(puVar3,
                      "rejecting request leave message sent by %s as they are not the authority",
                      puVar1 + 1);
  }
  ExceptionList = local_c;
  return;
}



// 00642b90  Migration_HandleResponse

/* AI name (high): logs migration response status from client */

void Migration_HandleResponse(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined *puVar3;
  bool bVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar3 = DAT_0153d184;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4291e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0xf60) == 10) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x8080);
    bVar4 = DAT_0153d184 == (undefined *)0x0;
    *(uint *)(iVar1 + 0xb20) = 2 - (uint)(*(char *)(param_1 + 0x10) != '\0');
    if (bVar4) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d184 == (undefined *)0x0) {
        if ((DAT_0153d180 & 1) == 0) {
          DAT_0153d180 = DAT_0153d180 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"dyconet:status");
          local_4 = 0xffffffff;
        }
        DAT_0153d184 = &DAT_0153d174;
      }
      puVar3 = DAT_0153d184;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      Log_FormatMessage(puVar3,"%s: received a migration response from client %s with status %d",
                        *(undefined4 *)(in_ECX + 0x6f8),*(undefined4 *)(iVar1 + 0x1a0),
                        *(undefined1 *)(param_1 + 0x10));
    }
  }
  ExceptionList = local_c;
  return;
}



// 00642cd0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42948;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::StartReplicationRequestMessage>::vftable;
  local_4 = 0;
  DAT_0153dcb0 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00642d80  Netlib::Message::vf01
// (thunk/external - skipped)

// 00642d90  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42978;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::StartReplicationRequestMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153dcb0 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00642e10  Netlib::PipeMessageClass<Netlib::StartReplicationRequestMessage>::ScalarDeletingDtor

PipeMessageClass<Netlib::StartReplicationRequestMessage> * __thiscall
Netlib::PipeMessageClass<Netlib::StartReplicationRequestMessage>::ScalarDeletingDtor
          (PipeMessageClass<Netlib::StartReplicationRequestMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00642e80  FUN_00642e80

/* AI guess (low): Wrap_VCallSlot10 - vtable call slot 0x10 with no arguments
   AI guess (low): Wrap_VCall10_3 - vtable slot 0x10 call, no arguments
   AI guess (low): Global_VCall10_A - Vtable slot 0x10 call on global object, no args */

void FUN_00642e80(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00642ea0  Netlib::PipeMessageClass<Netlib::StartReplicationRequestMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::StartReplicationRequestMessage>::CreateMessage
          (PipeMessageClass<Netlib::StartReplicationRequestMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x49);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)StartReplicationRequestMessage::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00642f10  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e429a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::StartReplicationResponseMessage>::vftable;
  local_4 = 0;
  DAT_0153dcb4 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00642fa0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e429d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::StartReplicationResponseMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153dcb4 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00643020  Netlib::PipeMessageClass<Netlib::StartReplicationResponseMessage>::ScalarDeletingDtor

PipeMessageClass<Netlib::StartReplicationResponseMessage> * __thiscall
Netlib::PipeMessageClass<Netlib::StartReplicationResponseMessage>::ScalarDeletingDtor
          (PipeMessageClass<Netlib::StartReplicationResponseMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 006430c0  FUN_006430c0

/* AI guess (low): Global_CallVirtual10 - calls virtual slot 0x10 on global object
   AI guess (low): Wrap_VCall10_4 - vtable slot 0x10 call on global object
   AI guess (low): Global_VCall10_B - Vtable slot 0x10 call on global object, no args */

void FUN_006430c0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 006430e0  Netlib::PipeMessageClass<Netlib::StartReplicationResponseMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::StartReplicationResponseMessage>::CreateMessage
          (PipeMessageClass<Netlib::StartReplicationResponseMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int *piVar2;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x18,0x49);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar1[3] = 0;
    piVar1[1] = (int)this;
    piVar1[2] = unaff_retaddr;
    *piVar1 = (int)StartReplicationResponseMessage::vftable;
    piVar1[4] = 0;
    piVar1[5] = -0x80000000;
    piVar2 = piVar1;
  }
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 00643140  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42a08;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::StopReplicationRequestMessage>::vftable;
  local_4 = 0;
  DAT_0153dcb8 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 006431f0  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42a38;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::StopReplicationRequestMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153dcb8 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00643270  Netlib::PipeMessageClass<Netlib::StopReplicationRequestMessage>::ScalarDeletingDtor

PipeMessageClass<Netlib::StopReplicationRequestMessage> * __thiscall
Netlib::PipeMessageClass<Netlib::StopReplicationRequestMessage>::ScalarDeletingDtor
          (PipeMessageClass<Netlib::StopReplicationRequestMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 006432a0  NetMessage_DispatchQueue

/* AI name (med): dispatches Netlib message to queue by type */

void NetMessage_DispatchQueue(int param_1)

{
  Message *in_ECX;
  
  Netlib::Message::vf01(in_ECX,param_1);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 2);
    return;
  }
  Bitset_AppendBit(in_ECX + 2);
  return;
}



// 00643310  FUN_00643310

/* AI guess (low): Wrap_InvokeVtable10 - calls vtable slot 0x10 on global object
   AI guess (low): Wrap_VCall10_5 - vtable slot 0x10 call on global object
   AI guess (low): Global_VCall10_C - Vtable slot 0x10 call on global object, no args */

void FUN_00643310(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00643330  Netlib::PipeMessageClass<Netlib::StopReplicationRequestMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::StopReplicationRequestMessage>::CreateMessage
          (PipeMessageClass<Netlib::StopReplicationRequestMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x14,0x49);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)StopReplicationRequestMessage::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 006433a0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42a68;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::StopReplicationResponseMessage>::vftable;
  local_4 = 0;
  DAT_0153dcbc = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00643450  Netlib::Message::vf01
// (thunk/external - skipped)

// 00643460  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42a98;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::StopReplicationResponseMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153dcbc = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 006434e0  Netlib::PipeMessageClass<Netlib::StopReplicationResponseMessage>::ScalarDeletingDtor

PipeMessageClass<Netlib::StopReplicationResponseMessage> * __thiscall
Netlib::PipeMessageClass<Netlib::StopReplicationResponseMessage>::ScalarDeletingDtor
          (PipeMessageClass<Netlib::StopReplicationResponseMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00643550  FUN_00643550

/* AI guess (low): Wrap_VirtualCall10Global - virtual call on global object
   AI guess (low): Wrap_VCall10_6 - virtual call on global object
   AI guess (low): Global_VCall10_D - Vtable slot 0x10 call on global object, no args */

void FUN_00643550(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// 00643570  Netlib::PipeMessageClass<Netlib::StopReplicationResponseMessage>::CreateMessage

int * __thiscall
Netlib::PipeMessageClass<Netlib::StopReplicationResponseMessage>::CreateMessage
          (PipeMessageClass<Netlib::StopReplicationResponseMessage> *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x10,0x49);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[1] = (int)this;
  piVar1[2] = unaff_retaddr;
  piVar1[3] = 0;
  *piVar1 = (int)StopReplicationResponseMessage::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 006435e0  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42ac8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = PipeMessageClass<Netlib::ReplicationMessage>::vftable;
  local_4 = 0;
  DAT_0153dcc0 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00643690  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42af8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = PipeMessageClass<Netlib::ReplicationMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153dcc0 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 00643710  Netlib::PipeMessageClass<Netlib::ReplicationMessage>::ScalarDeletingDtor

PipeMessageClass<Netlib::ReplicationMessage> * __thiscall
Netlib::PipeMessageClass<Netlib::ReplicationMessage>::ScalarDeletingDtor
          (PipeMessageClass<Netlib::ReplicationMessage> *this,byte param_2)

{
  AbstractMessageClass::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x17);
  }
  return this;
}



// 00643870  Netlib::AbstractMessageClass::ctor_dtor

AbstractMessageClass * __thiscall
Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this,undefined4 param_2)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e42b28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = vftable;
  this->field_04 = 0x80000000;
  this->field_0a = 0;
  Str_AssignNarrowBounded(param_2,0x578);
  this->vftable = MessengerMessageClass<Netlib::DyconetJoinRequestMessage>::vftable;
  local_4 = 0;
  DAT_0153ceb8 = this;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  Counter_NextIdByte(pAVar2);
  ExceptionList = local_c;
  return this;
}



// 00643910  Netlib::AbstractMessageClass::ctor_dtor

void __thiscall Netlib::AbstractMessageClass::ctor_dtor(AbstractMessageClass *this)

{
  uint uVar1;
  AbstractMessageClass *pAVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e42b58;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->vftable = MessengerMessageClass<Netlib::DyconetJoinRequestMessage>::vftable;
  local_4 = 0;
  pAVar2 = this;
  Getter_GlobalHandle(this,uVar1);
  List_RemoveAndSetSentinel(pAVar2);
  DAT_0153ceb8 = 0;
  local_4 = 0xffffffff;
  this->vftable = vftable;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



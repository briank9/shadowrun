// Ghidra decompile of Shadowrun.exe - chunk 59

// 00b886cc  Rec_InitTag02StoreOne

/* AI guess (low): Memset_Wrap2 - memset helper wrap
   AI guess (low): Rec_InitTag02StoreOne - record init tag 2, stores one value
   AI name (med): Calls tag-2 init helper, memset, stores one value */

void Rec_InitTag02StoreOne(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Rec_InitTag0EStorePair(2,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// 00b886f8  Rec_InitTag03StoreOne

/* AI guess (low): Init_FieldWithMemset - memsets and sets value
   AI guess (low): Rec_InitTag03StoreOne - record init tag 3, stores one value
   AI name (med): Calls tag-3 init helper, memset, stores one value */

void Rec_InitTag03StoreOne(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Rec_InitTag0EStorePair(3,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// 00b88724  Rec_InitTag04StoreTwo

/* AI guess (low): Init_PairStructTagged4 - tagged init then stores two values
   AI guess (low): Rec_InitTag04StoreTwo - record init tag 4, stores two values
   AI name (med): Calls tag-4 init helper, memset, stores two values */

void Rec_InitTag04StoreTwo
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Rec_InitTag0EStorePair(4,param_2);
  w_memset();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// 00b88757  Obj_SetByteAfterMemset

/* AI name (med): clears block via helper then stores byte */

void Obj_SetByteAfterMemset(undefined1 *param_1,undefined4 param_2,undefined1 param_3)

{
  Rec_InitTag0EStorePair(1,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// 00b88782  Rec_InitTag07StoreByte

/* AI guess (low): XuiStruct_InitValue - init buffer and set value fields
   AI guess (low): Rec_InitTag07StoreByte - record init tag 7, stores value and byte flag
   AI name (med): Calls tag-7 init helper, stores value and byte flag */

void Rec_InitTag07StoreByte
               (undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  Rec_InitTag0EStorePair(7,param_2);
  w_memset();
  *param_1 = param_4;
  *(undefined1 *)(param_1 + 2) = param_3;
  return;
}



// 00b887b5  Rec_InitTag06StoreTwo

/* AI guess (low): Struct_InitWithSignature - Initialises struct after helper call and sets two
   fields
   AI guess (low): Rec_InitTag06StoreTwo - record init tag 6, stores two values
   AI name (med): Calls tag-6 init helper, memset, stores two values */

void Rec_InitTag06StoreTwo
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Rec_InitTag0EStorePair(6,param_2);
  w_memset();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// 00b887e8  Rec_InitTag7D0Zeroed

/* AI guess (low): Buf_ZeroFill2000 - calls allocator then zero-fills 2000 bytes
   AI guess (low): Rec_InitTag7D0Zeroed - record init tag 2000, memset only
   AI name (med): Record init tag 2000 (0x7D0) then memset only */

void Rec_InitTag7D0Zeroed(void)

{
  Rec_InitWithTag(2000);
  w_memset();
  return;
}



// 00b88809  Rec_InitTag7D1StoreOne

/* AI guess (low): Wrap_AllocTypedZeroed - typed allocation helper then zero store
   AI guess (low): Rec_InitTag7D1StoreOne - record init tag 0x7D1, stores one value
   AI name (med): Record init tag 0x7D1, memset, stores one value */

void Rec_InitTag7D1StoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7d1);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b8882e  Rec_InitTag7D2Zeroed

/* AI guess (low): Xui_ZeroState - Zeroes state via helper
   AI guess (low): Rec_InitTag7D2Zeroed - record init tag 0x7D2, memset only
   AI name (med): Record init tag 0x7D2 then memset only */

void Rec_InitTag7D2Zeroed(void)

{
  Rec_InitWithTag(0x7d2);
  w_memset();
  return;
}



// 00b8884f  Ctor_SetValue7D3

/* AI name (med): allocates 0x7d3 object, stores pointer */

void Ctor_SetValue7D3(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7d3);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b88874  Rec_InitTag7F7Zeroed

/* AI guess (low): Buffer_ClearDefault - Clears buffer with fixed fill value
   AI guess (low): Rec_InitTag7F7Zeroed - record init tag 0x7F7, memset only
   AI name (med): Record init tag 0x7F7 then memset only */

void Rec_InitTag7F7Zeroed(void)

{
  Rec_InitWithTag(0x7f7);
  w_memset();
  return;
}



// 00b88895  Rec_InitTag7F8StoreOne

/* AI guess (low): Wrap_ResetBufferAndStore - resets buffer via helper then stores value
   AI guess (low): Rec_InitTag7F8StoreOne - record init tag 0x7F8, stores one value
   AI name (med): Record init tag 0x7F8, memset, stores one value */

void Rec_InitTag7F8StoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7f8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b888ba  Timer_ArmPendingTick

/* AI guess (low): Wrap_b854aa - Forwards to FUN_00b854aa
   AI name (med): arms timer tick once if not already pending */

undefined4 Timer_ArmPendingTick(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[9] != 0) {
    if ((in_ECX[0x12] & 2) != 0) {
      return 1;
    }
    in_ECX[10] = in_ECX[7];
    in_ECX[0xb] = param_1;
    in_ECX[0x12] = in_ECX[0x12] | 2;
    Timer_GetTickLocked(*in_ECX,0xaabbccdd,in_ECX[9]);
  }
  return 0;
}



// 00b888f4  Registry_ClearPendingFlag

/* AI guess (low): Wrap_Forward_b8551d - Forwards to FUN_00b8551d
   AI name (med): marks registry entry locked, clears pending flag bit */

void Registry_ClearPendingFlag(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX[9] != 0) {
    Registry_MarkEntryLocked(*in_ECX,0xaabbccdd);
    in_ECX[0x12] = in_ECX[0x12] & 0xfffffffd;
  }
  return;
}



// 00b8890f  Rec_InitTag7D6Zeroed

/* AI guess (low): Init_ZeroedEmptyStruct - memset with fixed tag constant
   AI guess (low): Rec_InitTag7D6Zeroed - record init tag 0x7D6, memset only
   AI name (med): Record init tag 0x7D6 then memset only */

void Rec_InitTag7D6Zeroed(void)

{
  Rec_InitWithTag(0x7d6);
  w_memset();
  return;
}



// 00b88930  Rec_InitTag7D6StoreFlagAndValue

/* AI guess (low): Class_ResetWithId - memset then stores id and parameter
   AI guess (low): Rec_InitTag7D6SetId - record init tag 0x7D6, stores id and value
   AI name (med): Record init tag 0x7D6, stores flag 1 and parameter */

void Rec_InitTag7D6StoreFlagAndValue(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7d6);
  w_memset();
  *unaff_EBX = 1;
  unaff_EBX[1] = param_1;
  return;
}



// 00b8895c  Rec_InitTag7D7Zeroed

/* AI guess (low): Obj_ResetMemo - Resets memo buffer
   AI guess (low): Rec_InitTag7D7Zeroed - record init tag 0x7D7, memset only
   AI name (med): Record init tag 0x7D7 then memset only */

void Rec_InitTag7D7Zeroed(void)

{
  Rec_InitWithTag(0x7d7);
  w_memset();
  return;
}



// 00b8897d  Rec_InitTag7D8StoreOne

/* AI guess (low): Unk_ClearAfterInit_00b8897d - Memset-style init helper
   AI guess (low): Rec_InitTag7D8StoreOne - record init tag 0x7D8, stores one value
   AI name (med): Record init tag 0x7D8, memset, stores one value */

void Rec_InitTag7D8StoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7d8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b889a2  Rec_InitTag7D9StoreOne

/* AI guess (low): Obj_InitZeroAndStore07d9 - Zeroes 0x7d9-byte block and stores parameter
   AI guess (low): Rec_InitTag7D9StoreOne - record init tag 0x7D9, stores one value
   AI name (med): Record init tag 0x7D9, memset, stores one value */

void Rec_InitTag7D9StoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7d9);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b889c7  Rec_InitTag7DcStoreOne

/* AI guess (low): ResetAndStore_b889c7 - Calls reset helper, memsets, stores param
   AI guess (low): Rec_InitTag7DcStoreOne - record init tag 0x7DC, stores one value
   AI name (med): Record init tag 0x7DC, memset, stores one value */

void Rec_InitTag7DcStoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7dc);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b889ec  Rec_InitTag7DaZeroed

/* AI guess (low): Unk_ClearAfterInit_00b889ec - Memset-style init helper
   AI guess (low): Rec_InitTag7DaZeroed - record init tag 0x7DA, memset only
   AI name (med): Record init tag 0x7DA then memset only */

void Rec_InitTag7DaZeroed(void)

{
  Rec_InitWithTag(0x7da);
  w_memset();
  return;
}



// 00b88a0d  Rec_InitTag7DbStoreOne

/* AI guess (low): Obj_AllocZeroed7db - allocates 0x7DB message object zeroed, stores pointer
   AI guess (low): Rec_InitTag7DbStoreOne - record init tag 0x7DB, stores one value
   AI name (med): Record init tag 0x7DB, memset, stores one value */

void Rec_InitTag7DbStoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7db);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b88a32  Rec_InitTag7DdStoreTwo

/* AI guess (low): Alloc_InitPairXui - allocates block via helper, memset, stores two values
   AI guess (low): Rec_InitTag7DdStoreTwo - record init tag 0x7DD, stores two values
   AI name (med): Record init tag 0x7DD, memset, stores two values */

void Rec_InitTag7DdStoreTwo(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7dd);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88a5e  Rec_InitTag7DeStoreTwo

/* AI guess (low): Obj_InitPair7de - init helper with tag 0x7de, stores pair
   AI guess (low): Rec_InitTag7DeStoreTwo - record init tag 0x7DE, stores two values
   AI name (med): Record init tag 0x7DE, memset, stores two values */

void Rec_InitTag7DeStoreTwo(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7de);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88a8a  Rec_InitTag7DfStoreThreeDefault

/* AI guess (low): Class_InitWithDefaultMinusOne - memset then stores -1.0 field
   AI guess (low): Rec_InitTag7DfStoreThree - record init tag 0x7DF, default -1.0 field
   AI name (med): Record init tag 0x7DF, stores three values and default -1.0 */

void Rec_InitTag7DfStoreThreeDefault(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7df);
  w_memset();
  unaff_EBX[4] = 0xbf800000;
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// 00b88ac6  Rec_InitTag7E1StoreThree

/* AI guess (low): Xui_InitWithMemsetB - Calls helper, memsets, stores three parameters
   AI guess (low): Rec_InitTag7E1StoreThree - record init tag 0x7E1, stores three values
   AI name (med): Record init tag 0x7E1, memset, stores three values */

void Rec_InitTag7E1StoreThree(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e1);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_3;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88af9  Rec_InitTag7E0StoreFour

/* AI guess (low): Buffer_InitFourValues - zeroes 0x7e0 bytes, stores four values
   AI guess (low): Rec_InitTag7E0StoreFour - record init tag 0x7E0, stores four values
   AI name (med): Record init tag 0x7E0, memset, stores four values */

void Rec_InitTag7E0StoreFour
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e0);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// 00b88b33  Err_InitTag7E2StoreSix

/* AI guess (low): Xui_InitErrorWithFields - initialises error object with six fields
   AI guess (low): Err_InitTag7E2StoreSix - record init tag 0x7E2, stores six fields
   AI name (med): Record init tag 0x7E2, stores six fields */

void Err_InitTag7E2StoreSix
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e2);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[4] = param_4;
  unaff_EBX[5] = param_5;
  unaff_EBX[6] = param_6;
  return;
}



// 00b88b79  Obj_ZeroInitStore0x7e3

/* AI name (med): Base init with code 0x7e3, memset, stores value */

void Obj_ZeroInitStore0x7e3(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e3);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b88b9e  Ctor_SetPair7E4

/* AI name (med): allocates 0x7e4 object, stores two dwords */

void Ctor_SetPair7E4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e4);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88bca  Rec_InitTag7E8StoreOne

/* AI guess (low): Alloc_ZeroedBlock0x7E8 - Zeroed 0x7e8-byte block, stores parameter
   AI guess (low): Rec_InitTag7E8StoreOne - record init tag 0x7E8, stores one value
   AI name (med): Record init tag 0x7E8, memset, stores one value */

void Rec_InitTag7E8StoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b88bef  Rec_InitTag7E5StoreByte

/* AI guess (low): Ctor_SetByteFlag - Allocates 0x7E5 block, zeroes, stores byte flag
   AI guess (low): Rec_InitTag7E5SetByteFlag - record init tag 0x7E5, stores byte flag
   AI name (med): Record init tag 0x7E5, memset, stores byte flag */

void Rec_InitTag7E5StoreByte(undefined1 param_1)

{
  int unaff_EBX;
  
  Rec_InitWithTag(0x7e5);
  w_memset();
  *(undefined1 *)(unaff_EBX + 4) = param_1;
  return;
}



// 00b88c15  Rec_InitTag7E6StorePair

/* AI guess (low): Class_InitPair - memset then stores two fields
   AI guess (low): Rec_InitTag7E6StoreTwo - record init tag 0x7E6, stores two fields
   AI name (med): Record init tag 0x7E6, memset, stores two fields */

void Rec_InitTag7E6StorePair(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e6);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88c41  Buf_AllocZeroAndStorePair

/* AI name (med): allocates 0x800 buffer, zeroes it, stores two values */

void Buf_AllocZeroAndStorePair(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x800);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88c6d  Rec_InitTag7E7StoreOne

/* AI guess (low): Init_ZeroAllocAndSetValue - allocates 0x7e7 block, zeroes, stores value
   AI guess (low): Rec_InitTag7E7StoreOne - record init tag 0x7E7, stores one value
   AI name (med): Record init tag 0x7E7, memset, stores one value */

void Rec_InitTag7E7StoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e7);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b88c92  Rec_InitTag7ECStoreOne

/* AI guess (low): Wrap_InitWithValue_00b88c92 - helper then memset and stores value
   AI guess (low): Rec_InitTag7ECStoreOne - record init tag 0x7EC, stores one value
   AI name (med): Record init tag 0x7EC, memset, stores one value */

void Rec_InitTag7ECStoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7ec);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b88cb7  Obj_AllocZeroStorePair

/* AI name (med): allocates buffer, zeroes, stores two values */

void Obj_AllocZeroStorePair
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Rec_InitTag0EStorePair(10,param_2);
  w_memset();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// 00b88cea  Rec_InitTag0BStoreOne

/* AI guess (low): Obj_InitWithValue4 - calls 00b88690, memset, stores one value
   AI guess (low): Rec_InitTag0BStoreOne - record init tag 0xB, stores one value
   AI name (med): Calls tag-0xB init helper, memset, stores one value */

void Rec_InitTag0BStoreOne(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Rec_InitTag0EStorePair(0xb,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// 00b88d5c  w_InitializeCriticalSection_dup

void w_InitializeCriticalSection_dup(void)

{
  undefined4 in_ECX;
  
  Struct_ZeroThreeDwords(in_ECX);
  return;
}



// 00b88d76  Obj_FreeTwoBuffers

/* AI name (med): frees two owned buffer pointers */

void Obj_FreeTwoBuffers(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 4));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x11c));
  return;
}



// 00b88d8e  Getter_XuiElementName

/* AI name (high): returns wide string XuiElement */

wchar_t * Getter_XuiElementName(void)

{
  return L"XuiElement";
}



// 00b88d94  Class_GetItemByType

/* AI guess (low): Class_GetItemByType - fetches 20-byte item by type id
   AI name (med): fetches 20-byte item by type id, zero on failure */

undefined4 Class_GetItemByType(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Rec_InitTag22Zeroed();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Tree_VisitAncestorsCallback(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// 00b88dc8  Ui_QueryHandleValue

/* AI guess (low): Ui_QueryHandleValue - gets handle value via lookup helper
   AI name (med): gets handle value via lookup helper */

undefined4 Ui_QueryHandleValue(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Rec_InitTag18Zeroed();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Tree_VisitAncestorsCallback(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// 00b88dfc  Class_GetPairOrFail

/* AI guess (low): Class_GetPairOrFail - Fetches pair from helper, error code if missing
   AI name (med): fetches pair via helper, error code if missing */

int Class_GetPairOrFail(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  Rec_InitTag06Zeroed(&local_c);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_20);
  if (-1 < iVar1) {
    if (local_18 == 0) {
      iVar1 = -0x7fcfffef;
    }
    else {
      *param_2 = local_c;
      *param_3 = local_8;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b88e4b  Resource_GetValueByHandleWithBlockB

/* AI guess (low): Wrap_GetValueViaHelper - Calls helper and returns resulting value
   AI guess (low): Wrap_GetValueViaChain - calls resource chain helper, returns resulting value
   AI name (med): Zeroed block, invokes handle chain, returns stored value */

undefined4 Resource_GetValueByHandleWithBlockB(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  InitZeroedBlockB(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// 00b88e70  Resource_InvokeChainInitOneField

/* AI guess (low): UI_SetStringProp - Calls helper then copies control property
   AI guess (low): Ui_SetPropViaChain - initialises scratch then invokes resource chain
   AI name (med): Initialises one-field struct, then invokes handle chain */

void Resource_InvokeChainInitOneField(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Init_ZeroedOneFieldStruct(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b88ea6  Ui_QueryPairOutPtr

/* AI guess (low): Unk_QueryPairOut - Queries helper, writes out pointer, returns value
   AI name (med): queries helper, writes out pointer, returns value */

undefined4 Ui_QueryPairOutPtr(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  Rec_InitTag7D7Zeroed(&local_c);
  Resource_InvokeChainForHandle(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// 00b88ed4  Resource_InvokeChainWithValue

/* AI guess (low): Wrap_SetValueViaHelper - Passes value to helper then converts result
   AI guess (low): Ui_SetValueViaChain - passes value to setup then invokes resource chain
   AI name (med): Passes value to init helper, then invokes handle chain */

void Resource_InvokeChainWithValue(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Rec_InitTag7D8StoreOne(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b88efa  Tree_InitPairThenVisitAncestors

/* AI guess (low): Wrap_b88724 - Calls helpers, purpose unclear
   AI guess (low): Ui_InitPairAndLookup - initialises pair then calls lookup helper
   AI name (med): Initialises pair, then visits ancestors with callback */

void Tree_InitPairThenVisitAncestors(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_30 [36];
  undefined1 local_c [8];
  
  Rec_InitTag04StoreTwo(local_c,param_1,param_2,param_3);
  Tree_VisitAncestorsCallback(param_1,local_30);
  return;
}



// 00b88f28  Resource_GetValueAfterInitC

/* AI guess (low): Lookup_GetValueByHandleC - resolves handle through helper and returns value
   AI guess (low): Lookup_GetValueViaChain - initialises slot then resolves handle, returns value
   AI name (med): Init helper, invokes handle chain, returns value */

undefined4 Resource_GetValueAfterInitC(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  Rec_InitTag7D9StoreOne(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// 00b88f51  Obj_GetQueryValueClamped

/* AI guess (low): Obj_GetQueryValueClamped - query helper with clamp to zero
   AI name (med): queries helper, clamps negative result to zero */

int Obj_GetQueryValueClamped(undefined4 param_1)

{
  int iVar1;
  undefined1 local_20 [24];
  int local_8;
  
  Rec_InitTag7DcStoreOne(0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_20);
  if ((iVar1 < 0) || (local_8 < 0)) {
    local_8 = 0;
  }
  return local_8;
}



// 00b88f83  Query_IntOrZeroB

/* AI guess (low): Query_IntOrZeroB - Queries XUI property, returns zero on failure
   AI name (med): queries XUI property, returns zero on failure */

int Query_IntOrZeroB(undefined4 param_1)

{
  int iVar1;
  undefined1 local_20 [24];
  int local_8;
  
  Rec_InitTag7DcStoreOne(1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_20);
  if ((iVar1 < 0) || (local_8 < 0)) {
    local_8 = 0;
  }
  return local_8;
}



// 00b88fb5  Obj_CopyAndReleaseChild

/* AI guess (low): Obj_CopyAndReleaseChild - copies fields, releases child object
   AI name (med): copies fields, releases child object */

undefined4 Obj_CopyAndReleaseChild(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  Wrap_NullCheckSetField0xD0(*param_1,param_2[1]);
  piVar1 = (int *)param_2[3];
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = piVar1 + 1;
    }
    Wrap_ForwardShaderParams(*param_1,piVar2);
    SafeFree_Object(piVar1);
    param_2[3] = 0;
  }
  return 0;
}



// 00b89008  Xui_WalkTreeRecursive

/* AI name (med): Recursively walks child nodes, returns first error */

int Xui_WalkTreeRecursive(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 local_24 [32];
  
  Init_ZeroedThreeFieldStruct(param_2,param_3,param_4);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_24);
  if ((-1 < iVar1) || (iVar1 == -0x7fcfffda)) {
    param_4 = 0;
    Handle_GetChildValue(param_1,&param_4);
    do {
      if (param_4 == 0) {
        return 0;
      }
      iVar1 = Xui_WalkTreeRecursive(param_4,param_2,param_1,param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = Xui_QueryNodeName(param_4,&param_4);
    } while (-1 < iVar1);
  }
  return iVar1;
}



// 00b8907b  Class_GetOrMinusOne

/* AI guess (low): Class_GetOrMinusOne - queries value, returns minus one on failure
   AI name (med): queries value, returns minus one on failure */

undefined4 Class_GetOrMinusOne(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Rec_InitTag7DaZeroed(&local_8);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_1c);
  if (iVar1 < 0) {
    local_8 = 0xffffffff;
  }
  return local_8;
}



// 00b890a9  Obj_UnlinkFromList

/* AI name (med): Unlinks object from two lists, notifies callee */

undefined4 Obj_UnlinkFromList(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  if ((undefined4 *)in_ECX[10] != (undefined4 *)0x0) {
    in_ECX[0x3b] = in_ECX[0x3b] | 2;
    local_8 = FUN_00b75ba6(*(undefined4 *)in_ECX[10]);
    if (in_ECX[8] == 0) {
      *(undefined4 *)(in_ECX[10] + 0x1c) = in_ECX[9];
    }
    else {
      *(undefined4 *)(in_ECX[8] + 0x24) = in_ECX[9];
    }
    if (in_ECX[9] == 0) {
      *(undefined4 *)(in_ECX[10] + 0x18) = in_ECX[8];
    }
    else {
      *(undefined4 *)(in_ECX[9] + 0x20) = in_ECX[8];
    }
    in_ECX[10] = 0;
    in_ECX[8] = 0;
    in_ECX[9] = 0;
    uVar1 = FUN_00b75ba6(*in_ECX);
    Obj_AllocZeroStore(uVar1);
    Resource_InvokeChainForHandle(local_8,local_20);
    if (param_1 == 0) {
      iVar2 = w_TlsGetValue();
      if (iVar2 == 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar1 = local_8;
        uVar3 = FUN_00b75ba6(*in_ECX);
        Xui_WalkTreeRecursive(uVar3,uVar4,uVar1,uVar5);
      }
    }
  }
  return 0;
}



// 00b8914d  Resource_InvokeChainWithMsgObj

/* AI guess (low): Xui_QueryAfterSetupE - Initializes helper then queries XUI object
   AI guess (low): Ui_QueryAfterSetupE - initialises helper then queries XUI object
   AI name (med): Allocates 0x7DB message object, invokes handle chain */

void Resource_InvokeChainWithMsgObj(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Rec_InitTag7DbStoreOne(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b89173  Resource_InvokeChainWithPair

/* AI guess (low): Unk_CallHelpersWithParams3 - Two helper calls on stack buffer; no clear purpose
   AI guess (low): Ui_CallHelpersWithParams3 - two helper calls on stack buffer, purpose unclear
   AI name (med): Sets pair via 7E4 helper, invokes handle chain */

void Resource_InvokeChainWithPair(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  Ctor_SetPair7E4(param_2,param_3);
  Resource_InvokeChainForHandle(param_1,local_20);
  return;
}



// 00b8919c  Copy_PairToBlockSetFlag

/* AI guess (low): Copy_PairToBlock - Copies two dwords from this into parameter block
   AI name (med): copies two dwords from object into block, sets flag */

undefined4 Copy_PairToBlockSetFlag(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *puVar1 = *(undefined4 *)(in_ECX + 0xc);
  puVar1[1] = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// 00b891ba  Xui_BindChildByHandle

/* AI guess (low): Unk_XuiBindChild - Binds child via XUI helpers
   AI name (med): helper init, then binds child via handle lookup */

void Xui_BindChildByHandle(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  Rec_InitTag7E0StoreFour(0,0,0,param_2);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00b891eb  Matrix_UpdateHierarchy

/* AI name (high): builds D3DX matrices and updates child transforms */

void Matrix_UpdateHierarchy(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_144 [64];
  undefined1 local_104 [64];
  undefined1 local_c4 [64];
  undefined1 local_84 [64];
  undefined1 local_44 [64];
  
  if ((*(byte *)(in_ECX + 0xec) & 2) != 0) {
    D3DXMatrixScaling(local_84,*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),
                      *(undefined4 *)(in_ECX + 0x40));
    D3DXMatrixRotationQuaternion(local_44,in_ECX + 0x44);
    D3DXMatrixTranslation
              (local_104,-*(float *)(in_ECX + 0x54),-*(float *)(in_ECX + 0x58),
               -*(float *)(in_ECX + 0x5c));
    D3DXMatrixTranslation
              (local_c4,*(undefined4 *)(in_ECX + 0x54),*(undefined4 *)(in_ECX + 0x58),
               *(undefined4 *)(in_ECX + 0x5c));
    D3DXMatrixTranslation
              (local_144,*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
               *(undefined4 *)(in_ECX + 0x34));
    puVar2 = (undefined4 *)(in_ECX + 0x60);
    D3DXMatrixMultiply(puVar2,local_104,local_84);
    D3DXMatrixMultiply(puVar2,puVar2,local_44);
    D3DXMatrixMultiply(puVar2,puVar2,local_c4);
    D3DXMatrixMultiply(puVar2,puVar2,local_144);
    *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) & 0xfffffffd;
    if (*(int *)(in_ECX + 0x28) == 0) {
      puVar3 = (undefined4 *)(in_ECX + 0xa0);
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    else {
      D3DXMatrixMultiply(in_ECX + 0xa0,puVar2,*(int *)(in_ECX + 0x28) + 0xa0);
    }
    for (iVar1 = *(int *)(in_ECX + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      *(uint *)(iVar1 + 0xec) = *(uint *)(iVar1 + 0xec) | 2;
      Matrix_UpdateHierarchy();
    }
  }
  return;
}



// 00b8932a  Xui_CopyStateBlock16

/* AI guess (low): Xui_CopyStateBlock16 - Calls helper, copies sixteen dwords from offset 0x60
   AI name (med): updates hierarchy then copies sixteen dwords from offset 0x60 */

undefined4 Xui_CopyStateBlock16(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  Matrix_UpdateHierarchy();
  puVar2 = (undefined4 *)(in_ECX + 0x60);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}



// 00b89346  Struct_CopyFromMember16

/* AI name (med): Calls helper then copies 16 dwords from member */

undefined4 Struct_CopyFromMember16(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  Matrix_UpdateHierarchy();
  puVar2 = (undefined4 *)(in_ECX + 0xa0);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}



// 00b89365  Resource_GetValueAfterZeroInit7D2

/* AI guess (low): Unk_Xui_00b89365 - Helper call with XUI getter
   AI guess (low): Ui_QueryValueFromSlot - resolves value via helper and returns result
   AI name (med): Zeroes 0x7D2 helper object, returns value from chain */

undefined4 Resource_GetValueAfterZeroInit7D2(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Rec_InitTag7D2Zeroed(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// 00b8938a  Copy_Vec3FromField2c

/* AI guess (low): Copy_Vec3FromField2c - Copies three dwords from offset 0x2c out
   AI name (med): copies three dwords from offset 0x2C out */

undefined4 Copy_Vec3FromField2c(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x2c);
  param_1[1] = *(undefined4 *)(in_ECX + 0x30);
  param_1[2] = *(undefined4 *)(in_ECX + 0x34);
  return 0;
}



// 00b8939d  Resource_InvokeChainInit7D3

/* AI guess (low): Wrap_CallWithFreshHelper - forwards to helper then calls status helper
   AI guess (low): Ui_SetValueAndInvoke - helper call then resource chain invoke
   AI name (med): Sets value via 7D3 helper, invokes handle chain */

void Resource_InvokeChainInit7D3(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Ctor_SetValue7D3(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b893c3  Resource_GetValueAfterZeroInit7F7

/* AI guess (low): Xui_QueryWithLocal - builds helper object, queries value
   AI guess (low): Ui_QueryValueFreshObj - builds fresh helper object, queries value
   AI name (med): Zeroes 0x7F7 helper object, returns value from chain */

undefined4 Resource_GetValueAfterZeroInit7F7(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Rec_InitTag7F7Zeroed(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// 00b893e8  Resource_InvokeChainInit7F8

/* AI guess (low): Wrap_ProcessWithScratchBuf_00b893e8 - two helper calls sharing a local scratch
   buffer
   AI guess (low): Ui_ProcessWithScratchBuf - two helper calls sharing a local scratch buffer
   AI name (med): Calls 7F8 init helper, then invokes handle chain */

void Resource_InvokeChainInit7F8(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Rec_InitTag7F8StoreOne(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b8940e  Obj_GetVec3Field0x38

/* AI name (med): copies three dwords from fields 0x38-0x40 */

undefined4 Obj_GetVec3Field0x38(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x38);
  param_1[1] = *(undefined4 *)(in_ECX + 0x3c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x40);
  return 0;
}



// 00b89421  Xui_UpdateLayoutFlags

/* AI name (med): updates style flags and dirty bit */

undefined4 Xui_UpdateLayoutFlags(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int in_ECX;
  uint uVar4;
  
  uVar1 = *(uint *)(in_ECX + 0xe4);
  uVar4 = *(uint *)(in_ECX + 0xec) & 0x10;
  bVar3 = (byte)uVar1;
  if (((((uVar4 == 0x10) || ((bVar3 & 5) != 5)) || ((uVar1 & 0x40) == 0)) &&
      (*(undefined4 *)(in_ECX + 0x38) = *param_1, uVar4 == 0x10)) ||
     (((uVar1 & 10) != 10 || (-1 < (char)bVar3)))) {
    *(undefined4 *)(in_ECX + 0x3c) = param_1[1];
  }
  iVar2 = *(int *)(in_ECX + 0x28);
  if (((iVar2 != 0) && (uVar4 != 0x10)) && ((*(byte *)(iVar2 + 0xec) & 0x20) != 0)) {
    if ((bVar3 & 5) == 5) {
      *(float *)(in_ECX + 0x38) =
           (*(float *)(iVar2 + 0xfc) * *(float *)(in_ECX + 0x38)) / *(float *)(iVar2 + 0xc);
    }
    if ((uVar1 & 10) == 10) {
      *(float *)(in_ECX + 0x3c) =
           (*(float *)(iVar2 + 0x100) * *(float *)(in_ECX + 0x3c)) / *(float *)(iVar2 + 0x10);
    }
  }
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  return 0;
}



// 00b894d2  Resource_InvokeChainInitEmpty

/* AI guess (low): Xui_QueryVoid - builds helper object, queries value
   AI guess (low): Ui_InvokeWithFreshObj - builds helper object, queries value, no return
   AI name (med): Zeroed empty helper object, invokes handle chain */

void Resource_InvokeChainInitEmpty(undefined4 param_1)

{
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  Rec_InitTag7D6Zeroed(local_14);
  Resource_InvokeChainForHandle(param_1,local_28);
  return;
}



// 00b894f4  Resource_InvokeChainInit7D6Id

/* AI guess (low): Wrap_InitThenDispatch4 - helper call then dispatch
   AI guess (low): Ui_InitThenDispatch4 - helper call then resource chain dispatch
   AI name (med): Sets id via 7D6 helper, invokes handle chain */

void Resource_InvokeChainInit7D6Id(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_28 [36];
  
  Rec_InitTag7D6StoreFlagAndValue(param_2);
  Resource_InvokeChainForHandle(param_1,local_28);
  return;
}



// 00b8951a  Resource_GetValueAfterZeroInit7D0

/* AI guess (low): Wrap_ReadXuiValue - forwards to value helper
   AI guess (low): Ui_QueryValueZeroFill - forwards to value helper after zero fill
   AI name (med): Zeroes 2000-byte helper object, returns value from chain */

undefined4 Resource_GetValueAfterZeroInit7D0(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Rec_InitTag7D0Zeroed(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// 00b8953f  Resource_InvokeChainInit7D1

/* AI guess (low): Wrap_CallWithFreshHelperB - forwards to helper then calls status helper
   AI guess (low): Ui_CallWithFreshHelperB - helper call then resource chain invoke
   AI name (med): Calls 7D1 init helper, then invokes handle chain */

void Resource_InvokeChainInit7D1(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Rec_InitTag7D1StoreOne(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b89579  Obj_CopyRectAndSetFlag

/* AI name (med): copies four dwords and sets flag bit two */

undefined4 Obj_CopyRectAndSetFlag(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x44) = *param_1;
  *(undefined4 *)(in_ECX + 0x48) = param_1[1];
  *(undefined4 *)(in_ECX + 0x4c) = param_1[2];
  *(undefined4 *)(in_ECX + 0x50) = param_1[3];
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  return 0;
}



// 00b895ae  Accessor_CopyVec3At54_00b895ae

/* AI name (med): copies three floats from fields at 0x54 */

undefined4 Accessor_CopyVec3At54_00b895ae(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x54);
  param_1[1] = *(undefined4 *)(in_ECX + 0x58);
  param_1[2] = *(undefined4 *)(in_ECX + 0x5c);
  return 0;
}



// 00b895c1  Class_SetVec3AndFlag

/* AI guess (low): Class_SetVec3AndFlag - stores three values and sets flag bit 2
   AI name (med): stores three values and sets flag bit 2 */

undefined4 Class_SetVec3AndFlag(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = *param_1;
  *(undefined4 *)(in_ECX + 0x58) = param_1[1];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[2];
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  return 0;
}



// 00b895db  Obj_SetField0xE8Return0

/* AI name (med): stores parameter at +0xE8, returns zero */

undefined4 Obj_SetField0xE8Return0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xe8) = param_1;
  return 0;
}



// 00b895ea  List_ContainsKey

/* AI name (med): Walks list checking first field for parameter */

undefined4 List_ContainsKey(int param_1)

{
  int *in_ECX;
  
  do {
    if (*in_ECX == param_1) {
      return 1;
    }
    in_ECX = (int *)in_ECX[10];
  } while (in_ECX != (int *)0x0);
  return 0;
}



// 00b89605  Resource_InvokeChainInit7DdPair

/* AI guess (low): Xui_QueryAndRead - Queries Xui helper then reads result structure
   AI guess (low): Xui_QueryAndRead - queries Xui helper then reads result structure
   AI name (med): Calls 7DD pair init helper, then invokes handle chain */

void Resource_InvokeChainInit7DdPair(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  Rec_InitTag7DdStoreTwo(param_2,param_3);
  Resource_InvokeChainForHandle(param_1,local_20);
  return;
}



// 00b8962e  Resource_InvokeChainInit7DePair

/* AI guess (low): Unk_ReadElementRecord - calls helper then reads record into output
   AI guess (low): Ui_ReadElementRecord - calls helper then reads record into output
   AI name (med): Calls 7DE pair init helper, then invokes handle chain */

void Resource_InvokeChainInit7DePair(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  Rec_InitTag7DeStoreTwo(param_2,param_3);
  Resource_InvokeChainForHandle(param_1,local_20);
  return;
}



// 00b89657  Resource_GetValueAfterInit7E3

/* AI guess (low): Get_ValueAfterSetup - runs setup helper then returns out value
   AI guess (low): Ui_GetValueAfterSetup - runs setup helper then returns out value
   AI name (med): Stores 0x7E3 object via helper, returns chain value */

undefined4 Resource_GetValueAfterInit7E3(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  Obj_ZeroInitStore0x7e3(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// 00b89680  Resource_GetValueAfterInit7E8

/* AI guess (low): Unk_CallAdf - Calls helper then FUN_00b7adf4
   AI guess (low): Ui_CallAdfAndQuery - calls helper then resource chain, returns value
   AI name (med): Zeroed 0x7E8 helper object, invokes handle chain, returns value */

undefined4 Resource_GetValueAfterInit7E8(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  Rec_InitTag7E8StoreOne(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// 00b896a9  Resource_InvokeChainInit7E0

/* AI guess (low): Unk_ReadTaggedValue - calls helper then reads tagged value
   AI guess (low): Ui_ReadTaggedValue - calls helper then reads tagged value
   AI name (med): Stores four values via 7E0 helper, then invokes handle chain */

void Resource_InvokeChainInit7E0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  Rec_InitTag7E0StoreFour(param_2,0,1,param_3);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00b896dc  Resource_InvokeChainInit7E2

/* AI guess (low): Xui_CreateAndQuery - calls builder then queries value
   AI name (med): Initialises six-field 7E2 object, then invokes handle chain */

void Resource_InvokeChainInit7E2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  Err_InitTag7E2StoreSix(param_2,0,1,param_3,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00b89712  Handle_ResolveOrZero

/* AI guess (low): Handle_ResolveOrZero - Calls resolver; returns zero on failure
   AI name (med): resolves handle, returns zero on failure */

undefined4 Handle_ResolveOrZero(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  return param_1;
}



// 00b89730  Visibility_TestBoxTransform

/* AI name (med): Inverts matrix, tests transformed point inside unit box */

undefined4 Visibility_TestBoxTransform(int param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  undefined1 local_58 [64];
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  if ((*(byte *)(in_ECX + 0x3b) & 1) != 0) {
    Class_GetPairOrFail(*in_ECX,&local_8,&local_c);
    Matrix_UpdateHierarchy();
    D3DXMatrixInverse(local_58,0,in_ECX + 0x28);
    local_14 = (float)piVar1[1];
    local_18 = (float)*piVar1;
    local_10 = 0;
    D3DXVec3TransformCoord(&local_18,&local_18,local_58);
    if ((((!NAN(local_18) && -1.0 < local_18 != (local_18 == -1.0)) &&
         (local_8 = local_8 + 1.0,
         (!NAN(local_18) && !NAN(local_8)) && local_18 < local_8 != (local_18 == local_8))) &&
        (!NAN(local_14) && -1.0 < local_14 != (local_14 == -1.0))) &&
       (local_c = local_c + 1.0,
       (!NAN(local_14) && !NAN(local_c)) && local_14 < local_c != (local_14 == local_c))) {
      piVar1[2] = 1;
      return 0;
    }
  }
  piVar1[2] = 0;
  return 0;
}



// 00b897f7  Class_SetOwnedObject38

/* AI name (med): replaces owned object at 0x38, releases old */

undefined4 Class_SetOwnedObject38(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[0x38] != 0) {
    List_RemoveValueAndAdjust(in_ECX[0x38]);
  }
  iVar1 = in_ECX[0x38];
  if (iVar1 != 0) {
    Anim_ResetTrack(iVar1);
    SafeFree_Object(iVar1);
  }
  in_ECX[0x38] = param_1;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b75ba6(*in_ECX);
    *(undefined4 *)in_ECX[0x38] = uVar2;
    uVar2 = Vec_PushLocked(in_ECX[0x38]);
  }
  return uVar2;
}



// 00b89852  Range_ContainsIndex

/* AI name (med): checks index within start and length range */

undefined4 Range_ContainsIndex(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = Class_GetOrMinusOne(param_1);
  iVar2 = Query_IntOrZeroB(param_1);
  if ((((param_2 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_2 < iVar1 || (iVar2 + iVar1 <= param_2)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// 00b8988e  Xui_CopyDwordField0xE0

/* AI guess (low): Xui_CopyDwordField0xE0 - Copies dword at offset 0xE0 to output
   AI name (med): copies dword at offset 0xE0 to output */

undefined4 Xui_CopyDwordField0xE0(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0xe0);
  return 0;
}



// 00b8989f  Obj_ReleaseTreeRecursive

/* AI name (med): releases node then recurses children */

undefined4 Obj_ReleaseTreeRecursive(int param_1)

{
  int in_ECX;
  int iVar1;
  
  if (*(int *)(in_ECX + 0xe0) != 0) {
    Class_MarkReady(*(int *)(in_ECX + 0xe0));
  }
  if ((param_1 != 0) && ((*(byte *)(in_ECX + 0xec) & 0x88) == 0)) {
    for (iVar1 = *(int *)(in_ECX + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      Obj_ReleaseTreeRecursive(1);
    }
  }
  return 0;
}



// 00b898dd  Api_TryStagesReturnFirst

/* AI guess (low): Api_TryStagesReturnFirst - Tries stages, returns first valid result
   AI guess (low): Api_TryStagesReturnFirst - tries two stages, returns first valid result
   AI name (med): Tries value setter, then range check, then fallback stage */

int Api_TryStagesReturnFirst(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Resource_InvokeChainWithValue(param_1,param_2);
  if ((iVar1 < 0) || (iVar2 = Range_ContainsIndex(param_1,param_2), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = Resource_InvokeChainWithMsgObj();
  return iVar1;
}



// 00b8990f  Variant_ReadFourValues

/* AI guess (low): Variant_ReadFourValues - Calls helper to fetch value, copies four result dwords
   to outputs
   AI name (med): fetches value via helper, copies four result dwords */

void Variant_ReadFourValues
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_2c [24];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  Rec_InitTag803StoreOne(param_2);
  puVar2 = local_2c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  *param_3 = local_14;
  *param_4 = local_10;
  *param_5 = local_c;
  *param_6 = local_8;
  return;
}



// 00b8995b  Xui_PropagateToChildren

/* AI name (med): applies state to child elements recursively */

undefined4
Xui_PropagateToChildren
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if ((*(int *)(in_ECX + 0xe0) != 0) && ((*(ushort *)(in_ECX + 0xec) & 0x2000) == 0)) {
    Anim_InitCurveKeys(*(int *)(in_ECX + 0xe0),param_1,param_2,param_3,param_4,1);
  }
  if ((param_5 != 0) && ((*(byte *)(in_ECX + 0xec) & 0x88) == 0)) {
    for (puVar3 = *(undefined4 **)(in_ECX + 0x18); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[8]) {
      uVar4 = DAT_019871d4;
      uVar1 = FUN_00b75ba6(*puVar3);
      iVar2 = Table_CheckHandleOwner(uVar1,uVar4);
      if (iVar2 == 0) {
        Xui_PropagateToChildren(param_1,param_2,param_3,param_4,1);
      }
    }
  }
  return 0;
}



// 00b899d8  Resource_InvokeChainInit804Five

/* AI guess (low): Xui_SetValueByHandle - forwards to setter and reads
   AI guess (low): Xui_SetValueByHandle - forwards to setter then reads via handle
   AI name (med): Initialises five-field 0x804 object, then invokes handle chain */

void Resource_InvokeChainInit804Five
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  Rec_InitTag804StoreFive(param_2,param_3,param_4,param_5,param_6);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00b89a10  Lookup_NameIndexStore

/* AI guess (low): Unk_LookupNameAndStore - Looks up name and stores result
   AI name (med): searches name table for wide string, stores index */

undefined4 Lookup_NameIndexStore(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  bool bVar8;
  
  *param_2 = 0xffffffff;
  iVar2 = *(int *)(in_ECX + 0xe0);
  if (iVar2 != 0) {
    iVar7 = 0;
    if (0 < *(int *)(iVar2 + 0x28)) {
      puVar3 = *(undefined4 **)(iVar2 + 0x24);
      do {
        puVar4 = (ushort *)*puVar3;
        puVar6 = param_1;
        do {
          uVar1 = *puVar6;
          bVar8 = uVar1 < *puVar4;
          if (uVar1 != *puVar4) {
LAB_00b89a63:
            iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00b89a68;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar6[1];
          bVar8 = uVar1 < puVar4[1];
          if (uVar1 != puVar4[1]) goto LAB_00b89a63;
          puVar6 = puVar6 + 2;
          puVar4 = puVar4 + 2;
        } while (uVar1 != 0);
        iVar5 = 0;
LAB_00b89a68:
        if (iVar5 == 0) {
          *param_2 = (*(undefined4 **)(iVar2 + 0x24))[iVar7 * 4 + 1];
          return 0;
        }
        iVar7 = iVar7 + 1;
        puVar3 = puVar3 + 4;
      } while (iVar7 < *(int *)(iVar2 + 0x28));
    }
  }
  return 0;
}



// 00b89a8c  Ui_FindNamedEntry

/* AI name (med): finds named entry in list by string */

undefined4 Ui_FindNamedEntry(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  *param_2 = 0;
  puVar6 = *(undefined4 **)(in_ECX + 0x18);
  do {
    if (puVar6 == (undefined4 *)0x0) {
      return 0x80300017;
    }
    puVar5 = (ushort *)puVar6[1];
    if (puVar5 != (ushort *)0x0) {
      puVar2 = param_1;
      do {
        uVar1 = *puVar2;
        bVar7 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_00b89acb:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b89ad0;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar7 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_00b89acb;
        puVar2 = puVar2 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00b89ad0:
      if (iVar3 == 0) {
        uVar4 = FUN_00b75ba6(*puVar6);
        *param_2 = uVar4;
        return 0;
      }
    }
    puVar6 = (undefined4 *)puVar6[8];
  } while( true );
}



// 00b89af2  Obj_HasFlag0x10

/* AI guess (low): Obj_HasFlag0x10 - returns flag bit 0x10 of subobject
   AI name (med): returns flag bit 0x10 of subobject */

bool Obj_HasFlag0x10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) == 0) {
    return false;
  }
  return (*(byte *)(*(int *)(in_ECX + 0x28) + 0xec) & 0x10) == 0x10;
}



// 00b89b0a  Resource_GetValueAfterZeroInit1B

/* AI guess (low): Xui_ResetAndQuery_00b89b0a - init helper then XUI query, purpose unclear
   AI guess (low): Xui_ResetAndQuery - init helper then XUI query, purpose unclear
   AI name (med): Zeroes 0x1B helper object, invokes handle chain, returns value */

undefined4 Resource_GetValueAfterZeroInit1B(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Rec_InitTag1BZeroed(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// 00b89b2f  Obj_CacheRectAndDerive

/* AI guess (low): Obj_CacheRectAndDerive - Stores pair values and derived layout fields
   AI name (med): stores pair and derived layout fields */

void Obj_CacheRectAndDerive(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Obj_HasFlag0x10();
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xfc) = param_1;
    *(undefined4 *)(in_ECX + 0x100) = param_2;
    if (*(undefined4 **)(in_ECX + 0x28) != (undefined4 *)0x0) {
      Class_GetPairOrFail(**(undefined4 **)(in_ECX + 0x28),in_ECX + 0x104,in_ECX + 0x108);
    }
    *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0x2c);
    *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x34);
    *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0x3c);
  }
  return;
}



// 00b89ba1  Resource_InvokeChainInit7E7

/* AI guess (low): Unk_ScratchCall_00b89ba1 - scratch helper then generic helper call
   AI guess (low): Ui_ScratchCall - scratch helper then generic resource call
   AI name (med): Calls 7E7 init helper, then invokes handle chain */

void Resource_InvokeChainInit7E7(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Rec_InitTag7E7StoreOne(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b89bc7  Xui_ComputeElementLayout

/* AI name (med): Computes element layout offsets from float parameters */

undefined4 Xui_ComputeElementLayout(float param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  byte unaff_BL;
  float local_28;
  float local_24;
  undefined4 uStack_20;
  float local_1c;
  float local_18;
  undefined4 uStack_14;
  int local_10;
  float local_c;
  int local_8;
  
  local_8 = FUN_00b75b31(param_1,DAT_019871c4);
  if ((local_8 == 0) || (Resource_GetByHandle(local_8,&local_10), local_10 == 0)) {
    return 0x8030000a;
  }
  param_1 = param_2 - *(float *)(local_10 + 0x104);
  param_2 = param_3 - *(float *)(local_10 + 0x108);
  fVar2 = 0.0;
  if (param_4 != 0.0) {
    param_2 = 0.0;
    param_1 = 0.0;
  }
  param_4 = *(float *)(local_10 + 0xfc);
  param_3 = *(float *)(local_10 + 0x100);
  local_1c = *(float *)(local_10 + 0xf0);
  local_18 = *(float *)(local_10 + 0xf4);
  uStack_14 = *(undefined4 *)(local_10 + 0xf8);
  pfVar1 = (float *)(local_10 + 0x38);
  local_28 = *pfVar1;
  local_24 = *(float *)(local_10 + 0x3c);
  uStack_20 = *(undefined4 *)(local_10 + 0x40);
  if ((unaff_BL & 5) == 5) {
    if ((unaff_BL & 0x40) == 0) {
      if (*pfVar1 == 0.0) {
        param_4 = 0.0;
      }
      else {
        param_4 = param_1 / *pfVar1 + param_4;
      }
    }
    else {
      if (*(float *)(local_10 + 0xfc) == 0.0) {
        local_28 = 0.0;
      }
      else {
        local_c = *(float *)(local_10 + 0xfc) * *(float *)(local_10 + 0x10c);
        local_28 = ((local_c + param_1) / local_c) * *(float *)(local_10 + 0x10c);
      }
      if (*(float *)(local_10 + 0x54) != 0.0) {
        local_1c = (*(float *)(local_10 + 0x54) * local_28 - *(float *)(local_10 + 0x54)) + local_1c
        ;
      }
    }
  }
  else {
    if ((unaff_BL & 4) == 0) {
      if ((unaff_BL & 0x10) == 0) goto LAB_00b89cf4;
      param_1 = param_1 * 0.5;
    }
    local_1c = local_1c + param_1;
  }
LAB_00b89cf4:
  if ((unaff_BL & 10) == 10) {
    if (-1 < (char)unaff_BL) {
      if (*(float *)(local_10 + 0x3c) != 0.0) {
        fVar2 = param_2 / *(float *)(local_10 + 0x3c) + param_3;
      }
      param_3 = fVar2;
      goto LAB_00b89d88;
    }
    if (*(float *)(local_10 + 0x100) == 0.0) {
      local_24 = 0.0;
    }
    else {
      fVar2 = *(float *)(local_10 + 0x110) * *(float *)(local_10 + 0x100);
      local_24 = ((fVar2 + param_2) / fVar2) * *(float *)(local_10 + 0x110);
    }
    if (*(float *)(local_10 + 0x58) == 0.0) goto LAB_00b89d88;
    param_2 = *(float *)(local_10 + 0x58) * local_24 - *(float *)(local_10 + 0x58);
  }
  else if ((unaff_BL & 8) == 0) {
    if ((unaff_BL & 0x20) == 0) goto LAB_00b89d88;
    param_2 = param_2 * 0.5;
  }
  local_18 = param_2 + local_18;
LAB_00b89d88:
  *(uint *)(local_10 + 0xec) = *(uint *)(local_10 + 0xec) | 0x10;
  Xui_SetPropertyChecked(local_8,&local_1c);
  Handle_LookupAndSetSize(local_8,param_4,param_3);
  Xui_UpdateLayoutFlagsChecked(local_8,&local_28);
  *(uint *)(local_10 + 0xec) = *(uint *)(local_10 + 0xec) & 0xffffffef;
  return 0;
}



// 00b89dce  Ui_ApplyToChildren

/* AI name (med): sets flag bit then applies to children */

undefined4 Ui_ApplyToChildren(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_c [4];
  uint local_8;
  
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 0x10;
  local_8 = (uint)(((byte)*(undefined4 *)(in_ECX + 0xec) & 0x20) == 0x20);
  for (puVar1 = *(undefined4 **)(in_ECX + 0x18); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[8]) {
    iVar2 = Handle_GetField0xE4(*puVar1,local_c);
    if (-1 < iVar2) {
      Xui_ComputeElementLayout(*puVar1,param_1,param_2,local_8);
    }
  }
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) & 0xffffffef;
  return 0;
}



// 00b89e3a  Flags_SetNibbleAt8

/* AI name (med): sets bits 8 to 11 of field */

void Flags_SetNibbleAt8(int param_1)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 0xec);
  *puVar1 = *puVar1 ^ (param_1 << 8 ^ *puVar1) & 0xf00;
  return;
}



// 00b89e54  Class_GetFlagNibble

/* AI name (med): returns 4-bit field from flags word */

uint Class_GetFlagNibble(void)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0xec) >> 8 & 0xf;
}



// 00b89ea0  Layout_ProjectRotatedPoints

/* AI name (high): D3DX rotation and scale projects points to layout */

void Layout_ProjectRotatedPoints(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  int in_ECX;
  undefined1 local_74 [64];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    iVar1 = in_ECX + 0x44;
    local_8 = (*(float *)(in_ECX + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(iVar1,local_8);
    D3DXMatrixScaling(local_74,*(float *)(in_ECX + 0x34) / param_3,
                      *(float *)(in_ECX + 0x38) / param_4,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_74);
    local_14 = param_1;
    local_10 = 0;
    local_c = param_1;
    local_8 = (float)param_2;
    local_1c = 0;
    local_18 = param_2;
    D3DXVec2TransformCoord(&local_2c,&local_14,iVar1);
    D3DXVec2TransformCoord(&local_24,&local_c,iVar1);
    D3DXVec2TransformCoord(&local_34,&local_1c,iVar1);
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
    *(float *)(in_ECX + 0x74) =
         local_34 * *(float *)(in_ECX + 0x2c) +
         local_2c * *(float *)(in_ECX + 0x28) + (0.5 - local_24 * 0.5);
    *(float *)(in_ECX + 0x78) =
         local_30 * *(float *)(in_ECX + 0x2c) +
         local_28 * *(float *)(in_ECX + 0x28) + (0.5 - local_20 * 0.5);
  }
  return;
}



// 00b89fea  Transform_BuildD3DXRotScale

/* AI name (high): D3DXMatrix rotation, scaling, translation and multiply */

void Transform_BuildD3DXRotScale(float param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  float local_8;
  
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    local_8 = (*(float *)(in_ECX + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(local_c8,local_8);
    D3DXMatrixScaling(local_88,*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38),
                      *(undefined4 *)(in_ECX + 0x3c));
    local_8 = -param_1 * 0.5;
    D3DXMatrixTranslation(local_48,local_8,-param_2 * 0.5,0);
    iVar1 = in_ECX + 0x44;
    D3DXMatrixMultiply(iVar1,local_48,local_88);
    D3DXMatrixMultiply(iVar1,iVar1,local_c8);
    D3DXMatrixTranslation(local_48,param_1 * 0.5,param_2 * 0.5,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_48);
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  }
  return;
}



// 00b8a0ef  Xui_BuildTransformMatrix

/* AI name (med): Builds rotation, scale and translation matrix with D3DX */

void Xui_BuildTransformMatrix(float param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_108 [64];
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  float local_8;
  
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    local_8 = (*(float *)(in_ECX + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(local_108,local_8);
    D3DXMatrixScaling(local_88,1.0 / param_1,1.0 / param_2,0x3f800000);
    D3DXMatrixScaling(local_c8,*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38),
                      *(undefined4 *)(in_ECX + 0x3c));
    D3DXMatrixTranslation(local_48,0xbf000000,0xbf000000,0);
    iVar1 = in_ECX + 0x44;
    D3DXMatrixMultiply(iVar1,local_88,local_48);
    D3DXMatrixMultiply(iVar1,iVar1,local_c8);
    D3DXMatrixMultiply(iVar1,iVar1,local_108);
    D3DXMatrixTranslation(local_48,0x3f000000,0x3f000000,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_48);
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  }
  return;
}



// 00b8a206  Prop_GetValueOrLoad

/* AI guess (low): Prop_GetValueOrLoad - returns cached value or loads through helper
   AI name (med): returns cached value or loads through helper */

int Prop_GetValueOrLoad(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  *param_1 = 0;
  if ((*(byte *)(in_ECX + 0xc) & 1) == 0) {
    *param_1 = *(int *)(in_ECX + 0x10);
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0x10);
    if (*piVar1 != 0) {
      Ref_AddIfNonNull(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = Com_CreateObjectWithRef(*(undefined4 *)(in_ECX + 8),piVar1);
    if (-1 < iVar2) {
      *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & 0xfffffffe;
      *param_1 = *piVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// 00b8a250  Obj_SetPairAndDirtyFlags

/* AI guess (low): Obj_SetPairAndDirtyFlags - stores two values and sets dirty flags
   AI name (med): stores two values and sets dirty flags */

void Obj_SetPairAndDirtyFlags(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb4) = param_1;
  *(undefined4 *)(in_ECX + 0xb8) = param_2;
  *(uint *)(in_ECX + 0x98) = *(uint *)(in_ECX + 0x98) | 2;
  *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 1;
  *(uint *)(in_ECX + 0x98) = *(uint *)(in_ECX + 0x98) | 2;
  return;
}



// 00b8a296  Class_DispatchByType2

/* AI guess (low): Class_DispatchByType2 - dispatches to one of two helpers by type
   AI name (med): dispatches to one of two helpers by type */

void Class_DispatchByType2(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_28 [36];
  
  if (param_1 == 2) {
    Rec_InitTag02StoreOne(&param_1,param_2,param_3);
  }
  else {
    Rec_InitTag03StoreOne(&param_1,param_2,param_3);
  }
  param_3 = 0;
  Obj_QueryStringProperty(param_2,&param_3);
  Tree_VisitAncestorsCallback(param_3,local_28);
  return;
}



// 00b8a2de  Query_StringPropThenVisitAncestors

/* AI guess (low): Wrap_QueryAndForward_00b8a2de - queries helper, forwards result
   AI guess (low): Wrap_QueryAndForward - queries helper then forwards result
   AI name (med): Queries string property, stores pair, visits ancestors if found */

undefined4 Query_StringPropThenVisitAncestors(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [36];
  int local_8;
  
  local_8 = 0;
  Obj_QueryStringProperty(param_1,&local_8);
  if (local_8 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    Rec_InitTag0EStorePair(param_2,uVar1);
    uVar1 = Tree_VisitAncestorsCallback(local_8,local_2c);
  }
  return uVar1;
}



// 00b8a327  Query_ReadValueAsStruct

/* AI guess (low): Query_ReadValueAsStruct - helper reads struct value by handle
   AI name (med): helper reads struct value by handle */

undefined4 Query_ReadValueAsStruct(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_38 [36];
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_8;
  
  local_8 = 0;
  Obj_QueryStringProperty(param_1,&local_8);
  if (local_8 == 0) {
    local_10 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    Rec_InitTag07StoreByte(local_14,uVar1,param_2,param_3);
    Tree_VisitAncestorsCallback(local_8,local_38);
  }
  return local_10;
}



// 00b8a378  Query_StringPropSetByteVisit

/* AI guess (low): Unk_LookupAndReadAttr - looks up attribute then reads value
   AI guess (low): Ui_LookupAndReadAttr - looks up attribute then reads value
   AI name (med): Queries string property, sets byte flag, visits ancestors if found */

undefined4 Query_StringPropSetByteVisit(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_30 [36];
  int local_c;
  undefined1 local_5;
  
  local_c = 0;
  Obj_QueryStringProperty(param_1,&local_c);
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    Obj_SetByteAfterMemset(&local_5,uVar1,param_2);
    uVar1 = Tree_VisitAncestorsCallback(local_c,local_30);
  }
  return uVar1;
}



// 00b8a3c3  Ui_UpdatePressDisable

/* AI name (med): updates PressDisable state on control */

void Ui_UpdatePressDisable(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  uVar2 = FUN_00b75ba6(*in_ECX);
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  iVar3 = Resource_GetValueAfterZeroInit7D2(uVar2);
  if (iVar3 == 0) {
    param_1 = 0;
    Xui_GetChildHandleChecked(uVar2,&param_1);
    if (param_1 == 0) {
      return;
    }
    Xui_GetValueByName(param_1,L"PressDisable",&local_c);
    Xui_GetValueByName(param_1,L"EndPressDisable",&local_10);
    if (local_c < 0) {
      return;
    }
    if (local_10 < 0) {
      return;
    }
    *puVar1 = 1;
    if (puVar1[2] != 0) {
      Slot_SetOrClearHandle(uVar2,1,*(undefined1 *)(puVar1 + 1));
    }
    Resource_InvokeChainInit7F8(uVar2,1);
  }
  else {
    iVar3 = Resource_GetValueAfterZeroInit7F7(uVar2);
    if (iVar3 != 0) {
      Query_ReadValueAsStruct(uVar2,*(undefined1 *)(puVar1 + 1),1);
      return;
    }
    iVar3 = Query_ReadValueAsStruct(uVar2,*(undefined1 *)(puVar1 + 1),0);
    if (iVar3 != 0) {
      return;
    }
    *puVar1 = 1;
    if (puVar1[2] != 0) {
      Slot_SetOrClearHandle(uVar2,1,*(undefined1 *)(puVar1 + 1));
    }
    Resource_InvokeChainInit7F8(uVar2,1);
    iVar3 = Resource_GetValueAfterZeroInit7D0(uVar2);
    Resource_InvokeChainInit7D1(uVar2,iVar3 == 0);
    param_1 = 0;
    Xui_GetChildHandleChecked(uVar2,&param_1);
    if (param_1 == 0) {
      Query_StringPropSetByteVisit(uVar2,*(undefined1 *)(puVar1 + 1));
      Resource_InvokeChainInit7F8(uVar2,0);
      Slot_SetOrClearHandle(uVar2,0,*(undefined1 *)(puVar1 + 1));
      return;
    }
  }
  *(undefined1 *)(local_8 + 0xc) = *(undefined1 *)(puVar1 + 1);
  Resource_InvokeChainInitEmpty(uVar2);
  return;
}



// 00b8a4f0  Ui_UpdateItemState

/* AI guess (low): Ui_UpdateItemState - updates item state, handles flags and helper calls
   AI name (med): updates item state, handles flags and helper calls */

void Ui_UpdateItemState(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int local_c;
  int local_8;
  
  uVar1 = FUN_00b75ba6(*in_ECX);
  iVar2 = Resource_GetValueAfterZeroInit7F7(uVar1);
  if (iVar2 != 0) {
    Resource_InvokeChainInit7F8(uVar1,0);
    Slot_SetOrClearHandle(uVar1,0,*(undefined1 *)(in_ECX + 0xc));
    iVar2 = Resource_GetValueAfterZeroInit7D2(uVar1);
    if (iVar2 != 0) {
      Query_StringPropSetByteVisit(uVar1,*(undefined1 *)(in_ECX + 0xc));
    }
    Resource_InvokeChainInitEmpty(uVar1);
    local_8 = 0;
    Xui_GetChildHandleChecked(uVar1,&local_8);
    if (local_8 != 0) {
      local_c = 0;
      Xui_QueryStringPropertyChecked(local_8,&local_c);
      if (local_c != 0) {
        Anim_InitCurveKeys(local_c,*(undefined4 *)(local_c + 8),*(undefined4 *)(local_c + 0xc),
                           *(undefined4 *)(local_c + 0xc),*(undefined4 *)(local_c + 0x10),
                           *(int *)(local_c + 0x18) != -1);
      }
    }
  }
  return;
}



// 00b8a587  Handle_ReleaseAndClearFlag

/* AI guess (low): Handle_ReleaseAndClearFlag - releases held handle, clears flag bit two
   AI name (med): releases held handle, clears flag bit two */

void Handle_ReleaseAndClearFlag(void)

{
  undefined4 *in_ECX;
  int local_8;
  
  local_8 = 0;
  Xui_GetChildHandleChecked(*in_ECX,&local_8);
  if (local_8 != 0) {
    Handle_ValidateAndFinalize(local_8);
  }
  in_ECX[4] = in_ECX[4] & 0xfffffffb;
  return;
}



// 00b8a5b2  Xui_CommitBinding

/* AI name (med): validates and commits data binding */

int Xui_CommitBinding(void)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int iVar5;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  Handle_ReleaseAndClearFlag();
  local_10 = Class_GetItemByType(*in_ECX);
  local_8 = 0;
  iVar2 = Xui_IsFlag2000Set(*in_ECX);
  psVar1 = (short *)in_ECX[2];
  iVar5 = -0x7fcfffdb;
  if (((psVar1 == (short *)0x0) || (*psVar1 == 0)) ||
     (iVar3 = Entry_LockedUpdateChecked(psVar1,local_10,&local_8,iVar2 != 0), iVar3 != -0x7fcfffdb))
  {
    if (local_8 == 0) {
      if (((short *)in_ECX[2] != (short *)0x0) && (*(short *)in_ECX[2] != 0)) {
        local_18 = 0;
        Xui_GetPropertyDword(*in_ECX,&local_18);
      }
      local_c = FUN_00b75ba6(*in_ECX);
      while (local_c != 0) {
        uVar4 = Parse_ReadUintOrZero(local_c);
        iVar5 = Util_CopyBlob32(uVar4,local_38);
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = Entry_LockedUpdateChecked(local_34,local_10,&local_8,iVar2 != 0);
        if (iVar5 == -0x7fcfffdb) {
          return -0x7fcfffdb;
        }
        if (local_8 != 0) goto LAB_00b8a69a;
        Handle_ResolveTableEntry(local_c,&local_c);
      }
      if (local_8 == 0) {
        local_18 = 0;
        Xui_GetPropertyDword(*in_ECX,&local_18);
        return -0x7fcfffda;
      }
    }
LAB_00b8a69a:
    local_14 = 0;
    Handle_GetChildValue(*in_ECX,&local_14);
    TLS_AdjustNestingCounter(1);
    iVar5 = Xui_LinkNodesIfValid(*in_ECX,local_8,0,local_14);
    TLS_AdjustNestingCounter(0);
    if (-1 < iVar5) {
      in_ECX[4] = in_ECX[4] | 4;
      iVar2 = Tree_RecurseAndRefreshByName(local_8,0);
      return iVar2;
    }
  }
  return iVar5;
}



// 00b8a6e2  Wrap_ConditionalSetPos

/* AI guess (low): Wrap_ConditionalSetPos - conditional position set via FUN_00b82f00 and
   FUN_00b82fc7
   AI name (med): conditional position set via two helpers */

void Wrap_ConditionalSetPos
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((((byte)DAT_01987298 & 2) == 0) || (param_9 != 0)) {
    if (*(int *)(param_2 + 8) == 0) {
      iVar3 = FUN_00b75ba6(param_1);
      iVar1 = Wrap_ReleaseGlobalRef();
      uVar2 = (uint)(iVar1 == iVar3);
    }
    else {
      uVar2 = *(uint *)(param_2 + 0xc);
    }
    if ((uVar2 == 0) || (iVar3 = Xui_SetRangeChecked(param_1,param_5,0,param_6), iVar3 < 0)) {
      if ((*(int *)(param_2 + 8) == 0) || (*(int *)(param_2 + 0xc) != 0)) {
        param_7 = param_3;
        param_8 = param_4;
      }
      Str_LookupUnicodeNameTable(param_1,param_7,param_8,0,0);
    }
  }
  else {
    Str_LookupUnicodeNameTable(param_1,param_3,param_4,0,0);
  }
  return;
}



// 00b8a76f  Set_Vec4ByHandle

/* AI guess (low): Set_Vec4ByHandle - stores four floats via handle lookup
   AI name (med): stores four floats via handle lookup */

void Set_Vec4ByHandle(undefined4 param_1,undefined4 *param_2)

{
  undefined1 local_2c [20];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = 0;
  Handle_ResolveTableEntry(param_1,&local_8);
  if (local_8 != 0) {
    Rec_InitTag7D6Zeroed(&local_18);
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    Resource_InvokeChainForHandle(local_8,local_2c);
  }
  return;
}



// 00b8a7b5  Xui_UpdateNormalStates

/* AI name (med): Switches button states NormalDisable and NormalHover */

void Xui_UpdateNormalStates(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  int local_8;
  
  local_8 = 0;
  Xui_GetChildHandleChecked(*in_ECX,&local_8);
  if (local_8 == 0) {
    return;
  }
  if (*param_1 == 0) {
    iVar1 = Handle_FindSlotForValue(*in_ECX);
  }
  else {
    iVar1 = param_1[1];
  }
  if (iVar1 == 0) {
    if ((*(byte *)(in_ECX + 4) & 1) == 0) {
      pwVar6 = L"EndNormalDisable";
      pwVar5 = L"NormalDisable";
    }
    else {
      if (*param_1 == 0) {
        uVar4 = *in_ECX;
        if (((byte)DAT_01987298 & 2) == 0) {
          if (param_1[2] == 0) {
            iVar1 = FUN_00b75ba6(uVar4);
            iVar2 = Wrap_ReleaseGlobalRef();
            uVar3 = (uint)(iVar2 == iVar1);
          }
          else {
            uVar3 = param_1[3];
          }
          if ((uVar3 != 0) &&
             (iVar1 = Xui_SetRangeChecked(uVar4,L"NormalHover",0,L"EndNormalHover"), -1 < iVar1)) {
            return;
          }
          if ((param_1[2] != 0) && (param_1[3] == 0)) {
            pwVar6 = L"EndNormalKillHover";
            pwVar5 = L"NormalKillHover";
            goto LAB_00b8a953;
          }
        }
        pwVar6 = L"EndNormal";
        pwVar5 = L"Normal";
        goto LAB_00b8a953;
      }
      pwVar6 = L"EndNormal";
      pwVar5 = L"KillFocus";
    }
  }
  else if ((*param_1 == 0) || (iVar1 = Getter_HasPositiveCount(), iVar1 == 0)) {
    if ((*(byte *)(in_ECX + 4) & 1) != 0) {
      uVar4 = *in_ECX;
      if (((byte)DAT_01987298 & 2) == 0) {
        if (param_1[2] == 0) {
          iVar1 = FUN_00b75ba6(uVar4);
          iVar2 = Wrap_ReleaseGlobalRef();
          uVar3 = (uint)(iVar2 == iVar1);
        }
        else {
          uVar3 = param_1[3];
        }
        if ((uVar3 != 0) &&
           (iVar1 = Xui_SetRangeChecked(uVar4,L"FocusHover",0,L"EndFocusHover"), -1 < iVar1)) {
          return;
        }
        if ((param_1[2] != 0) && (param_1[3] == 0)) {
          pwVar6 = L"EndFocusKillHover";
          pwVar5 = L"FocusKillHover";
          goto LAB_00b8a953;
        }
      }
      pwVar6 = L"EndFocus";
      pwVar5 = L"Focus";
      goto LAB_00b8a953;
    }
    pwVar6 = L"EndFocusDisable";
    pwVar5 = L"FocusDisable";
  }
  else if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    pwVar6 = L"EndInitFocusDisable";
    pwVar5 = L"InitFocusDisable";
  }
  else {
    pwVar6 = L"EndInitFocus";
    pwVar5 = L"InitFocus";
  }
  uVar4 = *in_ECX;
LAB_00b8a953:
  Str_LookupUnicodeNameTable(uVar4,pwVar5,pwVar6,0,0);
  return;
}



// 00b8a95f  Ui_AssignStringParam

/* AI guess (low): Unk_ComputeFromParams - Calls helpers with parameters
   AI name (med): assigns string param into object then builds it */

int Ui_AssignStringParam(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  int local_8;
  
  local_8 = 0;
  Resource_GetByHandle(param_2,&local_8);
  if (local_8 == 0) {
    iVar1 = -0x7fcffff6;
  }
  else if (*param_3 == 5) {
    iVar1 = WStr_AssignAlloc(local_8 + 8,param_3[1]);
    if (-1 < iVar1) {
      Rec_InitWithTag(9);
      uVar3 = extraout_ECX;
      uVar2 = FUN_00b75ba6(param_2);
      Resource_InvokeChainForHandle(uVar2,uVar3);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7ff8ffa9;
  }
  return iVar1;
}



// 00b8a9ea  Node_CountChildren

/* AI name (med): Iterates child nodes counting them */

int Node_CountChildren(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  Handle_GetChildValue(param_1,&param_1);
  while (param_1 != 0) {
    Xui_SetFieldByName(param_1,iVar1);
    iVar1 = iVar1 + 1;
    Xui_QueryNodeName(param_1,&param_1);
  }
  return iVar1;
}



// 00b8aa24  Id_AssignOrRegister

/* AI name (med): reuses or assigns new id from counter */

void Id_AssignOrRegister(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Lookup_ResolveHandleToValue(param_2,DAT_019871c4);
  if (*(int *)(iVar1 + 0x20) == 0) {
    Resource_GetByHandle(param_2,&param_2);
    *(int *)(param_2 + 0xc) = *param_3;
    *param_3 = *param_3 + 1;
  }
  else {
    iVar1 = Node_CountChildren(param_1);
    *param_3 = iVar1;
  }
  return;
}



// 00b8aa67  Xui_ReleaseHandleAndNotify

/* AI guess (low): Xui_ReleaseHandleAndNotify - releases handle then notifies
   AI name (med): releases handle then notifies */

void Xui_ReleaseHandleAndNotify(int param_1)

{
  undefined4 uVar1;
  undefined1 local_18 [20];
  
  uVar1 = FUN_00b75ba6(param_1);
  Rec_InitTag18Zeroed();
  Resource_InvokeChainForHandle(uVar1,local_18);
  if (param_1 != 0) {
    Wrap_ResolveOrCreateEntry(uVar1,0);
  }
  return;
}



// 00b8aaa2  Xui_ValidateAndLink

/* AI guess (low): Xui_ValidateAndLink - Validates two handles and links them
   AI name (med): validates two handles and links them */

undefined4 Xui_ValidateAndLink(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
    iVar1 = Handle_IsLiveEntry(in_ECX[2]);
    if (iVar1 != 0) {
      iVar1 = Obj_WalkUntilHandleMatch(*in_ECX,in_ECX[2]);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



// 00b8aacd  Xui_UpdateScrollLayout

/* AI guess (low): Xui_UpdateScrollLayout - Updates layout for object when valid
   AI name (med): updates layout for object when valid */

void Xui_UpdateScrollLayout(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 < 0) {
      iVar1 = Get_Field0x34(param_1);
    }
    Anim_ForEachTrackSelectKey(param_1,iVar1);
    Obj_ReleaseHandleAfterCall(param_1,0xf);
  }
  return;
}



// 00b8aaf6  Xui_RefreshBindingFlags

/* AI guess (low): Xui_RefreshBindingFlags - updates bound objects per flag bits
   AI name (med): updates bound objects per flag bits */

void Xui_RefreshBindingFlags(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = in_ECX;
  if ((*(byte *)(in_ECX + 0xe) & 1) != 0) {
    Xui_QueryStringPropertyChecked(*in_ECX,&local_8);
    Xui_UpdateScrollLayout(local_8);
  }
  if ((*(byte *)(in_ECX + 0xe) & 2) != 0) {
    Obj_QueryStringProperty(*in_ECX,&local_c);
    if (local_c != (undefined4 *)0x0) {
      iVar1 = FUN_00b75b31(local_c,DAT_01987200);
      if (iVar1 != 0) {
        Xui_QueryStringPropertyChecked(local_c,&local_8);
        Xui_UpdateScrollLayout(local_8);
      }
    }
  }
  return;
}



// 00b8ab5b  Xui_HandleControlEvent

/* AI name (med): matches control event codes 0x5840 and 0x5841 */

void Xui_HandleControlEvent(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  bVar2 = false;
  if (param_3 == 0x5840) {
    iVar3 = *piVar1;
    if ((iVar3 != 0x5800) && (iVar3 != 0x5814)) {
      if (iVar3 != 0xd) {
        bVar4 = iVar3 == 0x20;
        goto LAB_00b8abac;
      }
LAB_00b8abae:
      bVar4 = ((byte)DAT_01987298 & 1) == 0;
      goto LAB_00b8abb5;
    }
  }
  else if (param_3 == 0x5841) {
    iVar3 = *piVar1;
    if ((iVar3 != 0x5801) && (iVar3 != 0x5815)) {
      bVar4 = iVar3 == 0x1b;
LAB_00b8abac:
      if (!bVar4) goto LAB_00b8abba;
      goto LAB_00b8abae;
    }
  }
  else {
    bVar4 = *piVar1 == param_3;
LAB_00b8abb5:
    if (!bVar4) goto LAB_00b8abba;
  }
  bVar2 = true;
LAB_00b8abba:
  iVar3 = Resource_GetValueAfterZeroInit7F7(param_1);
  if (iVar3 == 0) {
    if ((bVar2) && (*(undefined4 *)(param_2 + 8) = 1, (*(byte *)(piVar1 + 2) & 1) == 0)) {
      Rec_InitTag7E5StoreByte((char)piVar1[3]);
      local_8 = 1;
      Resource_InvokeChainForHandle(param_1,local_24);
    }
  }
  else {
    *(undefined4 *)(param_2 + 8) = 1;
    if (bVar2) {
      Query_ReadValueAsStruct(param_1,(char)piVar1[3],1);
    }
  }
  return;
}



// 00b8ac1b  Xui_ButtonPressAnimation

/* AI name (high): plays PressDisable, NormalPress or Press animation strings */

void Xui_ButtonPressAnimation(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int local_8;
  
  local_8 = 0;
  Xui_GetChildHandleChecked(param_1,&local_8);
  if (local_8 != 0) {
    if (*param_2 == 0) {
      iVar1 = Handle_FindSlotForValue(param_1);
    }
    else {
      iVar1 = param_2[1];
    }
    if (param_3 == 0) {
      if (*param_2 == 0) {
        Set_Vec4ByHandle(param_1,param_2);
      }
      else {
        Submit_ElementEvent(param_1,param_2[1]);
      }
    }
    else {
      iVar2 = Resource_GetValueAfterZeroInit7D2(param_1);
      if (iVar2 == 0) {
        pwVar4 = L"EndPressDisable";
        pwVar3 = L"PressDisable";
      }
      else if (iVar1 == 0) {
        pwVar4 = L"EndNormalPress";
        pwVar3 = L"NormalPress";
      }
      else {
        pwVar4 = L"EndPress";
        pwVar3 = L"Press";
      }
      Str_LookupUnicodeNameTable(param_1,pwVar3,pwVar4,0,0);
    }
  }
  return;
}



// 00b8acb1  Msg_HandleTypedRequest

/* AI name (med): dispatches request by type code */

undefined4 Msg_HandleTypedRequest(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0x24) {
    iVar3 = Node_HasValue(*(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc));
    if (iVar3 == 0) {
      uVar2 = in_ECX[1];
      uVar1 = FUN_00b75ba6(*in_ECX);
      Xui_HandleControlEvent(uVar1,param_1,uVar2);
    }
    else {
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  else {
    if (iVar3 == 0x30) {
      uVar2 = Thunk_EnsureLoadedAndSet(param_1);
      return uVar2;
    }
    if (iVar3 == 0x7d6) {
      *(undefined4 *)(param_1 + 8) = 1;
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      uVar1 = FUN_00b75ba6(*in_ECX);
      uVar1 = Resource_GetValueAfterZeroInit7F7(uVar1);
      Xui_ButtonPressAnimation(*in_ECX,uVar2,uVar1);
    }
  }
  return 0;
}



// 00b8ad29  Ctl_DispatchNormalCheck

/* AI name (med): dispatches normal or focus check events by name */

void Ctl_DispatchNormalCheck(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *in_ECX;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  int local_8;
  
  local_8 = 0;
  Xui_GetChildHandleChecked(param_1,&local_8);
  if (local_8 == 0) {
    return;
  }
  if (*param_2 == 0) {
    iVar3 = Handle_FindSlotForValue(param_1);
  }
  else {
    iVar3 = param_2[1];
  }
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Resource_GetValueAfterZeroInit7D2(uVar1);
  if ((*in_ECX & 2) == 0) {
    if (*param_2 == 0) {
      Set_Vec4ByHandle(param_1,param_2);
      return;
    }
    Submit_ElementEvent(param_1,param_2[1]);
    return;
  }
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      pwVar6 = L"EndNormalCheckDisable";
      pwVar5 = L"NormalCheckDisable";
    }
    else {
      if (((byte)DAT_01987298 & 2) == 0) {
        if (param_2[2] == 0) {
          iVar3 = FUN_00b75ba6(param_1);
          iVar2 = Wrap_ReleaseGlobalRef();
          uVar4 = (uint)(iVar2 == iVar3);
        }
        else {
          uVar4 = param_2[3];
        }
        if ((uVar4 != 0) &&
           (iVar3 = Xui_SetRangeChecked(param_1,L"NormalCheckHover",0,L"EndNormalCheckHover"),
           -1 < iVar3)) {
          return;
        }
        if ((param_2[2] != 0) && (param_2[3] == 0)) {
          pwVar6 = L"EndNormalCheckKillHover";
          pwVar5 = L"NormalCheckKillHover";
          goto LAB_00b8aeba;
        }
      }
      pwVar6 = L"EndNormalCheck";
      pwVar5 = L"NormalCheck";
    }
  }
  else if ((*param_2 == 0) || (iVar3 = Getter_HasPositiveCount(), iVar3 == 0)) {
    if (iVar2 == 0) {
      pwVar6 = L"EndFocusCheckDisable";
      pwVar5 = L"FocusCheckDisable";
    }
    else {
      if (((byte)DAT_01987298 & 2) == 0) {
        if (param_2[2] == 0) {
          iVar3 = FUN_00b75ba6(param_1);
          iVar2 = Wrap_ReleaseGlobalRef();
          uVar4 = (uint)(iVar2 == iVar3);
        }
        else {
          uVar4 = param_2[3];
        }
        if ((uVar4 != 0) &&
           (iVar3 = Xui_SetRangeChecked(param_1,L"FocusCheckHover",0,L"EndFocusCheckHover"),
           -1 < iVar3)) {
          return;
        }
        if ((param_2[2] != 0) && (param_2[3] == 0)) {
          pwVar6 = L"EndFocusCheckKillHover";
          pwVar5 = L"FocusCheckKillHover";
          goto LAB_00b8aeba;
        }
      }
      pwVar6 = L"EndFocusCheck";
      pwVar5 = L"FocusCheck";
    }
  }
  else if (iVar2 == 0) {
    pwVar6 = L"EndInitFocusCheckDisable";
    pwVar5 = L"InitFocusCheckDisable";
  }
  else {
    pwVar6 = L"EndInitFocusCheck";
    pwVar5 = L"InitFocusCheck";
  }
LAB_00b8aeba:
  Str_LookupUnicodeNameTable(param_1,pwVar5,pwVar6,0,0);
  return;
}



// 00b8aee5  Xui_SetBoundObject

/* AI name (med): Binds new object, updates references and notifies */

undefined4 Xui_SetBoundObject(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    uVar1 = FUN_00b75ba6(param_1);
    iVar2 = Obj_WalkUntilHandleMatch(*in_ECX,uVar1);
    if (iVar2 == 0) {
      return 0x80300017;
    }
  }
  iVar2 = in_ECX[1];
  if (param_1 != iVar2) {
    if (iVar2 != 0) {
      Resource_InvokeChainInit7D1(iVar2,0);
    }
    if (param_1 != 0) {
      Resource_InvokeChainInit7D1(param_1,1);
    }
    uVar1 = in_ECX[1];
    in_ECX[1] = param_1;
    uVar1 = Xui_GetIdFieldOrNegOne(uVar1);
    uVar3 = Xui_GetIdFieldOrNegOne(in_ECX[1]);
    uVar4 = FUN_00b75ba6(*in_ECX);
    Tree_InitPairThenVisitAncestors(uVar4,uVar3,uVar1);
  }
  return 0;
}



// 00b8af53  Msg_HandleXuiCode

/* AI guess (low): Msg_HandleXuiCode - Switch on XUI message codes, dispatches handlers
   AI name (med): switches on XUI message codes, dispatches handlers */

int Msg_HandleXuiCode(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *in_ECX;
  
  iVar7 = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x7d5) {
    if (uVar1 == 0x7d4) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(undefined4 **)(param_1 + 0x10) = in_ECX[1];
    }
    else if (uVar1 == 4) {
      uVar6 = **(undefined4 **)(param_1 + 0x10);
      iVar7 = FUN_00b75b31(uVar6,DAT_019871e8);
      if ((iVar7 != 0) || (iVar7 = FUN_00b75b31(uVar6,DAT_019871ec), iVar7 != 0)) {
        uVar6 = FUN_00b75b31(uVar6,DAT_019871d0);
        Id_AssignOrRegister(*in_ECX,uVar6,in_ECX + 2);
      }
    }
    else if (uVar1 == 0xc) {
      puVar4 = *(undefined4 **)(param_1 + 0x10);
      uVar6 = *puVar4;
      uVar8 = FUN_00b75ba6(*in_ECX);
      Class_DispatchByType2(2,uVar8,uVar6);
      if (in_ECX[1] == 0) {
        Handle_GetChildValue(*in_ECX,&param_1);
        while (param_1 != 0) {
          uVar6 = Getter_HasPositiveCount();
          iVar5 = Tree_EnumerateChildrenRecursive(param_1,*(undefined1 *)(puVar4 + 1),uVar6);
          if (iVar5 == 0) goto LAB_00b8b0a1;
          Xui_QueryNodeName(param_1,&param_1);
        }
      }
      else {
        iVar5 = Xui_RegisterSlot(in_ECX[1],*(undefined1 *)(puVar4 + 1));
        if (-1 < iVar5) {
LAB_00b8b0a1:
          *(undefined4 *)(iVar7 + 8) = 1;
        }
      }
    }
    else if (uVar1 == 0xe) {
      piVar2 = *(int **)(param_1 + 0x10);
      iVar7 = *piVar2;
      if (iVar7 == 1) {
        *(undefined4 *)(param_1 + 8) = 1;
        puVar3 = (undefined1 *)piVar2[3];
        iVar7 = piVar2[1];
        if (iVar7 == in_ECX[1]) {
          in_ECX[1] = 0;
        }
        iVar7 = Xui_SetBoundObject(iVar7);
        if (iVar7 < 0) {
          return iVar7;
        }
        Query_StringPropSetByteVisit(*in_ECX,*puVar3);
      }
      else {
        if (iVar7 == 2) {
          iVar7 = *(int *)piVar2[3];
          iVar5 = Obj_WalkUntilHandleMatch(*in_ECX,piVar2[1]);
          if (iVar5 == 0) {
            return 0;
          }
          if ((iVar7 != 0) && (iVar7 = Obj_WalkUntilHandleMatch(*in_ECX,iVar7), iVar7 != 0)) {
            return 0;
          }
          uVar6 = 1;
        }
        else {
          if (iVar7 != 3) {
            return 0;
          }
          iVar7 = Obj_WalkUntilHandleMatch(*in_ECX,*(undefined4 *)piVar2[3]);
          if (iVar7 != 0) {
            return 0;
          }
          uVar6 = 0;
        }
        Submit_ElementEvent(*in_ECX,uVar6);
      }
    }
    else if ((uVar1 == 0x20) &&
            ((iVar5 = FUN_00b75b31(**(undefined4 **)(param_1 + 0x10),DAT_019871e8), iVar5 != 0 ||
             (iVar5 = FUN_00b75b31(**(undefined4 **)(iVar7 + 0x10),DAT_019871ec), iVar5 != 0)))) {
      uVar6 = Node_CountChildren(*in_ECX);
      in_ECX[2] = uVar6;
      Xui_SetFieldByName(**(undefined4 **)(iVar7 + 0x10),0xffffffff);
    }
  }
  else {
    if (uVar1 == 0x7d5) {
      *(undefined4 *)(param_1 + 8) = 1;
      iVar7 = **(int **)(param_1 + 0x10);
LAB_00b8b1a8:
      iVar7 = Xui_SetBoundObject(iVar7);
      return iVar7;
    }
    if (uVar1 == 0x7d7) {
      *(undefined4 *)(param_1 + 8) = 1;
      uVar6 = Xui_GetIdFieldOrNegOne(in_ECX[1]);
      **(undefined4 **)(iVar7 + 0x10) = uVar6;
      *(undefined4 *)(*(int *)(iVar7 + 0x10) + 4) = in_ECX[1];
    }
    else {
      if (uVar1 == 0x7d8) {
        *(undefined4 *)(param_1 + 8) = 1;
        iVar7 = Resource_GetValueAfterInitC(*in_ECX,**(undefined4 **)(param_1 + 0x10));
        if (iVar7 == 0) {
          return -0x7fcffff6;
        }
        goto LAB_00b8b1a8;
      }
      if (uVar1 == 0x802) {
        iVar7 = Class_SetFlagOne_1d76(param_1);
        return iVar7;
      }
    }
  }
  return 0;
}



// 00b8b1b6  Ui_SetFloatPairIfChanged

/* AI guess (low): Unk_ProcessFloatPair - Float params with helper calls
   AI name (med): sets float pair when changed, updates children */

undefined4 Ui_SetFloatPairIfChanged(float param_1,float param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  Class_GetPairOrFail(*in_ECX,&local_8,&local_c);
  if ((param_1 != (float)local_8) || (param_2 != (float)local_c)) {
    Handle_LookupAndSetSize(*in_ECX,param_1,param_2);
    iVar1 = FUN_00b75b31(*in_ECX,DAT_019871c4);
    if (iVar1 != 0) {
      Resource_GetByHandle(iVar1,&local_8);
      if (local_8 != (undefined4 *)0x0) {
        Ui_ApplyToChildren(param_1,param_2);
        Obj_CacheRectAndDerive(param_1,param_2);
      }
    }
  }
  return 0;
}



// 00b8b255  Param_ApplyTypedValue

/* AI name (med): Switch on param type code, writes value into target */

int Param_ApplyTypedValue(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  iVar2 = param_1;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 5) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (((*piVar1 != 0) && (piVar1[2] != 0)) &&
       (local_8 = in_ECX, iVar3 = FUN_00b75b31(piVar1[2],DAT_019871d0), iVar3 != 0)) {
      Class_GetPairOrFail(piVar1[2],&local_8,&param_1);
      Ui_SetFloatPairIfChanged(local_8,param_1);
    }
  }
  else if (iVar3 == 8) {
    Ui_SetFloatPairIfChanged
              (*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),
               *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
  }
  else if (iVar3 == 0x18) {
    uVar4 = Class_GetItemByType(*in_ECX);
    uVar4 = Lookup_ThreadSafeValue(uVar4);
    **(undefined4 **)(iVar2 + 0x10) = uVar4;
  }
  else if (iVar3 == 0x22) {
    **(undefined4 **)(param_1 + 0x10) = in_ECX[1];
  }
  else {
    if (iVar3 != 0x23) {
      return 0;
    }
    iVar3 = WStr_AssignAlloc(in_ECX + 1,**(undefined4 **)(param_1 + 0x10));
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  *(undefined4 *)(iVar2 + 8) = 1;
  return 0;
}



// 00b8b323  Xui_FindAncestorOfClass

/* AI guess (low): XuiFindAncestorOfClass - walks parents to find class match
   AI name (med): walks parents to find class match */

undefined4 Xui_FindAncestorOfClass(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    iVar1 = param_1;
    if (param_1 == 0) {
      return 0;
    }
    param_1 = 0;
    Obj_QueryStringProperty(iVar1,&param_1);
    if (param_1 == 0) break;
    iVar1 = FUN_00b75b31(param_1,DAT_019871d0);
    if (iVar1 != 0) {
      uVar2 = FUN_00b75ba6(param_1);
      return uVar2;
    }
  }
  return 0;
}



// 00b8b365  Xui_HitTestEntry

/* AI guess (low): Xui_HitTestEntry - computes hit test result from float geometry
   AI name (med): computes hit test result from float geometry */

uint Xui_HitTestEntry(undefined4 param_1,int param_2,undefined4 param_3,float param_4,uint param_5,
                     int *param_6,undefined4 *param_7)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  uint *in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar11;
  float10 extraout_ST0_02;
  float10 fVar12;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar13;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 fVar14;
  undefined1 local_130 [64];
  undefined1 local_f0 [64];
  undefined1 local_b0 [16];
  double local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  int local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  local_8 = Class_GetPairOrFail(param_1,&local_60,&local_44);
  if (-1 < (int)local_8) {
    uVar2 = *param_7;
    local_3c = uVar2;
    Input_DispatchChecked(param_1,param_7,local_b0);
    iVar3 = Wrap_NullCheckSetSource(uVar2,in_ECX[4]);
    if (iVar3 < 0) {
      Wrap_ObjCopyAndRelease(param_1,param_7,local_b0);
      local_8 = iVar3;
    }
    else {
      uVar7 = param_7[1];
      local_70 = (float)(uVar7 >> 0x10 & 0xff) * 0.003921569;
      local_14 = uVar7 >> 0x18;
      local_6c = (float)(uVar7 >> 8 & 0xff) * 0.003921569;
      local_68 = (float)(uVar7 & 0xff) * 0.003921569;
      local_64 = (float)local_14 * 0.003921569;
      fVar14 = (float10)0;
      local_5c = (float)fVar14;
      local_58 = (float)fVar14;
      local_54 = local_60;
      local_50 = local_44;
      if (param_6 == (int *)0x0) {
        uVar7 = *in_ECX;
        local_80 = (float)(uVar7 >> 0x10 & 0xff) * 0.003921569;
        local_7c = (float)(uVar7 >> 8 & 0xff) * 0.003921569;
        local_28 = (float)(uVar7 & 0xff) * 0.003921569;
        local_24 = (float)(uVar7 >> 0x18) * 0.003921569;
        local_78 = (double)CONCAT44(local_24,local_28);
        local_30 = local_80 * local_70;
        local_2c = local_7c * local_6c;
        local_28 = local_28 * local_68;
        local_24 = local_24 * local_64;
        fVar12 = (float10)1;
        fVar13 = (float10)local_30;
        fVar9 = (float10)255.0;
        fVar10 = (float10)0.5;
        fVar11 = fVar12;
        if ((NAN(fVar12) || NAN(fVar13)) || fVar12 < fVar13 == (fVar12 == fVar13)) {
          if (fVar14 < (float10)local_30) {
            fVar11 = fVar9;
            param_6 = (int *)Math_RoundToInt64();
            fVar14 = extraout_ST0;
            fVar9 = extraout_ST1;
            fVar10 = fVar12;
          }
          else {
            param_6 = (int *)0x0;
          }
        }
        else {
          param_6 = (int *)0xff;
        }
        fVar13 = (float10)local_2c;
        if ((NAN(fVar11) || NAN(fVar13)) || fVar11 < fVar13 == (fVar11 == fVar13)) {
          if (fVar14 < (float10)local_2c) {
            param_5 = Math_RoundToInt64();
            fVar14 = extraout_ST0_00;
            fVar11 = fVar10;
          }
          else {
            param_5 = 0;
            fVar9 = fVar10;
          }
        }
        else {
          param_5 = 0xff;
          fVar9 = fVar10;
        }
        fVar13 = (float10)local_28;
        if ((NAN(fVar11) || NAN(fVar13)) || fVar11 < fVar13 == (fVar11 == fVar13)) {
          if (fVar14 < (float10)local_28) {
            local_1c = Math_RoundToInt64();
            fVar14 = extraout_ST0_01;
            fVar11 = fVar9;
          }
          else {
            local_1c = 0;
          }
        }
        else {
          local_1c = 0xff;
        }
        fVar13 = (float10)local_24;
        if ((NAN(fVar11) || NAN(fVar13)) || fVar11 < fVar13 == (fVar11 == fVar13)) {
          if (fVar14 < (float10)local_24) {
            iVar3 = Math_RoundToInt64();
          }
          else {
            iVar3 = 0;
          }
        }
        else {
          iVar3 = 0xff;
        }
        Obj_SetIfValidElseInvalidArg
                  (uVar2,((iVar3 << 8 | (uint)param_6) << 8 | param_5) << 8 | local_1c);
        Setter_SetFieldCcIfValid(uVar2,in_ECX[1]);
        local_8 = Text_LayoutDrawLocked
                            (uVar2,param_2,0xffffffff,param_3,in_ECX[6],&local_5c,param_4);
      }
      else {
        local_38 = -1;
        local_40 = (float)fVar14;
        local_c = 0;
        local_14 = 0;
        local_1c = 0;
        local_8 = Obj_CreateLockedInstance
                            (in_ECX[4],param_2,0xffffffff,param_3,in_ECX[6],1,&local_5c,&local_14,
                             &local_1c);
        if ((int)local_8 < 0) {
          Wrap_ObjCopyAndRelease(param_1,param_7,local_b0);
          return local_8;
        }
        Wrap_CopyFromMember16(param_1,local_130);
        Obj_QueryLockedValues(in_ECX[4],&local_84);
        local_4c = in_ECX[6] + local_84;
        local_18 = 0;
        for (; (0 < (int)param_5 && (param_6[1] < 0)); param_6 = param_6 + 4) {
          param_5 = param_5 + -1;
        }
        if (param_5 == 0) {
          param_6 = (int *)0x0;
        }
        if (0 < (int)local_14) {
          local_48 = (float)local_4c;
          local_34 = 0;
          local_78 = (double)(local_48 + local_44 + param_4);
          uVar7 = local_1c;
          do {
            local_a0 = (double)((float)local_18 * local_48);
            if (local_78 <= local_a0) break;
            if ((NAN(local_60) || NAN(local_40)) || local_60 < local_40 == (local_60 == local_40)) {
              if (local_38 == -1) {
                if (local_18 < (int)(local_14 - 1)) {
                  local_38 = *(int *)(uVar7 + 4 + local_18 * 4) - *(int *)(uVar7 + local_18 * 4);
                }
                else {
                  psVar4 = (short *)(param_2 + *(int *)(uVar7 + local_18 * 4) * 2);
                  psVar5 = psVar4 + 1;
                  do {
                    sVar1 = *psVar4;
                    psVar4 = psVar4 + 1;
                  } while (sVar1 != 0);
                  local_38 = (int)psVar4 - (int)psVar5 >> 1;
                }
                if (local_38 == 0) {
                  local_38 = -1;
                  local_40 = 0.0;
                  local_18 = local_18 + 1;
                  local_34 = local_34 + local_4c;
                  goto LAB_00b8bacc;
                }
              }
              if (param_6 == (int *)0x0) {
                local_20 = 0;
                uVar6 = *in_ECX;
                iVar3 = *(int *)(uVar7 + local_18 * 4);
LAB_00b8b729:
                iVar8 = (iVar3 - local_c) + local_38;
              }
              else {
                local_8 = *param_6;
                if (local_c < (int)local_8) {
                  iVar3 = *(int *)(uVar7 + local_18 * 4);
                  local_20 = 0;
                  uVar6 = *in_ECX;
                  if (iVar3 + -1 + local_38 < (int)local_8) goto LAB_00b8b729;
                  iVar8 = local_8 - local_c;
                }
                else {
                  uVar6 = param_6[3];
                  local_20 = param_6[2];
                  iVar3 = *(int *)(uVar7 + local_18 * 4);
                  if (iVar3 + -1 + local_38 < param_6[1]) goto LAB_00b8b729;
                  iVar8 = (param_6[1] - local_c) + 1;
                }
              }
              if (((local_c - iVar3) + iVar8 != local_38) && (0 < iVar8)) {
                psVar5 = (short *)(param_2 + -2 + (local_c + iVar8) * 2);
                iVar3 = iVar8;
                do {
                  if (*psVar5 != 0x20) break;
                  iVar3 = iVar3 + -1;
                  psVar5 = psVar5 + -1;
                } while (0 < iVar3);
                if (0 < iVar3) {
                  iVar8 = iVar3;
                }
              }
              local_50 = local_48;
              local_88 = param_2 + local_c * 2;
              local_5c = local_40;
              local_54 = local_60;
              local_8 = Text_QueryRectLocked(in_ECX[4],local_88,iVar8,param_3,in_ECX[6],&local_5c);
              if ((int)local_8 < 0) break;
              local_40 = local_54;
              local_10 = (float)local_34 - param_4;
              if ((local_10 < local_44) && (0.0 < local_10 + local_48)) {
                if (0.0 <= local_10) {
                  local_58 = 0.0;
                }
                else {
                  local_58 = -local_10;
                }
                if (local_10 + local_48 <= local_44) {
                  local_50 = local_48;
                }
                else {
                  local_50 = local_44 - local_10;
                }
                local_10 = (float)local_a0 - param_4;
                D3DXMatrixTranslation(local_f0,0,local_10,0);
                D3DXMatrixMultiply(local_f0,local_f0,local_130);
                Wrap_NullCheckCopyDirty(local_3c,local_f0);
                if (local_20 != 0) {
                  local_8 = Wrap_Unk_00ba4875(local_3c,local_20);
                  if ((int)local_8 < 0) break;
                  Obj_SetIfValidElseInvalidArg(local_3c,param_7[1]);
                  local_8 = Wrap_NullCheckCall3db8(local_3c,&local_5c);
                  if ((int)local_8 < 0) break;
                }
                local_98 = (float)(uVar6 >> 0x10 & 0xff) * 0.003921569;
                local_10 = (float)(uVar6 >> 0x18);
                local_94 = (float)(uVar6 >> 8 & 0xff) * 0.003921569;
                local_90 = (float)(uVar6 & 0xff) * 0.003921569;
                local_8c = (float)(int)local_10 * 0.003921569;
                local_30 = local_98 * local_70;
                local_2c = local_94 * local_6c;
                local_28 = local_90 * local_68;
                local_24 = local_8c * local_64;
                fVar13 = (float10)1;
                fVar14 = (float10)local_30;
                fVar12 = (float10)0;
                if ((NAN(fVar13) || NAN(fVar14)) || fVar13 < fVar14 == (fVar13 == fVar14)) {
                  if (fVar12 < (float10)local_30) {
                    local_20 = Math_RoundToInt64();
                    fVar12 = extraout_ST0_02;
                    fVar13 = extraout_ST1_00;
                  }
                  else {
                    local_20 = 0;
                  }
                }
                else {
                  local_20 = 0xff;
                }
                fVar14 = (float10)local_2c;
                if ((NAN(fVar13) || NAN(fVar14)) || fVar13 < fVar14 == (fVar13 == fVar14)) {
                  if (fVar12 < (float10)local_2c) {
                    local_8 = Math_RoundToInt64();
                    fVar12 = extraout_ST0_03;
                    fVar13 = extraout_ST1_01;
                  }
                  else {
                    local_8 = 0;
                  }
                }
                else {
                  local_8 = 0xff;
                }
                fVar14 = (float10)local_28;
                if ((NAN(fVar13) || NAN(fVar14)) || fVar13 < fVar14 == (fVar13 == fVar14)) {
                  if (fVar12 < (float10)local_28) {
                    uVar7 = Math_RoundToInt64();
                    fVar12 = extraout_ST0_04;
                    fVar13 = extraout_ST1_02;
                  }
                  else {
                    uVar7 = 0;
                  }
                }
                else {
                  uVar7 = 0xff;
                }
                fVar14 = (float10)local_24;
                if ((NAN(fVar13) || NAN(fVar14)) || fVar13 < fVar14 == (fVar13 == fVar14)) {
                  if (fVar12 < (float10)local_24) {
                    iVar3 = Math_RoundToInt64();
                  }
                  else {
                    iVar3 = 0;
                  }
                }
                else {
                  iVar3 = 0xff;
                }
                Obj_SetIfValidElseInvalidArg
                          (local_3c,((iVar3 << 8 | local_20) << 8 | local_8) << 8 | uVar7);
                local_8 = Text_LayoutDrawLocked
                                    (local_3c,local_88,iVar8,param_3,in_ECX[6],&local_5c,0);
                if ((int)local_8 < 0) break;
              }
              local_c = local_c + iVar8;
              if (local_c == *(int *)(local_1c + local_18 * 4) + local_38) {
                local_38 = -1;
                local_40 = 0.0;
                local_18 = local_18 + 1;
                local_34 = local_34 + local_4c;
              }
              uVar7 = local_1c;
              if ((param_6 != (int *)0x0) && (param_6[1] < local_c)) {
                param_5 = param_5 + -1;
                if ((int)param_5 < 1) {
                  param_6 = (int *)0x0;
                }
                else {
                  param_6 = param_6 + 4;
                }
              }
            }
            else {
              local_18 = local_18 + 1;
              local_40 = 0.0;
              local_34 = local_34 + local_4c;
              local_38 = -1;
            }
LAB_00b8bacc:
          } while (local_18 < (int)local_14);
        }
        Wrap_NullCheckCopyDirty(local_3c,local_130);
        SafeFree_Object(local_1c);
      }
      Wrap_ObjCopyAndRelease(param_1,param_7,local_b0);
      if (-1 < (int)local_8) {
        local_8 = 0;
      }
    }
  }
  return local_8;
}



// 00b8bb11  Xui_HandleEvent

/* AI guess (low): Xui_HandleEvent - Dispatches event via helpers
   AI name (med): dispatches event via helpers, validates ranges */

int Xui_HandleEvent(int *param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5
                   ,int *param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  int local_34;
  float local_30;
  undefined4 local_28;
  int local_20;
  int local_1c;
  undefined1 local_18 [20];
  
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = in_ECX[6];
  }
  if (in_ECX[9] == 0) {
    uVar1 = Xui_FindAncestorOfClass(*in_ECX);
    in_ECX[9] = uVar1;
  }
  iVar3 = in_ECX[9];
  if (iVar3 == 0) {
    piVar2 = (int *)Get_Global019872a4();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,*in_ECX,param_1);
    }
    *param_2 = (float)in_ECX[3];
  }
  else {
    Rec_InitTag7DfStoreThreeDefault(0,in_ECX[10],0);
    uVar1 = in_ECX[6];
    iVar3 = Resource_InvokeChainForHandle(iVar3,local_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    *param_1 = local_34;
    if (local_30 == -1.0) {
      local_30 = (float)in_ECX[3];
    }
    *param_2 = local_30;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_28;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = uVar1;
    }
    if ((local_20 != 0) || (local_1c != 0)) {
      if ((local_34 == 0) || ((local_20 == 0 || (local_1c == 0)))) {
        return -0x7ff8ffa9;
      }
      iVar3 = 0;
      if (0 < local_20) {
        piVar2 = (int *)(local_1c + 4);
        do {
          if (*piVar2 < piVar2[-1]) {
            return -0x7ff8ffa9;
          }
          if ((iVar3 < local_20 + -1) && (piVar2[3] <= *piVar2)) {
            return -0x7ff8ffa9;
          }
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 4;
        } while (iVar3 < local_20);
      }
      if (param_5 != (int *)0x0) {
        *param_5 = local_20;
      }
      if (param_6 != (int *)0x0) {
        *param_6 = local_1c;
      }
    }
  }
  return 0;
}



// 00b8bc38  Xui_OnEventMessage

/* AI guess (low): Unk_Dispatch_00b8bc38 - Dispatches to several helpers, no strings
   AI guess (low): Ui_DispatchByMessageId - dispatches to several helpers by message id
   AI name (med): Dispatches Xui event codes 0, 5, 0x28, 0x29 to handlers */

int Xui_OnEventMessage(float param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  short *local_10;
  uint local_c;
  float local_8;
  
  iVar1 = *(int *)((int)param_1 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)((int)param_1 + 8) = 1;
    local_8 = 0.0;
    local_1c = 0;
    local_10 = (short *)0x0;
    local_c = 0;
    local_18 = 0;
    local_14 = 0;
    iVar1 = Xui_HandleEvent(&local_10,&local_8,&local_c,&local_1c,&local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((((in_ECX[5] == 0) || (local_8 != (float)in_ECX[8])) || (((in_ECX[6] ^ local_c) & 0xe) != 0)
        ) && ((local_10 != (short *)0x0 && (*local_10 != 0)))) {
      in_ECX[8] = local_8;
      in_ECX[6] = in_ECX[6] ^ (in_ECX[6] ^ local_c) & 0xe;
      Obj_ReplaceOwnedPtr(in_ECX[4],local_8,in_ECX[6]);
    }
    if (((in_ECX[5] != 0) && (local_10 != (short *)0x0)) && (*local_10 != 0)) {
      iVar1 = Xui_HitTestEntry(*in_ECX,local_10,local_c,local_1c,local_18,local_14,
                               *(undefined4 *)((int)param_1 + 0x10));
      return iVar1;
    }
  }
  else if (iVar1 == 5) {
    in_ECX[9] = 0;
  }
  else if (iVar1 == 0x28) {
    if (((**(byte **)((int)param_1 + 0x10) & 4) != 0) && (in_ECX[5] != 0)) {
      Refcount_DecrementAndRelease(in_ECX[5]);
      in_ECX[5] = 0;
    }
  }
  else if (iVar1 == 0x29) {
    param_1 = 0.0;
    local_10 = (short *)0x0;
    local_c = 0;
    iVar1 = Xui_HandleEvent(&local_10,&param_1,&local_c,0,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((((in_ECX[5] == 0) || (param_1 != (float)in_ECX[8])) || (((in_ECX[6] ^ local_c) & 0xe) != 0)
        ) && ((local_10 != (short *)0x0 && (*local_10 != 0)))) {
      in_ECX[8] = param_1;
      in_ECX[6] = in_ECX[6] ^ (in_ECX[6] ^ local_c) & 0xe;
      iVar1 = Obj_ReplaceOwnedPtr(in_ECX[4],param_1,in_ECX[6]);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  return 0;
}



// 00b8bdd9  Obj_HandleTypedEvent

/* AI guess (low): Obj_HandleTypedEvent_00b8bdd9 - For type 0x10 event, looks up target and calls
   two helpers
   AI name (med): for type 0x10 event, looks up target and applies */

undefined4 Obj_HandleTypedEvent(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if (*(int *)(param_1 + 4) == 0x10) {
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = FUN_00b75b31(*in_ECX,DAT_019871c4);
    if ((iVar2 != 0) && (Resource_GetByHandle(iVar2,&param_1), param_1 != 0)) {
      Ui_ApplyToChildren(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
      Obj_CacheRectAndDerive(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
    }
  }
  return 0;
}



// 00b8be3d  Path_ResolveOrAssign

/* AI guess (low): Str_FindWide - wcsstr-based search helper
   AI name (med): wcsstr search, resolves relative path or assigns */

void Path_ResolveOrAssign(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = w_wcsstr(param_3);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar2 = Lookup_ThreadSafeValue(0);
    }
    else {
      uVar2 = Ui_QueryHandleValue(param_2);
    }
    Path_ResolveRelative(param_1,uVar2,param_3);
  }
  else {
    WStr_AssignAlloc(param_1,param_3);
  }
  return;
}



// 00b8be80  Prop_ReadByTypeCode

/* AI name (med): switches on type code 0x18, 0x19, 0x1f, 0x22, 0x23 */

int Prop_ReadByTypeCode(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x18) {
    uVar3 = in_ECX[1];
LAB_00b8bece:
    **(undefined4 **)(param_1 + 0x10) = uVar3;
  }
  else {
    if (iVar1 == 0x19) {
      puVar2 = in_ECX + 1;
    }
    else {
      if (iVar1 == 0x1f) {
        *(undefined4 *)(param_1 + 8) = 1;
        Xui_ReleaseHandleAndNotify(*in_ECX);
        return 0;
      }
      if (iVar1 == 0x22) {
        uVar3 = in_ECX[2];
        goto LAB_00b8bece;
      }
      if (iVar1 != 0x23) {
        return 0;
      }
      puVar2 = in_ECX + 2;
    }
    iVar1 = WStr_AssignAlloc(puVar2,**(undefined4 **)(param_1 + 0x10));
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// 00b8bee0  Obj_SetModeClamped

/* AI name (med): stores mode value only when within one to four */

void Obj_SetModeClamped(uint param_1)

{
  int in_ECX;
  
  if ((param_1 != 0) && (param_1 < 5)) {
    *(uint *)(in_ECX + 8) = param_1;
  }
  return;
}



// 00b8bef3  Setter_SetModeIfValid

/* AI guess (low): Setter_SetModeIfValid_00b8bef3 - stores mode value when below three
   AI name (med): stores mode value when below three */

void Setter_SetModeIfValid(uint param_1)

{
  int in_ECX;
  
  if (param_1 < 3) {
    *(uint *)(in_ECX + 4) = param_1;
  }
  return;
}



// 00b8bf02  Obj_AssignWStrAt0x20

/* AI guess (low): Wrap_SetByIndex - tail-calls FUN_00b75bf5
   AI name (med): assigns wide string into offset 0x20 */

void Obj_AssignWStrAt0x20(undefined4 param_1)

{
  int in_ECX;
  
  WStr_AssignAlloc(in_ECX + 0x20,param_1);
  return;
}



// 00b8bf12  Getter_DwordAt0x20

/* AI name (med): returns dword at offset 0x20 */

undefined4 Getter_DwordAt0x20(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x20);
}



// 00b8bf16  Xui_DispatchPressEvent

/* AI name (high): chooses NormalPress or PressDisable strings and dispatches */

void Xui_DispatchPressEvent(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  int *piVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  Xui_GetChildHandleChecked(*in_ECX,&local_8);
  piVar5 = param_1;
  if (local_8 == 0) {
    return;
  }
  if (*param_1 == 0) {
    local_c = Handle_FindSlotForValue(*in_ECX);
  }
  else {
    local_c = param_1[1];
  }
  uVar1 = FUN_00b75ba6(*in_ECX);
  local_18 = Resource_GetValueAfterZeroInit7D2(uVar1);
  if ((*(byte *)(in_ECX + 2) & 2) == 0) {
    uVar1 = FUN_00b75ba6(*in_ECX);
    iVar2 = Resource_GetValueAfterZeroInit7F7(uVar1);
    if (iVar2 == 0) goto LAB_00b8bfe3;
    if (local_18 == 0) {
      Xui_GetValueByName(local_8,L"PressDisable",&param_1);
      Xui_GetValueByName(local_8,L"EndPressDisable",&local_18);
      if ((int)param_1 < 0) {
        return;
      }
      if (local_18 < 0) {
        return;
      }
      pwVar7 = L"EndPressDisable";
      pwVar6 = L"PressDisable";
    }
    else if (local_c == 0) {
      pwVar7 = L"EndNormalPress";
      pwVar6 = L"NormalPress";
    }
    else {
      pwVar7 = L"EndPress";
      pwVar6 = L"Press";
    }
LAB_00b8c139:
    iVar3 = *in_ECX;
    goto LAB_00b8c13b;
  }
LAB_00b8bfe3:
  if (local_c == 0) {
    local_c = 0;
    Obj_QueryStringProperty(*in_ECX,&local_c);
    if (local_c != 0) {
      local_14 = 0;
      Ui_QueryPairOutPtr(local_c);
      iVar2 = FUN_00b75ba6(*in_ECX);
      if (local_14 == iVar2) {
        uVar1 = FUN_00b75ba6(*in_ECX);
        iVar2 = Resource_GetValueAfterZeroInit7D0(uVar1);
        piVar5 = param_1;
        if (local_18 == 0) {
          if (iVar2 == 0) {
            pwVar7 = L"EndNormalSelDisable";
            pwVar6 = L"NormalSelDisable";
          }
          else {
            pwVar7 = L"EndNormalSelCheckDisable";
            pwVar6 = L"NormalSelCheckDisable";
          }
          goto LAB_00b8c139;
        }
        iVar3 = *in_ECX;
        local_18 = iVar3;
        if (iVar2 == 0) {
          if (((byte)DAT_01987298 & 2) == 0) {
            if (param_1[2] == 0) {
              iVar2 = FUN_00b75ba6(iVar3);
              iVar3 = Wrap_ReleaseGlobalRef();
              uVar4 = (uint)(iVar3 == iVar2);
            }
            else {
              uVar4 = param_1[3];
            }
            iVar3 = local_18;
            if ((uVar4 != 0) &&
               (iVar2 = Xui_SetRangeChecked(local_18,L"NormalSelHover",0,L"EndNormalSelHover"),
               -1 < iVar2)) {
              return;
            }
            if ((piVar5[2] != 0) && (piVar5[3] == 0)) {
              pwVar7 = L"EndNormalSelKillHover";
              pwVar6 = L"NormalSelKillHover";
              goto LAB_00b8c13b;
            }
          }
          pwVar7 = L"EndNormalSel";
          pwVar6 = L"NormalSel";
        }
        else {
          if (((byte)DAT_01987298 & 2) == 0) {
            if (param_1[2] == 0) {
              iVar2 = FUN_00b75ba6(iVar3);
              iVar3 = Wrap_ReleaseGlobalRef();
              uVar4 = (uint)(iVar3 == iVar2);
            }
            else {
              uVar4 = param_1[3];
            }
            iVar3 = local_18;
            if ((uVar4 != 0) &&
               (iVar2 = Xui_SetRangeChecked(local_18,L"NormalSelCheckHover",0,
                                            L"EndNormalSelCheckHover"), -1 < iVar2)) {
              return;
            }
            if ((piVar5[2] != 0) && (piVar5[3] == 0)) {
              pwVar7 = L"EndNormalSelCheckKillHover";
              pwVar6 = L"NormalSelCheckKillHover";
              goto LAB_00b8c13b;
            }
          }
          pwVar7 = L"EndNormalSelCheck";
          pwVar6 = L"NormalSelCheck";
        }
LAB_00b8c13b:
        Str_LookupUnicodeNameTable(iVar3,pwVar6,pwVar7,0,0);
        goto LAB_00b8c172;
      }
      piVar5 = param_1;
    }
  }
  local_10 = 0;
  Handle_ResolveTableEntry(*in_ECX,&local_10);
  if (local_10 != 0) {
    if (*piVar5 == 0) {
      Set_Vec4ByHandle(*in_ECX,piVar5);
    }
    else {
      Resource_InvokeChainInit7D6Id(local_10,piVar5[1]);
    }
  }
LAB_00b8c172:
  return;
}



// 00b8c178  Msg_DispatchXuiCodes

/* AI guess (low): Unk_XuiBuildScene - Builds XUI scene via many helpers
   AI name (med): dispatches message codes 0x24, 0x7D1, 0x7D6, 0x7DF, 0x7E1 */

int Msg_DispatchXuiCodes(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 uVar5;
  int local_44;
  int local_38;
  int local_34;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int iStack_10;
  int iStack_c;
  int local_8;
  
  iVar2 = param_1;
  if ((*(byte *)(in_ECX + 2) & 2) == 0) {
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 == 0x24) {
      iVar4 = Node_HasValue(*(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc));
      if (iVar4 != 0) goto LAB_00b8c203;
    }
    else if (iVar4 == 2000) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(undefined4 **)(param_1 + 0x10) = 0;
    }
    else if (iVar4 == 0x7d1) {
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  iVar4 = *(int *)(iVar2 + 4);
  if (iVar4 == 0x30) {
    iVar2 = Obj_CheckThenQueryProp(iVar2);
    return iVar2;
  }
  if (iVar4 == 0x7d6) {
    *(undefined4 *)(iVar2 + 8) = 1;
    Xui_DispatchPressEvent(*(undefined4 *)(iVar2 + 0x10));
    return 0;
  }
  if (iVar4 == 0x7df) {
    piVar1 = *(int **)(iVar2 + 0x10);
    if (*piVar1 != 0) {
      return -0x7fcfffdf;
    }
    param_1 = 0;
    Obj_QueryStringProperty(*in_ECX,&param_1);
    if (param_1 == 0) {
      return -0x7fcffff5;
    }
    uVar5 = 1;
    iVar4 = piVar1[1];
    uVar3 = FUN_00b75ba6(*in_ECX);
    uVar3 = Xui_GetIdFieldOrNegOne(uVar3);
    Rec_InitTag7DfStoreThreeDefault(uVar3,iVar4,uVar5);
    if ((local_44 == -1) || (iVar4 = Resource_InvokeChainForHandle(param_1,local_1c), -1 < iVar4)) {
      *(int *)(iVar2 + 8) = local_14;
      piVar1[3] = local_38;
      piVar1[4] = local_34;
      piVar1[8] = local_24;
      piVar1[9] = local_20;
      return 0;
    }
    return iVar4;
  }
  if (iVar4 == 0x7e1) {
    piVar1 = *(int **)(iVar2 + 0x10);
    if (*piVar1 != 0) {
      return -0x7fcfffdf;
    }
    param_1 = 0;
    Obj_QueryStringProperty(*in_ECX,&param_1);
    if (param_1 == 0) {
      return -0x7fcffff5;
    }
    uVar5 = 1;
    iVar4 = piVar1[1];
    uVar3 = FUN_00b75ba6(*in_ECX);
    uVar3 = Xui_GetIdFieldOrNegOne(uVar3);
    Rec_InitTag7E1StoreThree(uVar3,iVar4,uVar5);
    if ((local_38 == -1) || (iVar4 = Resource_InvokeChainForHandle(param_1,local_1c), -1 < iVar4)) {
      *(int *)(iVar2 + 8) = local_14;
      piVar1[4] = local_28;
      piVar1[5] = local_24;
      piVar1[6] = local_20;
      piVar1[3] = local_2c;
      return 0;
    }
    return iVar4;
  }
  if (iVar4 != 0x800) {
    if (iVar4 == 0x802) {
      iVar2 = Obj_TryCommitChecked(iVar2);
      return iVar2;
    }
    return 0;
  }
  piVar1 = *(int **)(iVar2 + 0x10);
  if ((*piVar1 != 0) && (*piVar1 != 1)) {
    return 0;
  }
  local_8 = 0;
  Obj_QueryStringProperty(*in_ECX,&local_8);
  if (local_8 != 0) {
    Buf_AllocZeroAndStorePair(*piVar1,local_8);
    Resource_InvokeChainForHandle(local_8,local_30);
    *piVar1 = local_18;
    piVar1[1] = local_14;
    piVar1[2] = iStack_10;
    piVar1[3] = iStack_c;
    iVar2 = param_1;
  }
LAB_00b8c203:
  *(undefined4 *)(iVar2 + 8) = 1;
  return 0;
}



// 00b8c381  Xui_PlayScrollAnimation

/* AI name (high): Plays ScrollMore and Scrolling XUI animations by state */

void Xui_PlayScrollAnimation(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int local_8;
  
  local_8 = 0;
  Xui_GetChildHandleChecked(*in_ECX,&local_8);
  if (local_8 != 0) {
    uVar1 = FUN_00b75ba6(*in_ECX);
    iVar2 = Resource_GetValueAfterZeroInit7D2(uVar1);
    if (param_2 == 0) {
      Xui_ResetSceneState(*in_ECX);
    }
    else {
      if (param_2 == 1) {
        if (iVar2 != 0) {
          Wrap_ConditionalSetPos
                    (*in_ECX,param_1,L"ScrollMore",L"EndScrollMore",L"ScrollMoreHover",
                     L"EndScrollMoreHover",L"ScrollMoreKillHover",L"EndScrollMoreKillHover",1);
          return;
        }
        pwVar4 = L"EndScrollMoreDisable";
        pwVar3 = L"ScrollMoreDisable";
      }
      else {
        if (param_2 != 2) {
          return;
        }
        if (iVar2 == 0) {
          return;
        }
        pwVar4 = L"EndScrolling";
        pwVar3 = L"Scrolling";
      }
      Str_LookupUnicodeNameTable(*in_ECX,pwVar3,pwVar4,0,0);
    }
  }
  return;
}



// 00b8c41c  Msg_DispatchCode

/* AI name (med): switch routes message codes to specific handlers */

undefined4 Msg_DispatchCode(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x33) {
    if (uVar1 == 0x32) {
LAB_00b8c450:
      uVar3 = Timer_StartTimedFade(param_1);
      return uVar3;
    }
    if (uVar1 == 0xf) {
      if (in_ECX[2] == 2) {
        Query_StringPropThenVisitAncestors(*in_ECX,5);
      }
    }
    else {
      if (uVar1 == 0x27) {
        uVar3 = Class_ResetPlayback(param_1);
        return uVar3;
      }
      if (uVar1 == 0x30) goto LAB_00b8c450;
      if (uVar1 == 0x31) {
        uVar3 = Xui_ConsumeOneShotAction(param_1);
        return uVar3;
      }
    }
  }
  else {
    if (uVar1 == 0x35) {
      uVar3 = Obj_ClearFieldAndMark(param_1);
      return uVar3;
    }
    if (uVar1 == 0x7d6) {
      *(undefined4 *)(param_1 + 8) = 1;
      Xui_PlayScrollAnimation(*(undefined4 *)(param_1 + 0x10),in_ECX[2]);
    }
    else if (uVar1 == 0x7e7) {
      *(undefined4 *)(param_1 + 8) = 1;
      iVar2 = **(int **)(param_1 + 0x10);
      if ((iVar2 == 2) || (in_ECX[2] != iVar2)) {
        local_14 = 0;
        local_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        in_ECX[2] = iVar2;
        Xui_PlayScrollAnimation(&local_14,iVar2);
      }
    }
    else if (uVar1 == 0x802) {
      uVar3 = Query_SetValueFromHandle(param_1);
      return uVar3;
    }
  }
  return 0;
}



// 00b8c4e6  Anim_ComputeFrameValue

/* AI guess (low): Anim_ComputeFrameValue - frame position math with floor, truncated
   AI name (med): frame position math with floor, writes three floats */

void Anim_ComputeFrameValue(int param_1,undefined4 *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  double dVar8;
  
  pfVar6 = param_3;
  iVar5 = param_1;
  iVar7 = *(int *)(in_ECX + 0x74);
  if (((((*(int *)(in_ECX + 0x14) != 0) || (*(int *)(in_ECX + 0x10) != 0)) && (iVar7 == -1)) &&
      ((-1 < *(int *)(in_ECX + 0x84) && (-1 < *(int *)(in_ECX + 0x80))))) &&
     ((iVar7 = *(int *)(in_ECX + 0x84) - *(int *)(in_ECX + 0x80), iVar7 < 0 ||
      (*(int *)(in_ECX + 0x6c) <= iVar7)))) {
    iVar7 = -1;
  }
  iVar2 = *(int *)(in_ECX + 0x60);
  if (iVar2 == 0) {
    *param_3 = *(float *)(in_ECX + 0x50);
    param_3[1] = *(float *)(in_ECX + 0x54);
    param_3[2] = *(float *)(in_ECX + 0x58);
    if (((iVar7 < param_1) && (-1 < iVar7)) &&
       ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
      fVar3 = *(float *)(in_ECX + 0x38) + *(float *)(in_ECX + 0x40) +
              (*(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x40)) * (float)(param_1 + -1);
    }
    else {
      fVar3 = (*(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x24)) * (float)param_1;
    }
    param_3[1] = fVar3 + param_3[1];
    if ((param_1 == iVar7) && ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
      dVar8 = floor((double)((*(float *)(in_ECX + 0x50) -
                             (*(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x28)) * 0.5) + 0.5));
      *param_3 = (float)dVar8;
LAB_00b8c6ce:
      *param_2 = *(undefined4 *)(in_ECX + 0x3c);
      uVar1 = *(undefined4 *)(in_ECX + 0x38);
      goto LAB_00b8c785;
    }
    uVar1 = *(undefined4 *)(in_ECX + 0x28);
LAB_00b8c77d:
    *param_2 = uVar1;
    uVar1 = *(undefined4 *)(in_ECX + 0x24);
  }
  else {
    if (iVar2 == 1) {
      *param_3 = *(float *)(in_ECX + 0x50);
      param_3[1] = *(float *)(in_ECX + 0x54);
      param_3[2] = *(float *)(in_ECX + 0x58);
      if (((iVar7 < param_1) && (-1 < iVar7)) &&
         ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
        fVar3 = *(float *)(in_ECX + 0x3c) + *(float *)(in_ECX + 0x44) +
                (*(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x44)) * (float)(param_1 + -1);
      }
      else {
        fVar3 = (*(float *)(in_ECX + 0x44) + *(float *)(in_ECX + 0x20)) * (float)param_1;
      }
      *param_3 = fVar3 + *param_3;
      if ((param_1 == iVar7) && ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
        dVar8 = floor((double)((*(float *)(in_ECX + 0x54) -
                               (*(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x2c)) * 0.5) + 0.5)
                     );
        param_3[1] = (float)dVar8;
        goto LAB_00b8c6ce;
      }
      uVar1 = *(undefined4 *)(in_ECX + 0x20);
    }
    else {
      if ((iVar2 != 2) && (iVar2 != 3)) {
        if (iVar2 == 4) {
          iVar7 = param_1 % *(int *)(in_ECX + 0x7c);
          param_1 = 0;
          if (-1 < iVar7) {
            param_1 = iVar7;
          }
          *param_3 = *(float *)(in_ECX + 0x44) * (float)param_1 +
                     (float)(iVar5 % *(int *)(in_ECX + 0x7c)) * *(float *)(in_ECX + 0x20) +
                     *(float *)(in_ECX + 0x50);
          if (iVar5 / *(int *)(in_ECX + 0x7c) < 0) {
            param_3 = (float *)0x0;
          }
          else {
            param_3 = (float *)(iVar5 / *(int *)(in_ECX + 0x7c));
          }
          fVar3 = (float)(iVar5 / *(int *)(in_ECX + 0x7c)) * *(float *)(in_ECX + 0x24) +
                  *(float *)(in_ECX + 0x54);
          fVar4 = *(float *)(in_ECX + 0x40) * (float)(int)param_3;
        }
        else {
          if (iVar2 != 5) {
            return;
          }
          iVar7 = param_1 / *(int *)(in_ECX + 0x78);
          param_1 = 0;
          if (-1 < iVar7) {
            param_1 = iVar7;
          }
          *param_3 = *(float *)(in_ECX + 0x44) * (float)param_1 +
                     (float)(iVar5 / *(int *)(in_ECX + 0x78)) * *(float *)(in_ECX + 0x20) +
                     *(float *)(in_ECX + 0x50);
          if (iVar5 % *(int *)(in_ECX + 0x78) < 0) {
            param_3 = (float *)0x0;
          }
          else {
            param_3 = (float *)(iVar5 % *(int *)(in_ECX + 0x78));
          }
          fVar3 = (float)(iVar5 % *(int *)(in_ECX + 0x78)) * *(float *)(in_ECX + 0x24) +
                  *(float *)(in_ECX + 0x54);
          fVar4 = *(float *)(in_ECX + 0x40) * (float)(int)param_3;
        }
        pfVar6[1] = fVar4 + fVar3;
        pfVar6[2] = *(float *)(in_ECX + 0x58);
        uVar1 = *(undefined4 *)(in_ECX + 0x20);
        goto LAB_00b8c77d;
      }
      *param_3 = *(float *)(in_ECX + 0x50);
      param_3[1] = *(float *)(in_ECX + 0x54);
      param_3[2] = *(float *)(in_ECX + 0x58);
      uVar1 = *(undefined4 *)(in_ECX + 0x28);
    }
    *param_2 = uVar1;
    uVar1 = *(undefined4 *)(in_ECX + 0x2c);
  }
LAB_00b8c785:
  param_2[1] = uVar1;
  return;
}



// 00b8c78f  Layout_ApplyFloatRange

/* AI guess (low): Unk_ApplyFloatLayout - float layout computation via helper calls
   AI name (med): float layout via helper calls, applies to range */

int Layout_ApplyFloatRange(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  undefined1 local_8 [4];
  
  Anim_ComputeFrameValue(param_1,&local_10,&local_1c);
  fVar1 = param_2;
  iVar2 = Xui_SetPropertyChecked(param_2,&local_1c);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = Handle_LookupAndSetSize(fVar1,local_10,local_c);
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((in_ECX[0x18] == 0) && (in_ECX[4] != 0)) {
    Class_GetPairOrFail(*in_ECX,local_8,&param_2);
    iVar2 = Resource_GetValueByHandleWithBlockB(fVar1);
    local_18 = local_18 + local_c;
  }
  else {
    if (in_ECX[0x18] != 1) {
      return 0;
    }
    if (in_ECX[5] == 0) {
      return 0;
    }
    Class_GetPairOrFail(*in_ECX,&param_2,local_8);
    iVar2 = Resource_GetValueByHandleWithBlockB(fVar1);
    local_18 = local_1c + local_10;
  }
  if (((local_18 <= param_2) || (iVar2 == 0)) || (param_1 == 0)) {
    if (param_2 < local_18) {
      return 0;
    }
    if (iVar2 != 0) {
      return 0;
    }
    if ((int)(in_ECX[0x22] - in_ECX[0x20]) <= param_1) {
      return 0;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  Resource_InvokeChainInitOneField(fVar1,uVar3);
  return 0;
}



// 00b8c87a  Table_AllocEntry

/* AI guess (low): Table_AllocEntry - Allocates index entry via callee, stores handle
   AI name (med): allocates index entry via callee, stores handle */

int Table_AllocEntry(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = Wrap_CreateAndStoreHandle(in_ECX[0x1a],&local_8,1,1,0);
  if ((-1 < iVar1) && (iVar1 = Layout_ApplyFloatRange(param_1,local_8), -1 < iVar1)) {
    Resource_InvokeChainInitOneField(local_8,0);
    uVar3 = local_8;
    uVar2 = FUN_00b75ba6(*in_ECX);
    iVar1 = Check_ValidateAndDispatch(uVar2,uVar3);
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX[0x1c] + param_1 * 4) = local_8;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b8c8dd  Class_ReleaseChildren

/* AI name (med): releases children and frees child arrays */

void Class_ReleaseChildren(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0x1b];
  in_ECX[0x1b] = 0;
  iVar2 = Table_FindMatchingSlot(*in_ECX);
  if (iVar2 != 0) {
    iVar3 = Obj_WalkUntilHandleMatch(*in_ECX,iVar2);
    if (iVar3 != 0) {
      Api_ResolveAndUnlink(iVar2);
      Xui_SetBusyAndRegisterSlot(iVar2);
    }
  }
  if (in_ECX[6] != 0) {
    Handle_ValidateAndFinalize(in_ECX[6]);
    in_ECX[6] = 0;
  }
  if (in_ECX[7] != 0) {
    Handle_ValidateAndFinalize(in_ECX[7]);
    in_ECX[7] = 0;
  }
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX[0x1c] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  SafeFree_Object(in_ECX[0x1c]);
  in_ECX[0x1c] = 0;
  in_ECX[0x1a] = 0;
  return;
}



// 00b8c95b  Class_UpdateModeFlags

/* AI guess (low): Class_UpdateModeFlags - switch on mode sets state flags
   AI name (med): switch on mode sets state flags */

void Class_UpdateModeFlags(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 100) = 0;
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 1;
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffff5;
    return;
  }
  if (iVar1 == 1) {
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffffa;
  }
  else {
    if ((iVar1 != 4) && (iVar1 != 5)) {
      return;
    }
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffff0;
  }
  *(undefined4 *)(in_ECX + 100) = 1;
  return;
}



// 00b8c991  Layout_ComputeVisibleIndex

/* AI guess (low): Unk_Dispatch_00b8c991 - Helper dispatch with callees
   AI guess (low): Layout_ComputeVisibleIndex - computes visible index from helper and range values
   AI name (med): Walks frame values against pair, returns visible index */

int Layout_ComputeVisibleIndex(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
    iVar3 = in_ECX[0x22];
    if ((int)in_ECX[0x1b] <= (int)in_ECX[0x22]) {
      iVar3 = in_ECX[0x1b];
    }
  }
  else {
    Class_GetPairOrFail(*in_ECX,&local_c,&local_8);
    iVar1 = in_ECX[0x1b];
    iVar2 = iVar1;
    do {
      iVar3 = iVar2;
      iVar2 = iVar3 + -1;
      if (iVar2 < 0) goto LAB_00b8ca24;
      Anim_ComputeFrameValue(iVar2,&local_14,&local_20);
    } while (((in_ECX[0x18] != 0) || (local_8 < local_10 + local_1c)) &&
            ((in_ECX[0x18] != 1 || (local_c < local_14 + local_20))));
    if (iVar3 == 0) {
LAB_00b8ca24:
      iVar3 = in_ECX[0x22];
      iVar2 = iVar3;
      if (iVar1 <= iVar3) {
        iVar2 = iVar1;
      }
      if (iVar2 < 2) {
        if (iVar1 <= iVar3) {
          iVar3 = iVar1;
        }
      }
      else {
        iVar3 = 1;
      }
    }
  }
  return iVar3;
}



// 00b8ca4d  Obj_GetFieldByModeA

/* AI guess (low): Obj_GetValueForType - returns field chosen by type code
   AI name (med): returns field 0x78, or 0x7C for modes 1,3,5 */

undefined4 Obj_GetFieldByModeA(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  uVar2 = *(undefined4 *)(in_ECX + 0x78);
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    uVar2 = *(undefined4 *)(in_ECX + 0x7c);
  }
  return uVar2;
}



// 00b8ca62  Obj_GetFieldByModeB

/* AI guess (low): Obj_SelectFieldByMode - Returns one of two fields depending on mode
   AI name (med): returns field 0x7C, or 0x78 for modes 1,3,5 */

undefined4 Obj_GetFieldByModeB(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  uVar2 = *(undefined4 *)(in_ECX + 0x7c);
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    uVar2 = *(undefined4 *)(in_ECX + 0x78);
  }
  return uVar2;
}



// 00b8ca77  Class_IsIndexInRange

/* AI guess (low): Class_IsIndexInRange - range check on two index fields
   AI name (med): range check on two index fields */

undefined4 Class_IsIndexInRange(void)

{
  int in_ECX;
  
  if ((((*(int *)(in_ECX + 0x84) < 0) || (*(int *)(in_ECX + 0x88) <= *(int *)(in_ECX + 0x84))) ||
      (*(int *)(in_ECX + 0x74) < 0)) || (*(int *)(in_ECX + 0x6c) <= *(int *)(in_ECX + 0x74))) {
    return 0;
  }
  return 1;
}



// 00b8ca9c  Query_IsReadyAndIdle

/* AI guess (low): Query_IsReadyAndIdle - returns 1 when helper ok and field zero
   AI name (med): returns 1 when range ok and field zero */

undefined4 Query_IsReadyAndIdle(void)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = Class_IsIndexInRange();
  if ((iVar1 == 0) || (*(int *)(extraout_ECX + 0x74) != 0)) {
    return 0;
  }
  return 1;
}



// 00b8cab2  Check_CountMatchesAfterScan

/* AI guess (low): Check_CountMatchesAfterScan - scan helper then compares counters
   AI name (med): range check then compares counter with limit */

undefined4 Check_CountMatchesAfterScan(void)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = Class_IsIndexInRange();
  if ((iVar1 == 0) || (*(int *)(extraout_ECX + 0x74) + 1 != *(int *)(extraout_ECX + 0x6c))) {
    return 0;
  }
  return 1;
}



// 00b8cacb  Xui_IsItemVisibleInScroll

/* AI name (med): Compares layout values to test visibility */

bool Xui_IsItemVisibleInScroll(void)

{
  float fVar1;
  undefined4 *in_ECX;
  bool bVar2;
  int iVar3;
  undefined1 local_1c [4];
  float local_18;
  undefined1 local_10 [4];
  float local_c;
  float local_8;
  
  bVar2 = false;
  if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
    bVar2 = (int)in_ECX[0x22] <= (int)(in_ECX[0x20] + in_ECX[0x1b]);
  }
  else {
    iVar3 = (in_ECX[0x22] - in_ECX[0x20]) + -1;
    if ((-1 < iVar3) && (iVar3 < (int)in_ECX[0x1b])) {
      Class_GetPairOrFail(*in_ECX,&local_c,&local_8);
      Anim_ComputeFrameValue(iVar3,local_10,local_1c);
      fVar1 = (float)in_ECX[0x15];
      if (((!NAN(fVar1) && !NAN(local_18)) && fVar1 < local_18 != (fVar1 == local_18)) &&
         (local_c + local_18 <= local_8)) {
        bVar2 = true;
      }
    }
  }
  return bVar2;
}



// 00b8cb54  Stub_NoOp6

/* AI name (high): empty body */

void Stub_NoOp6(void)

{
  return;
}



// 00b8cb59  Obj_SetPairFields8C

/* AI guess (low): Obj_SetPairFields - stores two parameters into fields 8 and 12
   AI name (med): stores two parameters into fields 8 and 12 */

void Obj_SetPairFields8C(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_2;
  return;
}



// 00b8cb6a  Get_Field8And12Out

/* AI name (med): copies fields at offsets 8 and 12 to outputs */

void Get_Field8And12Out(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 8);
  *param_2 = *(undefined4 *)(in_ECX + 0xc);
  return;
}



// 00b8cb7f  Anim_ApplyInterpolatedValue

/* AI guess (low): Anim_ApplyInterpolatedValue - Interpolates value by ratio, applies to target
   AI name (med): interpolates value by ratio, applies to target */

void Anim_ApplyInterpolatedValue(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int local_8;
  
  if (*(int *)(in_ECX + 4) != 0) {
    local_8 = in_ECX;
    Xui_QueryStringPropertyChecked(*(int *)(in_ECX + 4),&local_8);
    if (local_8 != 0) {
      iVar3 = Get_Field0x34(local_8);
      iVar1 = *(int *)(in_ECX + 0xc);
      iVar2 = *(int *)(in_ECX + 8);
      if ((iVar1 != iVar2) && ((iVar1 <= iVar2 || (-1 < iVar1 - iVar2)))) {
        iVar3 = ((*(int *)(in_ECX + 0x10) - iVar2) * iVar3) / (iVar1 - iVar2);
      }
      Xui_PropagateToChildrenChecked(*(undefined4 *)(in_ECX + 4),iVar3,iVar3,iVar3,1,1);
    }
  }
  return;
}



// 00b8cbe0  Class_MarkTreeFlag20Recursive

/* AI name (med): sets flag 0x20 on node and children recursively */

void Class_MarkTreeFlag20Recursive(undefined4 param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871c4);
  if (iVar1 != 0) {
    Resource_GetByHandle(iVar1,&local_c);
    if (local_c != 0) {
      *(uint *)(local_c + 0xec) = *(uint *)(local_c + 0xec) | 0x20;
      Handle_GetChildValue(param_1,&local_8);
      while (local_8 != 0) {
        Class_MarkTreeFlag20Recursive(local_8);
        Xui_QueryNodeName(local_8,&local_8);
      }
    }
  }
  return;
}



// 00b8cc3b  NoOp_Stub4

/* AI name (high): Empty function body */

void NoOp_Stub4(void)

{
  return;
}



// 00b8cc3c  Get_FieldOffset18

/* AI guess (low): Get_FieldOffset18 - returns field at offset 0x18
   AI name (med): returns field at offset 0x18 */

undefined4 Get_FieldOffset18(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x18);
}



// 00b8cc40  Obj_GetPairOut

/* AI guess (low): Obj_GetPairOut - Copies two dwords from offsets 0x10 and 0x14 out
   AI name (med): copies two dwords from offsets 0x10 and 0x14 out */

void Obj_GetPairOut(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x10);
  *param_2 = *(undefined4 *)(in_ECX + 0x14);
  return;
}



// 00b8cc63  Xui_UpdateChildrenScrollState

/* AI guess (low): Xui_UpdateChildrenScrollState - Updates two child scroll states from comparisons
   AI name (med): updates two child scroll states from comparisons */

void Xui_UpdateChildrenScrollState(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Resource_InvokeChainInit7E7
              (*(int *)(in_ECX + 8),*(int *)(in_ECX + 0x10) < *(int *)(in_ECX + 0x18));
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    Resource_InvokeChainInit7E7
              (*(int *)(in_ECX + 0xc),*(int *)(in_ECX + 0x18) < *(int *)(in_ECX + 0x14));
  }
  return;
}



// 00b8cc9a  Xui_GetRangeIndices

/* AI guess (low): Xui_GetRangeIndices - computes index range outputs, default minus one
   AI name (med): computes index range outputs, Normal/Focus names, default -1 */

void Xui_GetRangeIndices(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int *piVar1;
  wchar_t *local_c;
  wchar_t *local_8;
  
  piVar1 = param_4;
  *param_4 = -1;
  *param_5 = -1;
  param_4 = (int *)0xffffffff;
  local_8 = L"Normal";
  local_c = L"EndNormal";
  if (param_3 == 0) {
    if (param_2 == 0) {
      Xui_GetValueByName(param_1,L"NormalDisable",&param_4);
      if (-1 < (int)param_4) {
        local_8 = L"NormalDisable";
        local_c = L"EndNormalDisable";
      }
    }
  }
  else {
    local_8 = L"Focus";
    local_c = L"EndFocus";
    if (param_2 == 0) {
      Xui_GetValueByName(param_1,L"FocusDisable",&param_4);
      if (-1 < (int)param_4) {
        local_8 = L"FocusDisable";
        local_c = L"EndFocusDisable";
      }
    }
  }
  Xui_GetValueByName(param_1,local_8,piVar1);
  Xui_GetValueByName(param_1,local_c,param_5);
  if ((*piVar1 < 0) || (*param_5 < 0)) {
    Xui_GetValueByName(param_1,L"Normal",piVar1);
    Xui_GetValueByName(param_1,L"EndNormal",param_5);
  }
  return;
}



// 00b8cd71  UiSlider_UpdateThumbPosition

/* AI name (high): Computes slider thumb position from value range */

void UiSlider_UpdateThumbPosition(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if (in_ECX[1] != 0) {
    if (param_2 == 0) {
      param_3 = Handle_FindSlotForValue(*in_ECX);
    }
    local_c = Resource_GetValueAfterZeroInit7D2(*in_ECX);
    Xui_QueryStringPropertyChecked(in_ECX[1],&local_10);
    if (local_10 != 0) {
      param_2 = -1;
      local_8 = -1;
      Xui_GetRangeIndices(in_ECX[1],local_c,param_3,&param_2,&local_8);
      if ((-1 < param_2) && (-1 < local_8)) {
        iVar2 = in_ECX[5];
        iVar1 = in_ECX[4];
        if ((iVar2 == iVar1) || ((iVar1 < iVar2 && (iVar2 - iVar1 < 0)))) {
          iVar2 = local_8;
        }
        else {
          iVar2 = ((in_ECX[6] - iVar1) * (local_8 - param_2)) / (iVar2 - iVar1) + param_2;
        }
        Xui_PropagateToChildrenChecked(in_ECX[1],iVar2,iVar2,iVar2,1,0);
      }
    }
    if ((param_1 != 0) &&
       (Xui_FindNamedEntryChecked(in_ECX[1],L"SliderThumb",&local_8), local_8 != 0)) {
      param_2 = -1;
      param_1 = -1;
      Xui_GetRangeIndices(local_8,local_c,param_3,&param_2,&param_1);
      if ((-1 < param_2) && (-1 < param_1)) {
        Xui_PropagateToChildrenChecked(local_8,param_2,param_2,param_1,1,1);
      }
    }
  }
  return;
}



// 00b8ce7a  Obj_SetModeAndNotify

/* AI guess (low): Obj_SetModeAndNotify - Updates mode bits and notifies helper on change
   AI name (med): updates mode bits, notifies helper on change */

undefined4 Obj_SetModeAndNotify(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x94);
  if (((uVar2 & 2) == 0) || (param_1 != 0)) {
    if ((uVar2 & 4) == 0) {
      if (param_1 != 0) goto LAB_00b8ce9f;
      uVar2 = uVar2 & 0xfffffffe;
    }
    else {
      if (param_1 == 0) goto LAB_00b8ce94;
LAB_00b8ce9f:
      uVar2 = uVar2 | 1;
    }
    *(uint *)(in_ECX + 0x94) = uVar2;
    Resource_InvokeChainInitOneField(*(undefined4 *)(in_ECX + 0x54),param_1 == 0);
    uVar1 = 0;
  }
  else {
LAB_00b8ce94:
    uVar1 = 0x80004001;
  }
  return uVar1;
}



// 00b8cec2  Class_SetNameReload

/* AI guess (low): Class_ResetAndLoad - Releases member, loads new resource by lookup
   AI name (med): releases member, reloads name string after lookup */

int Class_SetNameReload(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 100);
  iVar2 = 0;
  SafeFree_Object(*puVar1);
  *puVar1 = 0;
  if (param_1 != 0) {
    iVar2 = List_ParseDashPairs(param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = WStr_AssignAlloc(puVar1,param_1);
    if (iVar2 < 0) {
      List_FreeAllNodes();
    }
  }
  return iVar2;
}



// 00b8cf0d  Xui_FillStringTemplate

/* AI guess (low): Xui_FillStringTemplate - fills string buffer from template with repeats
   AI name (med): fills string buffer from template with repeats */

undefined4 Xui_FillStringTemplate(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  
  psVar2 = *(short **)(in_ECX + 0x5c);
  if (psVar2 != (short *)0x0) {
    psVar4 = psVar2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar3 = *(int *)(in_ECX + 0x8c);
    uVar5 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
    if (*(int *)(in_ECX + 0x68) == 0) {
      iVar7 = 0;
      for (uVar8 = *(uint *)(in_ECX + 0x74); uVar8 < uVar5; uVar8 = uVar8 + 1) {
        psVar2[iVar3 + iVar7] = *(short *)(*(int *)(in_ECX + 0x5c) + uVar8 * 2);
        iVar7 = iVar7 + 1;
      }
      psVar2[iVar3 + iVar7] = 0;
    }
    else {
      iVar7 = 0;
      if (*(uint *)(in_ECX + 0x74) < uVar5) {
        iVar6 = uVar5 - *(uint *)(in_ECX + 0x74);
        do {
          psVar2[iVar3 + iVar7] = **(short **)(in_ECX + 0x68);
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      psVar2[iVar3 + iVar7] = 0;
    }
  }
  return 0;
}



// 00b8cf7e  Buffer_GetEndPointer

/* AI guess (low): Buffer_GetEndPointer - Returns end pointer of buffer when allocated
   AI name (med): returns end pointer of buffer when allocated */

int Buffer_GetEndPointer(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x5c) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x5c) + *(int *)(in_ECX + 0x8c) * 2;
}



// 00b8cf90  Obj_TransitionState

/* AI guess (low): Obj_TransitionState - state transition with flags and notify
   AI name (med): state transition with flags and notify */

void Obj_TransitionState(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    return;
  }
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    return;
  }
  if (iVar1 == 2) {
    param_1[1] = 2;
    *(undefined1 *)(param_1 + 3) = 0;
    uVar2 = 2;
  }
  else {
    if (iVar1 == 1) {
      if ((char)param_1[3] == '\0') {
        return;
      }
      param_1[1] = 1;
      uVar2 = 1;
    }
    else {
      if (iVar1 != 0) {
        return;
      }
      if ((char)param_1[3] == '\0') {
        return;
      }
      param_1[1] = 0;
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
  }
  Resource_InvokeChainInit7E7(*param_1,uVar2);
  return;
}



// 00b8cfe4  Class_CreatePlaybackInstance

/* AI guess (low): Class_StartPlaybackRequest - Releases member then calls playback request helper
   AI name (med): releases member, creates locked playback instance */

void Class_CreatePlaybackInstance(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(in_ECX + 0x5c) != 0) && (*(int *)(in_ECX + 0x58) != 0)) && (param_1 != 0)) {
    puVar1 = (undefined4 *)(in_ECX + 0x78);
    SafeFree_Object(*puVar1);
    *puVar1 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = *(undefined4 *)(in_ECX + 0xc0);
    local_8 = *(undefined4 *)(in_ECX + 0xc4);
    Obj_CreateLockedInstance
              (param_1,*(undefined4 *)(in_ECX + 0x5c),0xffffffff,*(undefined4 *)(in_ECX + 0x60),
               *(undefined4 *)(in_ECX + 0x80),1,&local_14,in_ECX + 0x7c,puVar1);
  }
  return;
}



// 00b8d04e  Accessor_IsNearZero

/* AI name (med): Returns whether field is within 0.001 of zero */

undefined4 Accessor_IsNearZero(void)

{
  int in_ECX;
  
  if ((-0.001 < *(float *)(in_ECX + 0x9c)) && (*(float *)(in_ECX + 0x9c) < 0.001)) {
    return 1;
  }
  return 0;
}



// 00b8d079  Obj_IsNearTarget

/* AI name (med): checks value within 0.001 of target */

undefined4 Obj_IsNearTarget(void)

{
  int in_ECX;
  
  if ((*(float *)(in_ECX + 0xa4) - 0.001 < *(float *)(in_ECX + 0x9c)) &&
     (*(float *)(in_ECX + 0x9c) < *(float *)(in_ECX + 0xa4) + 0.001)) {
    return 1;
  }
  return 0;
}



// 00b8d0dd  Rng_SeedFromTickCountOnce

/* AI name (high): GetTickCount seed once, then calls 00B854AA */

void Rng_SeedFromTickCountOnce(void)

{
  DWORD DVar1;
  undefined4 *in_ECX;
  
  if (*(char *)(in_ECX + 0x2f) == '\0') {
    DVar1 = GetTickCount();
    in_ECX[0x2e] = DVar1;
    Timer_GetTickLocked(*in_ECX,0xaabbccdd,0x10);
    *(char *)(in_ECX + 0x2f) = '\x01';
  }
  return;
}



// 00b8d10c  Xui_UpdateTextBoxParts

/* AI name (med): Handles Caret, Text, ScrollLeft, ScrollRight parts */

void Xui_UpdateTextBoxParts(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int local_8;
  
  puVar1 = in_ECX + 0x15;
  puVar2 = in_ECX + 0x16;
  *puVar1 = 0;
  *puVar2 = 0;
  local_8 = 0;
  Xui_GetChildHandleChecked(*in_ECX,&local_8);
  if (local_8 == 0) {
    return;
  }
  Xui_FindNamedEntryChecked(local_8,L"Caret",puVar1);
  Xui_FindNamedEntryChecked(local_8,L"Text",puVar2);
  Xui_FindNamedEntryChecked(local_8,L"ScrollLeft",in_ECX + 1);
  Xui_FindNamedEntryChecked(local_8,L"ScrollRight",in_ECX + 5);
  Xui_FindNamedEntryChecked(local_8,L"ScrollUp",in_ECX + 9);
  Xui_FindNamedEntryChecked(local_8,L"ScrollDown",in_ECX + 0xd);
  uVar3 = Prop_LookupValue(*puVar2);
  if ((*(byte *)(in_ECX + 0x25) & 2) == 0) {
    uVar3 = uVar3 & 0xffffdfff | 0x30;
  }
  else {
    uVar3 = uVar3 & 0xffffffcf | 0x2000;
  }
  Class_SetFieldViaLookup(*puVar2,uVar3);
  if (((*(byte *)(in_ECX + 0x25) & 1) == 0) &&
     (iVar4 = Resource_GetValueAfterZeroInit7D2(*in_ECX), iVar4 != 0)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  Resource_InvokeChainInitOneField(*puVar1,uVar5);
  return;
}



// 00b8d1eb  Class_ResetHandleState

/* AI guess (low): Class_ResetHandleState - releases old handle by state, resets state fields
   AI name (med): releases old handle by state, resets state fields */

void Class_ResetHandleState(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 1) {
    if (*(int *)(in_ECX + 0x84) == 0) goto LAB_00b8d234;
    if (*(int *)(in_ECX + 0x78) != 4) {
      Ref_AddIfNonNull(*(int *)(in_ECX + 0x84));
    }
  }
  else {
    if (*(int *)(in_ECX + 0x74) != 2) goto LAB_00b8d234;
    iVar1 = *(int *)(in_ECX + 0x84);
    if (iVar1 == 0) goto LAB_00b8d234;
    Api_ResolveAndUnlink(iVar1);
    if (*(int *)(in_ECX + 0x78) != 3) {
      Handle_ValidateAndFinalize(*(int *)(in_ECX + 0x84));
    }
  }
  *(undefined4 *)(in_ECX + 0x84) = 0;
LAB_00b8d234:
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 1;
  return;
}



// 00b8d242  Ctrl_BindTargetObject

/* AI guess (low): Ctrl_BindTargetObject - Stores target and calls binding helpers
   AI name (med): stores target and calls binding helpers */

void Ctrl_BindTargetObject(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x84) = param_2;
  Wrap_Forward00b8938a(param_2,in_ECX + 0x68);
  Obj_GetVec3Field0x38OrError(*(undefined4 *)(in_ECX + 0x84),in_ECX + 0x5c);
  Check_ValidateAndDispatch(param_1,*(undefined4 *)(in_ECX + 0x84));
  *(undefined4 *)(in_ECX + 0x74) = 2;
  return;
}



// 00b8d282  Resource_LoadByExtension

/* AI name (med): loads .xu archive or file by extension */

int Resource_LoadByExtension(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int in_ECX;
  short *local_8;
  
  local_8 = (short *)0x0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  iVar2 = Path_ResolveOrAssign(&local_8,param_1,param_2);
  if (iVar2 < 0) {
    *(int *)(in_ECX + 0x7c) = iVar2;
    return iVar2;
  }
  psVar3 = local_8;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  iVar2 = (int)psVar3 - (int)(local_8 + 1) >> 1;
  if ((iVar2 < 5) || (iVar2 = _wcsnicmp(local_8 + iVar2 + -4,L".xu",3), iVar2 != 0)) {
    iVar2 = Obj_CreateFactoryPair(local_8,in_ECX + 0x84);
    if (-1 < iVar2) {
      *(undefined4 *)(in_ECX + 0x74) = 1;
    }
  }
  else {
    iVar2 = Wrap_OpenWithFlagsZero(local_8,&param_2,1);
    if (-1 < iVar2) {
      Ctrl_BindTargetObject(param_3,param_2);
    }
  }
  *(int *)(in_ECX + 0x7c) = iVar2;
  SafeFree_Object(local_8);
  return iVar2;
}



// 00b8d332  Layout_ComputeFitRect

/* AI guess (low): Unk_CallsPair_00b8d332 - Calls two helpers, no strings
   AI name (med): fit modes compute rect from bounds and flags */

void Layout_ComputeFitRect
               (undefined4 param_1,float param_2,undefined4 param_3,float *param_4,
               undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_278 [64];
  undefined1 local_238 [64];
  undefined1 local_1f8 [64];
  undefined1 local_1b8 [64];
  undefined1 local_178 [64];
  undefined1 local_138 [64];
  undefined1 local_f8 [64];
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  Class_GetPairOrFail(param_1,&local_10,&local_c);
  Call_SetParamIfPresent(param_3,&local_34,&local_38);
  fVar2 = local_c;
  fVar4 = local_10;
  fVar1 = (float)local_38;
  if (local_38 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = (float)local_34;
  if (local_34 < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  local_2c = local_c;
  local_30 = local_10;
  local_1c = 0.0;
  local_18 = 0.0;
  local_28 = 1.0;
  local_24 = 1.0;
  if (((uint)param_2 & 1) == 0) {
    if (((uint)param_2 & 2) == 0) {
      if (((uint)param_2 & 4) == 0) {
        if (((uint)param_2 & 0x18) == 0) {
          param_4[1] = 0.0;
          *param_4 = 0.0;
          if (local_8 <= local_10) {
            fVar4 = local_8;
          }
          else {
          }
          param_4[2] = fVar4;
          if (fVar1 <= local_c) {
            fVar4 = fVar1;
          }
          else {
            fVar4 = local_c;
          }
          goto LAB_00b8d4c1;
        }
        param_4[1] = 0.0;
        *param_4 = 0.0;
        if (local_8 / fVar1 <= local_10 / local_c) {
          fVar3 = local_8 * (local_c / fVar1);
          if (((uint)param_2 & 0x10) != 0) {
            *param_4 = (local_10 - fVar3) * 0.5;
          }
          local_24 = fVar1 / local_c;
          local_10 = fVar3;
        }
        else {
          fVar3 = (local_10 / local_8) * fVar1;
          if (((uint)param_2 & 0x10) != 0) {
            param_4[1] = (local_c - fVar3) * 0.5;
          }
          local_24 = local_8 / local_10;
          local_c = fVar3;
        }
        param_4[2] = local_10 + *param_4;
        param_4[3] = local_c + param_4[1];
        local_28 = local_24;
        if (((uint)param_2 & 0x10) == 0x10) {
          local_1c = -((fVar4 - local_10) * 0.5) / local_10;
          local_18 = -((fVar2 - local_c) * 0.5) / local_c;
          D3DXMatrixScaling(local_238,local_24,local_24,0x3f800000);
          D3DXMatrixScaling(local_138,1.0 / local_8,1.0 / fVar1,0x3f800000);
          D3DXMatrixMultiply(local_f8,local_238,local_138);
          D3DXMatrixTranslation(local_1b8,local_1c,local_18,0);
          puVar6 = local_1b8;
          puVar5 = local_f8;
          goto LAB_00b8d854;
        }
      }
      else {
        param_4[1] = 0.0;
        *param_4 = 0.0;
        param_4[2] = local_10;
        param_4[3] = local_c;
        local_28 = local_8 / local_10;
        local_24 = fVar1 / local_c;
      }
      local_1c = -((local_10 - local_8) * 0.5) / local_8;
      local_18 = -((local_c - fVar1) * 0.5) / fVar1;
    }
    else {
      param_2 = local_10 * 0.5 - local_8 * 0.5;
      *param_4 = param_2;
      fVar2 = local_c * 0.5 - fVar1 * 0.5;
      param_4[1] = fVar2;
      fVar3 = param_2 + local_8;
      param_4[2] = fVar3;
      fVar4 = fVar2 + fVar1;
      param_4[3] = fVar4;
      local_1c = -param_2 / local_8;
      local_18 = -fVar2 / fVar1;
      if (param_2 < 0.0) {
        param_2 = 0.0;
      }
      *param_4 = param_2;
      if (fVar2 < 0.0) {
        fVar2 = 0.0;
      }
      param_4[1] = fVar2;
      if (local_10 <= fVar3) {
        fVar3 = local_10;
      }
      else {
      }
      param_4[2] = fVar3;
      if (local_c <= fVar4) {
        fVar4 = local_c;
      }
      else {
      }
LAB_00b8d4c1:
      param_4[3] = fVar4;
    }
  }
  else {
    param_4[1] = 0.0;
    *param_4 = 0.0;
    param_4[2] = local_8;
    param_4[3] = fVar1;
    Handle_LookupAndSetSize(param_1,local_8,fVar1);
  }
  D3DXMatrixScaling(local_178,local_28,local_24,0x3f800000);
  D3DXMatrixTranslation(local_78,-local_10 * 0.5,-local_c * 0.5,0);
  D3DXMatrixMultiply(local_b8,local_78,local_178);
  D3DXMatrixTranslation(local_78,local_10 * 0.5,local_c * 0.5,0);
  D3DXMatrixMultiply(local_b8,local_b8,local_78);
  D3DXMatrixScaling(local_1f8,1.0 / local_8,1.0 / fVar1,0x3f800000);
  D3DXMatrixMultiply(local_278,local_b8,local_1f8);
  D3DXMatrixTranslation(local_78,local_1c,local_18,0);
  puVar6 = local_78;
  puVar5 = local_278;
LAB_00b8d854:
  D3DXMatrixMultiply(param_5,puVar5,puVar6);
  return;
}



// 00b8d864  Wrap_UiCallWithBuffer

/* AI guess (low): Wrap_UiCallWithBuffer - Fills local 64-byte buffer then forwards to helper
   AI name (med): fills local 64-byte buffer then forwards to helper */

void Wrap_UiCallWithBuffer
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_44 [64];
  
  Layout_ComputeFitRect(param_1,param_2,param_3,param_4,local_44);
  Wrap_NullCheckVtbl10(param_3,local_44);
  return;
}



// 00b8d88f  Deferred_FlushPending

/* AI name (med): Flushes pending call and clears flag */

undefined4 Deferred_FlushPending(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    Wrap_UiCallWithBuffer
              (param_1,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x84),in_ECX + 0xc);
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  return 0;
}



// 00b8d8b8  Layout_ApplyAnchorScale

/* AI name (med): applies anchor-based scale and offset */

undefined4 Layout_ApplyAnchorScale(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    if (*(int *)(in_ECX + 0x84) != 0) {
      Class_GetPairOrFail(param_1,&local_10,&local_14);
      Class_GetPairOrFail(*(undefined4 *)(in_ECX + 0x84),&local_8,&local_c);
      uVar1 = *(uint *)(in_ECX + 4);
      local_2c = 0.0;
      local_28 = 0.0;
      local_20 = 1.0;
      local_1c = 1.0;
      local_18 = 0x3f800000;
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) == 0) {
          if ((uVar1 & 4) == 0) {
            if ((uVar1 & 8) != 0) {
              local_20 = local_10 / local_8;
              local_1c = local_20;
            }
          }
          else {
            local_20 = local_10 / local_8;
            local_1c = local_14 / local_c;
          }
        }
        else {
          local_2c = (local_10 - local_8) * 0.5;
          local_28 = (local_14 - local_c) * 0.5;
        }
      }
      else {
        Handle_LookupAndSetSize(param_1,local_8,local_c);
      }
      local_20 = *(float *)(in_ECX + 0x5c) * local_20;
      local_1c = *(float *)(in_ECX + 0x60) * local_1c;
      local_18 = *(undefined4 *)(in_ECX + 100);
      local_38 = *(float *)(in_ECX + 0x68) + local_2c;
      local_34 = *(float *)(in_ECX + 0x6c) + local_28;
      local_30 = *(float *)(in_ECX + 0x70) + 0.0;
      Xui_UpdateLayoutFlagsChecked(*(undefined4 *)(in_ECX + 0x84),&local_20);
      Xui_SetPropertyChecked(*(undefined4 *)(in_ECX + 0x84),&local_38);
    }
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  return 0;
}



// 00b8d9dc  Xui_MapStateToOutput

/* AI guess (low): Xui_MapStateToOutput - Maps state values 1 and 2 to codes, copies +0x84
   AI name (med): maps state values 1 and 2 to codes, copies field */

void Xui_MapStateToOutput(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 1) {
    *(undefined4 *)(param_1 + 4) = 2;
  }
  else {
    if (*(int *)(in_ECX + 0x74) != 2) {
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 4) = 1;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(in_ECX + 0x84);
  return;
}



// 00b8da11  Wrap_SetFlagOne

/* AI guess (low): Wrap_Unk00b81704 - single forwarding call with constant
   AI name (med): single forwarding call with flag value one */

void Wrap_SetFlagOne(void)

{
  undefined4 *in_ECX;
  
  Xui_SetFlagOnObject(*in_ECX,1);
  return;
}



// 00b8da1b  Input_UpdateStateFromSource

/* AI guess (low): Input_UpdateStateFromSource - reads XUI state and updates cached values
   AI name (med): reads XUI state and updates cached values */

int Input_UpdateStateFromSource(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *in_ECX;
  ushort *puVar6;
  bool bVar7;
  int local_28;
  ushort *local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [20];
  
  if (in_ECX[0x23] == 0) {
    uVar2 = Xui_FindAncestorOfClass(*in_ECX);
    in_ECX[0x23] = uVar2;
  }
  iVar3 = in_ECX[0x23];
  if (iVar3 == 0) {
    return 0;
  }
  Rec_InitTag7E1StoreThree(0,in_ECX[0x24],0);
  iVar3 = Resource_InvokeChainForHandle(iVar3,local_18);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (local_20 == 0) {
    if (local_24 == (ushort *)0x0) {
      iVar3 = (uint)(local_1c != 0) * 2 + 1;
    }
    else {
      iVar3 = 2;
    }
  }
  else {
    iVar3 = 4;
  }
  if ((((local_28 == 0) && (iVar3 == in_ECX[0x1f])) && ((iVar3 != 3 || (local_1c == in_ECX[0x22]))))
     && ((iVar3 != 4 ||
         ((iVar4 = Accessor_GetField8OrZero(local_20), in_ECX[0x25] == iVar4 &&
          (local_20 == in_ECX[0x22])))))) {
    if (iVar3 != 2) {
      return 0;
    }
    puVar5 = (ushort *)in_ECX[1];
    if (puVar5 != (ushort *)0x0) {
      puVar6 = local_24;
      do {
        uVar1 = *puVar5;
        bVar7 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00b8db05:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b8db0a;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00b8db05;
        puVar5 = puVar5 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b8db0a:
      if (iVar4 == 0) {
        return 0;
      }
    }
  }
  Class_ResetHandleState();
  if (iVar3 == 4) {
    in_ECX[0x22] = local_20;
    uVar2 = Accessor_GetField8OrZero(local_20);
    in_ECX[0x25] = uVar2;
    in_ECX[0x1e] = 1;
  }
  else if (iVar3 == 2) {
    iVar4 = Resource_LoadByExtension(in_ECX[0x23],local_24,*in_ECX);
    if (iVar4 < 0) {
      return iVar4;
    }
    WStr_AssignAlloc(in_ECX + 1,local_24);
  }
  else if (iVar3 == 3) {
    Ctrl_BindTargetObject(*in_ECX,local_1c);
  }
  in_ECX[0x1f] = iVar3;
  *(undefined1 *)(in_ECX + 3) = 1;
  return 0;
}



// 00b8db80  Mat_UpdateTransposed

/* AI name (med): Updates matrix then transposes with D3DX */

undefined4 Mat_UpdateTransposed(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xc) != '\0') {
    iVar1 = in_ECX + 0x98;
    Layout_ComputeFitRect
              (param_1,*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x88),in_ECX + 0x10,
               iVar1);
    D3DXMatrixTranspose(iVar1,iVar1);
    *(undefined1 *)(in_ECX + 0xc) = 0;
  }
  return 0;
}



// 00b8dbb9  Wrap_SetFlagOneB

/* AI guess (low): Wrap_CallXuiWithOne - thin wrapper calling helper with flag one
   AI name (med): thin wrapper calling helper with flag one */

void Wrap_SetFlagOneB(void)

{
  undefined4 *in_ECX;
  
  Xui_SetFlagOnObject(*in_ECX,1);
  return;
}



// 00b8dbc3  Class_StartPendingOp

/* AI guess (low): Class_StartPendingOp - runs pending operation and sets state two
   AI name (med): runs pending operation and sets state two */

int Class_StartPendingOp(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if ((in_ECX[1] != 0) && (in_ECX[0x1f] == 1)) {
    Class_ResetHandleState();
    iVar1 = Resource_LoadByExtension(*in_ECX,in_ECX[1],*in_ECX);
    if (iVar1 < 0) {
      return iVar1;
    }
    in_ECX[0x1f] = 2;
    *(undefined1 *)(in_ECX + 3) = 1;
  }
  return 0;
}



// 00b8dbfd  UI_ParseButtonIndex

/* AI name (med): Parses Button name suffix digit for control */

undefined4 UI_ParseButtonIndex(wchar_t *param_1)

{
  wchar_t wVar1;
  undefined4 uVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined4 *in_ECX;
  undefined1 local_1c [24];
  
  pwVar3 = param_1;
  if (((*(int *)(param_1 + 2) == 0xe) && (**(int **)(param_1 + 8) == 1)) &&
     (iVar4 = Xui_GetPropertyDword((*(int **)(param_1 + 8))[1],&param_1), -1 < iVar4)) {
    pwVar5 = param_1;
    do {
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    if ((((int)pwVar5 - (int)(param_1 + 1) >> 1 == 7) &&
        (iVar4 = wcsncmp(param_1,L"Button",6), iVar4 == 0)) &&
       (wVar1 = param_1[6], (ushort)wVar1 - 0x30 < 10)) {
      pwVar3[4] = L'\x01';
      pwVar3[5] = L'\0';
      uVar2 = in_ECX[1];
      Handle_ValidateAndFinalize(*in_ECX);
      Xui_RegisterSlot(in_ECX[2],*(undefined1 *)(in_ECX + 3));
      Rec_InitTag7ECStoreOne((ushort)wVar1 - 0x30);
      Resource_InvokeChainForHandle(uVar2,local_1c);
    }
  }
  return 0;
}



// 00b8dcb2  XuiDialog_BuildMessageBox

/* AI name (high): Builds MessageText and button list for dialog */

void XuiDialog_BuildMessageBox
               (float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
               int param_6,int param_7,byte param_8)

{
  wchar_t wVar1;
  undefined1 uVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 *in_ECX;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  undefined4 local_1c;
  wchar_t local_18;
  undefined1 local_16 [2];
  wchar_t awStack_14 [6];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(awStack_14 + 8);
  local_18 = L'B';
  local_16 = (undefined1  [2])0x75;
  local_24 = param_1;
  local_34 = param_2;
  builtin_wcsncpy(awStack_14,L"tton",4);
  local_1c = 0;
  local_28 = 0;
  local_20 = 0;
  local_2c = 0;
  awStack_14[4] = L' ';
  awStack_14[5] = L'\0';
  iVar3 = Xui_GetChildHandleChecked(*in_ECX,&local_38);
  if ((-1 < iVar3) && (Handle_GetChildValue(local_38,&local_1c), local_1c != 0)) {
    iVar3 = 0;
    if (0 < param_5) {
      do {
        pwVar4 = &local_18;
        do {
          wVar1 = *pwVar4;
          pwVar4 = pwVar4 + 1;
        } while (wVar1 != L'\0');
        *(short *)(local_16 + ((int)pwVar4 - (int)local_16 >> 1) * 2 + -4) = (short)iVar3 + 0x30;
        Xui_FindNamedEntryChecked(local_1c,&local_18,&local_20);
        if (local_20 == 0) goto LAB_00b8de25;
        Xui_BindChildByHandle(local_20,*(undefined4 *)(param_6 + iVar3 * 4));
        if (iVar3 == param_7) {
          local_2c = local_20;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_5);
    }
    Xui_FindNamedEntryChecked(local_1c,L"MessageText",&local_28);
    if (local_28 != 0) {
      Xui_BindChildByHandle(local_28,param_4);
    }
    Xui_BindChildByHandle(local_1c,param_3);
    if ((param_8 & 1) != 0) {
      Class_GetPairOrFail(local_1c,&local_3c,&local_40);
      Class_GetPairOrFail(local_24,&local_24,&local_30);
      local_4c = (local_24 - local_3c) * 0.5;
      local_48 = (local_30 - local_40) * 0.5;
      local_44 = 0;
      Xui_SetPropertyChecked(*in_ECX,&local_4c);
    }
    in_ECX[1] = local_34;
    iVar3 = Table_FindMatchingSlot(local_34);
    in_ECX[2] = iVar3;
    if (iVar3 == 0) {
      *(undefined1 *)(in_ECX + 3) = 0xff;
    }
    else {
      uVar2 = Slot_FindIndexForHandle(iVar3);
      *(undefined1 *)(in_ECX + 3) = uVar2;
    }
    Tree_EnumerateChildrenRecursive(local_2c,*(undefined1 *)(in_ECX + 3),1);
  }
LAB_00b8de25:
  __security_check_cookie(local_8 ^ (uint)(awStack_14 + 8));
  return;
}



// 00b8de36  Query_GetTwoOutValues

/* AI guess (low): Query_GetTwoOutValues - Helper query returning two out values, E_INVALIDARG on
   null
   AI name (med): helper query returns two out values, error on null */

int Query_GetTwoOutValues(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (-1 < iVar1) {
    if ((param_2 != (undefined4 *)0x0) &&
       (*param_2 = *(undefined4 *)(param_1 + 0x48), param_3 != (undefined4 *)0x0)) {
      *param_3 = *(undefined4 *)(param_1 + 0x44);
      return 0;
    }
    iVar1 = -0x7ff8ffa9;
  }
  return iVar1;
}



// 00b8de71  Obj_FindAndForward

/* AI guess (low): Obj_FindAndForward - looks up object, forwards value to helper when found
   AI name (med): looks up object, forwards value to helper when found */

void Obj_FindAndForward(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (-1 < iVar1) {
    Obj_SetModeAndNotify(param_2);
  }
  return;
}



// 00b8de93  Query_FlagBitFromLookup

/* AI guess (low): Query_FlagBitFromLookup - looks up entry and tests flag bit one
   AI name (med): looks up entry and tests flag bit one */

bool Query_FlagBitFromLookup(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (iVar1 < 0) {
    bVar2 = false;
  }
  else {
    bVar2 = ((byte)*(undefined4 *)(param_1 + 0x94) & 1) == 1;
  }
  return bVar2;
}



// 00b8dec0  Xui_QueryField90

/* AI guess (low): Xui_QueryField90 - queries node, returns field at offset 0x90
   AI name (med): queries node, returns field at offset 0x90 */

undefined4 Xui_QueryField90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x90);
  }
  return uVar2;
}



// 00b8dee4  MessageBox_Show

/* AI name (high): Builds XuiMessageBox and shows it with visual */

void MessageBox_Show(wchar_t *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                    int param_6,undefined4 param_7,int param_8,undefined4 param_9,
                    undefined4 *param_10)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  wchar_t *pwVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [20];
  undefined1 local_44 [4];
  undefined4 local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  wchar_t local_28;
  undefined1 local_26 [30];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_26 + 0x22);
  local_30 = param_2;
  local_3c = param_3;
  local_38 = param_10;
  Variant_ZeroTypeAndValue(local_58);
  pwVar2 = L"XuiMessageBox ";
  pwVar5 = &local_28;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pwVar5 = *(undefined4 *)pwVar2;
    pwVar2 = pwVar2 + 2;
    pwVar5 = pwVar5 + 2;
  }
  *pwVar5 = *pwVar2;
  if (local_38 != (undefined4 *)0x0) {
    *local_38 = 0;
  }
  if (8 < param_6 - 1U) {
    Variant_ResetHandle(local_58);
    goto LAB_00b8e09f;
  }
  if ((-1 < param_8) && (param_8 <= (int)(param_6 - 1U))) {
    if (local_30 == 0) {
      iVar4 = local_3c;
      do {
        local_30 = iVar4;
        iVar4 = Obj_QueryStringProperty(iVar4,&local_34);
        if (iVar4 < 0) goto LAB_00b8e084;
        iVar4 = local_34;
      } while (local_34 != 0);
    }
    if (param_1 == (wchar_t *)0x0) {
      pwVar2 = &local_28;
      do {
        wVar1 = *pwVar2;
        pwVar2 = pwVar2 + 1;
      } while (wVar1 != L'\0');
      *(short *)(local_26 + ((int)pwVar2 - (int)local_26 >> 1) * 2 + -4) = (short)param_6 + 0x30;
      param_1 = &local_28;
    }
    puVar7 = local_60;
    puVar6 = local_5c;
    uVar3 = Class_GetItemByType(local_30);
    iVar4 = Thunk_PathJoinWideStrings(param_1,uVar3,puVar6,puVar7);
    if ((-1 < iVar4) && (iVar4 = Xui_GetDwordValue(L"XuiMessageBox",&local_2c), -1 < iVar4)) {
      iVar4 = FUN_00b75693(local_2c,L"Visual",&local_40);
      if (((-1 < iVar4) &&
          (((iVar4 = Variant_SetTypeStringCopy(local_58,param_1), -1 < iVar4 &&
            (iVar4 = Handle_ResolveAndWrite(local_2c,local_40,0,local_58), -1 < iVar4)) &&
           (iVar4 = Resource_GetByHandle(local_2c,local_44), -1 < iVar4)))) &&
         (iVar4 = Check_ValidateAndDispatch(local_30,local_2c), -1 < iVar4)) {
        Rec_InitWithTag(0x29);
        Tree_RefcountWalkByHandle(local_2c,extraout_ECX);
        iVar4 = XuiDialog_BuildMessageBox
                          (local_30,local_3c,param_4,param_5,param_6,param_7,param_8,param_9);
        if (-1 < iVar4) {
          if (local_38 != (undefined4 *)0x0) {
            *local_38 = local_2c;
          }
          goto LAB_00b8e084;
        }
      }
      Handle_ValidateAndFinalize(local_2c);
    }
  }
LAB_00b8e084:
  Variant_ResetHandle(local_58);
LAB_00b8e09f:
  __security_check_cookie(local_8 ^ (uint)(local_26 + 0x22));
  return;
}



// 00b8e0b0  Wrap_MessageBoxForward

/* AI guess (low): Wrap_Forward_00b8e0b0 - forwards five args to helper with zero trailing args
   AI name (med): forwards five args to MessageBox_Show */

void Wrap_MessageBoxForward
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  MessageBox_Show(0,0,param_1,param_2,param_3,param_4,param_5,0,0,0);
  return;
}



// 00b8e0d2  Xui_GetNamedIndex

/* AI guess (low): Xui_GetNamedIndex - looks up named transition index, purpose partly unclear
   AI name (med): looks up named transition index by name */

undefined4 Xui_GetNamedIndex(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Xui_GetValueByName(*in_ECX,param_1,&param_1);
  return param_1;
}



// 00b8e0ea  Ui_CreateTabPage

/* AI name (med): creates Tab%u page with name and selection */

void Ui_CreateTabPage(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined1 local_50 [20];
  undefined1 local_3c [52];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x38);
  if (param_1 != -1) {
    in_ECX[1] = in_ECX[1] | 8;
    iVar2 = Xui_PropagateToChildrenChecked(*in_ECX,param_1,param_1,param_2,1,0);
    if (iVar2 < 0) goto LAB_00b8e1c8;
  }
  Rec_InitWithTag(0x7f1);
  piVar1 = in_ECX + 4;
  if (*piVar1 != 0) {
    if ((*(byte *)(in_ECX + 1) & 0x20) == 0) {
      Resource_InvokeChainInitOneField(*piVar1,0);
    }
    Resource_InvokeChainForHandle(*piVar1,local_50);
  }
  w__vswprintf(local_3c,L"Tab%u",in_ECX[3] + 1);
  *piVar1 = 0;
  Xui_FindNamedEntryChecked(*in_ECX,local_3c,piVar1);
  if (*piVar1 != 0) {
    Resource_InvokeChainInitOneField(*piVar1,1);
    if (param_3 != 0) {
      iVar2 = Table_FindMatchingSlot(*in_ECX);
      uVar4 = 1;
      if (iVar2 == 0) {
        uVar3 = 0xff;
      }
      else {
        uVar3 = Slot_FindIndexForHandle(iVar2);
      }
      Tree_EnumerateChildrenRecursive(*piVar1,uVar3,uVar4);
    }
    Rec_InitWithTag(0x7f0);
    Resource_InvokeChainForHandle(*piVar1,extraout_ECX);
  }
LAB_00b8e1c8:
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x38));
  return;
}



// 00b8e1d7  Label_FormatRangeText

/* AI name (high): formats "%uTo%u" range text and appends it */

void Label_FormatRangeText(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 local_40 [4];
  short local_3c [26];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x1c);
  uVar4 = *(uint *)(in_ECX + 8);
  if (uVar4 < 2) goto LAB_00b8e28a;
  uVar1 = *(int *)(in_ECX + 0xc) + 1;
  if (uVar1 < uVar4) {
LAB_00b8e221:
    w__vswprintf(local_3c,L"%uTo%u",uVar1,*(int *)(in_ECX + 0xc) + 2);
  }
  else {
    if ((*(byte *)(in_ECX + 4) & 1) == 0) goto LAB_00b8e28a;
    if (uVar1 != uVar4) goto LAB_00b8e221;
    w__vswprintf(local_3c,L"%uTo1",uVar4);
  }
  local_40 = (undefined1  [4])Xui_GetNamedIndex(local_3c);
  puVar2 = (undefined4 *)(local_40 + 2);
  do {
    puVar5 = puVar2;
    puVar2 = (undefined4 *)((int)puVar5 + 2);
  } while (*(short *)((int)puVar5 + 2) != 0);
  *(undefined4 *)((int)puVar5 + 2) = 0x6e0045;
  *(undefined4 *)((int)puVar5 + 6) = 100;
  uVar3 = Xui_GetNamedIndex(local_3c);
  uVar4 = *(int *)(in_ECX + 0xc) + 1;
  *(uint *)(in_ECX + 0xc) = -(uint)(uVar4 != *(uint *)(in_ECX + 8)) & uVar4;
  Ui_CreateTabPage(local_40,uVar3,1);
LAB_00b8e28a:
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x1c));
  return;
}



// 00b8e297  Xui_FormatRangeLabel

/* AI name (med): Formats range label text and updates counter */

void Xui_FormatRangeLabel(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_40 [4];
  short local_3c [26];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x1c);
  if (1 < *(uint *)(in_ECX + 8)) {
    iVar3 = *(int *)(in_ECX + 0xc);
    if (iVar3 == 0) {
      if ((*(byte *)(in_ECX + 4) & 1) == 0) goto LAB_00b8e341;
      w__vswprintf(local_3c,L"1To%u",*(uint *)(in_ECX + 8));
    }
    else {
      w__vswprintf(local_3c,L"%uTo%u",iVar3 + 1,iVar3);
    }
    local_40 = (undefined1  [4])Xui_GetNamedIndex(local_3c);
    puVar1 = (undefined4 *)(local_40 + 2);
    do {
      puVar4 = puVar1;
      puVar1 = (undefined4 *)((int)puVar4 + 2);
    } while (*(short *)((int)puVar4 + 2) != 0);
    *(undefined4 *)((int)puVar4 + 2) = 0x6e0045;
    *(undefined4 *)((int)puVar4 + 6) = 100;
    uVar2 = Xui_GetNamedIndex(local_3c);
    iVar3 = *(int *)(in_ECX + 0xc);
    if (iVar3 == 0) {
      iVar3 = *(int *)(in_ECX + 8);
    }
    *(int *)(in_ECX + 0xc) = iVar3 + -1;
    Ui_CreateTabPage(local_40,uVar2,1);
  }
LAB_00b8e341:
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x1c));
  return;
}



// 00b8e34e  XuiSetTransitionIndex

/* AI name (med): sets transition index, builds end name */

void XuiSetTransitionIndex(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_3c [52];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x38);
  if ((param_1 < *(uint *)(in_ECX + 8)) && (param_1 != *(uint *)(in_ECX + 0xc))) {
    uVar2 = 0xffffffff;
    if (1 < *(uint *)(in_ECX + 8)) {
      if (param_1 == 0) {
        w__vswprintf(local_3c,L"2To1End");
      }
      else {
        w__vswprintf(local_3c,L"%uTo%uEnd",param_1,param_1 + 1);
      }
      uVar2 = Xui_GetNamedIndex(local_3c);
    }
    iVar1 = *(int *)(in_ECX + 0x10);
    *(uint *)(in_ECX + 0xc) = param_1;
    Ui_CreateTabPage(uVar2,uVar2,param_2);
    if ((iVar1 != 0) && ((*(byte *)(in_ECX + 4) & 0x20) == 0)) {
      Resource_InvokeChainInitOneField(iVar1,0);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x38));
  return;
}



// 00b8e3ef  Ui_ReapplyTabs

/* AI name (med): iterates Tab%u names and applies index */

void Ui_ReapplyTabs(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  uint uVar2;
  int local_40;
  undefined1 local_3c [52];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x38);
  if (((*(byte *)(in_ECX + 1) & 0x20) == 0) && (uVar2 = 0, in_ECX[2] != 0)) {
    do {
      uVar1 = uVar2 + 1;
      w__vswprintf(local_3c,L"Tab%u",uVar1);
      local_40 = 0;
      Xui_FindNamedEntryChecked(*in_ECX,local_3c,&local_40);
      if ((local_40 != 0) && (uVar2 != in_ECX[3])) {
        Resource_InvokeChainInitOneField(local_40,0);
      }
      uVar2 = uVar1;
    } while (uVar1 < (uint)in_ECX[2]);
  }
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x38));
  return;
}



// 00b8e464  Label_FormatRangeOrDefault

/* AI guess (low): Xui_QueryResult - Returns zero after helper calls
   AI name (med): formats range label via helper, zero when inactive */

undefined4 Label_FormatRangeOrDefault(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 == 1) {
    if (*(int *)(in_ECX + 0xc) + 1U < *(uint *)(in_ECX + 8)) goto LAB_00b8e489;
  }
  else if (*(int *)(in_ECX + 0xc) != 0) goto LAB_00b8e489;
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    return 0;
  }
LAB_00b8e489:
  *param_2 = 1;
  iVar1 = Class_IsFlagVisible();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 == 1) {
    uVar2 = Label_FormatRangeText();
    return uVar2;
  }
  uVar2 = Xui_FormatRangeLabel();
  return uVar2;
}



// 00b8e4b1  Msg_HandleXuiEvent

/* AI guess (low): Msg_HandleXuiEvent - Handles XUI event codes 0xc, 0xf, 0x13, 0x1d, 0x24
   AI name (med): handles XUI event codes 0xC, 0xF, 0x13, 0x1D, 0x24 */

undefined4 Msg_HandleXuiEvent(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  bool bVar7;
  undefined4 uVar8;
  int local_10;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0xc) {
    if (in_ECX[4] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    uVar8 = *puVar3;
    uVar6 = FUN_00b75ba6(*in_ECX);
    Class_DispatchByType2(2,uVar6,uVar8);
    uVar8 = Xui_RegisterSlot(in_ECX[4],*(undefined1 *)(puVar3 + 1));
    return uVar8;
  }
  if (iVar4 == 0xf) {
    iVar4 = FUN_00b75ba6(**(undefined4 **)(param_1 + 0x10));
    iVar5 = FUN_00b75ba6(*in_ECX);
    if (iVar4 != iVar5) {
      return 0;
    }
    if ((in_ECX[1] & 8) == 0) {
      return 0;
    }
    in_ECX[1] = in_ECX[1] & 0xfffffff7;
    return 0;
  }
  if (iVar4 == 0x13) {
    Rec_InitWithTag(3000);
    Resource_InvokeChainForHandle(*in_ECX,extraout_ECX);
    if (local_10 == 0) {
      Ui_ReapplyTabs();
    }
    if ((uint)in_ECX[3] < (uint)in_ECX[2]) {
      return 0;
    }
    uVar2 = in_ECX[5];
    if ((uVar2 == 0) || ((uint)in_ECX[2] < uVar2)) {
      iVar4 = 0;
    }
    else {
      iVar4 = uVar2 - 1;
    }
    XuiSetTransitionIndex(iVar4,0);
    return 0;
  }
  if (iVar4 == 0x1d) {
    *(undefined4 *)(param_1 + 8) = 1;
    return 0;
  }
  if (iVar4 != 0x24) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  iVar4 = Input_MapKeyCodeToSlot(*piVar1,0);
  if ((*(byte *)(in_ECX + 1) & 0x10) == 0) {
    if ((iVar4 != 2) && (*piVar1 != 0x5804)) {
      if (iVar4 != 1) {
        bVar7 = *piVar1 == 0x5805;
LAB_00b8e50f:
        if (!bVar7) {
          return 0;
        }
      }
LAB_00b8e511:
      uVar8 = 0xffffffff;
      goto LAB_00b8e51f;
    }
  }
  else if ((iVar4 != 4) && (*piVar1 != 0x5807)) {
    if (iVar4 != 3) {
      bVar7 = *piVar1 == 0x5806;
      goto LAB_00b8e50f;
    }
    goto LAB_00b8e511;
  }
  uVar8 = 1;
LAB_00b8e51f:
  uVar8 = Label_FormatRangeOrDefault(uVar8,param_1 + 8);
  return uVar8;
}



// 00b8e5f5  Layout_BuildUvMatrix

/* AI guess (low): Layout_BuildUvMatrix - Computes 0x24-float matrix from size ratios
   AI name (med): computes 0x24-float UV matrix from size ratios */

void Layout_BuildUvMatrix(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *in_ECX;
  int local_24 [2];
  int local_1c;
  float local_18;
  float local_14 [4];
  
  Class_GetPairOrFail(*in_ECX,local_14,&local_18);
  Call_SetParamIfPresent(in_ECX[7],&local_1c,local_24);
  fVar2 = (float)(int)in_ECX[3];
  if ((int)in_ECX[3] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)(int)in_ECX[4];
  if ((int)in_ECX[4] < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)(int)in_ECX[5];
  if ((int)in_ECX[5] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = local_14[0] - fVar4;
  fVar6 = local_18 - fVar3;
  fVar7 = (float)local_1c;
  if (local_1c < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar8 = fVar2 / fVar7;
  fVar9 = (float)local_24[0];
  if (local_24[0] < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar10 = fVar3 / fVar9;
  fVar4 = 1.0 - fVar4 / fVar7;
  fVar7 = (float)(int)in_ECX[6];
  if ((int)in_ECX[6] < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar7 = 1.0 - fVar7 / fVar9;
  in_ECX[9] = 0;
  in_ECX[10] = fVar3;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = fVar10;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = fVar2;
  in_ECX[0x12] = fVar3;
  in_ECX[0x13] = fVar8;
  in_ECX[0x14] = fVar10;
  in_ECX[0x15] = fVar2;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = fVar8;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = fVar5;
  in_ECX[0x1a] = fVar3;
  in_ECX[0x1b] = fVar4;
  in_ECX[0x1c] = fVar10;
  in_ECX[0x1d] = fVar5;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = fVar4;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = local_14[0];
  in_ECX[0x22] = fVar3;
  in_ECX[0x23] = 0x3f800000;
  in_ECX[0x24] = fVar10;
  in_ECX[0x25] = local_14[0];
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0x3f800000;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = in_ECX[0x21];
  in_ECX[0x2a] = in_ECX[0x22];
  in_ECX[0x2b] = in_ECX[0x23];
  in_ECX[0x2c] = in_ECX[0x24];
  in_ECX[0x2d] = local_14[0];
  in_ECX[0x2e] = fVar6;
  in_ECX[0x2f] = 0x3f800000;
  in_ECX[0x30] = fVar7;
  in_ECX[0x31] = in_ECX[0x19];
  in_ECX[0x32] = in_ECX[0x1a];
  in_ECX[0x33] = in_ECX[0x1b];
  in_ECX[0x34] = in_ECX[0x1c];
  in_ECX[0x35] = fVar5;
  in_ECX[0x36] = fVar6;
  in_ECX[0x37] = fVar4;
  in_ECX[0x38] = fVar7;
  in_ECX[0x39] = in_ECX[0x11];
  in_ECX[0x3a] = in_ECX[0x12];
  in_ECX[0x3b] = in_ECX[0x13];
  in_ECX[0x3c] = in_ECX[0x14];
  in_ECX[0x3d] = fVar2;
  in_ECX[0x3e] = fVar6;
  in_ECX[0x3f] = fVar8;
  in_ECX[0x40] = fVar7;
  in_ECX[0x41] = in_ECX[9];
  in_ECX[0x42] = in_ECX[10];
  in_ECX[0x43] = in_ECX[0xb];
  in_ECX[0x44] = in_ECX[0xc];
  puVar1 = in_ECX + 0x45;
  *puVar1 = 0;
  in_ECX[0x46] = fVar6;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = fVar7;
  in_ECX[0x49] = *puVar1;
  in_ECX[0x4a] = in_ECX[0x46];
  in_ECX[0x4b] = in_ECX[0x47];
  in_ECX[0x4c] = in_ECX[0x48];
  in_ECX[0x4d] = *puVar1;
  in_ECX[0x4e] = in_ECX[0x46];
  in_ECX[0x4f] = in_ECX[0x47];
  in_ECX[0x51] = 0;
  in_ECX[0x50] = in_ECX[0x48];
  in_ECX[0x52] = local_18;
  in_ECX[0x55] = in_ECX[0x3d];
  in_ECX[0x56] = in_ECX[0x3e];
  in_ECX[0x57] = in_ECX[0x3f];
  in_ECX[0x58] = in_ECX[0x40];
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0x3f800000;
  in_ECX[0x59] = fVar2;
  in_ECX[0x5a] = local_18;
  in_ECX[0x5d] = in_ECX[0x35];
  in_ECX[0x5e] = in_ECX[0x36];
  in_ECX[0x5b] = fVar8;
  in_ECX[0x5f] = in_ECX[0x37];
  in_ECX[0x5c] = 0x3f800000;
  in_ECX[1] = in_ECX[1] & 0xfffffffd;
  in_ECX[0x60] = in_ECX[0x38];
  in_ECX[0x61] = fVar5;
  in_ECX[0x62] = local_18;
  in_ECX[0x65] = in_ECX[0x2d];
  in_ECX[99] = fVar4;
  in_ECX[0x66] = in_ECX[0x2e];
  in_ECX[100] = 0x3f800000;
  in_ECX[0x69] = local_14[0];
  in_ECX[0x67] = in_ECX[0x2f];
  in_ECX[0x6a] = local_18;
  in_ECX[0x68] = in_ECX[0x30];
  in_ECX[0x6b] = 0x3f800000;
  in_ECX[0x6c] = 0x3f800000;
  return;
}



// 00b8ea8b  Matrix_BuildFromBounds

/* AI guess (low): Matrix_BuildFromBounds - builds transform matrix from bounds and scale
   AI name (med): builds transform matrix from bounds and scale */

void Matrix_BuildFromBounds(void)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 *in_ECX;
  int local_24 [2];
  int local_1c;
  float local_18;
  float local_14 [4];
  
  Class_GetPairOrFail(*in_ECX,local_14,&local_18);
  Call_SetParamIfPresent(in_ECX[7],&local_1c,local_24);
  fVar4 = (float)(int)in_ECX[3];
  if ((int)in_ECX[3] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)(int)in_ECX[4];
  if ((int)in_ECX[4] < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)(int)in_ECX[5];
  if ((int)in_ECX[5] < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar7 = local_14[0] - fVar6;
  fVar8 = local_18 - fVar5;
  fVar9 = (float)local_1c;
  if (local_1c < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar10 = fVar4 / fVar9;
  fVar11 = (float)local_24[0];
  if (local_24[0] < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar12 = fVar5 / fVar11;
  fVar6 = 1.0 - fVar6 / fVar9;
  fVar9 = (float)(int)in_ECX[6];
  if ((int)in_ECX[6] < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  pfVar1 = (float *)(in_ECX + 0x11);
  fVar9 = 1.0 - fVar9 / fVar11;
  in_ECX[9] = 0;
  in_ECX[10] = fVar5;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = fVar12;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  *pfVar1 = fVar4;
  in_ECX[0x12] = fVar5;
  in_ECX[0x13] = fVar10;
  in_ECX[0x14] = fVar12;
  in_ECX[0x15] = fVar4;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = fVar10;
  in_ECX[0x18] = 0;
  pfVar2 = (float *)(in_ECX + 0x19);
  *pfVar2 = fVar7;
  in_ECX[0x1a] = fVar5;
  in_ECX[0x1b] = fVar6;
  in_ECX[0x1c] = fVar12;
  in_ECX[0x1d] = fVar7;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = fVar6;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = local_14[0];
  in_ECX[0x22] = fVar5;
  in_ECX[0x23] = 0x3f800000;
  in_ECX[0x24] = fVar12;
  in_ECX[0x25] = local_14[0];
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0x3f800000;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = in_ECX[0x21];
  in_ECX[0x2a] = in_ECX[0x22];
  in_ECX[0x2b] = in_ECX[0x23];
  in_ECX[0x2c] = in_ECX[0x24];
  in_ECX[0x2d] = local_14[0];
  in_ECX[0x2e] = fVar8;
  in_ECX[0x2f] = 0x3f800000;
  in_ECX[0x30] = fVar9;
  in_ECX[0x31] = *pfVar2;
  in_ECX[0x32] = in_ECX[0x1a];
  in_ECX[0x33] = in_ECX[0x1b];
  in_ECX[0x34] = in_ECX[0x1c];
  in_ECX[0x35] = fVar7;
  in_ECX[0x36] = fVar8;
  in_ECX[0x37] = fVar6;
  in_ECX[0x38] = fVar9;
  in_ECX[0x39] = *pfVar2;
  in_ECX[0x3a] = in_ECX[0x1a];
  in_ECX[0x3b] = in_ECX[0x1b];
  in_ECX[0x3c] = in_ECX[0x1c];
  in_ECX[0x3d] = *pfVar2;
  in_ECX[0x3e] = in_ECX[0x1a];
  in_ECX[0x3f] = in_ECX[0x1b];
  in_ECX[0x40] = in_ECX[0x1c];
  in_ECX[0x41] = *pfVar1;
  in_ECX[0x42] = in_ECX[0x12];
  in_ECX[0x43] = in_ECX[0x13];
  in_ECX[0x44] = in_ECX[0x14];
  in_ECX[0x45] = *pfVar1;
  in_ECX[0x46] = in_ECX[0x12];
  in_ECX[0x47] = in_ECX[0x13];
  in_ECX[0x48] = in_ECX[0x14];
  in_ECX[0x49] = fVar4;
  in_ECX[0x4a] = fVar8;
  in_ECX[0x4d] = in_ECX[9];
  in_ECX[0x4b] = fVar10;
  in_ECX[0x4e] = in_ECX[10];
  in_ECX[0x4c] = fVar9;
  puVar3 = in_ECX + 0x51;
  *puVar3 = 0;
  in_ECX[0x4f] = in_ECX[0xb];
  in_ECX[0x52] = fVar8;
  in_ECX[0x50] = in_ECX[0xc];
  in_ECX[0x53] = 0;
  in_ECX[0x54] = fVar9;
  in_ECX[0x55] = *puVar3;
  in_ECX[0x56] = in_ECX[0x52];
  in_ECX[0x57] = in_ECX[0x53];
  in_ECX[0x58] = in_ECX[0x54];
  in_ECX[0x59] = *puVar3;
  in_ECX[0x5a] = in_ECX[0x52];
  in_ECX[0x5b] = in_ECX[0x53];
  in_ECX[0x5c] = in_ECX[0x54];
  in_ECX[0x61] = in_ECX[0x49];
  in_ECX[0x62] = in_ECX[0x4a];
  in_ECX[99] = in_ECX[0x4b];
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = local_18;
  in_ECX[100] = in_ECX[0x4c];
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0x3f800000;
  in_ECX[0x65] = fVar4;
  in_ECX[0x69] = in_ECX[0x35];
  in_ECX[0x6a] = in_ECX[0x36];
  in_ECX[0x66] = local_18;
  in_ECX[0x6b] = in_ECX[0x37];
  in_ECX[0x67] = fVar10;
  in_ECX[0x68] = 0x3f800000;
  in_ECX[0x6c] = in_ECX[0x38];
  in_ECX[0x6d] = fVar7;
  in_ECX[0x71] = in_ECX[0x2d];
  in_ECX[0x6e] = local_18;
  in_ECX[0x6f] = fVar6;
  in_ECX[0x72] = in_ECX[0x2e];
  in_ECX[0x70] = 0x3f800000;
  in_ECX[0x73] = in_ECX[0x2f];
  in_ECX[0x75] = local_14[0];
  in_ECX[0x74] = in_ECX[0x30];
  in_ECX[0x76] = local_18;
  in_ECX[1] = in_ECX[1] & 0xfffffffd;
  in_ECX[0x77] = 0x3f800000;
  in_ECX[0x78] = 0x3f800000;
  return;
}



// 00b8ef49  Obj_UpdateNameRef

/* AI guess (low): Unk_Dispatch_00b8ef49 - Helper dispatch
   AI name (med): updates name reference from lookup helper */

int Obj_UpdateNameRef(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 local_8;
  
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  piVar1 = in_ECX + 7;
  if (*piVar1 != 0) {
    Ref_AddIfNonNull(*piVar1);
    *piVar1 = 0;
  }
  local_8 = 0;
  iVar2 = Path_ResolveOrAssign(&local_8,*in_ECX,in_ECX[2]);
  if (-1 < iVar2) {
    iVar2 = Obj_CreateFactoryPair(local_8,piVar1);
    SafeFree_Object(local_8);
  }
  return iVar2;
}



// 00b8ef96  Obj_StateTransition

/* AI guess (low): Obj_StateTransition - switch on state code 0x10, 0x28, 0x29 with helpers
   AI name (med): switch on state codes 0x10, 0x28, 0x29 with helpers */

int Obj_StateTransition(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 local_14 [16];
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    if ((*(byte *)(in_ECX + 1) & 1) != 0) {
      Obj_UpdateNameRef();
    }
    if (in_ECX[7] != 0) {
      if ((*(byte *)(in_ECX + 1) & 2) != 0) {
        if (in_ECX[8] == 0) {
          Layout_BuildUvMatrix();
        }
        else {
          Matrix_BuildFromBounds();
        }
      }
      puVar1 = *(undefined4 **)(param_1 + 0x10);
      uVar2 = *puVar1;
      Input_DispatchChecked(*in_ECX,puVar1,local_14);
      Wrap_NullCheckSetHandler(uVar2,in_ECX[7],10);
      Xui_ForwardToVirtual58(uVar2,5,(-(in_ECX[8] != 0) & 3U) + 0x17,in_ECX + 9,0x10);
      Wrap_ObjCopyAndRelease(*in_ECX,puVar1,local_14);
    }
  }
  else if (iVar3 == 0x10) {
    if ((in_ECX[7] != 0) && ((*(byte *)(in_ECX + 1) & 1) == 0)) {
      if (in_ECX[8] == 0) {
        Layout_BuildUvMatrix();
      }
      else {
        Matrix_BuildFromBounds();
      }
    }
    *(undefined4 *)(param_1 + 8) = 1;
  }
  else if (iVar3 == 0x28) {
    if (in_ECX[7] != 0) {
      Ref_AddIfNonNull(in_ECX[7]);
      in_ECX[7] = 0;
      in_ECX[1] = in_ECX[1] | 1;
    }
  }
  else if (iVar3 == 0x29) {
    iVar3 = Obj_UpdateNameRef();
    if (iVar3 < 0) {
      return iVar3;
    }
    if (in_ECX[8] == 0) {
      Layout_BuildUvMatrix();
    }
    else {
      Matrix_BuildFromBounds();
    }
  }
  return 0;
}



// 00b8f0ab  Xui_HandleTypeEvent

/* AI guess (low): Xui_HandleTypeEvent - if type 0xb sets flag and clears output
   AI name (med): type 0xB event sets handled flag, clears output */

undefined4 Xui_HandleTypeEvent(int param_1)

{
  if (*(int *)(param_1 + 4) == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  return 0;
}



// 00b8f0ca  Vector_AllocateRecords1C

/* AI name (med): Allocates array of 0x1C-byte records */

bool Vector_AllocateRecords1C(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = Mem_AllocWithFloatConst(param_1 * 0x1c);
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[2] = param_1;
  }
  return iVar1 != 0;
}



// 00b8f0f2  Array_RemoveAtIndex

/* AI name (med): removes element at index by memmove */

undefined4 Array_RemoveAtIndex(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *_Dst;
  
  if ((param_1 < 0) || (iVar1 = in_ECX[1], iVar1 <= param_1)) {
    uVar2 = 0;
  }
  else {
    if (param_1 != iVar1 + -1) {
      _Dst = (void *)(param_1 * 0x1c + *in_ECX);
      memmove(_Dst,(void *)((int)_Dst + 0x1c),(iVar1 - param_1) * 0x1c - 0x1c);
    }
    in_ECX[1] = in_ECX[1] + -1;
    uVar2 = 1;
  }
  return uVar2;
}



// 00b8f20d  RemoveAt

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall ATL::CSimpleArray<unsigned long,class
   ATL::CSimpleArrayEqualHelper<unsigned long> >::RemoveAt(int)
    public: int __thiscall ATL::CSimpleArray<struct HINSTANCE__ *,class
   ATL::CSimpleArrayEqualHelper<struct HINSTANCE__ *> >::RemoveAt(int)
   
   Library: Visual Studio 2003 Release */

undefined4 RemoveAt(int param_1)

{
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if ((param_1 < 0) || (iVar1 = in_ECX[1], iVar1 <= param_1)) {
    uVar2 = 0;
  }
  else {
    if (param_1 != iVar1 + -1) {
      _Dst = (void *)(*in_ECX + param_1 * 4);
      memmove(_Dst,(void *)((int)_Dst + 4),(iVar1 - param_1) * 4 - 4);
    }
    in_ECX[1] = in_ECX[1] + -1;
    uVar2 = 1;
  }
  return uVar2;
}



// 00b8f250  Class_FreeOwnedPtrB

/* AI name (med): frees owned pointer, zeroes fields */

void Class_FreeOwnedPtrB(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b8f26c  Struct_CopySevenDwords

/* AI guess (low): Unk_ClearHandle - Clears stored handle pointer
   AI name (med): copies seven dwords from source into target */

void Struct_CopySevenDwords(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = *param_1;
    param_1 = param_1 + 1;
    in_ECX = in_ECX + 1;
  }
  return;
}



// 00b8f2e7  Geom_PointToLineDistSq

/* AI name (high): squared distance from point to line segment direction */

float10 Geom_PointToLineDistSq(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (*param_2 * (*param_3 - *param_1) + param_2[1] * (param_3[1] - param_1[1])) /
          (*param_2 * *param_2 + param_2[1] * param_2[1]);
  fVar2 = *param_3 - (*param_1 + *param_2 * fVar1);
  fVar1 = param_3[1] - (param_2[1] * fVar1 + param_1[1]);
  return (float10)(fVar1 * fVar1 + fVar2 * fVar2);
}



// 00b8f382  Geom_IsDistantFromSegment

/* AI guess (low): Geom_IsDistantFromSegment - normalizes 2D segment, tests projected distances
   AI name (med): normalizes 2D segment, tests projected point distances */

undefined4 Geom_IsDistantFromSegment(float *param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  
  local_c = param_1[6] - *param_1;
  local_8 = param_1[7] - param_1[1];
  if (param_2 <= local_8 * local_8 + local_c * local_c) {
    D3DXVec2Normalize(&local_c,&local_c);
    fVar2 = (float10)Geom_PointToLineDistSq(param_1,&local_c,param_1 + 2);
    fVar3 = (float10)Geom_PointToLineDistSq(param_1,&local_c,param_1 + 4);
    fVar1 = (float)fVar3;
    if (fVar1 < (float)fVar2) {
      fVar1 = (float)fVar2;
    }
    if (param_2 <= fVar1) {
      return 0;
    }
  }
  return 1;
}



// 00b8f41f  Geom_SubdivideCurveHalves

/* AI guess (low): Unk_VecNoop - Empty vector helper
   AI name (med): de Casteljau midpoint subdivision of 2D curve */

void Geom_SubdivideCurveHalves(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_3[6] = param_1[6];
  param_3[7] = param_1[7];
  fVar1 = param_1[3];
  fVar2 = param_1[1];
  param_2[2] = (*param_1 + param_1[2]) * 0.5;
  param_2[3] = (fVar1 + fVar2) * 0.5;
  fVar3 = (param_1[4] + param_1[2]) * 0.5;
  fVar4 = (param_1[5] + param_1[3]) * 0.5;
  param_2[4] = (fVar3 + param_2[2]) * 0.5;
  param_2[5] = (param_2[3] + fVar4) * 0.5;
  fVar1 = param_1[7];
  fVar2 = param_1[5];
  param_3[4] = (param_1[4] + param_1[6]) * 0.5;
  param_3[5] = (fVar1 + fVar2) * 0.5;
  param_3[2] = (fVar3 + param_3[4]) * 0.5;
  param_3[3] = (param_3[5] + fVar4) * 0.5;
  fVar1 = param_2[5];
  fVar2 = (param_3[2] + param_2[4]) * 0.5;
  *param_3 = fVar2;
  fVar1 = (param_3[3] + fVar1) * 0.5;
  param_3[1] = fVar1;
  param_2[7] = fVar1;
  param_2[6] = fVar2;
  return;
}



// 00b8f55c  Geom_FlattenCurveRecursive

/* AI guess (low): Unk_CallWithIntOut - Calls helpers, returns result
   AI name (med): recursively flattens curve by flatness test, sums lengths */

int Geom_FlattenCurveRecursive(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  int local_8;
  
  iVar2 = param_1;
  iVar1 = Geom_IsDistantFromSegment(param_1,0x3f000000);
  if (iVar1 == 0) {
    Geom_SubdivideCurveHalves(iVar2,local_28,local_48);
    iVar2 = Geom_FlattenCurveRecursive(local_28,&param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = Geom_FlattenCurveRecursive(local_48,&local_8);
    if (iVar2 < 0) {
      return iVar2;
    }
    *param_2 = local_8 + param_1;
  }
  else {
    iVar2 = (*(code *)**(undefined4 **)*in_ECX)
                      (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
    if (iVar2 < 0) {
      return iVar2;
    }
    *param_2 = 1;
  }
  return 0;
}



// 00b8f5ea  Obj_ConstructBasic

/* AI name (med): sets vtable and zeroes five fields */

void Obj_ConstructBasic(void)

{
  undefined4 *in_ECX;
  
  in_ECX[5] = 0;
  *in_ECX = &PTR_Bounds_Accumulate2D_00ff26e4;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b8f617  Bounds_Accumulate2D

/* AI name (med): expands min and max bounds with two floats */

undefined4 Bounds_Accumulate2D(float param_1,float param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(float *)(in_ECX + 0xc) = param_1;
    *(float *)(in_ECX + 4) = param_1;
    *(float *)(in_ECX + 0x10) = param_2;
    *(float *)(in_ECX + 8) = param_2;
  }
  else {
    if (param_1 < *(float *)(in_ECX + 4)) {
      *(float *)(in_ECX + 4) = param_1;
    }
    if (*(float *)(in_ECX + 0xc) < param_1) {
      *(float *)(in_ECX + 0xc) = param_1;
    }
    if (param_2 < *(float *)(in_ECX + 8)) {
      *(float *)(in_ECX + 8) = param_2;
    }
    if (*(float *)(in_ECX + 0x10) < param_2) {
      *(float *)(in_ECX + 0x10) = param_2;
    }
  }
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  return 0;
}



// 00b8f693  FUN_00b8f693

/* AI guess (low): Transform_ComputeCompound - large float math, output struct
   AI guess (low): Xform_ComputeCompound - large float transform math into output struct
   AI guess (low): Xform_ComputeCompound - Large float transform math; body cut off in dump */

void FUN_00b8f693(undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int in_ECX;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 fVar12;
  undefined1 local_1c8 [64];
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined1 local_148 [64];
  undefined1 local_108 [8];
  int local_100;
  int local_fc;
  float local_f8;
  float local_f4;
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
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c [18];
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  uint local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  puVar5 = param_2;
  *param_2 = param_1[1];
  param_2[1] = param_1[2];
  param_2[2] = param_1[3];
  uVar2 = *param_1;
  uVar7 = *param_2;
  local_18 = (float)(uVar7 >> 0x10 & 0xff) * 0.003921569;
  local_14 = (float)(uVar7 >> 8 & 0xff) * 0.003921569;
  local_10 = (float)(uVar7 & 0xff) * 0.003921569;
  param_2 = (uint *)((float)(uVar7 >> 0x18) * 0.003921569);
  local_c = (float)param_2 * *(float *)(in_ECX + 0x14);
  fVar4 = (float10)1;
  fVar3 = (float10)local_18;
  fVar9 = (float10)255.0;
  fVar10 = (float10)0.5;
  fVar11 = (float10)0;
  fVar12 = fVar9;
  if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
    if (fVar11 < (float10)local_18) {
      fVar12 = fVar10;
      param_2 = (uint *)Math_RoundToInt64();
      fVar11 = extraout_ST0;
      fVar10 = extraout_ST1;
    }
    else {
      param_2 = (uint *)0x0;
      fVar9 = fVar4;
    }
  }
  else {
    param_2 = (uint *)&DAT_000000ff;
    fVar9 = fVar4;
  }
  fVar3 = (float10)local_14;
  if ((NAN(fVar9) || NAN(fVar3)) || fVar9 < fVar3 == (fVar9 == fVar3)) {
    if (fVar11 < (float10)local_14) {
      local_1c = Math_RoundToInt64();
      fVar11 = extraout_ST0_00;
      fVar9 = fVar12;
    }
    else {
      local_1c = 0;
      fVar10 = fVar12;
    }
  }
  else {
    local_1c = 0xff;
    fVar10 = fVar12;
  }
  fVar3 = (float10)local_10;
  if ((NAN(fVar9) || NAN(fVar3)) || fVar9 < fVar3 == (fVar9 == fVar3)) {
    if (fVar11 < (float10)local_10) {
      local_8 = Math_RoundToInt64();
      fVar11 = extraout_ST0_01;
      fVar9 = fVar10;
    }
    else {
      local_8 = 0;
    }
  }
  else {
    local_8 = 0xff;
  }
  fVar3 = (float10)local_c;
  if ((NAN(fVar9) || NAN(fVar3)) || fVar9 < fVar3 == (fVar9 == fVar3)) {
    if (fVar11 < (float10)local_c) {
      iVar6 = Math_RoundToInt64();
    }
    else {
      iVar6 = 0;
    }
  }
  else {
    iVar6 = 0xff;
  }
  uVar7 = ((iVar6 << 8 | (uint)param_2) << 8 | local_1c) << 8 | local_8;
  param_1[1] = uVar7;
  Obj_SetIfValidElseInvalidArg(uVar2,uVar7);
  piVar1 = (int *)(in_ECX + 0xe8);
  if (*piVar1 != 0) {
    param_1[2] = *piVar1;
    Wrap_NullCheckSetField0xD0(uVar2,*piVar1);
  }
  uVar7 = *(uint *)(in_ECX + 0xec) >> 8 & 0xf;
  if (uVar7 != 0) {
    param_1[3] = uVar7;
    Wrap_NullCheckCall4fa9(uVar2,uVar7);
  }
  if ((*(byte *)(in_ECX + 0xec) & 2) != 0) {
    Matrix_UpdateHierarchy();
  }
  puVar5[3] = 0;
  if ((*(ushort *)(in_ECX + 0xec) & 0x1000) != 0) {
    local_8c[0xe] = 0.0;
    local_8c[0xd] = 0.0;
    local_8c[0xc] = 0.0;
    local_8c[0xb] = 0.0;
    local_8c[9] = 0.0;
    local_8c[8] = 0.0;
    local_8c[7] = 0.0;
    local_8c[6] = 0.0;
    local_8c[4] = 0.0;
    local_8c[3] = 0.0;
    local_8c[2] = 0.0;
    local_8c[1] = 0.0;
    local_8c[0xf] = 1.0;
    local_8c[10] = 1.0;
    local_8c[5] = 1.0;
    local_8c[0] = 1.0;
    COM_AddRefCopy(uVar2,&param_2);
    (**(code **)(*param_2 + 0x54))(param_2,local_108);
    local_8c[0] = (float)local_100;
    if (local_100 < 0) {
      local_8c[0] = local_8c[0] + 4.2949673e+09;
    }
    local_8c[0] = 2.0 / local_8c[0];
    local_8c[5] = (float)local_fc;
    if (local_fc < 0) {
      local_8c[5] = local_8c[5] + 4.2949673e+09;
    }
    local_8c[5] = -2.0 / local_8c[5];
    local_8c[10] = 1.0 / (local_f4 - local_f8);
    local_8c[0xc] = -1.0;
    local_8c[0xd] = 1.0;
    local_b8 = 0;
    local_bc = 0;
    local_c0 = 0;
    local_cc = 0;
    local_d0 = 0;
    local_d4 = 0;
    local_d8 = 0;
    local_e0 = 0;
    local_e4 = 0;
    local_e8 = 0;
    local_ec = 0;
    local_f0 = 0x3f800000;
    local_dc = 0x3f800000;
    local_c8 = 0x3f800000;
    local_c4 = 0x3a83126f;
    local_b4 = 0x3f800000;
    Obj_CopyBlock16Dwords_B(uVar2,local_1c8);
    D3DXMatrixMultiply(local_148,in_ECX + 0xa0,local_1c8);
    D3DXMatrixMultiply(local_148,local_148,&local_f0);
    D3DXMatrixMultiply(local_148,local_148,local_8c);
    puVar8 = (undefined4 *)Mem_AllocWithFloatConst(0x44);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      *puVar8 = 0;
    }
    if (puVar8 != (undefined4 *)0x0) {
      local_28 = -0.5;
      local_24 = -0.5;
      local_20 = 0;
      local_34 = *(float *)(in_ECX + 0xc);
      local_30 = -0.5;
      local_2c = 0;
      local_40 = *(float *)(in_ECX + 0xc);
      local_3c = *(float *)(in_ECX + 0x10);
      local_38 = 0;
      local_8c[0x10] = -0.5;
      local_8c[0x11] = *(float *)(in_ECX + 0x10);
      local_44 = 0;
      D3DXVec3TransformCoord(&local_28,&local_28,local_148);
      D3DXVec3TransformCoord(&local_34,&local_34,local_148);
      D3DXVec3TransformCoord(&local_40,&local_40,local_148);
      D3DXVec3TransformCoord(local_8c + 0x10,local_8c + 0x10,local_148);
      local_a4 = local_24 - local_8c[0x11];
      local_a0 = -(local_28 - local_8c[0x10]);
      local_9c = 0;
      D3DXPlaneFromPointNormal(local_188,&local_28,&local_a4);
      local_98 = local_30 - local_24;
      local_94 = -(local_34 - local_28);
      local_90 = 0;
      D3DXPlaneFromPointNormal(local_178,&local_28,&local_98);
      local_b0 = local_3c - local_30;
      local_ac = -(local_40 - local_34);
      local_a8 = 0;
      D3DXPlaneFromPointNormal(local_168,&local_34,&local_b0);
      local_14 = local_8c[0x11] - local_3c;
      local_10 = -(local_8c[0x10] - local_40);
      local_c = 0.0;
      D3DXPlaneFromPointNormal(local_158,&local_40,&local_14);
      Wrap_NullCheckCopyBlock16(uVar2,puVar8 + 1,puVar8);
      Wrap_ForwardShaderParams(uVar2,local_188);
      puVar5[3] = (uint)puVar8;
    }
    (**(code **)(*param_2 + 4))(param_2);
  }
  return;
}



// 00b8fb21  Wrap_ComputeCompoundApply

/* AI guess (low): Wrap_ForwardB8f693 - Forwards to FUN_00b8f693 with two arguments
   AI name (med): computes compound transform then applies to target */

undefined4 Wrap_ComputeCompoundApply(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00b8f693(param_1,param_2);
  Wrap_NullCheckCopyDirty(*param_1,in_ECX + 0xa0);
  return 0;
}



// 00b8fb48  List_ProcessDirtyNodes

/* AI guess (low): List_ProcessDirtyNodes - iterates list calling helper on dirty nodes
   AI name (med): walks node list calling notify on dirty nodes */

undefined4 List_ProcessDirtyNodes(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *extraout_EDX;
  undefined1 local_18 [20];
  
  if ((*(byte *)(in_ECX + 0xec) & 2) != 0) {
    Matrix_UpdateHierarchy();
  }
  Err_InitCode10(param_1);
  puVar1 = extraout_EDX;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar2[8];
    if (((*(byte *)(puVar2 + 0x3b) & 1) != 0) &&
       (((float)puVar2[5] != 0.0 ||
        ((puVar2[0x3a] != 1 && ((puVar2[0x3a] != 0 || (*(int *)(param_1 + 8) != 1)))))))) {
      Handle_NotifyCallbacks(*puVar2,local_18);
    }
  }
  return 0;
}



// 00b8fbb9  Static_GetDefaultObject

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy one-time init of static default object */

undefined * Static_GetDefaultObject(void)

{
  if ((_DAT_019886c8 & 1) == 0) {
    _DAT_019886c8 = _DAT_019886c8 | 1;
    Variant_SetTypeFourValue(&DAT_019886b4,0x42700000);
    Wrap_OnExit(&LAB_00f014ea);
  }
  return &DAT_019886b4;
}



// 00b8fbee  Singleton_GetDefault30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetDefault30 - Lazily initializes shared default with value 30.0
   AI name (med): lazily inits shared default object with value 30.0 */

undefined * Singleton_GetDefault30(void)

{
  if ((_DAT_019886e0 & 1) == 0) {
    _DAT_019886e0 = _DAT_019886e0 | 1;
    Variant_SetTypeFourValue(&DAT_019886cc,0x41f00000);
    Wrap_OnExit(&LAB_00f014f5);
  }
  return &DAT_019886cc;
}



// 00b8fc23  Wrap_Forward00b89b2f

/* AI guess (low): Wrap_Forward00b89b2f - Thin wrapper forwarding two fields
   AI name (med): thin wrapper forwarding two fields to Obj_CacheRectAndDerive */

void Wrap_Forward00b89b2f(void)

{
  int in_ECX;
  
  Obj_CacheRectAndDerive(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
  return;
}



// 00b8fc38  Str_AppendWide

/* AI name (med): appends UTF-16 string into buffer, grows when needed */

uint Str_AppendWide(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  
  iVar2 = in_ECX[2];
  iVar1 = iVar2 + param_2;
  uVar3 = Vec_EnsureCapacity(iVar1 + 1);
  if ((int)uVar3 < 0) {
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    memcpy((void *)(*in_ECX + iVar2 * 2),param_1,param_2 * 2);
    iVar2 = *in_ECX;
    in_ECX[2] = iVar1;
    *(undefined2 *)(iVar2 + iVar1 * 2) = 0;
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar3;
}



// 00b8fc83  Geom_PointInPolygon

/* AI name (high): ray crossing test for point inside polygon */

bool Geom_PointInPolygon(float *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int in_ECX;
  float *pfVar4;
  int iVar5;
  int local_c;
  
  local_c = *(int *)(in_ECX + 8);
  bVar3 = false;
  bVar2 = false;
  iVar1 = *(int *)(in_ECX + 4);
  if (0 < local_c) {
    iVar5 = local_c * 8 + -8;
    pfVar4 = (float *)(iVar1 + 4);
    do {
      if ((((*pfVar4 <= param_1[1]) && (param_1[1] <= *(float *)(iVar5 + iVar1 + 4))) ||
          ((*(float *)(iVar5 + iVar1 + 4) <= param_1[1] && (param_1[1] <= *pfVar4)))) &&
         (*param_1 <
          ((param_1[1] - *pfVar4) * (*(float *)(iVar5 + iVar1) - pfVar4[-1])) /
          (((float *)(iVar5 + iVar1))[1] - *pfVar4) + pfVar4[-1])) {
        bVar2 = !bVar3;
        bVar3 = bVar2;
      }
      iVar5 = (-4 - iVar1) + (int)pfVar4;
      pfVar4 = pfVar4 + 2;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return bVar2;
}



// 00b8fd72  Ring_PrevIndex

/* AI name (med): returns previous index with wrap-around */

int Ring_PrevIndex(int param_1)

{
  int in_ECX;
  
  if ((param_1 < 0) || (*(int *)(in_ECX + 8) <= param_1)) {
    param_1 = -1;
  }
  else {
    param_1 = param_1 + -1;
    if (param_1 < 0) {
      param_1 = *(int *)(in_ECX + 8) + -1;
    }
  }
  return param_1;
}



// 00b8fd8f  Array_NextIndexOrMinusOne

/* AI name (med): returns next index or -1 when out of range */

uint Array_NextIndexOrMinusOne(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (param_1 < (int)*(uint *)(in_ECX + 8)) {
    uVar1 = -(uint)(param_1 + 1U != *(uint *)(in_ECX + 8)) & param_1 + 1U;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// 00b8fdad  Obj_FindContainingRectIndex

/* AI guess (low): Obj_ForwardWithCheck - Forwards call with check
   AI name (med): loops entries, returns index of rect containing input */

int Obj_FindContainingRectIndex(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = Rect_ContainsRect(param_1);
      if (iVar2 != 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return -1;
}



// 00b8fe09  Thunk_BuildTransformMatrix

/* AI guess (low): Thunk_ForwardN - single tail call to FUN_00b8a0ef
   AI name (med): tail call to Xui_BuildTransformMatrix */

void Thunk_BuildTransformMatrix(undefined4 param_1,undefined4 param_2)

{
  Xui_BuildTransformMatrix(param_1,param_2);
  return;
}



// 00b8fe22  Xui_ApplyTransformMode

/* AI name (med): applies transform matrix by mode 2, 3 or 4 */

void Xui_ApplyTransformMode(undefined4 *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined1 local_cc [64];
  undefined1 local_8c [64];
  undefined4 local_4c [16];
  float local_c;
  float local_8;
  
  iVar3 = *(int *)(in_ECX + 0x88);
  if ((*(ushort *)(in_ECX + 0x84) & 0x300) != 0) {
    local_c = param_2;
    local_8 = param_3;
    if (iVar3 == 4) {
      Call_SetParamIfPresent(*(undefined4 *)(in_ECX + 8),&local_c,&local_8);
      fVar1 = (float)(int)local_c;
      if ((int)local_c < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      bVar6 = (int)local_8 < 0;
      local_8 = (float)(int)local_8;
      if (bVar6) {
        local_8 = local_8 + 4.2949673e+09;
      }
      local_c = fVar1;
    }
    else if (iVar3 == 2) {
      if (param_3 <= param_2) {
LAB_00b8ffa7:
        local_c = param_3;
      }
      else {
LAB_00b8ffa3:
      }
      local_8 = local_c;
    }
    else if (iVar3 == 3) {
      if (param_2 <= param_3) goto LAB_00b8ffa7;
      goto LAB_00b8ffa3;
    }
    Layout_ProjectRotatedPoints(param_2,param_3,local_c,local_8);
    puVar4 = (undefined4 *)(in_ECX + 0x44);
    puVar5 = local_4c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    goto LAB_00b8fff8;
  }
  if (iVar3 == 4) {
    Transform_BuildD3DXRotScale(param_2,param_3);
    Call_SetParamIfPresent(*(undefined4 *)(in_ECX + 8),&local_c,&param_3);
    fVar1 = (float)(int)param_3;
    if ((int)param_3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)(int)local_c;
    if ((int)local_c < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    D3DXMatrixScaling(local_8c,1.0 / fVar2,1.0 / fVar1,0x3f800000);
    D3DXMatrixMultiply(local_4c,in_ECX + 0x44,local_8c);
  }
  else {
    if (iVar3 == 2) {
      Xui_BuildTransformMatrix(param_2,param_3);
    }
    else {
      if (iVar3 != 3) goto LAB_00b8ff15;
      Thunk_BuildTransformMatrix(param_2,param_3);
    }
    puVar4 = (undefined4 *)(in_ECX + 0x44);
    puVar5 = local_4c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
LAB_00b8ff15:
  D3DXMatrixTranslation
            (local_cc,*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),
             *(undefined4 *)(in_ECX + 0x30));
  D3DXMatrixMultiply(local_4c,local_4c,local_cc);
LAB_00b8fff8:
  puVar4 = local_4c;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *puVar4;
    puVar4 = puVar4 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



// 00b9000d  Stream_ResolveBufferState

/* AI guess (low): Stream_ResolveBufferState - resolves buffer state by mode and writes result
   AI name (med): resolves buffer by mode, creates or loads object */

int Stream_ResolveBufferState(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_48 [64];
  undefined4 local_8;
  
  *param_3 = 0;
  piVar1 = (int *)(in_ECX + 8);
  if ((*(uint *)(in_ECX + 0x84) & 1) == 0) {
    *param_3 = *piVar1;
  }
  else {
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 2;
    if (*piVar1 != 0) {
      Ref_AddIfNonNull(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = *(int *)(in_ECX + 0x88);
    if (iVar2 == 4) {
      local_8 = 0;
      if (*(int *)(in_ECX + 0x10) != 0) {
        iVar2 = Path_ResolveOrAssign(&local_8,*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0x10));
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = Obj_CreateFactoryPair(local_8,piVar1);
        SafeFree_Object(local_8);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
    }
    else {
      if ((iVar2 == 2) || (iVar2 == 3)) {
        iVar2 = *(int *)(in_ECX + 0x18);
        if (iVar2 < 2) goto LAB_00b900d8;
        if ((*(byte *)(in_ECX + 0x20) & 1) == 0) {
          iVar2 = Factory_CreateInitStream(iVar2,*(undefined4 *)(in_ECX + 0x1c),piVar1);
        }
        else {
          iVar2 = Tex_CreateFromStream(iVar2,*(undefined4 *)(in_ECX + 0x1c),piVar1);
        }
      }
      else {
        if (iVar2 != 1) goto LAB_00b900d8;
        iVar2 = Com_CreateObjectWithRef(*(undefined4 *)(in_ECX + 0xc),piVar1);
      }
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
LAB_00b900d8:
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    Xui_ApplyTransformMode(local_48,param_1,param_2);
    if (*piVar1 != 0) {
      Wrap_NullCheckVtbl10(*piVar1,local_48);
    }
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffe;
  }
  *param_3 = *piVar1;
  return 0;
}



// 00b9011f  Obj_HandleMessageWithTls

/* AI guess (low): Obj_ProcessTls - Processes object via TLS helper
   AI name (med): message switch with TLS helper and list unlink */

int Obj_HandleMessageWithTls(int *param_1)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  ushort *puVar8;
  int *in_ECX;
  undefined4 extraout_ECX;
  ushort *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 local_50 [8];
  int local_48;
  undefined1 local_3c [8];
  int local_34;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  int local_10;
  int local_c;
  int local_8;
  
  piVar7 = param_1;
  uVar4 = param_1[1];
  if (uVar4 < 0x7d4) {
    if (uVar4 == 0x7d3) {
      param_1[2] = 1;
      if (*(int *)param_1[4] == 0) {
        in_ECX[4] = in_ECX[4] & 0xfffffffe;
      }
      else {
        in_ECX[4] = in_ECX[4] | 1;
      }
      iVar6 = w_TlsGetValue();
      if (iVar6 != 0) {
        return 0;
      }
    }
    else {
      if (0x12 < uVar4) {
        if (uVar4 == 0x21) {
          puVar10 = (undefined4 *)param_1[4];
          param_1 = (int *)0x0;
          Obj_QueryStringProperty(*puVar10,&param_1);
          iVar6 = FUN_00b75ba6(*in_ECX);
          if (param_1 != (int *)iVar6) {
            return 0;
          }
          uVar5 = DAT_019871d4;
          uVar14 = FUN_00b75ba6(*puVar10);
          iVar6 = FUN_00b75b31(uVar14,uVar5);
          if (iVar6 == 0) {
            return 0;
          }
          piVar7[2] = 1;
          puVar10[1] = 1;
          return 0;
        }
        if (uVar4 != 0x24) {
          if (uVar4 == 0x28) {
            if ((*(byte *)param_1[4] & 0x10) == 0) {
              return 0;
            }
            Xui_RegisterOrInvalid(*in_ECX);
            return 0;
          }
          if (uVar4 == 0x29) {
            if ((*(byte *)(in_ECX + 4) & 4) == 0) {
              Rec_InitWithTag(9);
              uVar5 = extraout_ECX;
              uVar14 = FUN_00b75ba6(*in_ECX);
              iVar6 = Resource_InvokeChainForHandle(uVar14,uVar5);
              return iVar6;
            }
            return 0;
          }
          if (uVar4 == 0x30) {
            iVar6 = Obj_CheckAndLoadValue(param_1);
            return iVar6;
          }
          if (uVar4 == 0x7d2) {
            param_1[2] = 1;
            *(uint *)param_1[4] = (uint)(((byte)in_ECX[4] & 1) == 1);
            return 0;
          }
          return 0;
        }
        puVar10 = (undefined4 *)param_1[4];
        iVar6 = Handle_FindSlotForValue(*in_ECX);
        if (iVar6 == 0) {
          return 0;
        }
        iVar6 = Input_MapKeyCodeToSlot(*puVar10,0);
        if (iVar6 == 1) {
          uVar5 = 2;
        }
        else if (iVar6 == 2) {
          uVar5 = 3;
        }
        else if (iVar6 == 3) {
          uVar5 = 0;
        }
        else {
          if (iVar6 != 4) {
            if (iVar6 != 7) {
              return 0;
            }
            bVar2 = *(byte *)(puVar10 + 2);
            piVar7[2] = 1;
            uVar5 = FUN_00b75ba6(*in_ECX);
            Buf_AllocZeroAndStorePair(bVar2 >> 1 & 1,uVar5);
            puVar15 = local_3c;
            uVar5 = FUN_00b75ba6(*in_ECX);
            Resource_InvokeChainForHandle(uVar5,puVar15);
            if (local_34 == 0) {
              return 0;
            }
            if (local_c != 0) {
              return 0;
            }
            iVar6 = Table_FindMatchingSlot(*in_ECX);
            if (iVar6 == 0) {
              uVar5 = 0xff;
            }
            else {
              uVar5 = Slot_FindIndexForHandle(iVar6);
            }
            goto LAB_00b9044d;
          }
          uVar5 = 1;
        }
        uVar14 = FUN_00b75ba6(*in_ECX);
        Rec_InitTag7E6StorePair(uVar5,uVar14);
        puVar15 = local_50;
        uVar5 = FUN_00b75ba6(*in_ECX);
        Resource_InvokeChainForHandle(uVar5,puVar15);
        if (local_48 == 0) {
          return 0;
        }
        piVar7[2] = 1;
        if (local_1c != 0) {
          return 0;
        }
        iVar6 = Table_FindMatchingSlot(*in_ECX);
        if (iVar6 == 0) {
          uVar5 = 0xff;
        }
        else {
          uVar5 = Slot_FindIndexForHandle(iVar6);
        }
        local_10 = local_20;
LAB_00b9044d:
        Xui_RegisterSlot(local_10,uVar5);
        return 0;
      }
      if (uVar4 == 0x12) {
        param_1 = (int *)0x0;
        Handle_ResolveTableEntry(*in_ECX,&param_1);
        Resource_InvokeChainForHandle(param_1,piVar7);
        uVar5 = FUN_00b75ba6(*in_ECX);
        iVar6 = Resource_GetValueByHandleWithBlockB(uVar5);
        if (iVar6 != 0) {
          return 0;
        }
        iVar6 = Class_FindTypeIn4Slots(*in_ECX);
        if (iVar6 == 0) {
          return 0;
        }
        local_8 = 0;
        Obj_QueryStringProperty(*in_ECX,&local_8);
        uVar5 = Slot_FindIndexForHandle(*in_ECX);
        local_10 = local_8;
        goto LAB_00b9044d;
      }
      if (uVar4 == 0) {
        if ((*(byte *)(in_ECX + 4) & 4) != 0) {
          return 0;
        }
        Rec_InitWithTag(9);
        goto LAB_00b90243;
      }
      if (uVar4 != 9) {
        if (uVar4 == 10) {
          Handle_ReleaseAndClearFlag();
          return 0;
        }
        if (uVar4 == 0xb) {
          param_1[2] = 1;
          puVar10 = (undefined4 *)param_1[4];
          uVar5 = FUN_00b75ba6(*in_ECX);
          uVar5 = Resource_GetValueByHandleWithBlockB(uVar5);
          *puVar10 = uVar5;
          return 0;
        }
        if (uVar4 == 0xc) {
          uVar14 = 1;
          param_1[2] = 1;
          uVar5 = FUN_00b75ba6(*in_ECX);
          Resource_InvokeChainInit7D6Id(uVar5,uVar14);
          uVar5 = *(undefined4 *)piVar7[4];
          uVar14 = FUN_00b75ba6(*in_ECX);
          uVar12 = 2;
        }
        else {
          if (uVar4 != 0xd) {
            if (uVar4 == 0xf) {
              Ui_UpdateItemState(param_1);
              return 0;
            }
            return 0;
          }
          uVar14 = 0;
          param_1[2] = 1;
          uVar5 = FUN_00b75ba6(*in_ECX);
          Resource_InvokeChainInit7D6Id(uVar5,uVar14);
          uVar5 = *(undefined4 *)piVar7[4];
          uVar14 = FUN_00b75ba6(*in_ECX);
          uVar12 = 3;
        }
        Class_DispatchByType2(uVar12,uVar14,uVar5);
        return 0;
      }
      param_1[2] = 1;
      iVar6 = w_TlsGetValue();
      if (iVar6 != 0) {
        return 0;
      }
      iVar6 = Input_CheckAndCommitBinding(*in_ECX);
      if (iVar6 < 0) {
        return iVar6;
      }
    }
    Rec_InitTag7D6Zeroed(local_28);
LAB_00b90243:
    puVar15 = local_50;
    uVar5 = FUN_00b75ba6(*in_ECX);
    Resource_InvokeChainForHandle(uVar5,puVar15);
    return 0;
  }
  if (0x7e5 < uVar4) {
    if (uVar4 == 0x7e6) {
      puVar10 = (undefined4 *)param_1[4];
      local_8 = *in_ECX;
      iVar6 = FUN_00b75b31(puVar10[1],DAT_019871d0);
      if (iVar6 != local_8) {
        return 0;
      }
      param_1 = (int *)0x0;
      Obj_QueryStringProperty(local_8,&param_1);
      if ((param_1 != (int *)0x0) &&
         (iVar6 = Resource_InvokeChainForHandle(param_1,piVar7), iVar6 < 0)) {
        return iVar6;
      }
      if (piVar7[2] != 0) {
        return 0;
      }
      iVar6 = Graph_FindPathIfNonNull(*in_ECX,*puVar10,0,1);
      puVar10[2] = iVar6;
      if (iVar6 == 0) {
        return 0;
      }
      piVar7[2] = 1;
      uVar5 = puVar10[1];
    }
    else {
      if (uVar4 == 0x7f7) {
        param_1[2] = 1;
        *(uint *)param_1[4] = (uint)(((byte)in_ECX[4] & 8) == 8);
        return 0;
      }
      if (uVar4 == 0x7f8) {
        param_1[2] = 1;
        if (*(int *)param_1[4] == 0) {
          in_ECX[4] = in_ECX[4] & 0xfffffff7;
          return 0;
        }
        in_ECX[4] = in_ECX[4] | 8;
        return 0;
      }
      if (uVar4 == 0x7fb) {
        piVar7 = (int *)param_1[4];
        if (piVar7[1] != 0) {
          return -0x7fcfffdf;
        }
        if (piVar7[2] != 0) {
          return -0x7fcfffde;
        }
        param_1[2] = 1;
        *piVar7 = in_ECX[0xd];
        iVar6 = in_ECX[9];
        goto LAB_00b90556;
      }
      if (uVar4 != 0x800) {
        if (uVar4 == 0x802) {
          iVar6 = Ctl_UpdateNodeState(param_1);
          return iVar6;
        }
        return 0;
      }
      puVar10 = (undefined4 *)param_1[4];
      iVar6 = Dispatch_ByIndexIfNonNull(*in_ECX,*puVar10,0,1);
      puVar10[2] = iVar6;
      if (iVar6 == 0) {
        return 0;
      }
      piVar7[2] = 1;
      uVar5 = puVar10[1];
    }
    iVar6 = FUN_00b75ba6(uVar5);
    if (puVar10[2] == iVar6) {
      puVar10[3] = 1;
      return 0;
    }
    return 0;
  }
  if (uVar4 == 0x7e5) {
    Ui_UpdatePressDisable(param_1);
    return 0;
  }
  if (uVar4 == 0x7d6) {
    param_1[2] = 1;
    Xui_UpdateNormalStates(param_1[4]);
    return 0;
  }
  if (uVar4 == 0x7d9) {
    param_1[2] = 1;
    piVar7 = (int *)param_1[4];
    piVar7[1] = 0;
    param_1 = (int *)0x0;
    Handle_GetChildValue(*in_ECX,&param_1);
    while( true ) {
      if (param_1 == (int *)0x0) {
        return 0;
      }
      iVar6 = Xui_GetIdFieldOrNegOne(param_1);
      if (iVar6 == *piVar7) break;
      Xui_QueryNodeName(param_1,&param_1);
    }
    piVar7[1] = (int)param_1;
    return 0;
  }
  if (uVar4 == 0x7df) {
    piVar7 = (int *)param_1[4];
    if (*piVar7 != 0) {
      return -0x7fcfffdf;
    }
    if (piVar7[1] == 0) {
      param_1[2] = 1;
      piVar7[3] = in_ECX[9];
      piVar7[4] = in_ECX[10];
      return 0;
    }
    return -0x7fcfffde;
  }
  if (uVar4 == 0x7e0) {
    piVar13 = (int *)param_1[4];
    if (*piVar13 != 0) {
      return -0x7fcfffdf;
    }
    if (piVar13[1] != 0) {
      return -0x7fcfffde;
    }
    param_1 = in_ECX + 9;
    puVar8 = (ushort *)*param_1;
    if ((puVar8 == (ushort *)0x0) && (piVar13[3] == 0)) goto LAB_00b905de;
    if ((puVar8 != (ushort *)0x0) && (puVar9 = (ushort *)piVar13[3], puVar9 != (ushort *)0x0)) {
      do {
        uVar3 = *puVar8;
        bVar11 = uVar3 < *puVar9;
        if (uVar3 != *puVar9) {
LAB_00b905b6:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_00b905bb;
        }
        if (uVar3 == 0) break;
        uVar3 = puVar8[1];
        bVar11 = uVar3 < puVar9[1];
        if (uVar3 != puVar9[1]) goto LAB_00b905b6;
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + 2;
      } while (uVar3 != 0);
      iVar6 = 0;
LAB_00b905bb:
      if (iVar6 == 0) goto LAB_00b905de;
    }
    piVar1 = in_ECX + 0xd;
    *piVar1 = *piVar1 + 1;
    if (*piVar1 == 0) {
      in_ECX[0xd] = 1;
    }
    iVar6 = piVar13[3];
    piVar13 = param_1;
  }
  else {
    if (uVar4 == 0x7e1) {
      piVar7 = (int *)param_1[4];
      if (*piVar7 != 0) {
        return -0x7fcfffdf;
      }
      if (piVar7[1] != 0) {
        return -0x7fcfffde;
      }
      param_1[2] = 1;
      iVar6 = in_ECX[0xb];
LAB_00b90556:
      piVar7[4] = iVar6;
      return 0;
    }
    if (uVar4 != 0x7e2) {
      return 0;
    }
    piVar13 = (int *)param_1[4];
    if (*piVar13 != 0) {
      return -0x7fcfffdf;
    }
    if (piVar13[1] != 0) {
      return -0x7fcfffde;
    }
    iVar6 = piVar13[4];
    piVar13 = in_ECX + 0xb;
  }
  iVar6 = WStr_AssignAlloc(piVar13,iVar6);
  if (iVar6 < 0) {
    return iVar6;
  }
LAB_00b905de:
  piVar7[2] = 1;
  return 0;
}



// 00b907cf  Singleton_GetDataBlock

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetDataBlock - lazy singleton for 0x5840-byte block
   AI name (med): lazy singleton for 0x5840-byte data block */

undefined * Singleton_GetDataBlock(void)

{
  if ((_DAT_019886f8 & 1) == 0) {
    _DAT_019886f8 = _DAT_019886f8 | 1;
    Variant_InitTypeThree(&DAT_019886e4,0x5840);
    Wrap_OnExit(&LAB_00f01500);
  }
  return &DAT_019886e4;
}



// 00b907ff  Prop_ApplyByTypeCode

/* AI name (med): applies property update by type codes 0x24, 2000, 0x7d1, 0x7d6 */

undefined4 Prop_ApplyByTypeCode(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *in_ECX;
  
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 == 0x24) {
    iVar3 = Node_HasValue(*(undefined1 *)(*(int *)(param_2 + 0x10) + 0xc));
    if (iVar3 == 0) {
      uVar4 = in_ECX[1];
      uVar2 = FUN_00b75ba6(param_1);
      Xui_HandleControlEvent(uVar2,param_2,uVar4);
    }
    else {
      *(undefined4 *)(param_2 + 8) = 1;
    }
  }
  else {
    if (iVar3 == 0x30) {
      uVar2 = Wrap_EnsureLoadedAndSet(param_1,param_2);
      return uVar2;
    }
    if (iVar3 == 2000) {
      *(undefined4 *)(param_2 + 8) = 1;
      **(uint **)(param_2 + 0x10) = (uint)(((byte)*in_ECX & 2) == 2);
    }
    else if (iVar3 == 0x7d1) {
      *(undefined4 *)(param_2 + 8) = 1;
      piVar1 = *(int **)(param_2 + 0x10);
      uVar2 = FUN_00b75ba6(param_1);
      iVar3 = Resource_GetValueAfterZeroInit7F7(uVar2);
      if (iVar3 == 0) {
        uVar4 = *in_ECX;
        if (((byte)uVar4 & 2) == 2) {
          if (*piVar1 != 0) {
            return 0;
          }
          uVar4 = uVar4 & 0xfffffffd;
        }
        else {
          if (*piVar1 == 0) {
            return 0;
          }
          uVar4 = uVar4 | 2;
        }
        *in_ECX = uVar4;
        uVar2 = FUN_00b75ba6(param_1);
        Resource_InvokeChainInitEmpty(uVar2);
      }
      else if (*piVar1 == 0) {
        *in_ECX = *in_ECX & 0xfffffffd;
      }
      else {
        *in_ECX = *in_ECX | 2;
      }
    }
    else if (iVar3 == 0x7d6) {
      *(undefined4 *)(param_2 + 8) = 1;
      Ctl_DispatchNormalCheck(param_1,*(undefined4 *)(param_2 + 0x10));
    }
  }
  return 0;
}



// 00b90904  Chain_CallEachExceptLast

/* AI guess (low): Chain_CallEachExceptLast - calls method on chain entries, last one separately
   AI name (med): calls chain method for each entry, last one separately */

int Chain_CallEachExceptLast(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined ***pppuVar3;
  undefined1 local_20 [4];
  undefined ***local_1c;
  undefined **local_c [2];
  
  iVar2 = 0;
  local_c[0] = &PTR_LAB_00ff22b0;
  pppuVar3 = local_c;
  if (0 < *(int *)(unaff_ESI + 4) + -1) {
    do {
      Variant_ZeroTypeAndValue(local_20);
      iVar1 = (*(code *)(*pppuVar3)[4])
                        (*(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 8) + iVar2 * 4) + 4),param_1,
                         local_20);
      pppuVar3 = local_1c;
      if (iVar1 < 0) {
        Variant_ResetHandle(local_20);
        return iVar1;
      }
      Variant_ResetHandle(local_20);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_ESI + 4) + -1);
  }
  iVar2 = (*(code *)(*pppuVar3)[4])
                    (*(undefined4 *)
                      (*(int *)(*(int *)(unaff_ESI + 8) + -4 + *(int *)(unaff_ESI + 4) * 4) + 4),
                     param_1,param_2);
  return iVar2;
}



// 00b90987  XuiChain_ForEachCall

/* AI guess (low): XuiChain_ForEachCall - invokes vtable calls over chain
   AI name (med): invokes vtable calls over chain, last entry separately */

int XuiChain_ForEachCall(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined ***pppuVar3;
  undefined1 local_20 [4];
  undefined ***local_1c;
  undefined **local_c [2];
  
  iVar2 = 0;
  local_c[0] = &PTR_LAB_00ff22b0;
  pppuVar3 = local_c;
  if (0 < *(int *)(unaff_ESI + 4) + -1) {
    do {
      Variant_ZeroTypeAndValue(local_20);
      iVar1 = (*(code *)(*pppuVar3)[4])
                        (*(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 8) + iVar2 * 4) + 4),param_1,
                         local_20);
      pppuVar3 = local_1c;
      if (iVar1 < 0) {
        Variant_ResetHandle(local_20);
        return iVar1;
      }
      Variant_ResetHandle(local_20);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_ESI + 4) + -1);
  }
  iVar2 = (*(code *)(*pppuVar3)[5])
                    (*(undefined4 *)
                      (*(int *)(*(int *)(unaff_ESI + 8) + -4 + *(int *)(unaff_ESI + 4) * 4) + 4),
                     param_1,param_2);
  return iVar2;
}



// 00b90a0a  Obj_AllocParallelArrays

/* AI guess (low): Unk_Calls_b8137d - Long body, calls helpers
   AI name (med): allocates parallel arrays from source entries */

int Obj_AllocParallelArrays(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  Xui_CopyVec3At54Checked(param_1,in_ECX + 0x1c);
  uVar1 = *(uint *)(param_2 + 8);
  if ((int)uVar1 < 1) {
    local_c = 0;
  }
  else {
    uVar5 = -(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0xc);
    puVar3 = (uint *)Mem_AllocWithFloatConst(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      puVar2 = puVar3;
      uVar5 = uVar1;
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        Struct_ZeroThreeDwords(puVar2);
        puVar2 = puVar2 + 3;
      }
    }
    *(uint **)(in_ECX + 0x10) = puVar3;
    if (puVar3 != (uint *)0x0) {
      iVar4 = Mem_AllocWithFloatConst(uVar1 << 2);
      *(int *)(in_ECX + 0x14) = iVar4;
      if (iVar4 != 0) {
        uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x14 >> 0x20) != 0) |
                (uint)((ulonglong)uVar1 * 0x14);
        puVar3 = (uint *)Mem_AllocWithFloatConst(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
        if (puVar3 == (uint *)0x0) {
          puVar3 = (uint *)0x0;
        }
        else {
          *puVar3 = uVar1;
          puVar3 = puVar3 + 1;
          puVar2 = puVar3;
          uVar5 = uVar1;
          while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
            Variant_ZeroTypeAndValue(puVar2);
            puVar2 = puVar2 + 5;
          }
        }
        *(uint **)(in_ECX + 0x18) = puVar3;
        if (puVar3 != (uint *)0x0) {
          local_10 = 0;
          if (0 < (int)uVar1) {
            local_8 = 0;
            local_14 = 0;
            do {
              local_c = Array_CloneDwords(*(int *)(param_2 + 0xc) + local_8,
                                          *(int *)(in_ECX + 0x10) + local_8);
              if (local_c < 0) goto LAB_00b90af8;
              iVar4 = local_10 * 4;
              *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x14)) =
                   *(undefined4 *)(iVar4 + *(int *)(param_2 + 0x10));
              local_c = Chain_CallEachExceptLast
                                  (*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar4),
                                   *(int *)(in_ECX + 0x18) + local_14);
              if (local_c < 0) goto LAB_00b90af8;
              local_10 = local_10 + 1;
              local_14 = local_14 + 0x14;
              local_8 = local_8 + 0xc;
            } while (local_10 < (int)uVar1);
          }
          *(uint *)(in_ECX + 0xc) = uVar1;
          return 0;
        }
      }
    }
    local_c = -0x7ff8fff2;
LAB_00b90af8:
    if (*(int *)(in_ECX + 0x10) != 0) {
      Obj_DestructFree(3);
    }
    *(undefined4 *)(in_ECX + 0x10) = 0;
    SafeFree_Object(*(undefined4 *)(in_ECX + 0x14));
    *(undefined4 *)(in_ECX + 0x14) = 0;
    if (*(int *)(in_ECX + 0x18) != 0) {
      Dtor_ResetArrayOrHandle(3);
    }
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  return local_c;
}



// 00b90baa  Collection_ProcessEntries

/* AI guess (low): Collection_ProcessEntries - Loops 0x14-stride entries via callee, then finalizer
   AI name (med): loops 0x14-stride entries via callee, then finalizer */

int Collection_ProcessEntries(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0;
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    local_8 = 0;
    do {
      iVar2 = XuiChain_ForEachCall
                        (*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar1 * 4),
                         *(int *)(in_ECX + 0x18) + local_8);
      if (iVar2 < 0) break;
      local_8 = local_8 + 0x14;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  Xui_ReadValueChecked(param_1,in_ECX + 0x1c);
  return iVar2;
}



// 00b90c07  Obj_ApplyAllEntries

/* AI guess (low): Obj_ApplyAllEntries - loops entries calling FUN_00b8c78f until failure
   AI name (med): applies each entry via layout helper until failure */

void Obj_ApplyAllEntries(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x6c)) {
    do {
      iVar1 = Layout_ApplyFloatRange(iVar2,*(undefined4 *)(*(int *)(in_ECX + 0x70) + iVar2 * 4));
      if (iVar1 < 0) {
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 00b90c2f  Obj_InitDefaults30

/* AI name (med): sets default counters, size 100 and 0x30 fields */

void Obj_InitDefaults30(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 100;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined2 *)(in_ECX + 0x14) = 0x30;
  *(undefined2 *)(in_ECX + 0x16) = 0;
  return;
}



// 00b90c4e  Value_ClampAndFormat

/* AI name (med): clamps integer to range, formats as wide string */

void Value_ClampAndFormat(int param_1)

{
  int in_ECX;
  
  if (param_1 < *(int *)(in_ECX + 8)) {
    param_1 = *(int *)(in_ECX + 8);
  }
  if (*(int *)(in_ECX + 0xc) < param_1) {
    param_1 = *(int *)(in_ECX + 0xc);
  }
  *(int *)(in_ECX + 0x10) = param_1;
  _itow(param_1,(wchar_t *)(in_ECX + 0x14),10);
  Anim_ApplyInterpolatedValue();
  return;
}



// 00b90c84  Xui_HandleProgressMessage

/* AI name (med): handles message codes, updates ProgressBody element */

undefined4 Xui_HandleProgressMessage(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  iVar4 = param_1;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 9) {
    puVar1 = in_ECX + 1;
    *puVar1 = 0;
    local_8 = in_ECX;
    Handle_ResolveTableEntry(*in_ECX,&local_8);
    if (local_8 != (undefined4 *)0x0) {
      Resource_InvokeChainForHandle(local_8,iVar4);
      param_1 = 0;
      *(undefined4 *)(iVar4 + 8) = 1;
      Xui_GetChildHandleChecked(*in_ECX,&param_1);
      if (param_1 != 0) {
        Xui_FindNamedEntryChecked(param_1,L"ProgressBody",puVar1);
        Class_MarkTreeFlag20Recursive(*puVar1);
        Anim_ApplyInterpolatedValue();
      }
    }
  }
  else if (iVar2 == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  else if (iVar2 == 0x13) {
    Value_ClampAndFormat(in_ECX[4]);
  }
  else if (iVar2 == 0x7d6) {
    *(undefined4 *)(param_1 + 8) = 1;
    Anim_ApplyInterpolatedValue();
  }
  else if (((iVar2 == 0x7df) && (piVar3 = *(int **)(param_1 + 0x10), *piVar3 == 0)) &&
          (piVar3[1] == 1)) {
    piVar3[3] = (int)(in_ECX + 5);
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// 00b90d5f  Obj_InitRangeDefaults

/* AI name (med): sets range defaults (100, 0x30) */

void Obj_InitRangeDefaults(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 100;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 1;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined2 *)(in_ECX + 0x30) = 0x30;
  *(undefined2 *)(in_ECX + 0x32) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return;
}



// 00b90d9d  Slider_SetValueClamped

/* AI name (med): clamps value, updates text, notifies */

void Slider_SetValueClamped(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int _Value;
  int iVar5;
  undefined1 *puVar6;
  undefined1 local_30 [36];
  undefined1 local_c [4];
  int local_8;
  
  iVar5 = in_ECX[4];
  _Value = param_1;
  if (param_1 < iVar5) {
    _Value = iVar5;
  }
  iVar1 = in_ECX[5];
  if (iVar1 < _Value) {
    _Value = iVar1;
  }
  iVar2 = in_ECX[6];
  if ((_Value < iVar2) && (in_ECX[2] != 0)) {
    if ((iVar2 == iVar1) && (in_ECX[3] != 0)) {
      Resource_InvokeChainInit7E7(in_ECX[3],0);
    }
    uVar3 = in_ECX[2];
  }
  else {
    if ((_Value <= iVar2) || (in_ECX[3] == 0)) goto LAB_00b90e0a;
    if ((iVar2 == iVar5) && (in_ECX[2] != 0)) {
      Resource_InvokeChainInit7E7(in_ECX[2],0);
    }
    uVar3 = in_ECX[3];
  }
  Resource_InvokeChainInit7E7(uVar3,2);
LAB_00b90e0a:
  iVar5 = in_ECX[6];
  if (iVar5 != _Value) {
    uVar3 = FUN_00b75ba6(*in_ECX);
    Obj_AllocZeroStorePair(local_c,uVar3,iVar5,_Value);
    puVar6 = local_30;
    uVar3 = FUN_00b75ba6(*in_ECX);
    Tree_VisitAncestorsCallback(uVar3,puVar6);
    _Value = local_8;
  }
  iVar5 = in_ECX[6];
  in_ECX[6] = _Value;
  _itow(_Value,(wchar_t *)(in_ECX + 0xc),10);
  UiSlider_UpdateThumbPosition(0,0,0);
  if (iVar5 != _Value) {
    uVar3 = in_ECX[6];
    uVar4 = FUN_00b75ba6(*in_ECX);
    Rec_InitTag0BStoreOne(&param_1,uVar4,uVar3);
    puVar6 = local_30;
    uVar3 = FUN_00b75ba6(*in_ECX);
    Tree_VisitAncestorsCallback(uVar3,puVar6);
  }
  return;
}



// 00b90eb4  UI_InitSliderControl

/* AI name (med): Initialises slider body and scroll min max */

undefined4 UI_InitSliderControl(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *local_8;
  
  iVar4 = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x31) {
    if (uVar1 == 0x30) {
      uVar7 = Obj_InvertViewIfMode(param_1);
      return uVar7;
    }
    if (uVar1 == 9) {
      in_ECX[1] = 0;
      in_ECX[2] = 0;
      in_ECX[3] = 0;
      local_8 = in_ECX;
      Handle_ResolveTableEntry(*in_ECX,&local_8);
      if (local_8 == (undefined4 *)0x0) {
        return 0;
      }
      Resource_InvokeChainForHandle(local_8,iVar4);
      param_1 = 0;
      *(undefined4 *)(iVar4 + 8) = 1;
      Xui_GetChildHandleChecked(*in_ECX,&param_1);
      if (param_1 == 0) {
        return 0;
      }
      Xui_FindNamedEntryChecked(param_1,L"SliderBody",in_ECX + 1);
      Xui_FindNamedEntryChecked(param_1,L"ScrollMin",in_ECX + 2);
      Xui_FindNamedEntryChecked(param_1,L"ScrollMax",in_ECX + 3);
      Class_MarkTreeFlag20Recursive(in_ECX[1]);
      uVar7 = 0;
      uVar6 = 0;
      goto LAB_00b911ba;
    }
    if (uVar1 == 0xd) {
      if ((*(byte *)(in_ECX + 0x12) & 2) == 0) {
        return 0;
      }
      goto LAB_00b90f6c;
    }
    if (uVar1 == 0xe) {
      iVar3 = **(int **)(param_1 + 0x10);
      if (iVar3 == 5) {
        *(undefined4 *)(param_1 + 8) = 1;
        iVar4 = (*(int **)(param_1 + 0x10))[1];
        if ((iVar4 != in_ECX[2]) && (iVar4 != in_ECX[3])) {
          return 0;
        }
        goto LAB_00b911c2;
      }
      if (iVar3 != 7) {
        return 0;
      }
      iVar3 = Resource_GetValueAfterZeroInit7D2(*in_ECX);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*(byte *)(in_ECX + 0x12) & 2) != 0) {
        return 0;
      }
      *(undefined4 *)(iVar4 + 8) = 1;
      iVar3 = *(int *)(*(int *)(iVar4 + 0x10) + 0xc);
      iVar4 = *(int *)(*(int *)(iVar4 + 0x10) + 4);
      if (iVar4 == in_ECX[2]) {
        *(undefined4 *)(iVar3 + 4) = 1;
        iVar4 = in_ECX[6] - in_ECX[7];
      }
      else {
        if (iVar4 != in_ECX[3]) {
          return 0;
        }
        *(undefined4 *)(iVar3 + 4) = 1;
        iVar4 = in_ECX[7] + in_ECX[6];
      }
    }
    else if (uVar1 == 0x13) {
      iVar4 = in_ECX[6];
    }
    else {
      if (uVar1 == 0x24) {
        iVar3 = Resource_GetValueAfterZeroInit7D2(*in_ECX);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = Input_MapKeyCodeToSlot(**(undefined4 **)(iVar4 + 0x10),0);
        if ((*(byte *)(in_ECX + 0x12) & 1) == 0) {
          if (iVar3 != 1) {
            bVar5 = iVar3 == 2;
            goto LAB_00b90fe6;
          }
LAB_00b90fa7:
          if (((int)in_ECX[7] < 1) || (in_ECX[6] == in_ECX[4])) {
            if (-1 < (int)in_ECX[7]) {
              return 0;
            }
            if (in_ECX[6] == in_ECX[5]) {
              return 0;
            }
          }
          iVar3 = Timer_ArmPendingTick(0xffffffff);
          if (iVar3 != 0) goto LAB_00b91186;
          iVar3 = in_ECX[6] - in_ECX[7];
        }
        else {
          if (iVar3 == 4) goto LAB_00b90fa7;
          bVar5 = iVar3 == 3;
LAB_00b90fe6:
          if (!bVar5) {
            return 0;
          }
          if (((int)in_ECX[7] < 1) || (in_ECX[6] == in_ECX[5])) {
            if (-1 < (int)in_ECX[7]) {
              return 0;
            }
            if (in_ECX[6] == in_ECX[4]) {
              return 0;
            }
          }
          iVar3 = Timer_ArmPendingTick(1);
          if (iVar3 != 0) goto LAB_00b91186;
          iVar3 = in_ECX[7] + in_ECX[6];
        }
        Slider_SetValueClamped(iVar3);
        goto LAB_00b91186;
      }
      if (uVar1 == 0x25) {
        if ((*(byte *)(in_ECX + 0x12) & 2) == 0) {
          return 0;
        }
        iVar3 = Input_MapKeyCodeToSlot(**(undefined4 **)(param_1 + 0x10),0);
        if ((*(byte *)(in_ECX + 0x12) & 1) == 0) {
          if (iVar3 != 1) {
            bVar5 = iVar3 == 2;
            goto LAB_00b90f61;
          }
        }
        else if (iVar3 != 3) {
          bVar5 = iVar3 == 4;
LAB_00b90f61:
          if (!bVar5) {
            return 0;
          }
        }
        *(undefined4 *)(iVar4 + 8) = 1;
LAB_00b90f6c:
        Registry_ClearPendingFlag();
        return 0;
      }
      if (uVar1 != 0x27) {
        return 0;
      }
      if (**(int **)(param_1 + 0x10) != -0x55443323) {
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 1;
      in_ECX[10] = in_ECX[10] + in_ECX[8];
      iVar4 = in_ECX[0xb] * in_ECX[10] + in_ECX[6];
    }
    Slider_SetValueClamped(iVar4);
  }
  else {
    if (uVar1 == 0x31) {
      uVar7 = Obj_ReleaseBindingIfSet(param_1);
      return uVar7;
    }
    if (uVar1 == 0x33) {
      uVar7 = Obj_MarkDirtyIfSet(param_1);
      return uVar7;
    }
    if (uVar1 == 0x34) {
      uVar7 = Slider_SetValueFromRecord(param_1);
      return uVar7;
    }
    if (uVar1 == 0x35) {
      uVar7 = Obj_ClearField4C(param_1);
      return uVar7;
    }
    if (uVar1 == 0x7d6) {
      Handle_ResolveTableEntry(*in_ECX,&param_1);
      if (param_1 == 0) {
        return 0;
      }
      Resource_InvokeChainForHandle(param_1,iVar4);
      *(undefined4 *)(iVar4 + 8) = 1;
      uVar7 = (*(undefined4 **)(iVar4 + 0x10))[1];
      uVar6 = **(undefined4 **)(iVar4 + 0x10);
LAB_00b911ba:
      UiSlider_UpdateThumbPosition(1,uVar6,uVar7);
LAB_00b911c2:
      Xui_UpdateChildrenScrollState();
      return 0;
    }
    if (uVar1 != 0x7df) {
      return 0;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 != 0) {
      return 0;
    }
    if (piVar2[1] != 1) {
      return 0;
    }
    piVar2[3] = (int)(in_ECX + 0xc);
LAB_00b91186:
    *(undefined4 *)(iVar4 + 8) = 1;
  }
  return 0;
}



// 00b911f3  Anim_UpdateElementTiming

/* AI guess (low): Anim_UpdateElementTiming - updates timing and state flags
   AI name (med): updates timing and state flags for element */

undefined4 Anim_UpdateElementTiming(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_ECX;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10 [3];
  
  if (in_ECX[0x16] == 0) {
    return 0;
  }
  iVar1 = Xui_GetOrComputeValue(in_ECX[0x16]);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Buffer_GetEndPointer();
  if (((in_ECX[0x15] != 0) && ((*(byte *)(in_ECX + 0x25) & 1) == 0)) &&
     (iVar3 = Resource_GetValueAfterZeroInit7D2(*in_ECX), iVar3 != 0)) {
    Wrap_Forward00b8938a(in_ECX[0x15],local_10);
    Wrap_Forward00b8938a(in_ECX[0x16],&local_1c);
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    Text_QueryRectLocked(iVar1,uVar2,in_ECX[0x1b],in_ECX[0x18],in_ECX[0x20],&local_30);
    local_10[0] = local_28;
    Xui_SetPropertyChecked(in_ECX[0x15],local_10);
  }
  uVar4 = Math_RoundToInt64();
  in_ECX[0x1c] = uVar4 / (uint)in_ECX[0x22];
  if ((*(byte *)(in_ECX + 0x25) & 2) != 0) {
    if ((in_ECX[0x1e] != 0) &&
       (iVar3 = *(int *)(in_ECX[0x1e] + (uVar4 / (uint)in_ECX[0x22]) * 4), in_ECX[0x1d] != iVar3)) {
      in_ECX[0x1d] = iVar3;
      Xui_FillStringTemplate();
    }
    if ((*(byte *)(in_ECX + 0x25) & 2) != 0) goto LAB_00b9137e;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = (float)in_ECX[0x30];
  local_14 = in_ECX[0x31];
  Text_QueryRectLocked(iVar1,uVar2,0xffffffff,in_ECX[0x18],in_ECX[0x20],&local_20);
  if (((float)in_ECX[0x30] < local_18) || (uVar2 = 0, in_ECX[0x1d] != 0)) {
    uVar2 = 1;
  }
  Resource_InvokeChainInitOneField(in_ECX[1],uVar2);
  in_ECX[3] = (uint)(in_ECX[0x1d] != 0);
  Obj_TransitionState(in_ECX + 1);
  Resource_InvokeChainInitOneField(in_ECX[5],uVar2);
  in_ECX[7] = (uint)((float)in_ECX[0x30] < local_18);
  Obj_TransitionState(in_ECX + 5);
  Resource_InvokeChainInitOneField(in_ECX[9],0);
  Resource_InvokeChainInitOneField(in_ECX[0xd],0);
LAB_00b9137e:
  if (in_ECX[0x11] == 0) {
    if (in_ECX[0x13] != 0) {
      SafeFree_Object(in_ECX[0x13]);
      in_ECX[0x13] = 0;
      in_ECX[0x14] = 0;
    }
  }
  else {
    iVar1 = in_ECX[0x12];
    if ((int)in_ECX[0x14] < iVar1) {
      iVar1 = Wrap_Unk_00427680(in_ECX[0x13],iVar1 << 4);
      if (iVar1 == 0) {
        return 0x8007000e;
      }
      in_ECX[0x13] = iVar1;
      iVar1 = in_ECX[0x12];
      in_ECX[0x14] = iVar1;
    }
    iVar3 = 0;
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        *(undefined4 *)(iVar1 + 0xc + in_ECX[0x13]) = *(undefined4 *)(iVar1 + 0xc + in_ECX[0x11]);
        *(undefined4 *)(iVar1 + 8 + in_ECX[0x13]) = *(undefined4 *)(iVar1 + 8 + in_ECX[0x11]);
        *(int *)(iVar1 + in_ECX[0x13]) = *(int *)(iVar1 + in_ECX[0x11]) - in_ECX[0x1d];
        *(int *)(iVar1 + 4 + in_ECX[0x13]) = *(int *)(iVar1 + 4 + in_ECX[0x11]) - in_ECX[0x1d];
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 0x10;
      } while (iVar3 < (int)in_ECX[0x12]);
    }
  }
  return 0;
}



// 00b91417  Playback_UpdateTimingState

/* AI name (med): Updates playback timing, position and rate fields */

void Playback_UpdateTimingState(void)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  double dVar7;
  float local_20;
  float local_1c;
  undefined8 local_18;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = Xui_GetOrComputeValue();
  if ((*(int *)(in_ECX + 0x58) == 0) || (local_8 == 0)) {
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xc4) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 0x84) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
  }
  else {
    uVar5 = Prop_LookupValue();
    *(undefined4 *)(in_ECX + 0x60) = uVar5;
    uVar5 = Xui_GetPropertyDword();
    *(undefined4 *)(in_ECX + 0x80) = uVar5;
    Obj_QueryLockedValues(local_8,(int *)(in_ECX + 0x84));
    *(int *)(in_ECX + 0x88) = *(int *)(in_ECX + 0x80) + *(int *)(in_ECX + 0x84);
    Class_GetPairOrFail(*(undefined4 *)(in_ECX + 0x58),in_ECX + 0xc0,in_ECX + 0xc4);
  }
  fVar6 = (float10)Xui_FillStringTemplate();
  if (((*(int *)(in_ECX + 0x5c) != 0) && (*(int *)(in_ECX + 0x58) != 0)) && (local_8 != 0)) {
    Class_CreatePlaybackInstance();
    fVar6 = (float10)0;
  }
  iVar1 = *(int *)(in_ECX + 0x88);
  if (iVar1 == 0) {
    *(float *)(in_ECX + 0xa4) = (float)fVar6;
  }
  else {
    local_c = (float)iVar1;
    if (iVar1 < 0) {
      local_c = local_c + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(in_ECX + 0x7c);
    if (*(int *)(in_ECX + 0x7c) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_18 = (double)(fVar3 * local_c);
    local_10 = *(float *)(in_ECX + 0xc4) / local_c;
    dVar7 = floor((double)local_10);
    local_10 = (float)dVar7;
    fVar3 = (float)local_18 - local_10 * local_c;
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    *(float *)(in_ECX + 0xa4) = fVar3;
    fVar6 = (float10)0;
  }
  if (((*(int *)(in_ECX + 0x5c) == 0) || (*(int *)(in_ECX + 0x58) == 0)) || (local_8 == 0)) {
    *(float *)(in_ECX + 0xcc) = (float)fVar6;
  }
  else {
    local_20 = (float)fVar6;
    local_1c = (float)fVar6;
    local_18 = *(double *)(in_ECX + 0xc0);
    Text_QueryRectLocked
              (local_8,*(int *)(in_ECX + 0x5c),0xffffffff,*(undefined4 *)(in_ECX + 0x60),
               *(undefined4 *)(in_ECX + 0x80),&local_20);
    *(float *)(in_ECX + 0xcc) = (float)local_18 - local_20;
    fVar6 = (float10)local_18._4_4_ - (float10)local_1c;
  }
  *(float *)(in_ECX + 200) = (float)fVar6;
  if ((*(byte *)(in_ECX + 0x94) & 2) != 0) {
    bVar2 = *(float *)(in_ECX + 0xc4) < *(float *)(in_ECX + 200);
    Resource_InvokeChainInitOneField(*(undefined4 *)(in_ECX + 0x24),bVar2);
    Resource_InvokeChainInitOneField(*(undefined4 *)(in_ECX + 0x34),bVar2);
    Resource_InvokeChainInitOneField(*(undefined4 *)(in_ECX + 4),0);
    Resource_InvokeChainInitOneField(*(undefined4 *)(in_ECX + 0x14),0);
  }
  Anim_UpdateElementTiming();
  if (((*(byte *)(in_ECX + 0x94) & 2) != 0) && (0.0 < *(float *)(in_ECX + 0xa4))) {
    cVar4 = Obj_IsNearTarget();
    *(undefined1 *)(in_ECX + 0x40) = 1;
    *(uint *)(in_ECX + 0x3c) = (uint)(cVar4 == '\0');
    Obj_TransitionState();
    cVar4 = Accessor_IsNearZero();
    *(undefined1 *)(in_ECX + 0x30) = 1;
    *(uint *)(in_ECX + 0x2c) = (uint)(cVar4 == '\0');
    Obj_TransitionState();
  }
  return;
}



// 00b91645  Anim_UpdateTimedProgress

/* AI name (med): GetTickCount timing, advances progress with 33 ms cap */

void Anim_UpdateTimedProgress(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  int iVar6;
  
  if (((*(byte *)(in_ECX + 0x25) & 4) == 0) || ((float)in_ECX[0x2a] == 0.0)) {
    in_ECX[0x27] = (float)in_ECX[0x2a] + (float)in_ECX[0x27];
  }
  else {
    DVar4 = GetTickCount();
    iVar6 = DVar4 - in_ECX[0x2e];
    if (DVar4 < (uint)in_ECX[0x2e]) {
      fVar1 = (float)(iVar6 + -1);
      if (iVar6 + -1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (33.333332 < fVar1) goto LAB_00b916a8;
    }
    else {
      fVar1 = (float)iVar6;
      if (iVar6 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (33.333332 < fVar1) {
LAB_00b916a8:
        fVar1 = 33.333332;
      }
    }
    in_ECX[0x2e] = DVar4;
    in_ECX[0x27] = (fVar1 / 1000.0) * (float)in_ECX[0x2a] + (float)in_ECX[0x27];
  }
  if ((float)in_ECX[0x2a] <= 0.0) {
    if ((float)in_ECX[0x2a] < 0.0) {
      if ((float)in_ECX[0x27] <= (float)in_ECX[0x28]) {
        in_ECX[0x27] = in_ECX[0x28];
        in_ECX[0x2a] = 0;
        Registry_MarkEntryLocked(*in_ECX,0xaabbccdd);
        *(undefined1 *)(in_ECX + 0x2f) = 0;
        cVar3 = Accessor_IsNearZero();
        in_ECX[0xb] = (uint)(cVar3 == '\0');
        puVar5 = in_ECX + 9;
        goto LAB_00b917c9;
      }
      goto LAB_00b917d5;
    }
  }
  else {
    fVar1 = (float)in_ECX[0x27];
    fVar2 = (float)in_ECX[0x28];
    if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
      in_ECX[0x27] = in_ECX[0x28];
      in_ECX[0x2a] = 0;
      Registry_MarkEntryLocked(*in_ECX,0xaabbccdd);
      *(undefined1 *)(in_ECX + 0x2f) = 0;
      cVar3 = Obj_IsNearTarget();
      in_ECX[0xf] = (uint)(cVar3 == '\0');
      puVar5 = in_ECX + 0xd;
LAB_00b917c9:
      Obj_TransitionState(puVar5);
    }
LAB_00b917d5:
    Anim_UpdateElementTiming();
  }
  if ((*(byte *)(in_ECX + 0x25) & 4) == 0) {
    return;
  }
  if ((float)in_ECX[0x2a] == 0.0) {
    return;
  }
  if ((float)in_ECX[0x2a] <= 0.0) {
    if (0.0 <= (float)in_ECX[0x2a]) {
      return;
    }
    fVar1 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * -(float)in_ECX[0x2d];
    fVar2 = (float)in_ECX[0x2c] * (float)in_ECX[0x2a] + (float)in_ECX[0x2a];
    if (fVar2 < fVar1) goto LAB_00b91848;
  }
  else {
    fVar1 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * (float)in_ECX[0x2d];
    fVar2 = (float)in_ECX[0x2c] * (float)in_ECX[0x2a] + (float)in_ECX[0x2a];
    if (fVar1 < fVar2) goto LAB_00b91848;
  }
  fVar1 = fVar2;
LAB_00b91848:
  in_ECX[0x2a] = fVar1;
  return;
}



// 00b9189f  Xui_ProcessStateChange

/* AI guess (low): Xui_ProcessStateChange - Dispatches state change with message handlers
   AI name (med): dispatches state change with deferred flush and layout */

int Xui_ProcessStateChange(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_14 [16];
  
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  uVar2 = *puVar1;
  if (*(int *)(in_ECX + 0x74) == 1) {
    *(undefined4 *)(param_2 + 8) = 1;
    Input_DispatchChecked(param_1,puVar1,local_14);
    iVar3 = Deferred_FlushPending(param_1);
    if ((-1 < iVar3) && (*(int *)(in_ECX + 0x84) != 0)) {
      Wrap_NullCheckSetHandler(uVar2,*(int *)(in_ECX + 0x84),*(uint *)(in_ECX + 0x80) | 10);
      Wrap_NullCheckCall3db8(uVar2,in_ECX + 0xc);
    }
    Wrap_ObjCopyAndRelease(param_1,puVar1,local_14);
  }
  else if ((*(int *)(in_ECX + 0x74) == 2) && (iVar3 = Layout_ApplyAnchorScale(param_1), iVar3 < 0))
  {
    return iVar3;
  }
  return 0;
}



// 00b91928  Media_HandleStateMsg

/* AI guess (low): Media_HandleStateCallback - state switch on codes with flag and helper calls
   AI name (med): message switch on codes with flag and helper calls */

int Media_HandleStateMsg(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    iVar2 = Input_UpdateStateFromSource();
    if (iVar2 < 0) {
      return iVar2;
    }
    if (in_ECX[0x23] == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x10);
      uVar1 = *puVar3;
      *(undefined4 *)(param_1 + 8) = 1;
      Input_DispatchChecked(*in_ECX,puVar3,local_30);
      Class_GetPairOrFail(*in_ECX,&local_c,&local_10);
      Com_CreateObjectWithRef(0xff888888,&local_8);
      Wrap_Unk_00ba4875(uVar1,local_8);
      local_20 = 0;
      local_1c = 0;
      local_18 = local_c;
      local_14 = local_10;
      Wrap_NullCheckCall3db8(uVar1,&local_20);
      Ref_AddIfNonNull(local_8);
    }
    else {
      if (in_ECX[0x1e] != 1) {
        iVar2 = Xui_ProcessStateChange(*in_ECX,param_1);
        return iVar2;
      }
      puVar3 = *(undefined4 **)(param_1 + 0x10);
      uVar1 = *puVar3;
      *(undefined4 *)(param_1 + 8) = 1;
      Input_DispatchChecked(*in_ECX,puVar3,local_30);
      iVar2 = Mat_UpdateTransposed(*in_ECX);
      if ((-1 < iVar2) && (in_ECX[0x22] != 0)) {
        Wrap_ForwardIfNonZero(uVar1,in_ECX[0x22],in_ECX[0x21] | 10,in_ECX + 0x26);
        Wrap_NullCheckCall3db8(uVar1,in_ECX + 4);
      }
    }
    Wrap_ObjCopyAndRelease(*in_ECX,puVar3,local_30);
    return 0;
  }
  if (iVar2 != 0x10) {
    if (iVar2 != 0x28) {
      if (iVar2 != 0x29) {
        return 0;
      }
      iVar2 = Input_UpdateStateFromSource();
      if (iVar2 < 0) {
        return iVar2;
      }
      return 0;
    }
    if ((**(byte **)(param_1 + 0x10) & 1) == 0) {
      return 0;
    }
    if (in_ECX[0x1e] != 1) {
      return 0;
    }
    Class_ResetHandleState();
  }
  *(undefined1 *)(in_ECX + 3) = 1;
  return 0;
}



// 00b91a89  Xui_HandleMessageCode

/* AI guess (low): Xui_HandleMessageCode - Switches on message code and sets dirty flag
   AI name (med): switches on message code and sets dirty flag */

int Xui_HandleMessageCode(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    iVar1 = Class_StartPendingOp();
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = Xui_ProcessStateChange(*in_ECX,param_1);
    return iVar1;
  }
  if (iVar1 != 0x10) {
    if (iVar1 == 0x21) {
      *(undefined4 *)(param_1 + 8) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = 1;
      return 0;
    }
    if (iVar1 != 0x28) {
      if (iVar1 == 0x29) {
        Class_StartPendingOp();
        *(undefined4 *)(param_1 + 8) = 1;
        return 0;
      }
      return 0;
    }
    if ((**(byte **)(param_1 + 0x10) & 1) == 0) {
      return 0;
    }
    if (in_ECX[0x1e] != 1) {
      return 0;
    }
    Class_ResetHandleState();
  }
  *(undefined1 *)(in_ECX + 3) = 1;
  return 0;
}



// 00b91b03  Obj_SetTwoFieldsAndRefresh

/* AI name (med): Looks up object, stores two fields, triggers refresh */

void Obj_SetTwoFieldsAndRefresh(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x48) = param_2;
    *(undefined4 *)(param_1 + 0x44) = param_3;
    Anim_UpdateElementTiming();
  }
  return;
}



// 00b91b34  Vec12_EraseRange

/* AI name (high): erases 0xc-stride range with memmove */

undefined4 Vec12_EraseRange(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int local_8;
  
  if ((param_1 < 0) || (iVar1 = param_1 + param_2, in_ECX[1] < iVar1)) {
    uVar2 = 0;
  }
  else {
    if (param_1 < iVar1) {
      local_8 = iVar1 - param_1;
      do {
        Obj_ReleaseAndClear3();
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    memmove((void *)(param_1 * 0xc + *in_ECX),(void *)(iVar1 * 0xc + *in_ECX),
            ((in_ECX[1] - param_1) - param_2) * 0xc);
    in_ECX[1] = in_ECX[1] - param_2;
    uVar2 = 1;
  }
  return uVar2;
}



// 00b91bb4  Vec_SetRecordAt_00b91bb4

/* AI name (med): copies seven dwords into record at index */

void Vec_SetRecordAt_00b91bb4(int param_1,undefined4 *param_2)

{
  int *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 * 0x1c + *in_ECX);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}



// 00b91bcf  Vec_FindIndexOfValue

/* AI name (med): linear search returns index or -1 */

int Vec_FindIndexOfValue(int *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < (int)in_ECX[1]) {
    piVar2 = (int *)*in_ECX;
    do {
      if (*piVar2 == *param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)in_ECX[1]);
  }
  return -1;
}



// 00b91bf4  Table_SetDwordAtIndex

/* AI name (med): Stores dword into table slot at index */

void Table_SetDwordAtIndex(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// 00b91c0c  Array_SetDwordAt

/* AI name (med): stores value at index in dword array */

void Array_SetDwordAt(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// 00b91c24  Vec_SetElementIfValid

/* AI guess (low): Vec_SetElementIfValid - stores value at indexed slot when pointer valid
   AI name (med): stores value at indexed slot when pointer valid */

void Vec_SetElementIfValid(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// 00b91c3c  Util_SetPairAtIndex

/* AI name (med): Stores two-dword value at indexed slot */

void Util_SetPairAtIndex(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
  }
  return;
}



// 00b91c5f  Obj_InitDefaultState

/* AI guess (low): Unk_ProcessThreeD - Three helper calls, no clear purpose
   AI name (med): initialises many fields with default values and singletons */

void Obj_InitDefaultState(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  iVar1 = Singleton_GetVariantFive();
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(iVar1 + 4);
  iVar1 = Static_GetDefaultObject();
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar1 + 4);
  iVar1 = Singleton_GetDefault30();
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x3c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x88) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x74) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x60) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 200) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xb4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xa0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0x14) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x104) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 3;
  *(undefined4 *)(in_ECX + 0x108) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0x3c);
  return;
}



// 00b91e33  Xui_SetVisibleFlag

/* AI name (med): sets flag, refreshes subtree */

undefined4 Xui_SetVisibleFlag(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_14 [16];
  
  *(undefined4 *)(param_1 + 8) = 1;
  if (*(int *)(in_ECX + 0x18) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    FUN_00b8f693(uVar1,local_14);
    List_ProcessDirtyNodes(uVar1);
    Obj_CopyAndReleaseChild(uVar1,local_14);
  }
  return 0;
}



// 00b91e74  Obj_SetPositionScaled

/* AI guess (low): Obj_SetPositionScaled - Stores position, scales by ratios when flag set
   AI name (med): stores position, scales by ratios when flag set */

undefined4 Obj_SetPositionScaled(float *param_1)

{
  float *pfVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x28);
  pfVar1 = (float *)(in_ECX + 0x2c);
  *pfVar1 = *param_1;
  *(float *)(in_ECX + 0x30) = param_1[1];
  *(float *)(in_ECX + 0x34) = param_1[2];
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xec) & 0x20) != 0)) {
    *pfVar1 = (*(float *)(iVar2 + 0xc) * *pfVar1) / *(float *)(iVar2 + 0xfc);
    *(float *)(in_ECX + 0x30) =
         (*(float *)(iVar2 + 0x10) * *(float *)(in_ECX + 0x30)) / *(float *)(iVar2 + 0x100);
  }
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  Wrap_Forward00b89b2f();
  return 0;
}



// 00b91ec1  Xui_AttachChildAndInvoke

/* AI guess (low): Tls_GetAndProcess - w_TlsGetValue then helper calls
   AI name (med): links child into list, invokes chain, walks tree */

int Xui_AttachChildAndInvoke(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_1c [24];
  
  iVar2 = FUN_00b75b31(param_1,DAT_019871c4);
  if (iVar2 == 0) {
    iVar2 = -0x7fcffff6;
  }
  else {
    iVar3 = Handle_ResolveOrZero(iVar2);
    if (iVar3 == 0) {
      iVar2 = -0x7fcffff6;
    }
    else {
      iVar2 = List_ContainsKey(iVar2);
      if ((iVar2 == 0) && (*(int *)(iVar3 + 0x28) == 0)) {
        piVar1 = in_ECX + 7;
        *(undefined4 **)(iVar3 + 0x28) = in_ECX;
        if (*piVar1 == 0) {
          in_ECX[6] = iVar3;
        }
        else {
          *(int *)(*piVar1 + 0x20) = iVar3;
          *(int *)(iVar3 + 0x24) = *piVar1;
        }
        *piVar1 = iVar3;
        *(uint *)(iVar3 + 0xec) = *(uint *)(iVar3 + 0xec) | 2;
        Wrap_Forward00b89b2f();
        Rec_InitTag04StoreOne(param_1);
        puVar8 = local_1c;
        uVar4 = FUN_00b75ba6(*in_ECX);
        iVar2 = Resource_InvokeChainForHandle(uVar4,puVar8);
        if (-1 < iVar2) {
          iVar3 = w_TlsGetValue();
          if (iVar3 == 0) {
            uVar4 = FUN_00b75ba6(*in_ECX);
            uVar7 = 0;
            uVar6 = 1;
            uVar5 = FUN_00b75ba6(param_1);
            iVar2 = Xui_WalkTreeRecursive(uVar5,uVar6,uVar7,uVar4);
          }
          if (-1 < iVar2) {
            return iVar2;
          }
        }
        Obj_UnlinkFromList(0);
      }
      else {
        iVar2 = -0x7ff8ffa9;
      }
    }
  }
  return iVar2;
}



// 00b91fa4  Graph_LinkNodes

/* AI name (med): links nodes, HRESULT error codes */

int Graph_LinkNodes(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 local_20 [24];
  int local_8;
  
  iVar2 = FUN_00b75b31(param_1,DAT_019871c4);
  if (iVar2 == 0) {
    return -0x7fcffff6;
  }
  iVar3 = Handle_ResolveOrZero(iVar2);
  if (iVar3 == 0) {
    return -0x7fcffff6;
  }
  iVar2 = List_ContainsKey(iVar2);
  if ((iVar2 != 0) || (*(int *)(iVar3 + 0x28) != 0)) {
    return -0x7ff8ffa9;
  }
  local_8 = 0;
  iVar2 = 0;
  if (param_2 != 0) {
    iVar4 = FUN_00b75b31(param_2,DAT_019871c4);
    if (iVar4 == 0) {
      return -0x7fcffff6;
    }
    local_8 = Handle_ResolveOrZero(iVar4);
    if (*(undefined4 **)(local_8 + 0x28) != in_ECX) {
      return -0x7ff8ffa9;
    }
  }
  if (param_3 != 0) {
    iVar2 = FUN_00b75b31(param_3,DAT_019871c4);
    if (iVar2 == 0) {
      return -0x7fcffff6;
    }
    iVar2 = Handle_ResolveOrZero(iVar2);
    if (*(undefined4 **)(iVar2 + 0x28) != in_ECX) {
      return -0x7ff8ffa9;
    }
  }
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  if (param_2 == 0) {
    if (in_ECX[6] == 0) {
      in_ECX[7] = iVar3;
    }
    else {
      *(int *)(in_ECX[6] + 0x24) = iVar3;
      *(undefined4 *)(iVar3 + 0x20) = in_ECX[6];
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
  }
  else {
    if (param_3 != 0) {
      if (local_8 == 0) {
        return -0x7fcffff6;
      }
      if (iVar2 == 0) {
        return -0x7fcffff6;
      }
      *(int *)(iVar3 + 0x24) = local_8;
      *(int *)(iVar3 + 0x20) = iVar2;
      *(int *)(local_8 + 0x20) = iVar3;
      *(int *)(iVar2 + 0x24) = iVar3;
      goto LAB_00b920b4;
    }
    piVar1 = in_ECX + 7;
    if (*piVar1 != 0) {
      *(int *)(*piVar1 + 0x20) = iVar3;
      *(int *)(iVar3 + 0x24) = *piVar1;
      *piVar1 = iVar3;
      goto LAB_00b920b4;
    }
    *piVar1 = iVar3;
  }
  in_ECX[6] = iVar3;
LAB_00b920b4:
  *(uint *)(iVar3 + 0xec) = *(uint *)(iVar3 + 0xec) | 2;
  *(undefined4 **)(iVar3 + 0x28) = in_ECX;
  Wrap_Forward00b89b2f();
  Rec_InitTag04StoreOne(param_1);
  puVar9 = local_20;
  uVar5 = FUN_00b75ba6(*in_ECX);
  iVar2 = Resource_InvokeChainForHandle(uVar5,puVar9);
  if (-1 < iVar2) {
    iVar3 = w_TlsGetValue();
    if (iVar3 == 0) {
      uVar5 = FUN_00b75ba6(*in_ECX);
      uVar8 = 0;
      uVar7 = 1;
      uVar6 = FUN_00b75ba6(param_1);
      iVar2 = Xui_WalkTreeRecursive(uVar6,uVar7,uVar8,uVar5);
    }
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  Obj_UnlinkFromList(0);
  return iVar2;
}



// 00b9212c  Xui_AppendWideString

/* AI guess (low): Xui_AppendWideString - measures wide string and appends it
   AI name (med): measures wide string and appends it */

void Xui_AppendWideString(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  Str_AppendWide(param_1,(int)psVar2 - (int)(param_1 + 1) >> 1);
  return;
}



// 00b92150  Format_FloatListCsv

/* AI name (med): Formats float record list as comma-separated string */

undefined4 Format_FloatListCsv(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_1;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  Wrap_WStringAppendByte(&local_10,&DAT_00ff277c,param_1[1]);
  iVar4 = 0;
  if (0 < param_1[1]) {
    param_1 = (int *)0x0;
    do {
      pfVar2 = (float *)(*piVar1 + (int)param_1);
      Wrap_WStringAppendByte
                (&local_10,L"%f,%f,%f,%f,%f,%f,%d,",(double)*pfVar2,(double)pfVar2[1],
                 (double)pfVar2[2],(double)pfVar2[3],(double)pfVar2[4],(double)pfVar2[5],pfVar2[6]);
      param_1 = (int *)((int)param_1 + 0x1c);
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[1]);
  }
  *param_2 = 0;
  uVar3 = WStr_AssignAlloc();
  Obj_ReleaseAndClear3();
  return uVar3;
}



// 00b92210  Wrap_NotifyPair

/* AI guess (low): Wrap_NotifyPair - stores pair and forwards to helper
   AI name (med): stores pair and forwards to Obj_FindContainingRectIndex */

void Wrap_NotifyPair(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  Obj_FindContainingRectIndex(&local_c);
  return;
}



// 00b9222e  Track_ProcessKeyEntries

/* AI guess (low): Track_ProcessKeyEntries - iterates 0x1c-stride entries, calls 00b8f55c
   AI name (med): iterates 0x1C-stride key entries, calls Geom_FlattenCurveRecursive */

void Track_ProcessKeyEntries(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  iVar2 = *(int *)(in_ECX + 8);
  iVar4 = 0;
  local_8 = 0;
  if (0 < iVar2) {
    do {
      puVar3 = *(undefined4 **)(in_ECX + 4);
      puVar1 = (undefined4 *)(iVar4 + (int)puVar3);
      if (local_8 < iVar2 + -1) {
        puVar3 = puVar1 + 7;
      }
      local_c = param_1;
      local_30 = *puVar1;
      local_2c = puVar1[1];
      local_28 = puVar1[2];
      local_24 = puVar1[3];
      local_20 = puVar1[4];
      local_1c = puVar1[5];
      local_18 = *puVar3;
      local_14 = puVar3[1];
      Geom_FlattenCurveRecursive(&local_30,local_10);
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (local_8 < iVar2);
  }
  return;
}



// 00b922ac  Xui_ComputeCachedBounds

/* AI guess (low): Wrap_b8f5ea - Calls helpers, purpose unclear
   AI name (med): computes cached bounds from key entries */

void Xui_ComputeCachedBounds(void)

{
  int in_ECX;
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(in_ECX + 8) == 0) {
    local_c = 0.0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xd0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xcc) = 0x3f800000;
    Obj_ConstructBasic();
    Track_ProcessKeyEntries(local_1c);
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 4;
    *(float *)(in_ECX + 0xbc) = local_10 - local_18;
    local_c = local_c - local_14;
  }
  *(float *)(in_ECX + 0xc0) = local_c;
  return;
}



// 00b92308  Xui_GetCachedBounds

/* AI guess (low): Xui_GetCachedBounds - copies two cached bounds fields to output
   AI name (med): copies two cached bounds fields to output */

void Xui_GetCachedBounds(undefined4 *param_1)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 200) & 4) == 0) {
    Xui_ComputeCachedBounds();
  }
  *param_1 = *(undefined4 *)(in_ECX + 0xbc);
  param_1[1] = *(undefined4 *)(in_ECX + 0xc0);
  return;
}



// 00b92332  UI_ApplyTransitionRange

/* AI name (high): selects TransTo/TransFrom strings and applies range */

int UI_ApplyTransitionRange(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  wchar_t *local_10;
  wchar_t *local_c;
  int local_8;
  
  iVar2 = *param_1;
  if (iVar2 == 1) {
    local_c = L"TransTo";
    local_10 = L"EndTransTo";
LAB_00b92393:
    iVar2 = in_ECX[0x13];
  }
  else {
    if (iVar2 == 2) {
      local_c = L"TransFrom";
      local_10 = L"EndTransFrom";
    }
    else {
      if (iVar2 != 3) {
        if (iVar2 != 4) {
          return 0;
        }
        local_c = L"TransBackFrom";
        local_10 = L"EndTransBackFrom";
        goto LAB_00b92393;
      }
      local_c = L"TransBackTo";
      local_10 = L"EndTransBackTo";
    }
    iVar2 = in_ECX[0x12];
  }
  local_8 = -1;
  local_14 = -1;
  if (iVar2 != 0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    cVar1 = Xui_AppendWideString(local_c);
    if (cVar1 == '\0') {
LAB_00b923c9:
      Obj_ReleaseAndClear3();
      Obj_ReleaseAndClear3();
      return -0x7ff8fff2;
    }
    Wrap_WStringAppendByte(&local_2c,&DAT_00f1614c,iVar2);
    cVar1 = Xui_AppendWideString(local_10);
    if (cVar1 == '\0') goto LAB_00b923c9;
    Wrap_WStringAppendByte(&local_20,&DAT_00f1614c,iVar2);
    Xui_GetValueByName(*in_ECX,local_2c,&local_8);
    Xui_GetValueByName(*in_ECX,local_20,&local_14);
    Obj_ReleaseAndClear3();
    Obj_ReleaseAndClear3();
    if ((-1 < local_8) && (-1 < local_14)) goto LAB_00b9246d;
  }
  Xui_GetValueByName(*in_ECX,local_c,&local_8);
  Xui_GetValueByName(*in_ECX,local_10,&local_14);
LAB_00b9246d:
  if ((local_8 < 0) || (local_14 < 0)) {
    iVar2 = Xui_PropagateToChildrenChecked(*in_ECX,0,0,0xffffffff,1,0);
    return iVar2;
  }
  *param_2 = 1;
  iVar2 = Xui_PropagateToChildrenChecked(*in_ECX,local_8,local_8,local_14,1,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  param_1[1] = 1;
  return 0;
}



// 00b924b4  Wrap_PropApplyByType

/* AI guess (low): Wrap_Forward_b907ff - Forwards to FUN_00b907ff
   AI name (med): forwards to Prop_ApplyByTypeCode */

void Wrap_PropApplyByType(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Prop_ApplyByTypeCode(*in_ECX,param_1);
  return;
}



// 00b924c5  Wrap_PropApplyByTypeB

/* AI guess (low): Wrap_Unk_00b907ff - Forwards param to unnamed routine
   AI name (med): forwards parameter to Prop_ApplyByTypeCode */

void Wrap_PropApplyByTypeB(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Prop_ApplyByTypeCode(*in_ECX,param_1);
  return;
}



// 00b924d6  UI_HandleNodeEvent

/* AI guess (low): UI_HandleNodeEvent - Handles XUI node event with state updates
   AI name (med): handles XUI node event 0xF, updates control state */

undefined4 UI_HandleNodeEvent(int param_1)

{
  int iVar1;
  int *in_ECX;
  bool bVar2;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 4) == 0xf) && (**(int **)(param_1 + 0x10) == *in_ECX)) {
    Obj_QueryStringProperty(*in_ECX,&local_c);
    if (local_c != 0) {
      Handle_GetChildValue(*in_ECX,&local_8);
      if (local_8 != 0) {
        iVar1 = Query_ElementValueByName(local_8);
        bVar2 = ((byte)*(undefined4 *)(iVar1 + 0x38) & 1) == 1;
        if ((bVar2) || (in_ECX[1] == 0)) {
          TLS_AdjustNestingCounter(1);
          Api_ResolveAndUnlink(local_8);
          Xui_QueryNodeName(*in_ECX,&local_10);
          Xui_LinkNodesIfValid(local_c,local_8,*in_ECX,local_10);
          TLS_AdjustNestingCounter(0);
          Collection_ProcessEntries(local_8);
        }
        *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xfffffffd;
        if (!bVar2) {
          Collection_ProcessEntries(local_8);
          UI_SetControlState(local_8,in_ECX[2],in_ECX[1]);
        }
        Handle_ValidateAndFinalize(*in_ECX);
      }
    }
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// 00b925b9  Obj_UpdateSequence

/* AI guess (low): Obj_UpdateSequence - Updates sequence via helpers
   AI name (med): updates sequence index via helpers, resets on zero */

void Obj_UpdateSequence(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  int local_10;
  int local_8;
  
  iVar5 = in_ECX[0x22];
  uVar1 = FUN_00b75ba6(*in_ECX);
  iVar2 = Obj_GetQueryValueClamped(uVar1);
  in_ECX[0x22] = iVar2;
  if (iVar2 == 0) {
    in_ECX[0x20] = 0xffffffff;
    in_ECX[0x21] = 0xffffffff;
    in_ECX[0x1d] = 0xffffffff;
    iVar5 = 0;
    if (0 < (int)in_ECX[0x1b]) {
      do {
        Xui_SetFieldByName(*(undefined4 *)(in_ECX[0x1c] + iVar5 * 4),0xffffffff);
        Resource_InvokeChainInitOneField(*(undefined4 *)(in_ECX[0x1c] + iVar5 * 4),0);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)in_ECX[0x1b]);
    }
    if (in_ECX[6] != 0) {
      Resource_InvokeChainInit7E7(in_ECX[6],0);
    }
    iVar5 = in_ECX[7];
    if (iVar5 == 0) {
      return;
    }
    bVar7 = false;
  }
  else {
    if (iVar5 == 0) {
      uVar8 = 0;
      uVar1 = FUN_00b75ba6(*in_ECX);
      Resource_InvokeChainWithMsgObj(uVar1,uVar8);
      uVar8 = 0;
      uVar1 = FUN_00b75ba6(*in_ECX);
      Resource_InvokeChainWithValue(uVar1,uVar8);
      return;
    }
    if (iVar2 <= (int)in_ECX[0x21]) {
      in_ECX[0x21] = 0xffffffff;
      in_ECX[0x1d] = 0xffffffff;
    }
    iVar2 = iVar2 - in_ECX[0x1b];
    iVar5 = Obj_GetFieldByModeB();
    if ((iVar5 != 0) && (iVar2 % iVar5 != 0)) {
      iVar2 = iVar2 + (iVar5 - iVar2 % iVar5);
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (iVar2 < (int)in_ECX[0x20]) {
      uVar1 = FUN_00b75ba6(*in_ECX);
      Resource_InvokeChainWithMsgObj(uVar1,iVar2);
      return;
    }
    iVar5 = Table_FindMatchingSlot(*in_ECX);
    iVar2 = Resource_GetValueAfterZeroInit7D2(*in_ECX);
    local_10 = 0;
    if (0 < (int)in_ECX[0x1b]) {
      do {
        iVar4 = in_ECX[0x20] + local_10;
        iVar6 = local_10 * 4;
        if (iVar4 < (int)in_ECX[0x22]) {
          Xui_SetFieldByName(*(undefined4 *)(iVar6 + in_ECX[0x1c]),iVar4);
          iVar3 = Resource_GetValueByHandleWithBlockB(*(undefined4 *)(iVar6 + in_ECX[0x1c]));
          if (iVar3 == 0) {
            Resource_InvokeChainInitOneField(*(undefined4 *)(iVar6 + in_ECX[0x1c]),1);
            Resource_InvokeChainInitEmpty(*(undefined4 *)(iVar6 + in_ECX[0x1c]));
          }
          if (in_ECX[1] != 0) {
            iVar3 = iVar4;
            uVar1 = FUN_00b75ba6(*in_ECX);
            uVar1 = Resource_GetValueAfterInit7E3(uVar1,iVar3);
            Resource_InvokeChainInit7D1(*(undefined4 *)(iVar6 + in_ECX[0x1c]),uVar1);
          }
          if (iVar2 == 0) {
            local_8 = 0;
          }
          else {
            iVar3 = iVar4;
            uVar1 = FUN_00b75ba6(*in_ECX);
            local_8 = Resource_GetValueAfterInit7E8(uVar1,iVar3);
          }
          iVar3 = Resource_GetValueAfterZeroInit7D2(*(undefined4 *)(iVar6 + in_ECX[0x1c]));
          if (local_8 == 0) {
            if (iVar3 != 0) goto LAB_00b92779;
          }
          else if (iVar3 == 0) {
LAB_00b92779:
            Resource_InvokeChainInit7D3(*(undefined4 *)(iVar6 + in_ECX[0x1c]),local_8);
          }
          if (iVar4 == in_ECX[0x21]) {
            iVar4 = in_ECX[0x1d];
            in_ECX[0x1d] = local_10;
            iVar6 = FUN_00b75ba6(*in_ECX);
            if (iVar5 == iVar6) {
              uVar1 = Slot_FindIndexForHandle(iVar5);
              Xui_RegisterSlot(*(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4),uVar1);
            }
            else {
              iVar6 = Obj_WalkUntilHandleMatch(*in_ECX,iVar5);
              if ((((iVar6 == 0) && (iVar4 != in_ECX[0x1d])) &&
                  (Resource_InvokeChainInitEmpty(*(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4)),
                  -1 < iVar4)) && (iVar4 < (int)in_ECX[0x1b])) {
                Resource_InvokeChainInitEmpty(*(undefined4 *)(in_ECX[0x1c] + iVar4 * 4));
              }
            }
          }
        }
        else {
          Xui_SetFieldByName(*(undefined4 *)(iVar6 + in_ECX[0x1c]),0xffffffff);
          iVar4 = Resource_GetValueByHandleWithBlockB(*(undefined4 *)(iVar6 + in_ECX[0x1c]));
          if (iVar4 != 0) {
            Resource_InvokeChainInitOneField(*(undefined4 *)(iVar6 + in_ECX[0x1c]),0);
          }
        }
        local_10 = local_10 + 1;
      } while (local_10 < (int)in_ECX[0x1b]);
    }
    if ((in_ECX[4] != 0) || (in_ECX[5] != 0)) {
      Obj_ApplyAllEntries();
    }
    if (in_ECX[6] != 0) {
      iVar5 = Xui_IsItemVisibleInScroll();
      Resource_InvokeChainInit7E7(in_ECX[6],iVar5 == 0);
    }
    iVar5 = in_ECX[7];
    if (iVar5 == 0) {
      return;
    }
    bVar7 = 0 < (int)in_ECX[0x20];
  }
  Resource_InvokeChainInit7E7(iVar5,bVar7);
  return;
}



// 00b92879  Xui_UpdateChildLayouts

/* AI name (med): Updates child element layouts and offsets by state */

int Xui_UpdateChildLayouts(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *in_ECX;
  int iVar7;
  float10 fVar8;
  double dVar9;
  float local_18;
  float local_14;
  float local_c;
  undefined1 local_8 [4];
  
  iVar7 = 0;
  if (in_ECX[0x1b] == 0) {
    return 0;
  }
  if (in_ECX[7] != 0) {
    iVar3 = Handle_GetField0xE4(in_ECX[7],local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    Xui_ComputeElementLayout(in_ECX[7],param_3,param_4,0);
  }
  if (in_ECX[6] != 0) {
    iVar3 = Handle_GetField0xE4(in_ECX[6],local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    Xui_ComputeElementLayout(in_ECX[6],param_3,param_4,0);
  }
  if ((in_ECX[0x18] == 4) || (in_ECX[0x18] == 5)) {
    Obj_ApplyAllEntries();
  }
  else if (0 < (int)in_ECX[0x1b]) {
    do {
      Xui_ComputeElementLayout(*(undefined4 *)(in_ECX[0x1c] + iVar7 * 4),param_3,param_4,0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)in_ECX[0x1b]);
  }
  if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
    iVar7 = Class_GetPairOrFail(*(undefined4 *)in_ECX[0x1c],in_ECX + 10,in_ECX + 0xb);
    if (iVar7 < 0) {
      return iVar7;
    }
  }
  else {
    local_c = param_4 - param_2;
    iVar7 = Handle_GetField0xE4(*(undefined4 *)in_ECX[0x1c],&param_2);
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = Obj_GetVec3Field0x38OrError(*(undefined4 *)in_ECX[0x1c],&local_18);
    if (iVar7 < 0) {
      return iVar7;
    }
    if ((SUB41(param_2,0) & 5) == 5) {
      in_ECX[10] = (param_3 - param_1) / local_18 + (float)in_ECX[10];
    }
    if ((SUB41(param_2,0) & 10) == 10) {
      in_ECX[0xb] = local_c / local_14 + (float)in_ECX[0xb];
    }
  }
  if (in_ECX[0x19] == 0) {
    return 0;
  }
  iVar7 = in_ECX[0x18];
  if (iVar7 == 0) {
    param_3 = (param_4 - (float)in_ECX[0x15]) / ((float)in_ECX[0x10] + (float)in_ECX[9]);
    fVar8 = (float10)w_modf(param_3,&param_4);
    param_4 = (float)fVar8;
    fVar2 = ((float)in_ECX[0x10] + (float)in_ECX[9]) * param_4;
    fVar1 = (float)in_ECX[9];
    if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
      dVar9 = floor((double)param_3);
      param_3 = (float)dVar9;
    }
    else {
      floorf();
    }
    iVar7 = Math_RoundDoubleToInt64();
    in_ECX[0xe] = in_ECX[0xc];
    in_ECX[0x1e] = iVar7;
    in_ECX[0x1f] = 1;
    param_3 = ((float)in_ECX[0xd] * (float)in_ECX[10]) / (float)in_ECX[8] + 0.5;
    dVar9 = floor((double)param_3);
    fVar1 = (float)dVar9;
    param_3 = fVar1;
  }
  else {
    if (iVar7 != 1) {
      if (1 < iVar7 - 4U) {
        return -0x7fff0001;
      }
      param_4 = (param_4 - (float)in_ECX[0x15]) / ((float)in_ECX[0x10] + (float)in_ECX[9]);
      fVar8 = (float10)w_modf(param_4,&param_2);
      param_2 = (float)fVar8;
      fVar2 = ((float)in_ECX[0x10] + (float)in_ECX[9]) * param_2;
      fVar1 = (float)in_ECX[9];
      if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
        dVar9 = floor((double)param_4);
        param_4 = (float)dVar9;
      }
      else {
        floorf();
      }
      uVar4 = Math_RoundDoubleToInt64();
      in_ECX[0x1e] = uVar4;
      param_4 = (param_3 - (float)in_ECX[0x14]) / ((float)in_ECX[0x11] + (float)in_ECX[8]);
      fVar8 = (float10)w_modf(param_4,&param_2);
      param_3 = (float)fVar8;
      fVar2 = ((float)in_ECX[0x11] + (float)in_ECX[8]) * param_3;
      fVar1 = (float)in_ECX[8];
      if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
        dVar9 = floor((double)param_4);
        param_3 = (float)dVar9;
      }
      else {
        floorf();
      }
      iVar7 = Math_RoundDoubleToInt64();
      in_ECX[0x1f] = iVar7;
      iVar7 = in_ECX[0x1e] * iVar7;
      goto LAB_00b92c07;
    }
    param_3 = (param_3 - (float)in_ECX[0x14]) / ((float)in_ECX[0x11] + (float)in_ECX[8]);
    fVar8 = (float10)w_modf(param_3,&param_4);
    param_4 = (float)fVar8;
    fVar2 = ((float)in_ECX[0x11] + (float)in_ECX[8]) * param_4;
    fVar1 = (float)in_ECX[8];
    if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
      dVar9 = floor((double)param_3);
      param_3 = (float)dVar9;
    }
    else {
      floorf();
    }
    iVar7 = Math_RoundDoubleToInt64();
    in_ECX[0x1f] = iVar7;
    in_ECX[0x1e] = 1;
    param_3 = ((float)in_ECX[0xc] * (float)in_ECX[0xb]) / (float)in_ECX[9] + 0.5;
    dVar9 = floor((double)param_3);
    in_ECX[0xe] = (float)dVar9;
    fVar1 = (float)in_ECX[0xd];
    param_3 = (float)dVar9;
  }
  in_ECX[0xf] = fVar1;
LAB_00b92c07:
  if ((int)in_ECX[0x1e] < 1) {
    in_ECX[0x1e] = 1;
  }
  if ((int)in_ECX[0x1f] < 1) {
    in_ECX[0x1f] = 1;
  }
  if (iVar7 < 1) {
    if (in_ECX[0x18] == 4) {
      iVar7 = in_ECX[0x1f];
    }
    else if (in_ECX[0x18] == 5) {
      iVar7 = in_ECX[0x1e];
    }
    else {
      iVar7 = 1;
    }
  }
  if (iVar7 < (int)in_ECX[0x1b]) {
    if (iVar7 <= (int)in_ECX[0x1d]) {
      in_ECX[0x21] = in_ECX[0x21] + (in_ECX[0x1d] - iVar7) + -1;
      iVar3 = Table_FindMatchingSlot();
      if ((iVar3 != 0) && (iVar3 = Obj_WalkUntilHandleMatch(*in_ECX,iVar3), iVar3 != 0)) {
        Xui_SetBusyAndRegisterSlot();
      }
    }
    iVar3 = iVar7;
    if (iVar7 < (int)in_ECX[0x1b]) {
      do {
        Handle_ValidateAndFinalize();
        *(undefined4 *)(in_ECX[0x1c] + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)in_ECX[0x1b]);
    }
    in_ECX[0x1b] = iVar7;
    if (iVar7 <= (int)in_ECX[0x1d]) {
      in_ECX[0x1d] = iVar7 + -1;
    }
    Obj_ApplyAllEntries();
  }
  else {
    if (iVar7 <= (int)in_ECX[0x1b]) {
      if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
        return 0;
      }
      Obj_ApplyAllEntries();
      return 0;
    }
    puVar5 = (undefined4 *)Wrap_Unk_00427680(in_ECX[0x1c],iVar7 << 2);
    if (puVar5 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    in_ECX[0x1c] = puVar5;
    iVar3 = Lookup_ResolveHandleToValue(*puVar5,DAT_019871c4);
    param_3 = (float)in_ECX[0x1b];
    while ((int)param_3 < iVar7) {
      iVar6 = Table_AllocEntry();
      if (iVar6 < 0) {
        return iVar6;
      }
      iVar6 = Lookup_ResolveHandleToValue
                        (*(undefined4 *)(in_ECX[0x1c] + (int)param_3 * 4),DAT_019871c4);
      param_3 = (float)((int)param_3 + 1);
      *(undefined4 *)(iVar6 + 0xfc) = *(undefined4 *)(iVar3 + 0xfc);
      *(undefined4 *)(iVar6 + 0x100) = *(undefined4 *)(iVar3 + 0x100);
      *(undefined4 *)(iVar6 + 0x104) = *(undefined4 *)(iVar3 + 0x104);
      *(undefined4 *)(iVar6 + 0x108) = *(undefined4 *)(iVar3 + 0x108);
    }
    in_ECX[0x1b] = iVar7;
    Obj_ApplyAllEntries();
    TLS_AdjustNestingCounter();
    if (in_ECX[7] != 0) {
      Api_ResolveAndUnlink();
      Check_ValidateAndDispatch(*in_ECX,in_ECX[7]);
    }
    if (in_ECX[6] != 0) {
      Api_ResolveAndUnlink();
      Check_ValidateAndDispatch(*in_ECX,in_ECX[6]);
    }
    TLS_AdjustNestingCounter();
  }
  Obj_UpdateSequence();
  return 0;
}



// 00b92daa  Texture_QuerySize

/* AI name (med): Queries texture size, clamps minimum to one */

float Texture_QuerySize(void)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  int iVar7;
  float10 fVar8;
  double dVar9;
  float local_14;
  float local_10;
  undefined4 local_c;
  wchar_t *local_8;
  
  local_c = 0;
  fVar4 = (float)Wrap_CreateAndStoreHandle(in_ECX[0x1a],&local_c,1,1,0);
  if ((int)fVar4 < 0) {
    return fVar4;
  }
  pfVar1 = (float *)(in_ECX + 9);
  pfVar2 = (float *)(in_ECX + 8);
  local_10 = (float)Class_GetPairOrFail(local_c,pfVar2,pfVar1);
  if ((int)local_10 < 0) {
    Handle_ValidateAndFinalize();
    return local_10;
  }
  if ((*pfVar2 < 1.0) || (*pfVar1 < 1.0)) {
    local_8 = (wchar_t *)0x0;
    Xui_GetPropertyDword(*in_ECX,&local_8);
    if (local_8 == (wchar_t *)0x0) {
      local_8 = L"(unnamed)";
    }
    local_10 = 0.0;
    Xui_GetPropertyDword(local_c,&local_10);
    if (*pfVar2 < 1.0) {
      *pfVar2 = 1.0;
    }
    if (*pfVar1 < 1.0) {
      *pfVar1 = 1.0;
    }
  }
  Handle_ValidateAndFinalize();
  if ((float)in_ECX[0xc] < *pfVar1) {
    in_ECX[0xc] = *pfVar1;
  }
  if ((float)in_ECX[0xd] < *pfVar2) {
    in_ECX[0xd] = *pfVar2;
  }
  iVar5 = in_ECX[0x18];
  if (((iVar5 != 0) && (iVar5 != 1)) ||
     (local_10 = ABS((float)in_ECX[0xc] - *pfVar1), local_10 < 1.1920929e-07)) {
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
  }
  in_ECX[4] = iVar7;
  if (((iVar5 != 0) && (iVar5 != 1)) ||
     (local_10 = ABS((float)in_ECX[0xd] - *pfVar2),
     NAN(local_10) || 1.1920929e-07 < local_10 == (local_10 == 1.1920929e-07))) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  in_ECX[5] = iVar5;
  if (iVar7 == 0) {
    in_ECX[0xc] = *pfVar1;
  }
  if (iVar5 == 0) {
    in_ECX[0xd] = *pfVar2;
  }
  fVar4 = (float)Class_GetPairOrFail(*in_ECX,&local_10,&local_8);
  if ((int)fVar4 < 0) {
    return fVar4;
  }
  if (in_ECX[0x19] == 0) {
    uVar6 = 1;
    in_ECX[0x1e] = 1;
    in_ECX[0x1f] = 1;
  }
  else {
    iVar5 = in_ECX[0x18];
    if (iVar5 == 0) {
      local_8 = (wchar_t *)
                (((float)local_8 - (float)in_ECX[0x15]) / ((float)in_ECX[0x10] + *pfVar1));
      fVar8 = (float10)w_modf(local_8,&local_14);
      local_14 = (float)fVar8;
      fVar3 = ((float)in_ECX[0x10] + *pfVar1) * local_14;
      fVar4 = *pfVar1;
      if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
        dVar9 = floor((double)(float)local_8);
        local_14 = (float)dVar9;
      }
      else {
        floorf();
      }
      uVar6 = Math_RoundDoubleToInt64();
      in_ECX[0xe] = in_ECX[0xc];
      in_ECX[0x1b] = uVar6;
      in_ECX[0x1e] = uVar6;
      in_ECX[0x1f] = 1;
      local_14 = ((float)in_ECX[10] * (float)in_ECX[0xd]) / *pfVar2 + 0.5;
      dVar9 = floor((double)local_14);
      local_14 = (float)dVar9;
      in_ECX[0xf] = local_14;
    }
    else if (iVar5 == 1) {
      local_8 = (wchar_t *)((local_10 - (float)in_ECX[0x14]) / ((float)in_ECX[0x11] + *pfVar2));
      fVar8 = (float10)w_modf(local_8,&local_14);
      local_14 = (float)fVar8;
      fVar3 = ((float)in_ECX[0x11] + *pfVar2) * local_14;
      fVar4 = *pfVar2;
      if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
        dVar9 = floor((double)(float)local_8);
        local_14 = (float)dVar9;
      }
      else {
        floorf();
      }
      uVar6 = Math_RoundDoubleToInt64();
      in_ECX[0x1b] = uVar6;
      in_ECX[0x1f] = uVar6;
      in_ECX[0x1e] = 1;
      local_14 = ((float)in_ECX[0xb] * (float)in_ECX[0xc]) / *pfVar1 + 0.5;
      dVar9 = floor((double)local_14);
      local_14 = (float)dVar9;
      in_ECX[0xe] = local_14;
      in_ECX[0xf] = in_ECX[0xd];
    }
    else {
      if (1 < iVar5 - 4U) {
        return -9.18341e-41;
      }
      local_8 = (wchar_t *)
                (((float)local_8 - (float)in_ECX[0x15]) / ((float)in_ECX[0x10] + *pfVar1));
      fVar8 = (float10)w_modf(local_8,&local_14);
      local_14 = (float)fVar8;
      fVar3 = ((float)in_ECX[0x10] + *pfVar1) * local_14;
      fVar4 = *pfVar1;
      if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
        dVar9 = floor((double)(float)local_8);
        local_14 = (float)dVar9;
      }
      else {
        floorf();
      }
      uVar6 = Math_RoundDoubleToInt64();
      in_ECX[0x1e] = uVar6;
      local_8 = (wchar_t *)((local_10 - (float)in_ECX[0x14]) / ((float)in_ECX[0x11] + *pfVar2));
      fVar8 = (float10)w_modf(local_8,&local_14);
      local_14 = (float)fVar8;
      fVar3 = ((float)in_ECX[0x11] + *pfVar2) * local_14;
      fVar4 = *pfVar2;
      if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
        dVar9 = floor((double)(float)local_8);
        local_14 = (float)dVar9;
      }
      else {
        floorf();
      }
      uVar6 = Math_RoundDoubleToInt64();
      in_ECX[0x1f] = uVar6;
      in_ECX[0x1b] = in_ECX[0x1e] * in_ECX[0x1f];
    }
    if ((int)in_ECX[0x1e] < 1) {
      in_ECX[0x1e] = 1;
    }
    if ((int)in_ECX[0x1f] < 1) {
      in_ECX[0x1f] = 1;
    }
    if (0 < (int)in_ECX[0x1b]) goto LAB_00b93194;
    if (in_ECX[0x18] == 4) {
      uVar6 = in_ECX[0x1f];
    }
    else {
      if (in_ECX[0x18] != 5) {
        in_ECX[0x1b] = 1;
        goto LAB_00b93194;
      }
      uVar6 = in_ECX[0x1e];
    }
  }
  in_ECX[0x1b] = uVar6;
LAB_00b93194:
  if ((int)in_ECX[0x1b] <= (int)in_ECX[0x1d]) {
    in_ECX[0x21] = in_ECX[0x21] + (in_ECX[0x1d] - in_ECX[0x1b]) + -1;
  }
  iVar5 = Mem_AllocWithFloatConst();
  iVar7 = 0;
  in_ECX[0x1c] = iVar5;
  if (iVar5 == 0) {
    fVar4 = -6.42868e-40;
  }
  else {
    if (0 < (int)in_ECX[0x1b]) {
      do {
        fVar4 = (float)Table_AllocEntry();
        if ((int)fVar4 < 0) {
          return fVar4;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)in_ECX[0x1b]);
    }
    TLS_AdjustNestingCounter();
    if (in_ECX[7] != 0) {
      Check_ValidateAndDispatch(*in_ECX,in_ECX[7]);
    }
    if (in_ECX[6] != 0) {
      Check_ValidateAndDispatch(*in_ECX,in_ECX[6]);
    }
    TLS_AdjustNestingCounter();
    Obj_UpdateSequence();
    fVar4 = 0.0;
  }
  return fVar4;
}



// 00b93212  Xui_ApplyPropertySet

/* AI name (med): Applies Checkable and SelectedSize property settings */

int Xui_ApplyPropertySet(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 local_34 [4];
  float local_30;
  float local_2c;
  undefined1 local_20 [4];
  undefined4 local_1c;
  float local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  Class_ReleaseChildren();
  local_8 = 0;
  iVar6 = 0;
  Handle_GetChildValue(param_1,&local_8);
  if (local_8 != 0) {
    do {
      iVar2 = FUN_00b75b31(local_8,DAT_01987208);
      if (iVar2 == 0) {
        iVar3 = FUN_00b75b31(local_8,DAT_01987204);
        iVar2 = local_8;
        if ((iVar3 != 0) && (iVar6 == 0)) {
          iVar6 = Wrap_Forward00b8938a(local_8,in_ECX + 0x14);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = Class_GetPairOrFail(iVar2,in_ECX + 10,in_ECX + 0xb);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = Handle_GetField0xE4(iVar2,in_ECX + 0x17);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = Xui_GetHandleById(iVar2,in_ECX + 0x18);
          if (iVar6 < 0) {
            return iVar6;
          }
          local_c = 0xffffffff;
          iVar6 = FUN_00b75693(iVar2,L"Checkable",&local_c);
          if (iVar6 < 0) {
            return iVar6;
          }
          Variant_ZeroTypeAndValue(local_34);
          Thunk_Call751cb_00b75993(iVar2,local_c,0,local_34);
          in_ECX[1] = local_30;
          local_18 = (float)FUN_00b75693(iVar2,L"KeepSizeUnfocused",&local_c);
          if ((int)local_18 < 0) {
            Variant_ResetHandle(local_34);
            return (int)local_18;
          }
          Thunk_Call751cb_00b75993(iVar2,local_c,0,local_34);
          in_ECX[0xc] = in_ECX[9];
          in_ECX[2] = local_30;
          in_ECX[0xe] = in_ECX[0xb];
          in_ECX[0xd] = in_ECX[8];
          in_ECX[0xf] = in_ECX[10];
          iVar6 = FUN_00b75693(iVar2,L"SelectedSize",&local_c);
          if (iVar6 < 0) {
LAB_00b9347b:
            Variant_ResetHandle(local_34);
            return iVar6;
          }
          Thunk_Call751cb_00b75993(iVar2,local_c,0,local_34);
          if ((float)in_ECX[9] < local_2c) {
            in_ECX[0xc] = local_2c;
          }
          if ((float)in_ECX[8] < local_30) {
            in_ECX[0xd] = local_30;
          }
          iVar6 = FUN_00b75693(iVar2,L"InterItemSpacing",&local_c);
          if (iVar6 < 0) goto LAB_00b9347b;
          Thunk_Call751cb_00b75993(iVar2,local_c,0,local_34);
          if (0.0 <= local_2c) {
            fVar1 = local_2c;
          }
          else {
            fVar1 = 0.0;
          }
          in_ECX[0x10] = fVar1;
          if (0.0 <= local_30) {
            local_18 = local_30;
          }
          else {
            local_18 = 0.0;
          }
          in_ECX[0x11] = local_18;
          Class_UpdateModeFlags();
          Variant_ResetHandle(local_34);
          iVar6 = iVar2;
        }
      }
      else {
        iVar2 = Handle_GetDwordField(local_8,&local_14);
        if (iVar2 < 0) {
          return iVar2;
        }
        if ((local_14 == 0) || (local_14 == 2)) {
          if (in_ECX[7] == 0) {
            in_ECX[7] = local_8;
          }
        }
        else if (in_ECX[6] == 0) {
          in_ECX[6] = local_8;
        }
      }
      Xui_QueryNodeName(local_8,&local_8);
    } while (local_8 != 0);
    if (iVar6 != 0) {
      TLS_AdjustNestingCounter(1);
      if (in_ECX[7] != 0) {
        Api_ResolveAndUnlink(in_ECX[7]);
      }
      if (in_ECX[6] != 0) {
        Api_ResolveAndUnlink(in_ECX[6]);
      }
      Api_ResolveAndUnlink(iVar6);
      TLS_AdjustNestingCounter(0);
      Handle_ValidateAndFinalize(iVar6);
      local_1c = 0;
      iVar6 = Xui_GetPropertyDword(param_1,&local_1c);
      if (iVar6 < 0) {
        return iVar6;
      }
      puVar8 = local_20;
      piVar7 = &local_10;
      local_10 = 0;
      uVar4 = Class_GetItemByType(*in_ECX);
      iVar6 = Thunk_PathJoinWideStrings(local_1c,uVar4,piVar7,puVar8);
      if (iVar6 < 0) {
        return iVar6;
      }
      in_ECX[0x1a] = 0;
      iVar6 = 0;
      while( true ) {
        if (*(int *)(local_10 + 8) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = **(int **)(local_10 + 8);
        }
        if (iVar2 <= iVar6) goto LAB_00b93544;
        uVar4 = DAT_01987204;
        uVar5 = Class_LookupFieldIfNonNull
                          (*(undefined4 *)
                            (*(int *)(*(int *)(local_10 + 8) + 4) * iVar6 + 8 +
                            *(int *)(local_10 + 8)));
        iVar2 = Tree_HasAncestor(uVar5,uVar4);
        if (iVar2 != 0) break;
        iVar6 = iVar6 + 1;
      }
      in_ECX[0x1a] = *(int *)(*(int *)(local_10 + 8) + 4) * iVar6 + 8 + *(int *)(local_10 + 8);
LAB_00b93544:
      if (in_ECX[0x1a] == 0) {
        return -0x7fff0001;
      }
      iVar6 = Texture_QuerySize();
      if (iVar6 < 0) {
        return iVar6;
      }
      return 0;
    }
  }
  return -0x7fcfffe9;
}



// 00b93564  Msg_HandleRangeEvent

/* AI guess (low): Msg_HandleRangeEvent - large message switch over event codes, partial body
   AI name (med): large message switch over range event codes, partial body */

int Msg_HandleRangeEvent(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *in_ECX;
  uint uVar9;
  undefined4 extraout_ECX;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  double dVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  undefined1 auStack_5c [20];
  undefined1 local_48 [28];
  undefined1 auStack_2c [4];
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int *local_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  int local_8;
  
  fVar3 = (float)param_1;
  uVar9 = *(uint *)((int)param_1 + 4);
  if (uVar9 < 0x7d9) {
    if (uVar9 != 0x7d8) {
      if (0x10 < uVar9) {
        if (uVar9 != 0x21) {
          if (uVar9 == 0x24) {
            iVar2 = Input_MapKeyCodeToSlot(**(undefined4 **)((int)param_1 + 0x10),0);
            if ((iVar2 != 5) && (iVar2 != 6)) {
              return 0;
            }
            *(undefined4 *)((int)fVar3 + 8) = 1;
            iVar2 = in_ECX[0x20];
            if (iVar2 < 0) {
              return 0;
            }
            param_1 = (int *)in_ECX[0x21];
            uVar12 = Class_IsIndexInRange();
            local_8 = (int)uVar12;
            iVar4 = in_ECX[0x1b];
            if ((int)((ulonglong)uVar12 >> 0x20) == 5) {
              if ((in_ECX[0x22] <= iVar4) || (iVar2 == 0)) {
                iVar2 = Query_IsReadyAndIdle();
                if (iVar2 != 0) {
                  return 0;
                }
                if (local_8 == 0) {
                  return 0;
                }
                iVar2 = 0;
                goto LAB_00b93a46;
              }
              uVar12 = Query_IsReadyAndIdle();
              if (((int)uVar12 == 0) && (local_8 != 0)) goto LAB_00b93a46;
              iVar11 = iVar2 - (int)((ulonglong)uVar12 >> 0x20);
              if (iVar11 < 0) {
                iVar11 = 0;
              }
              if (local_8 == 0) goto LAB_00b93adb;
              param_1 = (int *)((int)param_1 + (iVar11 - iVar2));
              if ((int)param_1 < 0) {
                param_1 = (int *)0x0;
              }
            }
            else {
              iVar10 = in_ECX[0x22];
              if ((iVar10 <= iVar4) || ((iVar2 != -1 && (iVar10 <= iVar4 + iVar2)))) {
                iVar2 = Check_CountMatchesAfterScan();
                if (iVar2 != 0) {
                  return 0;
                }
                if (local_8 == 0) {
                  return 0;
                }
                iVar2 = iVar10 + -1;
LAB_00b93a46:
                uVar5 = FUN_00b75ba6(*in_ECX);
                Resource_InvokeChainWithValue(uVar5,iVar2);
                return 0;
              }
              uVar12 = Check_CountMatchesAfterScan();
              iVar4 = (int)((ulonglong)uVar12 >> 0x20);
              if (((int)uVar12 == 0) && (local_8 != 0)) {
                iVar4 = Layout_ComputeVisibleIndex();
                iVar2 = iVar4 + -1 + iVar2;
                goto LAB_00b93a46;
              }
              iVar11 = iVar2 + iVar4;
              if (iVar10 <= iVar4 + iVar11) {
                iVar11 = iVar10 - iVar4;
              }
              iVar2 = Obj_GetFieldByModeB();
              if ((iVar2 != 0) && (iVar11 % iVar2 != 0)) {
                iVar11 = iVar11 + (iVar2 - iVar11 % iVar2);
              }
              if (local_8 == 0) goto LAB_00b93adb;
              param_1 = (int *)((int)param_1 + (iVar11 - in_ECX[0x20]));
              if (iVar10 <= (int)param_1) {
                param_1 = (int *)(iVar10 + -1);
              }
            }
            iVar2 = (int)param_1;
            uVar5 = FUN_00b75ba6(*in_ECX);
            Resource_InvokeChainWithValue(uVar5,iVar2);
LAB_00b93adb:
            uVar5 = FUN_00b75ba6(*in_ECX);
            Resource_InvokeChainWithMsgObj(uVar5,iVar11);
            return 0;
          }
          if (uVar9 == 0x34) {
            iVar2 = Obj_StepValueFromRecord();
            return iVar2;
          }
          if (uVar9 == 0x7d3) {
            param_1 = *(int **)((int)param_1 + 0x10);
            iVar2 = 0;
            if (in_ECX[0x1b] < 1) {
              return 0;
            }
            do {
              iVar4 = in_ECX[0x20] + iVar2;
              if (iVar4 < in_ECX[0x22]) {
                iVar10 = 0;
                if (*param_1 != 0) {
                  uVar5 = FUN_00b75ba6(*in_ECX);
                  iVar10 = Resource_GetValueAfterInit7E8(uVar5,iVar4);
                }
                iVar4 = Resource_GetValueAfterZeroInit7D2();
                if (iVar10 == 0) {
                  if (iVar4 != 0) goto LAB_00b9397a;
                }
                else if (iVar4 == 0) {
LAB_00b9397a:
                  Resource_InvokeChainInit7D3(*(undefined4 *)(in_ECX[0x1c] + iVar2 * 4),iVar10);
                }
              }
              iVar2 = iVar2 + 1;
              if (in_ECX[0x1b] <= iVar2) {
                return 0;
              }
            } while( true );
          }
          if (uVar9 != 0x7d7) {
            return 0;
          }
          *(undefined4 *)((int)param_1 + 8) = 1;
          **(int **)((int)param_1 + 0x10) = in_ECX[0x21];
          if (in_ECX[0x1d] == -1) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4);
          }
          goto LAB_00b9391c;
        }
        piVar8 = *(int **)((int)param_1 + 0x10);
        local_18 = (int *)0x0;
        Obj_QueryStringProperty(*piVar8,&local_18);
        piVar7 = (int *)FUN_00b75ba6();
        if (local_18 != piVar7) {
          return 0;
        }
        iVar2 = FUN_00b75ba6();
        if ((iVar2 == in_ECX[6]) || (iVar2 = FUN_00b75ba6(), iVar2 == in_ECX[7])) {
          *(undefined4 *)((int)fVar3 + 8) = 1;
          piVar8[1] = 1;
        }
        param_1 = (int *)0x0;
        if (in_ECX[0x1b] < 1) {
          return 0;
        }
        while (iVar2 = FUN_00b75ba6(), iVar2 != *(int *)(in_ECX[0x1c] + (int)param_1 * 4)) {
          param_1 = (int *)((int)param_1 + 1);
          if (in_ECX[0x1b] <= (int)param_1) {
            return 0;
          }
        }
        iVar2 = 1;
        *(undefined4 *)((int)fVar3 + 8) = 1;
        goto LAB_00b93d2f;
      }
      if (uVar9 == 0x10) {
        puVar1 = *(undefined4 **)((int)param_1 + 0x10);
        *(undefined4 *)((int)param_1 + 8) = 1;
        Xui_UpdateChildLayouts(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
        return 0;
      }
      if (uVar9 == 9) {
        *(undefined4 *)((int)param_1 + 8) = 1;
        iVar2 = w_TlsGetValue();
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = Input_CheckAndCommitBinding();
        if (iVar2 < 0) {
          Class_ReleaseChildren();
          return iVar2;
        }
        param_1 = (int *)0x0;
        Xui_GetChildHandleChecked(*in_ECX,&param_1);
        if (param_1 == (int *)0x0) {
          return -0x7fff0001;
        }
        iVar2 = Xui_ApplyPropertySet();
        if (iVar2 < 0) {
          Class_ReleaseChildren();
        }
        Rec_InitTag7D6Zeroed();
        puVar15 = local_48;
        uVar5 = FUN_00b75ba6(*in_ECX);
        Resource_InvokeChainForHandle(uVar5,puVar15);
        return 0;
      }
      if (uVar9 == 10) {
        Class_ReleaseChildren();
        return 0;
      }
      if (uVar9 == 0xc) {
        *(undefined4 *)((int)param_1 + 8) = 1;
        piVar8 = *(int **)((int)param_1 + 0x10);
        iVar2 = *piVar8;
        uVar5 = FUN_00b75ba6(*in_ECX);
        Class_DispatchByType2(2,uVar5,iVar2);
        if (((in_ECX[0x1b] != 0) && (in_ECX[0x1d] != -1)) && ((*(byte *)(in_ECX + 0x23) & 2) == 0))
        {
          Xui_RegisterSlot(*(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4),(char)piVar8[1]);
        }
        in_ECX[0x23] = in_ECX[0x23] & 0xfffffffd;
        if ((*piVar8 == 0) || (iVar2 = Obj_WalkUntilHandleMatch(*in_ECX,*piVar8), iVar2 == 0)) {
          uVar6 = 1;
          uVar5 = FUN_00b75ba6(*in_ECX);
          Resource_InvokeChainInit7D6Id(uVar5,uVar6);
        }
        in_ECX[3] = 1;
        return 0;
      }
      if (uVar9 == 0xd) {
        puVar1 = *(undefined4 **)((int)param_1 + 0x10);
        iVar2 = Obj_WalkUntilHandleMatch(*in_ECX,*puVar1);
        if (iVar2 != 0) {
          *(undefined4 *)((int)fVar3 + 8) = 1;
          uVar5 = *puVar1;
          uVar6 = FUN_00b75ba6(*in_ECX);
          Class_DispatchByType2(3,uVar6,uVar5);
        }
        in_ECX[3] = 0;
        return 0;
      }
      if (uVar9 != 0xe) {
        return 0;
      }
      piVar7 = *(int **)((int)param_1 + 0x10);
      iVar2 = *piVar7;
      if (iVar2 == 1) {
        *(undefined4 *)((int)param_1 + 8) = 1;
        puVar15 = (undefined1 *)piVar7[3];
        iVar2 = piVar7[1];
        if (in_ECX[1] != 0) {
          uVar5 = Xui_GetIdFieldOrNegOne();
          uVar6 = FUN_00b75ba6(*in_ECX);
          param_1 = (int *)Resource_GetValueAfterInit7E3(uVar6,uVar5);
          iVar4 = Resource_GetValueAfterZeroInit7D0();
          if (param_1 == (int *)0x0) {
            if (iVar4 == 0) goto LAB_00b93758;
          }
          else if (iVar4 != 0) goto LAB_00b93758;
          uVar5 = Xui_GetIdFieldOrNegOne(iVar2);
          uVar12 = CONCAT44(iVar4,uVar5);
          uVar5 = FUN_00b75ba6(*in_ECX);
          Resource_InvokeChainWithPair(uVar5,uVar12);
        }
LAB_00b93758:
        Query_StringPropSetByteVisit(*in_ECX,*puVar15);
        return 0;
      }
      if (iVar2 == 2) {
        iVar2 = *(int *)piVar7[3];
        iVar4 = Obj_WalkUntilHandleMatch(*in_ECX,piVar7[1]);
        if (iVar4 != 0) {
          if (iVar2 == 0) {
LAB_00b936dc:
            Submit_ElementEvent(*in_ECX,1);
          }
          else {
            iVar2 = Obj_WalkUntilHandleMatch(*in_ECX,iVar2);
            if (iVar2 == 0) {
              param_1 = (int *)FUN_00b75ba6();
              fVar3 = (float)FUN_00b75ba6();
              if ((int *)fVar3 != param_1) goto LAB_00b936dc;
            }
          }
        }
        in_ECX[3] = 1;
        if (in_ECX[4] != 0) goto LAB_00b936f7;
        iVar2 = in_ECX[5];
      }
      else {
        if (iVar2 != 3) {
          if (iVar2 == 5) {
            *(undefined4 *)((int)param_1 + 8) = 1;
            if (piVar7[1] == in_ECX[7]) {
              uVar14 = (ulonglong)CONCAT14(0 < in_ECX[0x20],in_ECX[7]);
            }
            else {
              if (piVar7[1] != in_ECX[6]) {
                return 0;
              }
              iVar2 = Xui_IsItemVisibleInScroll();
              uVar14 = (ulonglong)CONCAT14(iVar2 == 0,in_ECX[6]);
            }
            goto LAB_00b94021;
          }
          if (iVar2 != 7) {
            return 0;
          }
          *(undefined4 *)((int)param_1 + 8) = 1;
          piVar8 = (int *)piVar7[3];
          if ((piVar7[1] == in_ECX[6]) || (piVar7[1] == in_ECX[7])) {
            piVar8[1] = 1;
            Xui_StepValueByMultiplier();
            return 0;
          }
          iVar2 = Query_ReadValueAsStruct(*in_ECX,(char)piVar8[2],*piVar8);
          goto LAB_00b93d2f;
        }
        if (*(int *)piVar7[3] == 0) {
LAB_00b93689:
          Submit_ElementEvent(*in_ECX,0);
        }
        else {
          iVar2 = Obj_WalkUntilHandleMatch(*in_ECX,*(int *)piVar7[3]);
          if (iVar2 == 0) {
            param_1 = (int *)FUN_00b75ba6();
            fVar3 = (float)FUN_00b75ba6();
            if ((int *)fVar3 != param_1) goto LAB_00b93689;
          }
        }
        in_ECX[3] = 0;
        if (in_ECX[4] != 0) goto LAB_00b936f7;
        iVar2 = in_ECX[5];
      }
      if (iVar2 == 0) {
        return 0;
      }
LAB_00b936f7:
      Obj_ApplyAllEntries();
      return 0;
    }
    *(undefined4 *)((int)param_1 + 8) = 1;
    piVar8 = *(int **)((int)param_1 + 0x10);
    if (*piVar8 < 0) {
      *piVar8 = -1;
    }
    if (in_ECX[0x22] <= *piVar8) {
      *piVar8 = in_ECX[0x22] + -1;
    }
    local_18 = (int *)in_ECX[0x21];
    piVar8 = (int *)*piVar8;
    if (local_18 == piVar8) {
      return 0;
    }
    param_1 = (int *)in_ECX[0x1d];
    in_ECX[0x21] = (int)piVar8;
    if ((int)piVar8 < in_ECX[0x20]) {
LAB_00b93be7:
      in_ECX[0x1d] = -1;
    }
    else {
      iVar2 = in_ECX[0x20];
      iVar4 = Layout_ComputeVisibleIndex();
      if (iVar4 + iVar2 <= (int)piVar8) goto LAB_00b93be7;
      in_ECX[0x1d] = (int)piVar8 - iVar2;
    }
    if (in_ECX[0x1b] == 0) goto LAB_00b93c95;
    if ((in_ECX[4] != 0) || (in_ECX[5] != 0)) {
      Obj_ApplyAllEntries();
    }
    iVar2 = Table_FindMatchingSlot();
    iVar4 = FUN_00b75ba6();
    if (iVar2 == iVar4) {
      if (in_ECX[0x1d] == -1) goto LAB_00b93c95;
    }
    else {
      iVar2 = Obj_WalkUntilHandleMatch(*in_ECX,iVar2);
      if (iVar2 == 0) {
        if (param_1 != (int *)0xffffffff) {
          Resource_InvokeChainInitEmpty();
        }
        if (in_ECX[0x1d] != -1) {
          Resource_InvokeChainInitEmpty();
        }
        goto LAB_00b93c95;
      }
      if (in_ECX[0x1d] == -1) {
        iVar2 = Xui_SetBusyAndRegisterSlot();
        if ((iVar2 < 0) || (iVar2 == -0x7fcfffec)) {
          in_ECX[0x1d] = (int)param_1;
          in_ECX[0x21] = (int)local_18;
        }
        goto LAB_00b93c95;
      }
    }
    uVar5 = Slot_FindIndexForHandle();
    Xui_RegisterSlot(*(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4),uVar5);
LAB_00b93c95:
    uVar12 = CONCAT44(local_18,in_ECX[0x21]);
    uVar5 = FUN_00b75ba6(*in_ECX);
    Tree_InitPairThenVisitAncestors(uVar5,uVar12);
    return 0;
  }
  if (0x800 < uVar9) {
    if (uVar9 == 0x802) {
      iVar2 = Obj_SetFlag8Return0();
      return iVar2;
    }
    return 0;
  }
  if (uVar9 == 0x800) {
    param_1 = *(int **)((int)param_1 + 0x10);
    if ((*param_1 != 2) && (*param_1 != 3)) {
      return 0;
    }
    iVar2 = Ui_QueryPairOutPtr();
    if (iVar2 < 0) {
      return 0;
    }
    Api_TryStagesReturnFirst(*in_ECX,iVar2);
    param_1[3] = 1;
    *(undefined4 *)((int)fVar3 + 8) = 1;
    return 0;
  }
  switch(uVar9) {
  case 0x7da:
    *(undefined4 *)((int)param_1 + 8) = 1;
    **(int **)((int)param_1 + 0x10) = in_ECX[0x20];
    break;
  case 0x7db:
    piVar8 = *(int **)((int)param_1 + 0x10);
    *(undefined4 *)((int)param_1 + 8) = 1;
    if (*piVar8 < 0) {
      return -0x7ff8ffa9;
    }
    if (in_ECX[0x22] == 0) {
      *piVar8 = -1;
      return 0;
    }
    if (*piVar8 == in_ECX[0x20]) {
      return 0;
    }
    iVar2 = in_ECX[0x22] - in_ECX[0x1b];
    if ((in_ECX[0x18] == 0) && (in_ECX[4] != 0)) {
      Class_GetPairOrFail(*in_ECX,&local_28,&param_1);
      param_1 = (int *)((((float)param_1 - (float)in_ECX[0x15]) - (float)in_ECX[0xe]) /
                       ((float)in_ECX[0x10] + (float)in_ECX[9]));
      dVar13 = floor((double)(float)param_1);
LAB_00b93e18:
      param_1 = (int *)(float)dVar13;
      iVar2 = Math_RoundDoubleToInt64();
      iVar2 = (in_ECX[0x22] - iVar2) + -1;
    }
    else if ((in_ECX[0x18] == 1) && (in_ECX[5] != 0)) {
      Class_GetPairOrFail(*in_ECX,&param_1,&local_28);
      param_1 = (int *)((((float)param_1 - (float)in_ECX[0x14]) - (float)in_ECX[0xf]) /
                       ((float)in_ECX[0x11] + (float)in_ECX[8]));
      dVar13 = floor((double)(float)param_1);
      goto LAB_00b93e18;
    }
    param_1 = (int *)Obj_GetFieldByModeB();
    if ((param_1 != (int *)0x0) && (iVar2 % (int)param_1 != 0)) {
      iVar2 = iVar2 + ((int)param_1 - iVar2 % (int)param_1);
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (iVar2 < *piVar8) {
      *piVar8 = iVar2;
    }
    if (param_1 != (int *)0x0) {
      *piVar8 = *piVar8 - *piVar8 % (int)param_1;
    }
    iVar2 = *piVar8;
    if (iVar2 == in_ECX[0x20]) {
      return 0;
    }
    uStack_10 = (uint)(in_ECX[0x20] < iVar2);
    in_ECX[0x20] = iVar2;
    if (in_ECX[0x21] < iVar2) {
LAB_00b93eac:
      in_ECX[0x1d] = -1;
    }
    else {
      iVar4 = in_ECX[0x21];
      iVar10 = Layout_ComputeVisibleIndex();
      if (iVar10 + iVar2 <= iVar4) goto LAB_00b93eac;
      in_ECX[0x1d] = iVar4 - iVar2;
    }
    iStack_24 = Resource_GetValueAfterZeroInit7D2();
    param_1 = (int *)0x0;
    if (0 < in_ECX[0x1b]) {
      do {
        iVar2 = in_ECX[0x20] + (int)param_1;
        if (iVar2 < in_ECX[0x22]) {
          iVar4 = (int)param_1 * 4;
          Xui_SetFieldByName(*(undefined4 *)(iVar4 + in_ECX[0x1c]),iVar2);
          Resource_InvokeChainInitOneField(*(undefined4 *)(iVar4 + in_ECX[0x1c]),1);
          if (in_ECX[1] != 0) {
            iVar10 = iVar2;
            uVar5 = FUN_00b75ba6(*in_ECX);
            uVar5 = Resource_GetValueAfterInit7E3(uVar5,iVar10);
            Resource_InvokeChainInit7D1(*(undefined4 *)(iVar4 + in_ECX[0x1c]),uVar5);
          }
          uVar5 = 0;
          if (iStack_24 != 0) {
            uVar5 = FUN_00b75ba6(*in_ECX);
            uVar5 = Resource_GetValueAfterInit7E8(uVar5,iVar2);
          }
          Resource_InvokeChainInit7D3(*(undefined4 *)(iVar4 + in_ECX[0x1c]),uVar5);
        }
        else {
          iVar2 = (int)param_1 * 4;
          Xui_SetFieldByName(*(undefined4 *)(iVar2 + in_ECX[0x1c]),0xffffffff);
          Resource_InvokeChainInitOneField(*(undefined4 *)(iVar2 + in_ECX[0x1c]),0);
        }
        param_1 = (int *)((int)param_1 + 1);
      } while ((int)param_1 < in_ECX[0x1b]);
    }
    iVar2 = Table_FindMatchingSlot();
    if (in_ECX[0x1d] == -1) {
      iVar2 = Obj_WalkUntilHandleMatch(*in_ECX,iVar2);
      if (iVar2 != 0) {
        Xui_SetBusyAndRegisterSlot();
      }
    }
    else {
      iVar4 = FUN_00b75ba6();
      if (((iVar2 == iVar4) || (iVar4 = Obj_WalkUntilHandleMatch(*in_ECX,iVar2), iVar4 != 0)) &&
         (iVar2 != *(int *)(in_ECX[0x1c] + in_ECX[0x1d] * 4))) {
        uVar5 = Slot_FindIndexForHandle();
        Xui_RegisterSlot(*(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4),uVar5);
      }
    }
    if ((in_ECX[4] != 0) || (in_ECX[5] != 0)) {
      Obj_ApplyAllEntries();
    }
    if (in_ECX[6] != 0) {
      iVar2 = Xui_IsItemVisibleInScroll();
      if (iVar2 == 0) {
        if (uStack_10 == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 2;
        }
      }
      else {
        uVar5 = 0;
      }
      Resource_InvokeChainInit7E7(in_ECX[6],uVar5);
    }
    if (in_ECX[7] == 0) {
      return 0;
    }
    if (in_ECX[0x20] < 1) {
      uVar5 = 0;
    }
    else if (uStack_10 == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
    uVar14 = CONCAT44(uVar5,in_ECX[7]);
LAB_00b94021:
    Resource_InvokeChainInit7E7(uVar14);
    return 0;
  case 0x7dc:
    piVar8 = *(int **)((int)param_1 + 0x10);
    iVar2 = *piVar8;
    if (iVar2 == 1) {
      *(undefined4 *)((int)param_1 + 8) = 1;
      iVar2 = Layout_ComputeVisibleIndex();
    }
    else if (iVar2 == 3) {
      *(undefined4 *)((int)param_1 + 8) = 1;
      iVar2 = in_ECX[0x1b];
    }
    else if (iVar2 == 4) {
      *(undefined4 *)((int)param_1 + 8) = 1;
      iVar2 = Obj_GetFieldByModeA();
    }
    else {
      if (iVar2 != 5) {
        return 0;
      }
      *(undefined4 *)((int)param_1 + 8) = 1;
      iVar2 = Obj_GetFieldByModeB();
    }
LAB_00b93d2f:
    piVar8[1] = iVar2;
    break;
  case 0x7dd:
    param_1 = (int *)0x0;
    *(undefined4 *)((int)fVar3 + 8) = 1;
    Xui_GetChildHandleChecked(*in_ECX,&param_1);
    if (param_1 == (int *)0x0) {
      Rec_InitWithTag();
      uVar5 = extraout_ECX;
      uVar6 = FUN_00b75ba6(*in_ECX);
      Resource_InvokeChainForHandle(uVar6,uVar5);
    }
    goto LAB_00b94330;
  case 0x7de:
    *(undefined4 *)((int)param_1 + 8) = 1;
LAB_00b94330:
    Obj_UpdateSequence();
    break;
  case 0x7e4:
    *(undefined4 *)((int)param_1 + 8) = 1;
    piVar8 = *(int **)((int)param_1 + 0x10);
    if (in_ECX[1] == 0) {
      return 0;
    }
    iVar2 = *piVar8;
    if (iVar2 < 0) {
      return 0;
    }
    if (in_ECX[0x22] <= iVar2) {
      return 0;
    }
    if ((((in_ECX[0x22] != 0) && (in_ECX[0x1b] != 0)) &&
        (fVar3 = (float)in_ECX[0x20], -1 < (int)fVar3)) && ((int)fVar3 <= iVar2)) {
      param_1 = (int *)fVar3;
      iVar4 = Layout_ComputeVisibleIndex();
      if (iVar2 < iVar4 + (int)param_1) {
        iVar4 = Resource_GetValueAfterZeroInit7D0();
        iVar2 = piVar8[1];
        if (iVar4 == 0) {
          if (iVar2 != 0) goto LAB_00b94453;
        }
        else if (iVar2 == 0) {
LAB_00b94453:
          Resource_InvokeChainInit7D1
                    (*(undefined4 *)(in_ECX[0x1c] + (*piVar8 - in_ECX[0x20]) * 4),iVar2);
        }
      }
    }
    uVar12 = *(undefined8 *)piVar8;
    uVar5 = FUN_00b75ba6(*in_ECX);
    Rec_InitTag06StoreTwo(auStack_2c,uVar5,uVar12);
    puVar15 = auStack_5c;
    uVar5 = FUN_00b75ba6(*in_ECX);
    Tree_VisitAncestorsCallback(uVar5,puVar15);
    break;
  case 0x7e6:
    local_18 = *(int **)((int)param_1 + 0x10);
    iVar2 = *in_ECX;
    iVar4 = FUN_00b75b31(local_18[1],DAT_0198720c);
    if (iVar4 == iVar2) {
      param_1 = (int *)FUN_00b75ba6();
      iVar2 = Obj_GetQueryValueClamped();
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = Ui_QueryPairOutPtr();
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      iVar4 = Range_ContainsIndex(param_1,iVar2);
      if (iVar4 != 0) {
        return 0;
      }
      Api_TryStagesReturnFirst(param_1,iVar2);
      iVar2 = Resource_GetValueAfterInitC(param_1,iVar2);
      local_18[1] = iVar2;
    }
    param_1 = (int *)Obj_GetFieldByModeB();
    iStack_1c = 0;
    iVar2 = in_ECX[0x18];
    iStack_20 = 1;
    if (((iVar2 == 1) || (iVar2 == 3)) || (iVar2 == 5)) {
      iStack_1c = 2;
      iStack_20 = 3;
    }
    uStack_10 = -1;
    iStack_14 = -1;
    if (iVar2 == 4) {
      uStack_10 = 2;
      iStack_14 = 3;
    }
    else if (iVar2 == 5) {
      uStack_10 = 0;
      iStack_14 = 1;
    }
    local_28 = in_ECX[0x22];
    local_8 = 0;
    if (0 < local_28) {
      piVar8 = (int *)in_ECX[0x1c];
      do {
        if (*piVar8 == local_18[1]) {
          iStack_24 = in_ECX[0x20];
          iStack_c = 0;
          iVar2 = in_ECX[0x21];
          iVar4 = *local_18;
          if (iVar4 == iStack_1c) {
            if (local_8 < (int)param_1) {
              if (in_ECX[0x20] < 1) {
                if ((in_ECX[0x20] != 0) || ((*(byte *)(in_ECX + 0x23) & 1) == 0)) goto LAB_00b942d7;
                uStack_10 = local_28 + -1;
                iVar4 = local_28 % (int)param_1;
                if (iVar4 == 0) {
                  iVar4 = (int)param_1;
                }
                else if (iVar4 <= iVar2) {
                  iVar4 = uStack_10;
                  goto LAB_00b94287;
                }
                iVar4 = local_28 + (iVar2 - iVar4);
LAB_00b94287:
                uVar5 = FUN_00b75ba6(*in_ECX);
                Api_TryStagesReturnFirst(uVar5,iVar4);
              }
              else {
                iVar2 = iVar2 - (int)param_1;
                iVar4 = iVar2;
                uVar5 = FUN_00b75ba6(*in_ECX);
                Resource_InvokeChainWithValue(uVar5,iVar4);
                if ((iVar2 == in_ECX[0x21]) && (iStack_24 == in_ECX[0x20])) {
                  iVar2 = in_ECX[0x20] - (int)param_1;
LAB_00b9418c:
                  uVar5 = FUN_00b75ba6(*in_ECX);
                  Resource_InvokeChainWithMsgObj(uVar5,iVar2);
                }
              }
LAB_00b94294:
              iStack_c = 1;
              goto LAB_00b942d7;
            }
            uVar9 = iVar2 - (int)param_1;
LAB_00b942c9:
          }
          else {
            if (iVar4 != iStack_20) {
              if (iVar4 == uStack_10) {
                if (local_8 % (int)param_1 == 0) goto LAB_00b942d7;
                uVar9 = iVar2 + -1;
              }
              else {
                if (((iVar4 != iStack_14) || ((int)param_1 + -1 <= local_8 % (int)param_1)) ||
                   (local_28 <= iVar2)) goto LAB_00b942d7;
                uVar9 = iVar2 + 1;
              }
              goto LAB_00b942c9;
            }
            uStack_10 = iVar2 + (int)param_1;
            if (local_28 <= (int)uStack_10) {
              uStack_10 = local_28 + -1;
            }
            iStack_20 = local_28 % (int)param_1;
            if (iStack_20 == 0) {
              iStack_20 = (int)param_1;
            }
            iStack_20 = local_28 - iStack_20;
            iVar10 = Layout_ComputeVisibleIndex();
            iVar2 = (int)param_1;
            iVar4 = iStack_20;
            if (iVar10 - (int)param_1 <= iStack_20) {
              iVar4 = Layout_ComputeVisibleIndex();
              iVar4 = iVar4 - iVar2;
            }
            if (iVar4 <= local_8) {
              iVar4 = in_ECX[0x21] % iVar2;
              if (in_ECX[0x22] <= (in_ECX[0x21] - iVar4) + iVar2) {
                if ((*(byte *)(in_ECX + 0x23) & 1) == 0) goto LAB_00b942d7;
                goto LAB_00b94287;
              }
              uVar9 = uStack_10;
              uVar5 = FUN_00b75ba6(*in_ECX);
              Resource_InvokeChainWithValue(uVar5,uVar9);
              if ((uStack_10 == in_ECX[0x21]) && (iStack_24 == in_ECX[0x20])) {
                iVar2 = in_ECX[0x20] + iVar2;
                goto LAB_00b9418c;
              }
              goto LAB_00b94294;
            }
            uVar9 = uStack_10;
          }
          uVar5 = FUN_00b75ba6(*in_ECX);
          Resource_InvokeChainWithValue(uVar5,uVar9);
LAB_00b942d7:
          if ((in_ECX[0x1d] == local_8) && (iStack_c == 0)) {
            return 0;
          }
          *(undefined4 *)((int)fVar3 + 8) = 1;
          local_18[3] = 1;
          return 0;
        }
        local_8 = local_8 + 1;
        piVar8 = piVar8 + 1;
      } while (local_8 < in_ECX[0x22]);
    }
    break;
  case 0x7e8:
    uVar5 = 1;
    *(undefined4 *)((int)param_1 + 8) = 1;
LAB_00b9391c:
    *(undefined4 *)(*(int *)((int)param_1 + 0x10) + 4) = uVar5;
    break;
  case 0x7e9:
    *(undefined4 *)((int)param_1 + 8) = 1;
    piVar8 = *(int **)((int)param_1 + 0x10);
    if ((((in_ECX[0x22] != 0) && (in_ECX[0x1b] != 0)) &&
        (param_1 = (int *)in_ECX[0x20], -1 < (int)param_1)) &&
       (((int)param_1 <= *piVar8 &&
        (iVar2 = *piVar8, iVar4 = Layout_ComputeVisibleIndex(), iVar2 < iVar4 + (int)param_1)))) {
      iVar4 = Resource_GetValueAfterZeroInit7D2();
      iVar2 = piVar8[1];
      if (iVar4 == 0) {
        if (iVar2 == 0) {
          return 0;
        }
      }
      else if (iVar2 != 0) {
        return 0;
      }
      Resource_InvokeChainInit7D3
                (*(undefined4 *)(in_ECX[0x1c] + (*piVar8 - in_ECX[0x20]) * 4),iVar2);
    }
  }
  return 0;
}



// 00b9452c  Ctrl_SetFlagAndNotify

/* AI guess (low): Ctrl_SetFlagAndNotify - sets state flag bits and calls helper
   AI name (med): sets state flag bits, updates lookup value, calls helper */

undefined4 Ctrl_SetFlagAndNotify(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x94) & 4) == 0) {
    if (param_1 == 0) goto LAB_00b94557;
  }
  else if (param_1 == 0) {
    return 0x80004001;
  }
  *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) | 1;
LAB_00b94557:
  uVar1 = Prop_LookupValue(*(undefined4 *)(in_ECX + 0x58));
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) & 0xfffffffd;
    uVar1 = uVar1 & 0xffffdfff | 0x30;
  }
  else {
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) | 2;
    uVar1 = uVar1 & 0xffffffcf | 0x2000;
  }
  Class_SetFieldViaLookup(*(undefined4 *)(in_ECX + 0x58),uVar1);
  uVar2 = Anim_UpdateElementTiming();
  return uVar2;
}



// 00b9459a  Obj_SetFlag94Bit2

/* AI name (med): sets or clears bit 2 in field 0x94 */

void Obj_SetFlag94Bit2(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) & 0xfffffffb;
  }
  else {
    Obj_SetModeAndNotify(1);
    Ctrl_SetFlagAndNotify(1);
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) | 4;
  }
  Anim_UpdateElementTiming();
  return;
}



// 00b945cf  String_AssignWideCopy

/* AI name (med): Replaces stored wide string with copy */

undefined4 String_AssignWideCopy(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x68));
  *(undefined4 *)(in_ECX + 0x68) = 0;
  if (param_1 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)Mem_AllocWithFloatConst(4);
    *(undefined2 **)(in_ECX + 0x68) = puVar1;
    if (puVar1 == (undefined2 *)0x0) {
      return 0x8007000e;
    }
    *puVar1 = *param_1;
    *(undefined2 *)(*(int *)(in_ECX + 0x68) + 2) = 0;
  }
  uVar2 = Anim_UpdateElementTiming();
  return uVar2;
}



// 00b94616  Obj_SetCursorAndClearEntry

/* AI name (med): sets cursor, clears entry and adjusts offset */

void Obj_SetCursorAndClearEntry(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x90) = param_1;
  if (param_1 < *(uint *)(in_ECX + 0x8c)) {
    *(undefined2 *)(*(int *)(in_ECX + 0x5c) + param_1 * 2) = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x90);
  if (uVar1 < (uint)(*(int *)(in_ECX + 0x6c) + *(int *)(in_ECX + 0x74))) {
    *(uint *)(in_ECX + 0x6c) = uVar1 - *(int *)(in_ECX + 0x74);
  }
  Anim_UpdateElementTiming();
  return;
}



// 00b9464f  Obj_AdvanceCursor

/* AI guess (low): Obj_AdvanceCursor - adjusts cursor counters and calls update helpers
   AI name (med): adjusts cursor counters and calls update helpers */

void Obj_AdvanceCursor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = Resource_GetValueAfterZeroInit7D2(*in_ECX);
  if (iVar1 != 0) {
    in_ECX[0x1d] = in_ECX[0x1d] + -5;
    if ((*(byte *)(in_ECX + 0x25) & 1) == 0) {
      in_ECX[0x1b] = in_ECX[0x1b] + 5;
    }
    else {
      in_ECX[0x1b] = 0;
    }
    Xui_FillStringTemplate();
    Anim_UpdateElementTiming();
    in_ECX[3] = 2;
    Obj_TransitionState(in_ECX + 1);
  }
  return;
}



// 00b94694  Xui_AdjustLayoutOffsets

/* AI name (med): Adjusts layout offsets by five, refreshes state */

void Xui_AdjustLayoutOffsets(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = Resource_GetValueAfterZeroInit7D2(*in_ECX);
  if (iVar1 != 0) {
    in_ECX[0x1d] = in_ECX[0x1d] + 5;
    if ((*(byte *)(in_ECX + 0x25) & 1) == 0) {
      in_ECX[0x1b] = in_ECX[0x1b] + -5;
    }
    else {
      in_ECX[0x1b] = 0;
    }
    Xui_FillStringTemplate();
    Anim_UpdateElementTiming();
    in_ECX[7] = 2;
    Obj_TransitionState(in_ECX + 5);
  }
  return;
}



// 00b946d9  Class_SeekToFrame

/* AI name (med): Seeks to frame index, computes value and notifies helper */

undefined4 Class_SeekToFrame(uint param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x5c) == 0) || ((*(uint *)(in_ECX + 0x94) & 1) == 0)) ||
     ((*(uint *)(in_ECX + 0x94) & 2) == 0)) {
    uVar4 = 0x8000ffff;
  }
  else if (param_1 < *(uint *)(in_ECX + 0x7c)) {
    iVar2 = *(int *)(in_ECX + 0x88);
    fVar1 = (float)(int)(iVar2 * param_1);
    if ((int)(iVar2 * param_1) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0xa0) = fVar1;
    if (param_2 == 0) {
      *(float *)(in_ECX + 0x9c) = fVar1;
    }
    else {
      if (*(float *)(in_ECX + 0x9c) <= fVar1) {
        fVar1 = *(float *)(in_ECX + 0xac);
      }
      else {
        fVar1 = -*(float *)(in_ECX + 0xac);
      }
      fVar3 = (float)iVar2;
      if (iVar2 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0xa8) = fVar3 * fVar1;
      Rng_SeedFromTickCountOnce();
    }
    uVar4 = Anim_UpdateElementTiming();
  }
  else {
    uVar4 = 0x80070057;
  }
  return uVar4;
}



// 00b947a3  Stream_ConfigureRateState

/* AI name (med): validates state, computes rate values, sets flags */

undefined4 Stream_ConfigureRateState(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  
  if ((((in_ECX[0x17] == 0) || ((in_ECX[0x25] & 1) == 0)) || ((in_ECX[0x25] & 2) == 0)) ||
     (iVar4 = Resource_GetValueAfterZeroInit7D2(*in_ECX), iVar4 == 0)) {
    return 0x8000ffff;
  }
  cVar3 = Accessor_IsNearZero();
  if (cVar3 != '\0') {
    return 0x80070019;
  }
  if ((*(byte *)(in_ECX + 0x25) & 4) == 0) {
    fVar1 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)in_ECX[0x28] - fVar1;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    in_ECX[0x28] = fVar2;
    fVar1 = -fVar1;
  }
  else {
    in_ECX[0x28] = 0;
    fVar1 = (float)in_ECX[0x2a];
    if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) goto LAB_00b9486c;
    fVar1 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * -(float)in_ECX[0x2b];
  }
  in_ECX[0x2a] = fVar1;
LAB_00b9486c:
  Rng_SeedFromTickCountOnce();
  in_ECX[0xb] = 2;
  Obj_TransitionState(in_ECX + 9);
  in_ECX[0xf] = 1;
  Obj_TransitionState(in_ECX + 0xd);
  uVar5 = Anim_UpdateElementTiming();
  return uVar5;
}



// 00b948af  Audio_StartVoice

/* AI name (med): voice state checks, starts playback */

undefined4 Audio_StartVoice(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  
  if ((((in_ECX[0x17] == 0) || ((in_ECX[0x25] & 1) == 0)) || ((in_ECX[0x25] & 2) == 0)) ||
     (iVar4 = Resource_GetValueAfterZeroInit7D2(*in_ECX), iVar4 == 0)) {
    return 0x8000ffff;
  }
  cVar3 = Obj_IsNearTarget();
  if (cVar3 != '\0') {
    return 0x80070019;
  }
  if ((*(byte *)(in_ECX + 0x25) & 4) == 0) {
    fVar2 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar1 = (float)in_ECX[0x28] + fVar2;
    if ((float)in_ECX[0x29] < fVar1) {
      fVar1 = (float)in_ECX[0x29];
    }
    in_ECX[0x28] = fVar1;
    in_ECX[0x2a] = fVar2;
  }
  else {
    in_ECX[0x28] = in_ECX[0x29];
    if ((float)in_ECX[0x2a] <= 0.0) {
      fVar2 = (float)(int)in_ECX[0x22];
      if ((int)in_ECX[0x22] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      in_ECX[0x2a] = fVar2 * (float)in_ECX[0x2b];
    }
  }
  Rng_SeedFromTickCountOnce();
  in_ECX[0xf] = 2;
  Obj_TransitionState(in_ECX + 0xd);
  in_ECX[0xb] = 1;
  Obj_TransitionState(in_ECX + 9);
  uVar5 = Anim_UpdateElementTiming();
  return uVar5;
}



// 00b949c5  Obj_DecrementCursorState

/* AI guess (low): Unk_ReleaseHandleState_00b949c5 - checks state flags, releases handle state,
   returns status
   AI name (med): checks state flags, steps cursor back, updates */

undefined4 Obj_DecrementCursorState(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if (((in_ECX[0x17] == 0) || (iVar1 = Resource_GetValueAfterZeroInit7D2(*in_ECX), iVar1 == 0)) ||
     ((in_ECX[0x1b] == 0 && (in_ECX[0x1d] == 0)))) {
    return 0x8000ffff;
  }
  if ((in_ECX[0x25] & 1) == 0) {
    if ((in_ECX[0x1b] == 1) && (in_ECX[0x1d] != 0)) {
      Obj_AdvanceCursor();
    }
    in_ECX[0x1b] = in_ECX[0x1b] + -1;
  }
  else {
    if ((in_ECX[0x25] & 2) != 0) {
      return 0x8000ffff;
    }
    if (in_ECX[0x1d] == 0) {
      return 0x8000ffff;
    }
    Obj_AdvanceCursor();
  }
  uVar2 = Anim_UpdateElementTiming();
  return uVar2;
}



// 00b94a26  Obj_AddNamedItem

/* AI name (med): validates name list, inserts item, updates counts */

undefined4 Obj_AddNamedItem(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  if ((in_ECX[0x17] == 0) || (iVar3 = Resource_GetValueAfterZeroInit7D2(*in_ECX), iVar3 == 0)) {
    return 0x8000ffff;
  }
  psVar2 = (short *)in_ECX[0x17];
  psVar4 = psVar2;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  if ((uint)((int)psVar4 - (int)(psVar2 + 1) >> 1) <= (uint)(in_ECX[0x1d] + in_ECX[0x1b])) {
    return 0x8000ffff;
  }
  local_14 = 0;
  psVar2 = psVar2 + in_ECX[0x23];
  local_10 = 0;
  local_c = (float)in_ECX[0x30];
  local_8 = in_ECX[0x31];
  psVar4 = psVar2;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  uVar5 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
  iVar3 = Xui_GetOrComputeValue(in_ECX[0x16]);
  if (iVar3 == 0) {
    return 0x8000ffff;
  }
  if ((in_ECX[0x25] & 1) == 0) {
    in_ECX[0x1b] = in_ECX[0x1b] + 1;
    if (in_ECX[0x1b] + 1 <= uVar5) {
      uVar5 = in_ECX[0x1b] + 1;
    }
    Text_QueryRectLocked(iVar3,psVar2,uVar5,in_ECX[0x18],in_ECX[0x20],&local_14);
    if (local_c <= (float)in_ECX[0x30]) goto LAB_00b94b2f;
  }
  else {
    if ((in_ECX[0x25] & 2) != 0) {
      return 0x8000ffff;
    }
    Text_QueryRectLocked(iVar3,psVar2,uVar5,in_ECX[0x18],in_ECX[0x20],&local_14);
    if (local_c <= (float)in_ECX[0x30]) {
      return 0x8000ffff;
    }
  }
  Xui_AdjustLayoutOffsets();
LAB_00b94b2f:
  uVar6 = Anim_UpdateElementTiming();
  return uVar6;
}



// 00b94bcc  Wrap_RemoveAndNotify

/* AI guess (low): Wrap_RemoveAndNotify - looks up item then forwards to helper on success
   AI name (med): looks up item then clears entry on success */

void Wrap_RemoveAndNotify(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (-1 < iVar1) {
    Obj_SetCursorAndClearEntry(param_2);
  }
  return;
}



// 00b94bee  Vec_AppendRecord

/* AI guess (low): Unk_CallsPair_00b94bee - Calls two helpers, no strings
   AI name (med): grows 0x1C-stride record list and appends record */

undefined4 Vec_AppendRecord(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  if (in_ECX[1] == in_ECX[2]) {
    if (in_ECX[2] == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = in_ECX[1] * 2;
    }
    iVar1 = Wrap_Unk_00427680(*in_ECX,iVar2 * 0x1c);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  Vec_SetRecordAt_00b91bb4(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// 00b94c37  Table_AppendDword

/* AI guess (low): Wrap_Forward_b91bf4 - Forwards to FUN_00b91bf4
   AI name (med): grows dword table and appends value */

undefined4 Table_AppendDword(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  if (in_ECX[1] == in_ECX[2]) {
    if (in_ECX[2] == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = in_ECX[1] * 2;
    }
    iVar1 = Wrap_Unk_00427680(*in_ECX,iVar2 << 2);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  Table_SetDwordAtIndex(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// 00b94c80  Obj_RemoveById

/* AI name (med): finds item index by id and removes it */

undefined4 Obj_RemoveById(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Vec_FindIndexOfValue(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = RemoveAt(iVar1);
  }
  return uVar2;
}



// 00b94ca1  Vec8_InsertNSlots

/* AI name (med): inserts count slots at position, shifts tail */

undefined4 Vec8_InsertNSlots(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (param_2 == -1) {
    param_2 = in_ECX[1];
  }
  iVar1 = in_ECX[1] + param_3;
  if (in_ECX[2] < iVar1) {
    iVar2 = Wrap_Unk_00427680(*in_ECX,iVar1 * 8);
    if (iVar2 == 0) {
      return 0;
    }
    in_ECX[2] = iVar1 * 2;
    *in_ECX = iVar2;
  }
  in_ECX[1] = in_ECX[1] + param_3;
  iVar1 = param_3 + param_2;
  memmove((void *)(*in_ECX + iVar1 * 4),(void *)(*in_ECX + param_2 * 4),
          ((in_ECX[1] - param_2) - param_3) * 4);
  for (; param_2 < iVar1; param_2 = param_2 + 1) {
    Array_SetDwordAt(param_2,param_1);
  }
  return 1;
}



// 00b94d1c  Vec4_InsertRange3

/* AI name (med): inserts count entries with growth */

undefined4 Vec4_InsertRange3(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (param_2 == -1) {
    param_2 = in_ECX[1];
  }
  iVar1 = in_ECX[1] + param_3;
  if (in_ECX[2] < iVar1) {
    iVar2 = Wrap_Unk_00427680(*in_ECX,iVar1 * 8);
    if (iVar2 == 0) {
      return 0;
    }
    in_ECX[2] = iVar1 * 2;
    *in_ECX = iVar2;
  }
  in_ECX[1] = in_ECX[1] + param_3;
  iVar1 = param_3 + param_2;
  memmove((void *)(*in_ECX + iVar1 * 4),(void *)(*in_ECX + param_2 * 4),
          ((in_ECX[1] - param_2) - param_3) * 4);
  for (; param_2 < iVar1; param_2 = param_2 + 1) {
    Vec_SetElementIfValid(param_2,param_1);
  }
  return 1;
}



// 00b94d97  Vector_PushBackPtrGrow

/* AI name (med): appends pointer entry, reallocates on full */

undefined4 Vector_PushBackPtrGrow(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  if (in_ECX[1] == in_ECX[2]) {
    if (in_ECX[2] == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = in_ECX[1] * 2;
    }
    iVar1 = Wrap_Unk_00427680(*in_ECX,iVar2 << 3);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  Util_SetPairAtIndex(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// 00b94de0  Obj_HandleStateMsg

/* AI guess (low): Obj_ProcessState - Processes state via helpers
   AI name (med): state message switch for codes 0,3,6,10,0x11,0x12 */

undefined4 Obj_HandleStateMsg(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    Matrix_UpdateHierarchy();
    *(undefined4 *)(param_1 + 8) = 1;
    if ((*(byte *)(in_ECX + 0x3b) & 1) != 0) {
      uVar2 = Xui_SetVisibleFlag(param_1);
      return uVar2;
    }
  }
  else {
    if (iVar1 == 3) {
      uVar2 = Visibility_TestBoxTransform(param_1);
      return uVar2;
    }
    if (iVar1 == 6) {
      uVar2 = Copy_PairToBlockSetFlag(param_1);
      return uVar2;
    }
    if (iVar1 == 10) {
      iVar1 = Class_FindTypeIn4Slots(*in_ECX);
      if (iVar1 != 0) {
        uVar2 = Slot_FindIndexForHandle(*in_ECX);
        Xui_RegisterSlot(0,uVar2);
      }
      Global_ClearAndDestroyHandle(*in_ECX);
      iVar1 = in_ECX[0x38];
      if (iVar1 != 0) {
        List_RemoveValueAndAdjust(iVar1);
      }
      iVar1 = in_ECX[0x38];
      if (iVar1 != 0) {
        Anim_ResetTrack(iVar1);
        SafeFree_Object(iVar1);
      }
      Obj_UnlinkFromList(1);
      while (in_ECX[6] != 0) {
        Handle_ValidateAndFinalize(*(undefined4 *)in_ECX[6]);
      }
    }
    else if (iVar1 == 0x11) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(uint **)(param_1 + 0x10) = (uint)(((byte)in_ECX[0x3b] & 1) == 1);
    }
    else if (iVar1 == 0x12) {
      *(undefined4 *)(param_1 + 8) = 1;
      if (**(int **)(param_1 + 0x10) == 0) {
        in_ECX[0x3b] = in_ECX[0x3b] & 0xfffffffe;
      }
      else {
        in_ECX[0x3b] = in_ECX[0x3b] | 1;
      }
    }
  }
  return 0;
}



// 00b94ef2  Parse_WideCsvRecords

/* AI name (med): parses comma separated wide records into float structs */

uint Parse_WideCsvRecords(undefined4 param_1,wchar_t *param_2)

{
  long lVar1;
  uint uVar2;
  double dVar3;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  long local_8;
  
  lVar1 = wcstol(param_2,&param_2,10);
  if (lVar1 < 1) {
    uVar2 = 0;
  }
  else {
    do {
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_20 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_1c = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_18 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_14 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_10 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_c = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      local_8 = wcstol(param_2,&param_2,10);
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      Vec_AppendRecord(&local_20);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    uVar2 = -(uint)(*param_2 != L'\0') & 0x80300003;
  }
  return uVar2;
}



// 00b9501b  Xui_EmitGeometryRecords

/* AI name (med): Writes geometry records through helper per element */

undefined4 Xui_EmitGeometryRecords(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  piVar1 = param_1;
  Xui_GetCachedBounds(&local_c);
  Write_BigEndianUint(param_2,local_c);
  Write_BigEndianUint(param_2,local_8);
  Stream_WriteDwordBigEndian(param_2,param_1[1]);
  param_2 = 0;
  if (0 < param_1[1]) {
    param_1 = (int *)0x0;
    do {
      puVar3 = (undefined4 *)(*piVar1 + (int)param_1);
      Write_BigEndianUint(uVar2,*puVar3);
      Write_BigEndianUint(uVar2,puVar3[1]);
      Write_BigEndianUint(uVar2,puVar3[2]);
      Write_BigEndianUint(uVar2,puVar3[3]);
      Write_BigEndianUint(uVar2,puVar3[4]);
      Write_BigEndianUint(uVar2,puVar3[5]);
      param_2 = param_2 + 1;
      param_1 = (int *)((int)param_1 + 0x1c);
    } while (param_2 < piVar1[1]);
  }
  return 0;
}



// 00b950cf  Parse_BigEndianRecords

/* AI name (med): byteswaps big-endian records and dispatches each */

undefined4 Parse_BigEndianRecords(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  if (param_3 < 8) {
    uVar3 = 0x80300003;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc);
    uVar5 = *param_2;
    uVar1 = param_2[1];
    *(uint *)(iVar4 + 200) = *(uint *)(iVar4 + 200) | 4;
    *(uint *)(iVar4 + 0xbc) =
         uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
    *(uint *)(iVar4 + 0xc0) =
         uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    if (param_3 - 8 < 4) {
      uVar3 = 0x80300003;
    }
    else {
      uVar5 = param_2[2];
      uVar5 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
      param_2 = param_2 + 3;
      if (param_3 - 8 < uVar5 * 0x18 + 4) {
        uVar3 = 0x80300003;
      }
      else {
        iVar4 = Vector_AllocateRecords1C(uVar5);
        if (iVar4 == 0) {
          uVar3 = 0x8007000e;
        }
        else {
          if (0 < (int)uVar5) {
            do {
              uVar1 = *param_2;
              local_8 = 0;
              local_20 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18;
              uVar1 = param_2[1];
              uVar2 = param_2[2];
              local_1c = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18;
              local_18 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                         uVar2 << 0x18;
              uVar1 = param_2[3];
              uVar2 = param_2[4];
              local_14 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18;
              uVar1 = param_2[5];
              local_10 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                         uVar2 << 0x18;
              local_c = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                        uVar1 << 0x18;
              param_2 = param_2 + 6;
              Vec_AppendRecord(&local_20);
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}



// 00b951dd  Win_HResultFromBool

/* AI name (med): converts helper result into HRESULT failure code */

int Win_HResultFromBool(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  iVar1 = Vector_PushBackPtrGrow(&local_c);
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}



// 00b9520c  Class_ComputeInverseTransformPoint

/* AI name (med): D3DX matrix inverse and point transform */

int Class_ComputeInverseTransformPoint(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined1 local_dc [64];
  undefined1 local_9c [64];
  undefined1 local_5c [28];
  int local_40;
  undefined1 local_3c [4];
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined ***local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  Rec_InitTag03StorePair(*piVar1,piVar1[1]);
  iVar2 = Handle_ResolveTableEntry(*in_ECX,&local_20);
  iVar3 = 0;
  if ((-1 < iVar2) && (iVar2 = Resource_InvokeChainForHandle(local_20,local_5c), -1 < iVar2)) {
    if (local_40 == 0) {
      iVar2 = 0;
    }
    else {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      param_1 = 0;
      if (0 < (int)in_ECX[2]) {
        do {
          Vector_PushBackPtrGrow(in_ECX[1] + iVar3);
          if (param_1 < in_ECX[2] + -1) {
            Vector_PushBackPtrGrow(in_ECX[1] + 8 + iVar3);
            Vector_PushBackPtrGrow(in_ECX[1] + 0x10 + iVar3);
          }
          param_1 = param_1 + 1;
          iVar3 = iVar3 + 0x1c;
        } while (param_1 < (int)in_ECX[2]);
      }
      if (1 < (int)in_ECX[2]) {
        iVar2 = (in_ECX[2] + -1) * 0x1c;
        Vector_PushBackPtrGrow(in_ECX[1] + 8 + iVar2);
        Vector_PushBackPtrGrow(in_ECX[1] + 0x10 + iVar2);
        Vector_PushBackPtrGrow(in_ECX[1]);
      }
      local_24 = local_14 + -3;
      local_38 = &PTR_Win_HResultFromBool_00ff2784;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_1c = 0;
      if (0 < local_24) {
        param_1 = local_18;
        do {
          local_28 = &local_38;
          iVar2 = Geom_FlattenCurveRecursive(param_1,local_3c);
          if (iVar2 < 0) goto LAB_00b953b8;
          local_1c = local_1c + 3;
          param_1 = param_1 + 0x18;
        } while (local_1c < local_24);
      }
      Wrap_CopyFromMember16(*in_ECX,local_9c);
      D3DXMatrixInverse(local_dc,0,local_9c);
      local_8 = (float)piVar1[1];
      local_c = (float)*piVar1;
      D3DXVec2TransformCoord(&local_c,&local_c,local_dc);
      local_c = local_c / (float)in_ECX[0x33];
      local_8 = local_8 / (float)in_ECX[0x34];
      iVar3 = Geom_PointInPolygon(&local_c);
      iVar2 = 0;
      if (iVar3 != 0) {
        piVar1[2] = 1;
      }
LAB_00b953b8:
      Class_FreeOwnedPtrB();
      Class_FreeOwnedPtrB();
    }
  }
  return iVar2;
}



// 00b953cf  Obj_CommitStateOrRelease

/* AI guess (low): Obj_CommitStateOrRelease - commits pending state or releases handles
   AI name (med): commits pending state values or releases handles */

undefined4 Obj_CommitStateOrRelease(int *param_1)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 200) & 1) == 0) {
    *param_1 = *(int *)(in_ECX + 0xc4);
    uVar4 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0xc4);
    if (*piVar1 != 0) {
      Obj_ReleaseMembersFreeChecked(*piVar1);
      *piVar1 = 0;
    }
    if ((*(byte *)(in_ECX + 200) & 4) == 0) {
      Xui_ComputeCachedBounds();
    }
    pfVar2 = (float *)(in_ECX + 0xcc);
    fVar3 = 1.0;
    if (*(float *)(in_ECX + 0xbc) == 0.0) {
      *pfVar2 = 1.0;
    }
    else {
      *pfVar2 = *(float *)(in_ECX + 0xb4) / *(float *)(in_ECX + 0xbc);
    }
    if (*(float *)(in_ECX + 0xc0) != 0.0) {
      fVar3 = *(float *)(in_ECX + 0xb8) / *(float *)(in_ECX + 0xc0);
    }
    *(float *)(in_ECX + 0xd0) = fVar3;
    uVar4 = Obj_CreateChecked0x3c
                      (*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),pfVar2,piVar1);
    *param_1 = *piVar1;
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) & 0xfffffffe;
  }
  return uVar4;
}



// 00b9547f  ModuleArray_InsertAt

/* AI name (high): ATL CSimpleArray insert of module info records */

undefined4 ModuleArray_InsertAt(CModuleInfo *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
  *in_ECX;
  
  if (param_2 == -1) {
    param_2 = *(int *)(in_ECX + 4);
  }
  iVar1 = *(int *)(in_ECX + 4) + param_3;
  if (*(int *)(in_ECX + 8) < iVar1) {
    iVar2 = Wrap_Unk_00427680(*(undefined4 *)in_ECX,iVar1 * 0x18);
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)(in_ECX + 8) = iVar1 * 2;
    *(int *)in_ECX = iVar2;
  }
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + param_3;
  iVar1 = param_2 + param_3;
  memmove((void *)(iVar1 * 0xc + *(int *)in_ECX),(void *)(param_2 * 0xc + *(int *)in_ECX),
          ((*(int *)(in_ECX + 4) - param_2) - param_3) * 0xc);
  for (; param_2 < iVar1; param_2 = param_2 + 1) {
    ATL::
    CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
    ::InternalSetAtIndex(in_ECX,param_2,param_1);
  }
  return 1;
}



// 00b95504  Obj_DispatchMessageType

/* AI guess (low): Unk_DispatchMessageType_00b95504 - switch on message type with many helper calls
   AI name (med): switch on message type with many helper calls */

undefined4 Obj_DispatchMessageType(int param_1)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 local_18 [16];
  int local_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 < 0x3ea) {
    if (uVar2 == 0x3e9) {
      in_ECX[0x32] = in_ECX[0x32] & 0xfffffffb | 1;
      *(undefined4 *)(param_1 + 8) = 1;
      Vec_AppendRecord(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
    }
    else if (uVar2 == 0) {
      *(undefined4 *)(param_1 + 8) = 1;
      if (0 < (int)in_ECX[2]) {
        puVar8 = *(undefined4 **)(param_1 + 0x10);
        uVar5 = *puVar8;
        Input_DispatchChecked(*in_ECX,puVar8,local_18);
        param_1 = in_ECX[0x31];
        if ((*(byte *)(in_ECX + 0x32) & 1) != 0) {
          Obj_CommitStateOrRelease(&param_1);
        }
        if (param_1 != 0) {
          if ((in_ECX[0x27] != 0) &&
             (Stream_ResolveBufferState(in_ECX[0x2d],in_ECX[0x2e],&local_8), local_8 != 0)) {
            Wrap_NullCheckSetHandler(uVar5,local_8,(uint)in_ECX[0x26] >> 2 & 0x3f);
            Wrap_NullCheckStreamSubmit(uVar5,param_1);
          }
          fVar1 = (float)in_ECX[0x29];
          if ((!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) &&
             (Prop_GetValueOrLoad(&local_8), local_8 != 0)) {
            Wrap_Unk_00ba4875(uVar5,local_8);
            Wrap_NullCheckSetDefaultsDraw(uVar5,param_1,in_ECX[0x29],((byte)in_ECX[0x32] & 2) == 2);
          }
        }
        Wrap_ObjCopyAndRelease(*in_ECX,puVar8,local_18);
      }
    }
    else {
      if (uVar2 == 3) {
        uVar5 = Class_ComputeInverseTransformPoint(param_1);
        return uVar5;
      }
      if (uVar2 == 0x10) {
        iVar4 = Obj_SetPairAndDirtyFlags
                          (*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),
                           *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
        *(undefined4 *)(iVar4 + 8) = 1;
      }
      else if (uVar2 == 0x28) {
        if ((**(byte **)(param_1 + 0x10) & 1) != 0) {
          Obj_ReleaseOwnedChild();
        }
      }
      else if (uVar2 == 0x29) {
        iVar4 = Obj_CommitStateOrRelease(&param_1);
        if (((-1 < iVar4) && (param_1 != 0)) && (in_ECX[0x27] != 0)) {
          Stream_ResolveBufferState(in_ECX[0x2d],in_ECX[0x2e],&param_1);
        }
      }
      else if (uVar2 == 1000) {
        *(undefined4 *)(param_1 + 8) = 1;
        **(undefined4 **)(param_1 + 0x10) = in_ECX[2];
      }
    }
  }
  else if (uVar2 == 0x3ea) {
    in_ECX[0x32] = in_ECX[0x32] & 0xfffffffb | 1;
    *(undefined4 *)(param_1 + 8) = 1;
    Array_RemoveAtIndex(**(undefined4 **)(param_1 + 0x10));
  }
  else if (uVar2 == 0x3eb) {
    *(undefined4 *)(param_1 + 8) = 1;
    piVar3 = *(int **)(param_1 + 0x10);
    iVar4 = *piVar3;
    if (iVar4 < (int)in_ECX[2]) {
      param_1 = iVar4 * 0x1c;
      while (iVar4 < piVar3[2] + *piVar3) {
        iVar7 = iVar4 - *piVar3;
        iVar4 = iVar4 + 1;
        puVar8 = (undefined4 *)(in_ECX[1] + param_1);
        puVar9 = (undefined4 *)(iVar7 * 0x1c + piVar3[1]);
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        if ((int)in_ECX[2] <= iVar4) {
          return 0;
        }
        param_1 = param_1 + 0x1c;
      }
    }
  }
  else if (uVar2 == 0x3ec) {
    in_ECX[0x32] = in_ECX[0x32] & 0xfffffffb | 1;
    *(undefined4 *)(param_1 + 8) = 1;
    piVar3 = *(int **)(param_1 + 0x10);
    iVar4 = *piVar3;
    if (iVar4 < (int)in_ECX[2]) {
      param_1 = iVar4 * 0x1c;
      while (iVar4 < piVar3[2] + *piVar3) {
        iVar7 = iVar4 - *piVar3;
        iVar4 = iVar4 + 1;
        puVar8 = (undefined4 *)(iVar7 * 0x1c + piVar3[1]);
        puVar9 = (undefined4 *)(in_ECX[1] + param_1);
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        if ((int)in_ECX[2] <= iVar4) {
          return 0;
        }
        param_1 = param_1 + 0x1c;
      }
    }
  }
  else if (0x3ec < uVar2) {
    if (uVar2 < 0x3ef) {
      puVar8 = *(undefined4 **)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 8) = 1;
      uVar5 = *puVar8;
      if (uVar2 == 0x3ed) {
        uVar5 = Array_NextIndexOrMinusOne(uVar5);
      }
      else {
        uVar5 = Ring_PrevIndex(uVar5);
      }
      puVar8[1] = uVar5;
    }
    else if (uVar2 == 0x3ef) {
      puVar8 = *(undefined4 **)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 8) = 1;
      uVar5 = Wrap_NotifyPair(*puVar8,puVar8[1]);
      puVar8[2] = uVar5;
    }
  }
  return 0;
}



// 00b95883  Obj_RebuildRecordsFromList

/* AI guess (low): Unk_CallsPair_00b95883 - Calls two helpers, no strings
   AI name (med): releases handle then appends N records to list */

undefined4 Obj_RebuildRecordsFromList(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 1;
  Obj_ReleaseHandleAndZero();
  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = Vec_AppendRecord(param_1);
      if (iVar1 == 0) {
        return 0x8007000e;
      }
      param_1 = param_1 + 0x1c;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) & 0xfffffffb;
  return 0;
}



// 00b958d8  Obj_DispatchMessageCodes

/* AI guess (low): Unk_Dispatch_00b958d8 - Large helper dispatch
   AI name (med): dispatches message codes 0x1E, 0x10, 4, 0xA, 0xC */

int Obj_DispatchMessageCodes(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x1f) {
    if (uVar1 == 0x1e) {
      *(undefined4 *)(param_1 + 8) = 1;
      if ((*(byte *)(in_ECX + 0xe) & 8) == 0) {
        return 0;
      }
      Registry_MarkEntryLocked(*in_ECX,0xaabbccdd);
      return 0;
    }
    if (uVar1 < 0x11) {
      if (uVar1 == 0x10) {
        iVar2 = *(int *)(param_1 + 0x10);
        iVar4 = FUN_00b75b31(*in_ECX,DAT_019871c4);
        if (iVar4 == 0) {
          return 0;
        }
        Resource_GetByHandle(iVar4,&param_1);
        if (param_1 == 0) {
          return 0;
        }
        Ui_ApplyToChildren(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
        Obj_CacheRectAndDerive(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
        return 0;
      }
      if (uVar1 == 4) {
        iVar2 = FUN_00b75b31(**(undefined4 **)(param_1 + 0x10),DAT_019871d0);
        if (iVar2 == 0) {
          return 0;
        }
        Id_AssignOrRegister(*in_ECX,iVar2,in_ECX + 0x14);
        iVar4 = Xui_IsFlag2Set(iVar2);
        if (iVar4 == 0) {
          return 0;
        }
        param_1 = FUN_00b75ba6(iVar2);
        iVar2 = Table_AppendDword(&param_1);
        if (iVar2 == 0) {
          return -0x7ff8fff2;
        }
        return 0;
      }
      if (uVar1 == 10) {
        in_ECX[0xe] = in_ECX[0xe] | 0x20;
        return 0;
      }
      if (uVar1 == 0xc) {
        *(undefined4 *)(param_1 + 8) = 1;
        puVar8 = *(undefined4 **)(param_1 + 0x10);
        uVar5 = *puVar8;
        uVar6 = FUN_00b75ba6(*in_ECX);
        Class_DispatchByType2(2,uVar6,uVar5);
        iVar2 = Xui_ValidateAndLink();
        if (iVar2 == 0) {
          in_ECX[2] = 0;
        }
        else {
          iVar2 = Xui_RegisterSlot(in_ECX[2],*(undefined1 *)(puVar8 + 1));
          if (-1 < iVar2) {
            return 0;
          }
        }
        if (in_ECX[1] == 0) {
          Handle_GetChildValue(*in_ECX,&param_1);
          while (param_1 != 0) {
            uVar5 = Getter_HasPositiveCount();
            iVar2 = Tree_EnumerateChildrenRecursive(param_1,*(undefined1 *)(puVar8 + 1),uVar5);
            if (-1 < iVar2) {
              return 0;
            }
            Xui_QueryNodeName(param_1,&param_1);
          }
        }
        else {
          iVar2 = Path_NormalizeSegments(*in_ECX,in_ECX[1]);
          if ((iVar2 != 0) &&
             (iVar2 = Xui_RegisterSlot(iVar2,*(undefined1 *)(puVar8 + 1)), -1 < iVar2)) {
            return 0;
          }
        }
        uVar6 = 1;
        uVar5 = FUN_00b75ba6(*in_ECX);
        Resource_InvokeChainInit7D6Id(uVar5,uVar6);
        return 0;
      }
      if (uVar1 != 0xe) {
        if (uVar1 != 0xf) {
          return 0;
        }
        piVar9 = *(int **)(param_1 + 0x10);
        if ((*(byte *)(in_ECX + 0xe) & 1) == 0) {
          return 0;
        }
        iVar2 = FUN_00b75ba6(*in_ECX);
        if (*piVar9 != iVar2) {
          return 0;
        }
        in_ECX[0xe] = in_ECX[0xe] & 0xfffffffe;
        if ((*(byte *)(in_ECX + 0xe) & 2) == 0) {
          UI_SetControlState(*in_ECX,in_ECX[0x10],in_ECX[0x11]);
          return 0;
        }
        return 0;
      }
      piVar9 = *(int **)(param_1 + 0x10);
      iVar4 = *piVar9;
      if (iVar4 == 1) {
        if ((*(byte *)(in_ECX + 0xe) & 0x10) != 0) {
          return 0;
        }
        iVar4 = piVar9[1];
        param_1 = iVar4;
        local_8 = XuiIsClassOf(iVar4);
        iVar3 = Lookup_HasEntry(iVar4);
        if ((iVar3 == 0) && (local_8 == 0)) {
          iVar3 = FUN_00b75b31(iVar4,DAT_0198720c);
          if (iVar3 == 0) {
            return 0;
          }
          iVar4 = Ui_QueryPairOutPtr(iVar4);
          if (iVar4 < 0) {
            return -0x7fffbffb;
          }
          iVar4 = Variant_ReadFourValues(param_1,iVar4,&local_8,&local_14,&local_c,&local_10);
          if (iVar4 < 0) {
            return iVar4;
          }
          if (local_8 == 0) {
            return 0;
          }
          param_1 = 0;
          puVar8 = &param_1;
          uVar6 = 0;
          *(undefined4 *)(iVar2 + 8) = 1;
          iVar2 = local_8;
          uVar5 = Ui_QueryHandleValue(*in_ECX);
          iVar2 = Wrap_LoadResourceByNameNoFlag(uVar5,iVar2,uVar6,puVar8);
          if (iVar2 < 0) {
            return iVar2;
          }
          Obj_SetFieldByIndex(*in_ECX,0,local_c);
          Obj_SetFieldByIndex(param_1,1,local_10);
          iVar2 = Link_CreateBetweenObjects(*in_ECX,local_14,param_1,0xfd);
        }
        else {
          *(undefined4 *)(iVar2 + 8) = 1;
          if (local_8 != 0) {
            uVar6 = 0xfd;
            uVar5 = FUN_00b75ba6(*in_ECX);
            uVar5 = Resource_GetValueAfterZeroInit1B(uVar5);
            Xui_MoveElementToParent(*in_ECX,uVar5,uVar6);
            return 0;
          }
          piVar9 = &local_8;
          uVar7 = 0;
          local_8 = 0;
          uVar5 = Handle_GetFieldOrZero(param_1);
          uVar6 = Ui_QueryHandleValue(*in_ECX);
          iVar2 = Wrap_LoadResourceByNameNoFlag(uVar6,uVar5,uVar7,piVar9);
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = Xui_GetPropertyPair(param_1,&local_14,&local_10);
          if (-1 < iVar2) {
            Obj_SetFieldByIndex(*in_ECX,0,local_14);
            Obj_SetFieldByIndex(local_8,1,local_10);
          }
          uVar6 = 0xfd;
          iVar2 = local_8;
          uVar5 = Obj_HasFlagBit0Lookup(param_1);
          iVar2 = Link_CreateBetweenObjects(*in_ECX,uVar5,iVar2,uVar6);
        }
        if (iVar2 < 0) {
          return iVar2;
        }
        return 0;
      }
      if (iVar4 != 2) {
        if (iVar4 != 3) {
          return 0;
        }
        iVar2 = Obj_WalkUntilHandleMatch(*in_ECX,*(undefined4 *)piVar9[3]);
        if (iVar2 == 0) {
          Submit_ElementEvent(*in_ECX,0);
          return 0;
        }
        return 0;
      }
      iVar2 = piVar9[1];
      iVar4 = *(int *)piVar9[3];
      iVar3 = Obj_WalkUntilHandleMatch(*in_ECX,iVar2);
      if (iVar3 == 0) {
        return 0;
      }
      if ((iVar4 == 0) || (iVar4 = Obj_WalkUntilHandleMatch(*in_ECX,iVar4), iVar4 == 0)) {
        Submit_ElementEvent(*in_ECX,1);
      }
      param_1 = 0;
      Obj_QueryStringProperty(iVar2,&param_1);
      iVar4 = FUN_00b75ba6(*in_ECX);
      if (param_1 != iVar4) {
        return 0;
      }
      iVar4 = in_ECX[2];
      if (iVar4 == iVar2) {
        return 0;
      }
      in_ECX[2] = iVar2;
      uVar5 = Xui_GetIdFieldOrNegOne(iVar4);
      iVar2 = in_ECX[2];
      goto LAB_00b95f5b;
    }
    if (uVar1 != 0x18) {
      if (uVar1 != 0x19) {
        if (uVar1 == 0x1b) {
          *(undefined4 *)(param_1 + 8) = 1;
          **(undefined4 **)(param_1 + 0x10) = in_ECX[8];
          return 0;
        }
        if (uVar1 == 0x1c) {
          *(undefined4 *)(param_1 + 8) = 1;
          *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = in_ECX[8];
          uVar5 = FUN_00b75ba6(**(undefined4 **)(param_1 + 0x10));
          in_ECX[8] = uVar5;
          return 0;
        }
        if (uVar1 != 0x1d) {
          return 0;
        }
        iVar2 = UI_ApplyTransitionRange(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
        if ((-1 < iVar2) && ((*(byte *)(in_ECX + 0xe) & 8) != 0)) {
          Timer_GetTickLocked(*in_ECX,0xaabbccdd,0xfa);
        }
        return iVar2;
      }
      puVar8 = in_ECX + 6;
      goto LAB_00b95d83;
    }
    iVar4 = in_ECX[6];
  }
  else {
    if (0x27 < uVar1) {
      if (uVar1 == 0x2a) {
        *(undefined4 *)(param_1 + 8) = 1;
        Xui_RefreshBindingFlags();
        return 0;
      }
      if (uVar1 == 0x7d7) {
        param_1 = 0xffffffff;
        uVar5 = 0;
        *(undefined4 *)(iVar2 + 8) = 1;
        iVar4 = Xui_ValidateAndLink();
        if (iVar4 != 0) {
          param_1 = Xui_GetIdFieldOrNegOne(in_ECX[2]);
          uVar5 = in_ECX[2];
        }
        **(undefined4 **)(iVar2 + 0x10) = param_1;
        *(undefined4 *)(*(int *)(iVar2 + 0x10) + 4) = uVar5;
        return 0;
      }
      if (uVar1 != 0x7d8) {
        if (uVar1 == 0x802) {
          iVar2 = Obj_SetFlagOne_1d56(param_1);
          return iVar2;
        }
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 1;
      iVar2 = Resource_GetValueAfterInitC(*in_ECX,**(undefined4 **)(param_1 + 0x10));
      if (iVar2 == 0) {
        return -0x7fcffff6;
      }
      iVar4 = in_ECX[2];
      if (iVar4 == iVar2) {
        return 0;
      }
      in_ECX[2] = iVar2;
      iVar3 = Table_FindMatchingSlot(*in_ECX);
      if (iVar3 != 0) {
        uVar5 = Slot_FindIndexForHandle(iVar3);
        Xui_RegisterSlot(iVar2,uVar5);
      }
      uVar5 = Xui_GetIdFieldOrNegOne(iVar4);
LAB_00b95f5b:
      uVar6 = Xui_GetIdFieldOrNegOne(iVar2);
      uVar7 = FUN_00b75ba6(*in_ECX);
      Tree_InitPairThenVisitAncestors(uVar7,uVar6,uVar5);
      return 0;
    }
    if (uVar1 == 0x27) {
      if (**(int **)(param_1 + 0x10) != -0x55443323) {
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 1;
      Registry_MarkEntryLocked(*in_ECX,0xaabbccdd);
      iVar2 = Query_IsFlagEcBit2Clear(*in_ECX);
      if (iVar2 == 0) {
        Obj_EnableRecursiveByLookup(*in_ECX,1);
        return 0;
      }
      return 0;
    }
    if (uVar1 == 0x1f) {
      *(undefined4 *)(param_1 + 8) = 1;
      Xui_ReleaseHandleAndNotify(*in_ECX);
      in_ECX[0xe] = in_ECX[0xe] | 4;
      return 0;
    }
    if (uVar1 == 0x20) {
      if ((*(byte *)(in_ECX + 0xe) & 0x20) != 0) {
        return 0;
      }
      iVar2 = FUN_00b75b31(**(undefined4 **)(param_1 + 0x10),DAT_019871d0);
      if (iVar2 == 0) {
        return 0;
      }
      uVar5 = Node_CountChildren(*in_ECX);
      in_ECX[0x14] = uVar5;
      Xui_SetFieldByName(iVar2,0xffffffff);
      param_1 = FUN_00b75ba6(iVar2);
      Obj_RemoveById(&param_1);
      return 0;
    }
    if (uVar1 != 0x22) {
      if (uVar1 != 0x23) {
        if (1 < uVar1 - 0x24) {
          return 0;
        }
        iVar4 = 0;
        if ((int)in_ECX[4] < 1) {
          return 0;
        }
        do {
          Resource_InvokeChainForHandle(*(undefined4 *)(in_ECX[3] + iVar4 * 4),iVar2);
          if (*(int *)(iVar2 + 8) != 0) {
            return 0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)in_ECX[4]);
        return 0;
      }
      puVar8 = in_ECX + 7;
LAB_00b95d83:
      iVar4 = WStr_AssignAlloc(puVar8,**(undefined4 **)(param_1 + 0x10));
      if (iVar4 < 0) {
        return iVar4;
      }
      goto LAB_00b95da8;
    }
    iVar4 = in_ECX[7];
  }
  if (iVar4 == 0) {
    return 0;
  }
  **(int **)(param_1 + 0x10) = iVar4;
LAB_00b95da8:
  *(undefined4 *)(iVar2 + 8) = 1;
  return 0;
}



// 00b95fb8  Xui_SeekToPosition

/* AI name (med): range-checks length then seeks to position */

undefined4 Xui_SeekToPosition(uint param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  undefined4 *in_ECX;
  
  if (((*(byte *)(in_ECX + 0x25) & 1) == 0) &&
     (iVar3 = Resource_GetValueAfterZeroInit7D2(*in_ECX), iVar3 != 0)) {
    psVar5 = (short *)in_ECX[0x17];
    if (psVar5 != (short *)0x0) {
      psVar1 = psVar5 + 1;
      do {
        sVar2 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      if (param_1 <= (uint)((int)psVar5 - (int)psVar1 >> 1)) {
        while (param_1 < (uint)(in_ECX[0x1b] + in_ECX[0x1d])) {
          Obj_DecrementCursorState();
        }
        while ((uint)(in_ECX[0x1b] + in_ECX[0x1d]) < param_1) {
          Obj_AddNamedItem();
        }
        return 0;
      }
    }
    uVar4 = 0x80070057;
  }
  else {
    uVar4 = 0x8000ffff;
  }
  return uVar4;
}



// 00b96062  Wrap_CallWithLocalPair

/* AI guess (low): Wrap_CallWithLocalPair - calls helper with zeroed local pair
   AI name (med): calls ModuleArray_InsertAt with zeroed local pair */

undefined4 Wrap_CallWithLocalPair(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  uVar1 = ModuleArray_InsertAt(&local_10,param_1,param_2);
  Obj_ReleaseAndClear3();
  return uVar1;
}



// 00b96094  Text_StripCrLf

/* AI name (high): removes CR LF sequences from wide string */

void Text_StripCrLf(wchar_t *param_1)

{
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  
  Dtor_ReleaseArrayAndClear();
  if (param_1 != (wchar_t *)0x0) {
    pwVar4 = param_1;
    do {
      wVar1 = *pwVar4;
      pwVar4 = pwVar4 + 1;
    } while (wVar1 != L'\0');
    iVar2 = Mem_AllocWithFloatConst(((int)pwVar4 - (int)(param_1 + 1) >> 1) * 2 + 2);
    if (iVar2 != 0) {
      while (pwVar4 = wcsstr(param_1,L"\r\n"), pwVar4 != (wchar_t *)0x0) {
        iVar3 = 0;
        for (; pwVar4 != param_1; param_1 = param_1 + 1) {
          *(wchar_t *)(iVar2 + iVar3 * 2) = *param_1;
          iVar3 = iVar3 + 1;
        }
        *(undefined2 *)(iVar2 + iVar3 * 2) = 0;
        Wrap_ModuleInfoRegister(iVar2);
        param_1 = pwVar4 + 2;
      }
      SafeFree_Object(iVar2);
    }
  }
  return;
}



// 00b96112  Table_SyncThreeLists

/* AI guess (low): Table_SyncThreeLists - syncs table from three lists
   AI name (med): syncs table from three text lists, adds or removes rows */

void Table_SyncThreeLists(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  local_28 = 0;
  Text_StripCrLf(in_ECX[1],&local_30);
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = 0;
  Text_StripCrLf(in_ECX[2],&local_18);
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_1c = 0;
  Text_StripCrLf(in_ECX[3],&local_24);
  iVar1 = Obj_GetQueryValueClamped(*in_ECX);
  iVar3 = local_14;
  if (local_14 < local_2c) {
    iVar3 = local_2c;
  }
  if (local_20 < iVar3) {
    local_8 = local_2c;
    if (local_2c <= local_14) {
      local_8 = local_14;
    }
  }
  else {
    local_8 = local_20;
  }
  if (iVar1 < local_8) {
    Resource_InvokeChainInit7DdPair(*in_ECX,iVar1,local_8 - iVar1);
  }
  else {
    Resource_InvokeChainInit7DePair(*in_ECX,local_8,iVar1 - local_8);
  }
  uVar5 = 0;
  uVar2 = FUN_00b75ba6(*in_ECX);
  Resource_InvokeChainWithValue(uVar2,uVar5);
  iVar3 = Ui_QueryPairOutPtr(*in_ECX);
  if (iVar3 == 0) {
    uVar5 = 0;
    uVar2 = FUN_00b75ba6(*in_ECX);
    Resource_InvokeChainWithMsgObj(uVar2,uVar5);
  }
  local_c = 0;
  if (0 < local_2c) {
    puVar4 = local_30;
    do {
      Resource_InvokeChainInit7E0(*in_ECX,local_c,*puVar4);
      local_c = local_c + 1;
      puVar4 = puVar4 + 3;
    } while (local_c < local_2c);
  }
  for (iVar3 = local_2c; iVar3 < local_8; iVar3 = iVar3 + 1) {
    Resource_InvokeChainInit7E0(*in_ECX,iVar3,0);
  }
  local_c = 0;
  if (0 < local_14) {
    puVar4 = local_18;
    do {
      Resource_InvokeChainInit7E2(*in_ECX,local_c,*puVar4);
      local_c = local_c + 1;
      puVar4 = puVar4 + 3;
    } while (local_c < local_14);
  }
  for (iVar3 = local_14; iVar3 < local_8; iVar3 = iVar3 + 1) {
    Resource_InvokeChainInit7E2(*in_ECX,iVar3,0);
  }
  local_c = 0;
  if (0 < local_20) {
    puVar4 = local_24;
    do {
      Resource_InvokeChainInit804Five(*in_ECX,local_c,*puVar4,0,0,0);
      local_c = local_c + 1;
      puVar4 = puVar4 + 3;
    } while (local_c < local_20);
  }
  for (iVar3 = local_20; iVar3 < local_8; iVar3 = iVar3 + 1) {
    Resource_InvokeChainInit804Five(*in_ECX,iVar3,0,0,0,0);
  }
  Dtor_ReleaseArrayAndClear();
  Dtor_ReleaseArrayAndClear();
  Dtor_ReleaseArrayAndClear();
  return;
}



// 00b9629e  Msg_HandleListEvents

/* AI guess (low): Msg_HandleSwitch7DC - switch on message codes 0x7dc to 0x7de
   AI name (med): switch on message codes 0x7DC to 0x7DE for list entries */

int Msg_HandleListEvents(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  undefined4 uStack_10;
  int iStack_c;
  int local_8;
  
  iVar7 = 0;
  local_8 = 0;
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0x7dc:
    piVar6 = *(int **)(param_1 + 0x10);
    if (*piVar6 == 0) {
      *(undefined4 *)(param_1 + 8) = 1;
      piVar6[1] = *(int *)(in_ECX + 0x14);
      return 0;
    }
    if (*piVar6 != 2) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    iVar5 = *(int *)(in_ECX + 0x2c);
    if (0 < iVar5) {
      pbVar8 = *(byte **)(in_ECX + 0x28);
      do {
        if ((*pbVar8 & 2) != 0) {
          iVar7 = iVar7 + 1;
        }
        pbVar8 = pbVar8 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    piVar6[1] = iVar7;
    return 0;
  case 0x7dd:
    piVar6 = *(int **)(param_1 + 0x10);
    if (((0 < piVar6[1]) && (iVar7 = *piVar6, -1 < iVar7)) && (iVar7 <= *(int *)(in_ECX + 0x14))) {
      iVar7 = Wrap_CallWithLocalPair(iVar7,piVar6[1]);
      if (iVar7 != 0) {
        iStack_c = in_ECX + 0x1c;
        iVar3 = Wrap_CallWithLocalPair(*piVar6,piVar6[1]);
        iVar7 = piVar6[1];
        iVar5 = *piVar6;
        if (iVar3 != 0) {
          uStack_10 = 0;
          iVar7 = Vec4_InsertRange3(&uStack_10,iVar5,iVar7);
          if (iVar7 != 0) {
            uStack_10 = 0;
            iVar7 = Vec8_InsertNSlots(&uStack_10,*piVar6,piVar6[1]);
            if (iVar7 == 0) {
              Vec12_EraseRange(*piVar6,piVar6[1]);
              Vec12_EraseRange(*piVar6,piVar6[1]);
              func_0x00b8f1ae(*piVar6,piVar6[1]);
              return -0x7ff8fff2;
            }
            return local_8;
          }
          Vec12_EraseRange(*piVar6,piVar6[1]);
          iVar7 = piVar6[1];
          iVar5 = *piVar6;
        }
        Vec12_EraseRange(iVar5,iVar7);
      }
      return -0x7ff8fff2;
    }
    break;
  case 0x7de:
    piVar6 = *(int **)(param_1 + 0x10);
    iVar7 = piVar6[1];
    if (((iVar7 < 1) || (iVar5 = *piVar6, iVar5 < 0)) || (*(int *)(in_ECX + 0x14) < iVar5 + iVar7))
    {
      local_8 = -0x7ff8ffa9;
    }
    else {
      Vec12_EraseRange(iVar5,iVar7);
      Vec12_EraseRange(*piVar6,piVar6[1]);
      func_0x00b8f15d(*piVar6,piVar6[1]);
    }
    for (iVar7 = *piVar6; iVar7 < *(int *)(in_ECX + 0x38); iVar7 = iVar7 + 1) {
      piVar1 = (int *)(*(int *)(in_ECX + 0x34) + iVar7 * 4);
      if (*piVar1 != 0) {
        SafeFree_Object(*(undefined4 *)(*piVar1 + 4));
        SafeFree_Object(*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar7 * 4));
        *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar7 * 4) = 0;
      }
    }
    func_0x00b8f1ae(*piVar6,piVar6[1]);
    return local_8;
  case 0x7df:
    piVar6 = *(int **)(param_1 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    piVar6[4] = -0x40800000;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x14))) {
      piVar6[3] = *(int *)(iVar7 * 0xc + *(int *)(in_ECX + 0x10));
      return 0;
    }
    break;
  case 0x7e0:
    piVar6 = *(int **)(param_1 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x14))) {
      iVar5 = piVar6[3];
code_r0x00b96455:
      iVar7 = func_0x00b8fd42(iVar7,iVar5);
      if (iVar7 == 0) {
        return -0x7ff8fff2;
      }
      return local_8;
    }
    break;
  case 0x7e1:
    piVar6 = *(int **)(param_1 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      iVar7 = *(int *)(iVar7 * 0xc + *(int *)(in_ECX + 0x1c));
code_r0x00b965cb:
      piVar6[4] = iVar7;
      return 0;
    }
    break;
  case 0x7e2:
    piVar6 = *(int **)(param_1 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      iVar5 = piVar6[4];
      goto code_r0x00b96455;
    }
    break;
  case 0x7e3:
    *(undefined4 *)(param_1 + 8) = 1;
    piVar6 = *(int **)(param_1 + 0x10);
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      bVar9 = ((byte)*(undefined4 *)(*(int *)(in_ECX + 0x28) + iVar7 * 4) & 2) == 2;
code_r0x00b96659:
      piVar6[1] = (uint)bVar9;
      return 0;
    }
    break;
  case 0x7e4:
    iVar7 = **(int **)(param_1 + 0x10);
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      puVar2 = (uint *)(*(int *)(in_ECX + 0x28) + iVar7 * 4);
      if ((*(int **)(param_1 + 0x10))[1] == 0) {
        *puVar2 = *puVar2 & 0xfffffffd;
        return 0;
      }
      *puVar2 = *puVar2 | 2;
      return 0;
    }
    break;
  default:
    goto LAB_00b966d3;
  case 0x7e8:
    *(undefined4 *)(param_1 + 8) = 1;
    piVar6 = *(int **)(param_1 + 0x10);
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      bVar9 = ((byte)*(undefined4 *)(*(int *)(in_ECX + 0x28) + iVar7 * 4) & 1) != 1;
      goto code_r0x00b96659;
    }
    break;
  case 0x7e9:
    iVar7 = **(int **)(param_1 + 0x10);
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      puVar2 = (uint *)(*(int *)(in_ECX + 0x28) + iVar7 * 4);
      if ((*(int **)(param_1 + 0x10))[1] == 0) {
        *puVar2 = *puVar2 | 1;
        return 0;
      }
      *puVar2 = *puVar2 & 0xfffffffe;
      return 0;
    }
    break;
  case 0x803:
    piVar6 = *(int **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x38))) {
      iVar7 = *(int *)(*(int *)(in_ECX + 0x34) + iVar7 * 4);
      if (iVar7 == 0) {
        piVar6[1] = 0;
        piVar6[2] = 0;
        piVar6[3] = 0;
        piVar6[4] = 0;
        return 0;
      }
      piVar6[1] = *(int *)(iVar7 + 4);
      piVar6[2] = *(int *)(iVar7 + 8);
      piVar6[3] = *(int *)(iVar7 + 0xc);
      iVar7 = *(int *)(iVar7 + 0x10);
      goto code_r0x00b965cb;
    }
    break;
  case 0x804:
    piVar6 = *(int **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x38))) {
      puVar4 = *(undefined4 **)(*(int *)(in_ECX + 0x34) + iVar7 * 4);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)Mem_AllocWithFloatConst(0x14);
        if (puVar4 == (undefined4 *)0x0) {
          return -0x7ff8fff2;
        }
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        *(undefined4 **)(*(int *)(in_ECX + 0x34) + *piVar6 * 4) = puVar4;
      }
      iVar7 = WStr_AssignAlloc(puVar4 + 1,piVar6[1]);
      if (iVar7 < 0) {
        return iVar7;
      }
      puVar4[2] = piVar6[2];
      puVar4[3] = piVar6[3];
      puVar4[4] = piVar6[4];
      return iVar7;
    }
  }
  local_8 = -0x7ff8ffa9;
LAB_00b966d3:
  return local_8;
}



// 00b9673f  WStr_AppendBuffer

/* AI name (med): appends wide-string data, grows buffer as needed */

undefined4 WStr_AppendBuffer(uint param_1,int param_2,uint param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  uint uVar6;
  int local_8;
  
  if (((*(byte *)(in_ECX + 0x25) & 1) != 0) ||
     (iVar3 = Resource_GetValueAfterZeroInit7D2(*in_ECX), iVar3 == 0)) {
    return 0x8000ffff;
  }
  psVar2 = (short *)in_ECX[0x17];
  if (psVar2 == (short *)0x0) {
    local_8 = 0;
  }
  else {
    psVar4 = psVar2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    local_8 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
  }
  uVar6 = local_8 + param_3;
  if ((uint)in_ECX[0x24] < uVar6) {
    return 0x80070057;
  }
  if ((uint)in_ECX[0x23] <= uVar6) {
    iVar3 = Wrap_Unk_00427680(psVar2,(uVar6 + 0x32) * 4);
    if (iVar3 == 0) {
      return 0x8007000e;
    }
    in_ECX[0x23] = uVar6 + 0x32;
    in_ECX[0x17] = iVar3;
    *(undefined2 *)(iVar3 + local_8 * 2) = 0;
  }
  if (param_1 < uVar6) {
    iVar3 = (uVar6 - param_3) * 2;
    do {
      *(undefined2 *)(in_ECX[0x17] + uVar6 * 2) = *(undefined2 *)(iVar3 + in_ECX[0x17]);
      uVar6 = uVar6 - 1;
      iVar3 = iVar3 + -2;
    } while (param_1 < uVar6);
  }
  uVar6 = 0;
  if (param_3 != 0) {
    iVar3 = param_1 * 2;
    do {
      *(undefined2 *)(iVar3 + in_ECX[0x17]) = *(undefined2 *)(param_2 + uVar6 * 2);
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 2;
    } while (uVar6 < param_3);
  }
  Xui_FillStringTemplate();
  if (param_1 <= (uint)(in_ECX[0x1d] + in_ECX[0x1b])) {
    Xui_SeekToPosition(in_ECX[0x1d] + in_ECX[0x1b] + param_3);
  }
  uVar5 = Anim_UpdateElementTiming();
  return uVar5;
}



// 00b96848  TextBuf_InsertWide

/* AI name (med): Shifts wide string buffer and updates length */

undefined4 TextBuf_InsertWide(uint param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  uint uVar6;
  uint uVar7;
  
  if (((*(byte *)(in_ECX + 0x25) & 1) != 0) ||
     (iVar3 = Resource_GetValueAfterZeroInit7D2(*in_ECX), iVar3 == 0)) {
    return 0;
  }
  psVar4 = (short *)in_ECX[0x17];
  if (psVar4 == (short *)0x0) {
    uVar7 = 0;
  }
  else {
    psVar1 = psVar4 + 1;
    do {
      sVar2 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    uVar7 = (int)psVar4 - (int)psVar1 >> 1;
  }
  uVar6 = param_1 + param_2;
  if (uVar7 < uVar6) {
    return 0x80070057;
  }
  iVar3 = (uVar6 - param_2) * 2;
  do {
    *(undefined2 *)(iVar3 + in_ECX[0x17]) = *(undefined2 *)(in_ECX[0x17] + uVar6 * 2);
    uVar6 = uVar6 + 1;
    iVar3 = iVar3 + 2;
  } while (uVar6 <= uVar7);
  Xui_FillStringTemplate();
  if (param_1 < (uint)(in_ECX[0x1d] + in_ECX[0x1b])) {
    Xui_SeekToPosition((in_ECX[0x1d] + in_ECX[0x1b]) - param_2);
  }
  uVar5 = Anim_UpdateElementTiming();
  return uVar5;
}



// 00b968e3  Xui_GetLastItemIndex

/* AI name (med): Returns value for last item index when count nonzero */

undefined4 Xui_GetLastItemIndex(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[0x1b] + in_ECX[0x1d] != 0) {
    iVar1 = Resource_GetValueAfterZeroInit7D2(*in_ECX);
    if (iVar1 != 0) {
      uVar2 = TextBuf_InsertWide(in_ECX[0x1b] + -1 + in_ECX[0x1d],1);
      return uVar2;
    }
  }
  return 0;
}



// 00b96913  Obj_NotifyIfEnabled

/* AI guess (low): Obj_NotifyIfEnabled - Checks enabled state, then calls notify helper
   AI name (med): checks enabled state, then appends buffer byte */

void Obj_NotifyIfEnabled(undefined1 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = Resource_GetValueAfterZeroInit7D2(*in_ECX);
  if (iVar1 != 0) {
    WStr_AppendBuffer(in_ECX[0x1d] + in_ECX[0x1b],&param_1,1);
  }
  return;
}



// 00b9693a  Msg_HandleTypedEvent

/* AI guess (low): Msg_HandleTypedEvent - dispatches on message type codes, truncated
   AI name (med): dispatches on message type codes 0x7D6 and below 0x26 */

undefined4 Msg_HandleTypedEvent(int param_1)

{
  float fVar1;
  short sVar2;
  ushort uVar3;
  undefined4 *puVar4;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  short *psVar10;
  int iVar11;
  uint uVar12;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar13;
  uint *puVar14;
  undefined8 uVar15;
  
  iVar11 = param_1;
  uVar12 = *(uint *)(param_1 + 4);
  if (uVar12 < 0x7d7) {
    if (uVar12 == 0x7d6) {
      Handle_ResolveTableEntry(*in_ECX,&param_1);
      Resource_InvokeChainForHandle(param_1,iVar11);
      piVar13 = *(int **)(iVar11 + 0x10);
      piVar13[2] = 0;
      piVar13[3] = 0;
      if (*piVar13 == 0) {
        iVar6 = Handle_FindSlotForValue(*in_ECX);
        piVar13[1] = iVar6;
        *piVar13 = 1;
      }
      Resource_InvokeChainForHandle(in_ECX[0x15],iVar11);
    }
    else if (uVar12 < 0x26) {
      if (uVar12 == 0x25) {
        if (*(short *)(*(undefined4 **)(param_1 + 0x10) + 1) == 0) {
          if (in_ECX[0x17] == 0) {
            return 0;
          }
          iVar6 = Input_MapKeyCodeToSlot(**(undefined4 **)(param_1 + 0x10),0);
          if (iVar6 == 3) {
            if ((float)in_ECX[0x2a] < 0.0) {
              uVar12 = in_ECX[0x22];
              uVar8 = Math_RoundToInt64();
              iVar6 = (uVar8 / uVar12) * uVar12;
              fVar1 = (float)iVar6;
              if (iVar6 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              goto LAB_00b96bc5;
            }
          }
          else {
            if (iVar6 != 4) {
              return 0;
            }
            if (0.0 < (float)in_ECX[0x2a]) {
              uVar12 = in_ECX[0x22];
              uVar8 = Math_RoundToInt64();
              iVar6 = (uVar8 / uVar12 + 1) * uVar12;
              fVar1 = (float)iVar6;
              if (iVar6 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              if ((float)in_ECX[0x29] < fVar1) {
                fVar1 = (float)in_ECX[0x29];
              }
LAB_00b96bc5:
              in_ECX[0x28] = fVar1;
            }
          }
        }
      }
      else if (uVar12 == 9) {
        Handle_ResolveTableEntry(*in_ECX,&param_1);
        Resource_InvokeChainForHandle(param_1,iVar11);
        Xui_UpdateTextBoxParts();
        Playback_UpdateTimingState();
        Anim_UpdateElementTiming();
      }
      else {
        if (uVar12 == 0xe) {
          if (**(int **)(param_1 + 0x10) != 5) {
            return 0;
          }
          *(undefined4 *)(param_1 + 8) = 1;
          iVar11 = (*(int **)(param_1 + 0x10))[1];
          piVar13 = in_ECX + 1;
          if (iVar11 == *piVar13) {
            *(undefined1 *)(in_ECX + 4) = 1;
          }
          else {
            piVar13 = in_ECX + 5;
            if (iVar11 == *piVar13) {
              *(undefined1 *)(in_ECX + 8) = 1;
            }
            else {
              piVar13 = in_ECX + 9;
              if (iVar11 == *piVar13) {
                *(undefined1 *)(in_ECX + 0xc) = 1;
              }
              else {
                piVar13 = in_ECX + 0xd;
                if (iVar11 != *piVar13) {
                  return 0;
                }
                *(undefined1 *)(in_ECX + 0x10) = 1;
              }
            }
          }
          Obj_TransitionState(piVar13);
          return 0;
        }
        if (uVar12 == 0x10) {
          Playback_UpdateTimingState();
          Anim_UpdateElementTiming();
          return 0;
        }
        if (uVar12 == 0x13) {
          param_1 = 0;
          Xui_GetChildHandleChecked(*in_ECX,&param_1);
          if (param_1 == 0) {
            Rec_InitWithTag(0x29);
            uVar9 = extraout_ECX;
            uVar7 = FUN_00b75ba6(*in_ECX);
            Resource_InvokeChainForHandle(uVar7,uVar9);
            Rec_InitWithTag(0x29);
            uVar9 = extraout_ECX_00;
            uVar7 = FUN_00b75ba6(in_ECX[0x15]);
            Resource_InvokeChainForHandle(uVar7,uVar9);
          }
          Xui_UpdateTextBoxParts();
          Playback_UpdateTimingState();
          return 0;
        }
        if (uVar12 != 0x24) {
          return 0;
        }
        puVar4 = *(undefined4 **)(param_1 + 0x10);
        Handle_ResolveTableEntry(*in_ECX,&param_1);
        if (*(short *)(puVar4 + 1) == 0) {
          if (in_ECX[0x17] == 0) {
            return 0;
          }
          iVar6 = Input_MapKeyCodeToSlot(*puVar4,1);
          if (iVar6 == 1) {
            iVar6 = Obj_DecrementCursorState();
          }
          else if (iVar6 == 2) {
            iVar6 = Obj_AddNamedItem();
          }
          else if (iVar6 == 3) {
            iVar6 = Stream_ConfigureRateState();
          }
          else {
            if (iVar6 != 4) {
              return 0;
            }
            iVar6 = Audio_StartVoice();
          }
          goto LAB_00b969ef;
        }
      }
    }
    else if (uVar12 == 0x26) {
      uVar3 = **(ushort **)(param_1 + 0x10);
      if (uVar3 == 8) {
        Xui_GetLastItemIndex();
      }
      else if ((((uVar3 != 9) && (uVar3 != 0xd)) && (uVar3 != 0x1b)) &&
              ((0x1f < uVar3 &&
               ((in_ECX[0x26] == 0 || (iVar6 = Range_ListContains(uVar3), iVar6 != 0)))))) {
        Obj_NotifyIfEnabled(uVar3);
      }
    }
    else {
      if (uVar12 != 0x27) {
        if (uVar12 != 0x2c) {
          if (uVar12 != 0x2d) {
            if (uVar12 == 0x2e) {
              *(undefined4 *)(param_1 + 8) = 1;
              uVar9 = TextBuf_InsertWide(**(undefined4 **)(param_1 + 0x10),
                                         (*(undefined4 **)(param_1 + 0x10))[1]);
              return uVar9;
            }
            return 0;
          }
          *(undefined4 *)(param_1 + 8) = 1;
          psVar5 = (short *)(*(undefined4 **)(param_1 + 0x10))[1];
          if (psVar5 == (short *)0x0) {
            return 0x80070057;
          }
          psVar10 = psVar5;
          do {
            sVar2 = *psVar10;
            psVar10 = psVar10 + 1;
          } while (sVar2 != 0);
          uVar9 = WStr_AppendBuffer(**(undefined4 **)(param_1 + 0x10),psVar5,
                                    (int)psVar10 - (int)(psVar5 + 1) >> 1);
          return uVar9;
        }
        *(undefined4 *)(param_1 + 8) = 1;
        puVar14 = *(uint **)(param_1 + 0x10);
        if ((uint)in_ECX[0x1f] <= *puVar14) {
          return 0x80070057;
        }
        if ((*(byte *)(in_ECX + 0x25) & 2) == 0) {
          uVar12 = in_ECX[0x1d];
        }
        else {
          uVar12 = *(uint *)(in_ECX[0x1e] + *puVar14 * 4);
        }
        goto LAB_00b96f24;
      }
      if (**(int **)(param_1 + 0x10) != -0x55443323) {
        return 0;
      }
      Anim_UpdateTimedProgress();
    }
    goto LAB_00b969f7;
  }
  switch(uVar12) {
  case 0x7df:
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x14) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = in_ECX[0x17];
    }
    else {
      uVar15 = Buffer_GetEndPointer();
      iVar6 = (int)((ulonglong)uVar15 >> 0x20);
      *(int *)(iVar6 + 0xc) = (int)uVar15;
      fVar1 = (float)(int)(in_ECX[0x22] * in_ECX[0x1c]);
      if ((int)(in_ECX[0x22] * in_ECX[0x1c]) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(iVar6 + 0x18) = (float)in_ECX[0x27] - fVar1;
      if ((*(byte *)(in_ECX + 0x25) & 1) == 0) {
        *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) & 0xffffbfff;
      }
      *(undefined4 *)(iVar6 + 0x20) = in_ECX[0x14];
      *(undefined4 *)(iVar6 + 0x24) = in_ECX[0x13];
    }
    goto LAB_00b969f7;
  case 0x7e0:
    iVar6 = func_0x00b94b38(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
LAB_00b969ef:
    if (iVar6 < 0) {
      return 0;
    }
LAB_00b969f7:
    *(undefined4 *)(iVar11 + 8) = 1;
    break;
  case 0x7e6:
    if (0.0 <= (float)in_ECX[0x2a]) {
      if ((float)in_ECX[0x2a] <= 0.0) {
        return 0;
      }
      uVar12 = in_ECX[0x22];
      uVar8 = Math_RoundToInt64();
      iVar11 = (uVar8 / uVar12 + 1) * uVar12;
      fVar1 = (float)iVar11;
      if (iVar11 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if ((float)in_ECX[0x29] < fVar1) {
        fVar1 = (float)in_ECX[0x29];
      }
    }
    else {
      uVar12 = in_ECX[0x22];
      uVar8 = Math_RoundToInt64();
      iVar11 = (uVar8 / uVar12) * uVar12;
      fVar1 = (float)iVar11;
      if (iVar11 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
    }
    in_ECX[0x28] = fVar1;
    break;
  case 0x7ea:
    *(undefined4 *)(param_1 + 8) = 1;
    **(int **)(param_1 + 0x10) = in_ECX[0x1d] + in_ECX[0x1b];
    break;
  case 0x7eb:
    *(undefined4 *)(param_1 + 8) = 1;
    uVar9 = Xui_SeekToPosition(**(undefined4 **)(param_1 + 0x10));
    return uVar9;
  case 0x7ed:
    *(undefined4 *)(param_1 + 8) = 1;
    puVar4 = *(undefined4 **)(param_1 + 0x10);
    uVar9 = func_0x00b8d0b4(puVar4[1] != 0);
    *puVar4 = uVar9;
    break;
  case 0x7ee:
    *(undefined4 *)(param_1 + 8) = 1;
    uVar9 = Class_SeekToFrame(**(undefined4 **)(param_1 + 0x10),
                              (*(undefined4 **)(param_1 + 0x10))[1]);
    return uVar9;
  case 0x7ef:
    *(undefined4 *)(param_1 + 8) = 1;
    puVar14 = *(uint **)(param_1 + 0x10);
    uVar12 = *puVar14;
    if (uVar12 == 0) {
      uVar12 = in_ECX[0x1f];
    }
    else {
      if (uVar12 == 1) {
        uVar8 = Math_RoundDoubleToInt64();
        iVar11 = func_0x00b8d0b4(puVar14[2] != 0);
        uVar12 = in_ECX[0x1f] - iVar11;
        if ((int)uVar8 < in_ECX[0x1f] - iVar11) {
          uVar12 = uVar8;
        }
        puVar14[1] = uVar12;
        return 0;
      }
      if (uVar12 != 2) {
        return 0x80070057;
      }
      uVar12 = Math_RoundToInt64();
    }
LAB_00b96f24:
    puVar14[1] = uVar12;
    break;
  case 0x7f2:
    *(undefined4 *)(param_1 + 8) = 1;
    piVar13 = *(int **)(param_1 + 0x10);
    if (*piVar13 != 0) {
      return 0x80070057;
    }
    piVar13[1] = (uint)(((byte)in_ECX[0x25] & 4) == 4);
    piVar13[4] = in_ECX[0x2d];
    piVar13[2] = in_ECX[0x2b];
    piVar13[3] = in_ECX[0x2c];
    break;
  case 0x7f3:
    *(undefined4 *)(param_1 + 8) = 1;
    piVar13 = *(int **)(param_1 + 0x10);
    if (*piVar13 != 0) {
      return 0x80070057;
    }
    if ((float)piVar13[4] <= 0.0) {
      return 0x80070057;
    }
    if ((float)piVar13[2] <= 0.0) {
      return 0x80070057;
    }
    fVar1 = (float)piVar13[3];
    if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
      return 0x80070057;
    }
    Obj_SetFlag94Bit2(piVar13[1]);
    in_ECX[0x2d] = piVar13[4];
    in_ECX[0x2b] = piVar13[2];
    in_ECX[0x2c] = piVar13[3];
  }
  return 0;
}



// 00b9704f  Obj_FreeTwoMembersIfSet

/* AI name (med): frees two member pointers when set */

void Obj_FreeTwoMembersIfSet(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    SafeFree_Object(*(int *)(in_ECX + 4));
  }
  if (*(int *)(in_ECX + 8) != 0) {
    SafeFree_Object(*(int *)(in_ECX + 8));
  }
  return;
}



// 00b97088  Xui_CleanupNode

/* AI guess (low): Xui_CleanupNode - Calls cleanup helpers
   AI name (med): frees owned sub-objects and helper members */

void Xui_CleanupNode(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x24));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x18));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0xc));
  Obj_FreeTwoMembersIfSet();
  return;
}



// 00b970ab  Obj_ReleaseAndFreeIfOwned

/* AI name (med): Calls 00B97088, frees self when ownership bit set */

void Obj_ReleaseAndFreeIfOwned(byte param_1)

{
  undefined4 in_ECX;
  
  Xui_CleanupNode();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b970c6  Obj_ZeroInit11B

/* AI name (med): zeroes eleven-dword record */

void Obj_ZeroInit11B(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return;
}



// 00b970ef  w_InterlockedIncrement

void w_InterlockedIncrement(int param_1)

{
  InterlockedIncrement((LONG *)(param_1 + 0x18));
  return;
}



// 00b97136  Obj_DecRefAndFree

/* AI guess (low): Obj_FlushBuffer - Flushes buffer via helper
   AI name (med): decrements refcount at 0x28, frees object at zero */

void Obj_DecRefAndFree(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x28);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    Xui_CleanupNode();
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b9714b  Obj_DestroyWithOptionalFree

/* AI guess (low): Obj_DestroyWithOptionalFree - destroys object and optionally frees
   AI name (med): destroys object parts, optionally frees memory */

void Obj_DestroyWithOptionalFree(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    Obj_ReleaseTwoHandles(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Wwise::Loop_CallNTimes(in_ECX,0x10,*(undefined4 *)(in_ECX + -4),&LAB_00b9712f);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// 00b97193  Class_DeletingDtor2

/* AI name (med): destructor with conditional free */

void Class_DeletingDtor2(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    Obj_ResetAndReleaseBuffers(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Wwise::Loop_CallNTimes(in_ECX,0x20,*(undefined4 *)(in_ECX + -4),&LAB_00b97114);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// 00b97252  Obj_DecRefAndFree

/* AI name (med): Decrements refcount and destroys object at zero */

LONG Obj_DecRefAndFree(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 0x18));
  if (LVar1 == 0) {
    if ((*(byte *)(param_1 + 0x24) & 4) == 0) {
      Node_DestroyRecursive_00b97288(param_1);
      SafeFree_Object(param_1);
    }
    else {
      Node_DestroyRecursive_00b97288(param_1);
    }
  }
  return LVar1;
}



// 00b97288  Node_DestroyRecursive_00b97288

/* AI name (med): recursively releases children and buffers */

void Node_DestroyRecursive_00b97288(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    if (param_1[2] != 0) {
      Array_ForEachThenFree(param_1[2],Node_DestroyRecursive_00b97288);
    }
  }
  else {
    iVar3 = 0;
    while( true ) {
      piVar1 = (int *)param_1[2];
      if (piVar1 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
      if (iVar4 <= iVar3) break;
      iVar4 = piVar1[1] * iVar3 + 8 + (int)piVar1;
      if ((*(byte *)(param_1 + 9) & 8) == 0) {
        Node_DestroyRecursive_00b97288(iVar4);
      }
      else {
        Obj_DecRefAndFree(iVar4);
      }
      iVar3 = iVar3 + 1;
    }
  }
  iVar3 = 0;
  if (((param_1[9] & 2) == 0) || ((param_1[9] & 0x10) != 0)) {
    if (param_1[1] != 0) {
      Array_ForEachThenFree(param_1[1],Value_FreeTreeRecursive);
    }
  }
  else {
    piVar1 = (int *)param_1[1];
    if ((piVar1 != (int *)0x0) && (iVar4 = 0, 0 < *piVar1)) {
      do {
        Value_FreeTreeRecursive(piVar1[1] * iVar4 + 8 + (int)piVar1);
        piVar1 = (int *)param_1[1];
        iVar4 = iVar4 + 1;
      } while (iVar4 < *piVar1);
    }
  }
  if (param_1[5] != 0) {
    Dtor_DestroyChildAndMaybeFree(3);
  }
  if (param_1[10] == 0) {
    SafeFree_Object(*param_1);
  }
  else {
    iVar4 = 0;
    if (0 < (int)param_1[4]) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + param_1[3]) = 0;
        *(undefined4 *)(iVar2 + 0xc + param_1[3]) = 0;
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x10;
      } while (iVar4 < (int)param_1[4]);
    }
    iVar4 = 0;
    if (0 < (int)param_1[7]) {
      iVar2 = 0;
      do {
        *(undefined4 *)(param_1[8] + 4 + iVar2) = 0;
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x20;
      } while (iVar4 < (int)param_1[7]);
    }
    Obj_DecRefAndFree();
  }
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    if (param_1[3] != 0) {
      Obj_DestroyWithOptionalFree(3);
    }
    if (param_1[8] != 0) {
      Class_DeletingDtor2(3);
    }
  }
  else {
    iVar4 = 0;
    if (0 < (int)param_1[7]) {
      do {
        Obj_ResetAndReleaseBuffers(param_1[8] + iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x20;
      } while (iVar4 < (int)param_1[7]);
    }
    iVar3 = 0;
    iVar4 = 0;
    if (0 < (int)param_1[4]) {
      do {
        Obj_ReleaseTwoHandles(param_1[3] + iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar4 < (int)param_1[4]);
    }
  }
  return;
}



// 00b973e2  Struct_ZeroThreeDwords

/* AI name (high): zeroes three dwords of struct */

void Struct_ZeroThreeDwords(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// 00b973f3  Holder_FreeIfOwned

/* AI guess (low): Holder_FreeIfOwned - Frees held buffer when ownership flag is clear
   AI name (med): frees held buffer when ownership flag clear */

void Holder_FreeIfOwned(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    SafeFree_Object(*(undefined4 *)(param_1 + 8));
  }
  return;
}



// 00b97407  Class_ResetBufferFields

/* AI name (med): Frees owned buffer if flag clear, zeroes fields */

void Class_ResetBufferFields(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    SafeFree_Object(*(undefined4 *)(param_1 + 8));
  }
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// 00b9742e  Array_CloneDwords

/* AI name (med): allocates and copies dword array from source */

undefined4 Array_CloneDwords(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  Class_ResetBufferFields(param_2);
  iVar1 = Mem_AllocWithFloatConst(*(int *)(param_1 + 4) << 2);
  *(int *)(param_2 + 8) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        *(undefined4 *)(*(int *)(param_2 + 8) + iVar1 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b97506  StrTable_BuildFromWide

/* AI name (med): parses wide string list into indexed table */

undefined4 StrTable_BuildFromWide(undefined2 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  uint *in_ECX;
  uint uVar6;
  
  if ((*in_ECX == 0) && (in_ECX[2] == 0)) {
    puVar4 = param_1;
    iVar1 = param_2;
    if (param_1 == (undefined2 *)0x0) {
      uVar3 = 0x80070057;
    }
    else {
      for (; iVar1 != 0; iVar1 = iVar1 + (-2 - uVar6)) {
        uVar2 = *puVar4;
        *in_ECX = *in_ECX + 1;
        uVar6 = (uint)(ushort)(CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)) * 2);
        puVar4 = (undefined2 *)((int)puVar4 + uVar6 + 2);
      }
      uVar6 = Mem_AllocWithFloatConst(*in_ECX << 2);
      in_ECX[2] = uVar6;
      if (uVar6 != 0) {
        puVar4 = (undefined2 *)Mem_AllocWithFloatConst(param_2 + 2);
        in_ECX[1] = (uint)puVar4;
        if (puVar4 != (undefined2 *)0x0) {
          if (puVar4 < (undefined2 *)((int)puVar4 + param_2)) {
            do {
              *puVar4 = CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8));
              puVar4 = puVar4 + 1;
              param_1 = param_1 + 1;
            } while (puVar4 < (undefined2 *)(in_ECX[1] + param_2));
          }
          puVar5 = (ushort *)in_ECX[1];
          uVar6 = 0;
          if (*in_ECX != 0) {
            do {
              *(ushort **)(in_ECX[2] + uVar6 * 4) = puVar5 + 1;
              puVar5 = puVar5 + *puVar5 + 1;
              iVar1 = uVar6 * 4;
              uVar6 = uVar6 + 1;
              *(undefined2 *)(*(int *)(in_ECX[2] + iVar1) + -2) = 0;
            } while (uVar6 < *in_ECX);
          }
          *puVar5 = 0;
          return 0;
        }
        SafeFree_Object(in_ECX[2]);
        in_ECX[2] = 0;
      }
      *in_ECX = 0;
      uVar3 = 0x8007000e;
    }
  }
  else {
    uVar3 = 0x8000ffff;
  }
  return uVar3;
}



// 00b975f4  Array_GetIndexed1Based

/* AI guess (low): Unk_ProcessUintOut - Uint input, output pointer write
   AI name (med): returns element at 1-based index, zero when out of range */

undefined4 Array_GetIndexed1Based(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_1 <= *in_ECX) {
      *param_2 = *(undefined4 *)((in_ECX[2] - 4) + param_1 * 4);
      return 1;
    }
    uVar1 = 0;
  }
  *param_2 = 0;
  return uVar1;
}



// 00b97634  w_memcpy

undefined4 w_memcpy(uint param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if ((param_3 == in_ECX[1] * 4) && (param_1 < (uint)in_ECX[2])) {
    memcpy(param_2,(void *)(*in_ECX + in_ECX[1] * param_1 * 4),param_3);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// 00b97674  Buffer_CopyAllocate

/* AI name (med): allocates and copies buffer, E_OUTOFMEMORY on failure */

undefined4 Buffer_CopyAllocate(void *param_1,size_t param_2)

{
  void *_Dst;
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  _Dst = (void *)Mem_AllocWithFloatConst(param_2);
  *in_ECX = _Dst;
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    memcpy(_Dst,param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}



// 00b976b7  Obj_InitDefaultsQuad

/* AI guess (low): Init_SetDefaultsQuad - Zeroes fields and sets defaults 3, 4, 1
   AI name (med): zeroes fields and sets defaults 3, 4, 1 */

void Obj_InitDefaultsQuad(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 3;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 4;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 1;
  return;
}



// 00b976ec  Bits_TestFlagInVariant

/* AI guess (low): Bits_TestFlagInVariant - reads typed value and tests requested bit
   AI name (med): reads typed value and tests requested bit */

uint Bits_TestFlagInVariant(byte param_1)

{
  byte bVar1;
  uint uVar2;
  byte *in_ECX;
  
  bVar1 = *in_ECX & 7;
  if (bVar1 == 1) {
    uVar2 = (uint)in_ECX[1];
  }
  else if (bVar1 == 2) {
    uVar2 = (uint)CONCAT11((char)*(undefined2 *)(in_ECX + 1),
                           (char)((ushort)*(undefined2 *)(in_ECX + 1) >> 8));
  }
  else {
    if (bVar1 != 4) {
      return 0;
    }
    uVar2 = *(uint *)(in_ECX + 1);
    uVar2 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  }
  return uVar2 & 1 << (param_1 & 0x1f);
}



// 00b97738  Reader_ReadTaggedValue

/* AI name (med): Reads value by size tag, byte-swaps 4-byte case */

uint Reader_ReadTaggedValue(void)

{
  uint uVar1;
  byte *in_ECX;
  
  uVar1 = (uint)*in_ECX;
  if ((char)*in_ECX < '\0') {
    uVar1 = uVar1 & 0xffffff7f;
    if (uVar1 != 1) {
      if (uVar1 == 2) {
        return (uint)CONCAT11((char)*(undefined2 *)(in_ECX + 1),
                              (char)((ushort)*(undefined2 *)(in_ECX + 1) >> 8));
      }
      if (uVar1 == 4) {
        uVar1 = *(uint *)(in_ECX + 1);
        return uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      }
      return 0;
    }
    uVar1 = (uint)in_ECX[1];
  }
  return uVar1;
}



// 00b9776a  Stream_ReadVarLength

/* AI name (med): decodes length from byte */

char Stream_ReadVarLength(void)

{
  byte *in_ECX;
  
  if ((char)*in_ECX < '\0') {
    return (*in_ECX & 0x7f) + 1;
  }
  return '\x01';
}



// 00b9777e  List_GetNthItem

/* AI name (med): walks list, returns nth item */

int List_GetNthItem(int param_1,int *param_2,char param_3,byte param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  piVar2 = param_2;
  iVar1 = param_1;
  *param_2 = 0;
  if (param_1 == 0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    iVar3 = Handle_GetPairFields(param_1,&param_1,&param_2);
    if (-1 < iVar3) {
      for (; param_3 != '\0'; param_3 = param_3 + -1) {
        iVar3 = Get_FieldOrInvalidArg(iVar1,&local_8);
        iVar1 = local_8;
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_8 == 0) goto LAB_00b977f5;
        iVar3 = Handle_GetPairFields(local_8,&param_1,&param_2);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      if ((int *)(uint)param_4 < param_2) {
        *piVar2 = (int)(uint)param_4 * 0x34 + param_1;
        iVar3 = 0;
      }
      else {
LAB_00b977f5:
        iVar3 = -0x7fcffff9;
      }
    }
  }
  return iVar3;
}



// 00b977fc  Hash_ByteSwapChecksum_00b977fc

/* AI name (med): byte-swapped weighted checksum over dword fields */

int Hash_ByteSwapChecksum_00b977fc(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar1 = param_1[7];
  uVar2 = param_1[8];
  uVar3 = param_1[6];
  uVar4 = param_1[5];
  uVar5 = param_1[1];
  uVar6 = param_1[9];
  uVar7 = param_1[2];
  uVar8 = param_1[3];
  uVar9 = param_1[4];
  uVar10 = *param_1;
  return ((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18) * 5 +
          ((uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18) +
           ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) +
            (uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18) * 2 +
            (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18) +
            (uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18) +
           (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18)) * 2 +
          (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18)) * 2 +
          (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18) +
         (uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18) * 0xb
         ) * 4;
}



// 00b97867  Obj_AllocateWithHresult

/* AI name (med): allocates buffer, returns HRESULT on failure */

undefined4 Obj_AllocateWithHresult(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = Mem_AllocWithFloatConst(param_1);
  *in_ECX = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    in_ECX[1] = param_1;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b97896  Pool_AllocRecords0x2c

/* AI name (med): Allocates records of 0x2C bytes and marks them */

int Pool_AllocRecords0x2c(uint *param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = (int)param_1 * 0x2c;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < (int)param_1) {
      local_8 = (int)param_1;
      param_1 = (uint *)(iVar1 + 0x24);
      do {
        Obj_ZeroInit11B(param_1 + -9);
        *param_1 = *param_1 | 2;
        param_1 = param_1 + 0xb;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// 00b978f0  Pool_AllocArray14

/* AI name (med): allocates array of 0x14-byte entries from buffer */

int Pool_AllocArray14(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0x14;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        Variant_ZeroTypeAndValue(param_1);
        param_1 = param_1 + 0x14;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// 00b9793b  Buf_AllocateFromPool

/* AI name (med): Bumps pool cursor, returns old pointer or null */

int Buf_AllocateFromPool(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  
  uVar1 = in_ECX[2] + param_1 * 4;
  if ((uint)in_ECX[1] < uVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *in_ECX + in_ECX[2];
    in_ECX[2] = uVar1;
  }
  return iVar2;
}



// 00b9795a  Buffer_BumpAllocDwords

/* AI name (med): bump allocates dword count from buffer */

int Buffer_BumpAllocDwords(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  
  uVar1 = in_ECX[2] + param_1 * 4;
  if ((uint)in_ECX[1] < uVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *in_ECX + in_ECX[2];
    in_ECX[2] = uVar1;
  }
  return iVar2;
}



// 00b97979  Obj_AllocZeroedRecords

/* AI guess (low): Obj_ProcessAlloc - Processes allocation via helper
   AI name (med): allocates zeroed 0xC-byte records from pool */

int Obj_AllocZeroedRecords(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0xc;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        Struct_ZeroThreeDwords(param_1);
        param_1 = param_1 + 0xc;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// 00b979c4  Pool_AllocEntries16

/* AI name (med): allocates count 16-byte entries from pool */

int Pool_AllocEntries16(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0x10;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        Class_InitDefaultsByte50(param_1);
        param_1 = param_1 + 0x10;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// 00b97a0f  Pool_ReserveRecords32

/* AI name (med): reserves count of 0x20-byte records, initializes them */

int Pool_ReserveRecords32(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0x20;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        Vec8_ZeroFill(param_1);
        param_1 = param_1 + 0x20;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// 00b97a5a  Buffer_BumpAllocInit16

/* AI name (med): bump allocates count of 16-byte entries and initializes each */

int Buffer_BumpAllocInit16(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0x10;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        Struct_ZeroFourDwords(param_1);
        param_1 = param_1 + 0x10;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// 00b97ad6  Mem_CopyWithCall

/* AI name (med): Copies memory via helper and memcpy */

undefined4 Mem_CopyWithCall(void *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void *_Dst;
  int *in_ECX;
  uint uVar4;
  
  if (param_2 % (uint)(in_ECX[1] << 2) == 0) {
    _Dst = (void *)Mem_AllocWithFloatConst(param_2);
    *in_ECX = (int)_Dst;
    if (_Dst == (void *)0x0) {
      uVar3 = 0x8007000e;
    }
    else {
      memcpy(_Dst,param_1,param_2);
      param_2 = param_2 / (uint)(in_ECX[1] << 2);
      uVar4 = 0;
      in_ECX[2] = param_2;
      if (param_2 * in_ECX[1] != 0) {
        do {
          puVar1 = (uint *)(*in_ECX + uVar4 * 4);
          uVar2 = *puVar1;
          uVar4 = uVar4 + 1;
          *puVar1 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
        } while (uVar4 < (uint)(in_ECX[2] * in_ECX[1]));
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0x8000ffff;
  }
  return uVar3;
}



// 00b97b5e  Codec_ReadTypedValueBE

/* AI name (med): reads big-endian typed value by size code */

int Codec_ReadTypedValueBE
              (uint *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_5;
  if (param_3 == 5) {
    iVar3 = Array_GetIndexed1Based(CONCAT11((char)*param_1,(char)(*param_1 >> 8)),&param_1);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    iVar3 = Variant_SetTypeStringCopy(param_5,param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    *param_2 = 2;
    return 0;
  }
  if (param_3 == 7) {
    uVar1 = *param_1;
    iVar3 = w_memcpy(uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18
                     ,param_5 + 1,0xc);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    *puVar2 = 7;
  }
  else {
    if (param_3 != 8) {
      iVar3 = Variant_DeserializeTyped(param_1,param_2,param_3,param_5);
      return iVar3;
    }
    uVar1 = *param_1;
    iVar3 = w_memcpy(uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18
                     ,param_5 + 1,0x10);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    *puVar2 = 8;
  }
  *param_2 = 4;
  return 0;
}



// 00b97c32  Parse_CompressedStringTable

/* AI guess (low): Parse_CompressedStringTable - Decodes length-prefixed string table entries
   AI name (med): decodes length-prefixed string table entries */

int Parse_CompressedStringTable
              (uint *param_1,int param_2,ushort *param_3,uint *param_4,int *param_5,int *param_6,
              undefined4 *param_7)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  ushort *puVar13;
  bool bVar14;
  ushort *local_10;
  int local_c;
  uint local_8;
  
  piVar9 = param_6;
  piVar8 = param_5;
  puVar7 = param_1;
  bVar2 = *(byte *)*param_5;
  *param_5 = (int)((byte *)*param_5 + 1);
  local_8 = (uint)(bVar2 & 0x7f);
  *param_6 = *param_6 + -1;
  *param_1 = *param_1 | 1;
  param_5 = (int *)(CONCAT13(bVar2,param_5._0_3_) & 0x7fffffff);
  param_1[1] = local_8;
  uVar10 = Buf_AllocateFromPool(local_8);
  param_1[2] = uVar10;
  if (uVar10 == 0) {
    return -0x7ff8fff2;
  }
  param_6 = (int *)0x0;
  do {
    piVar6 = *(int **)(param_2 + 8);
    if (piVar6 == (int *)0x0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *piVar6;
    }
    if (iVar12 <= (int)param_6) {
      return -0x7fcffff3;
    }
    param_1 = (uint *)0x0;
    param_7 = (undefined4 *)(piVar6[1] * (int)param_6 + 8 + (int)piVar6);
    while( true ) {
      piVar6 = (int *)param_7[1];
      if (piVar6 == (int *)0x0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *piVar6;
      }
      if (iVar12 <= (int)param_1) break;
      local_c = piVar6[1] * (int)param_1 + 8 + (int)piVar6;
      puVar11 = *(ushort **)(*(int *)(local_c + 4) + 0x10);
      puVar13 = &DAT_00f10950;
      do {
        uVar5 = *puVar11;
        bVar14 = uVar5 < *puVar13;
        if (uVar5 != *puVar13) {
LAB_00b97d0b:
          iVar12 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_00b97d10;
        }
        if (uVar5 == 0) break;
        uVar5 = puVar11[1];
        bVar14 = uVar5 < puVar13[1];
        if (uVar5 != puVar13[1]) goto LAB_00b97d0b;
        puVar11 = puVar11 + 2;
        puVar13 = puVar13 + 2;
      } while (uVar5 != 0);
      iVar12 = 0;
LAB_00b97d10:
      if (iVar12 == 0) {
        Obj_ReadFlagValue(local_c,&local_10);
        puVar11 = local_10;
        puVar13 = param_3;
        do {
          uVar5 = *puVar11;
          bVar14 = uVar5 < *puVar13;
          if (uVar5 != *puVar13) {
LAB_00b97d4c:
            iVar12 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_00b97d51;
          }
          if (uVar5 == 0) break;
          uVar5 = puVar11[1];
          bVar14 = uVar5 < puVar13[1];
          if (uVar5 != puVar13[1]) goto LAB_00b97d4c;
          puVar11 = puVar11 + 2;
          puVar13 = puVar13 + 2;
        } while (uVar5 != 0);
        iVar12 = 0;
LAB_00b97d51:
        if (iVar12 == 0) {
          iVar12 = Class_LookupFieldIfNonNull(*param_7);
          if (iVar12 == 0) {
            return -0x7fffbffb;
          }
          if (param_5._3_1_ != '\0') {
            uVar3 = *(undefined1 *)*piVar8;
            *piVar8 = (int)((undefined1 *)*piVar8 + 1);
            *piVar9 = *piVar9 + -1;
            param_6 = (int *)CONCAT31(param_6._1_3_,uVar3);
            param_5 = (int *)CONCAT31(param_5._1_3_,*(undefined1 *)*piVar8);
            *piVar8 = (int)((undefined1 *)*piVar8 + 1);
            *piVar9 = *piVar9 + -1;
            iVar12 = List_GetNthItem(iVar12,&param_5,param_6,param_5);
            if (iVar12 < 0) {
              return iVar12;
            }
            *(int **)puVar7[2] = param_5;
          }
          param_6 = (int *)0x1;
          if (1 < (int)local_8) {
            do {
              iVar12 = (**(code **)(*(int *)((puVar7[2] - 4) + (int)param_6 * 4) + 0x28))(&param_5);
              bVar4 = *(byte *)*piVar8;
              *piVar8 = (int)((byte *)*piVar8 + 1);
              *piVar9 = *piVar9 + -1;
              uVar10 = (uint)bVar4;
              if (param_5 <= uVar10) {
                return -0x7fcffff3;
              }
              iVar1 = (int)param_6 + 1;
              *(uint *)(puVar7[2] + (int)param_6 * 4) = uVar10 * 0x34 + iVar12;
              param_6 = (int *)iVar1;
            } while (iVar1 < (int)local_8);
          }
          if ((bVar2 & 0x80) != 0) {
            uVar10 = *(uint *)*piVar8;
            *param_4 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 |
                       uVar10 << 0x18;
            *piVar8 = *piVar8 + 4;
            *piVar9 = *piVar9 + -4;
          }
          return 0;
        }
      }
      param_1 = (uint *)((int)param_1 + 1);
    }
    param_6 = (int *)((int)param_6 + 1);
  } while( true );
}



// 00b97e2b  Chunk_ReadHeaderBigEndian

/* AI name (med): reads big-endian chunk header and fields */

int Chunk_ReadHeaderBigEndian
              (int param_1,uint *param_2,undefined4 param_3,int *param_4,int *param_5,
              undefined4 param_6)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  piVar4 = param_5;
  piVar3 = param_4;
  puVar2 = param_2;
  uVar1 = *(uint *)*param_4;
  *param_2 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  *param_4 = *param_4 + 4;
  *param_5 = *param_5 + -4;
  *(byte *)(param_2 + 1) = *(char *)*param_4 * '\x02' | (byte)param_2[1] & 0xf9;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)*param_4;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)*param_4;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)*param_4;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  uVar1 = *(uint *)(param_1 + 8);
  if (0 < (int)uVar1) {
    uVar5 = Pool_AllocArray14(uVar1);
    param_2[3] = uVar5;
    if (uVar5 == 0) {
      return -0x7ff8fff2;
    }
    *(byte *)(param_2 + 1) = (byte)param_2[1] | 1;
    param_2[2] = uVar1;
    param_5 = (int *)0x0;
    if (0 < (int)uVar1) {
      param_2 = (uint *)0x0;
      param_4 = (int *)0x0;
      do {
        iVar6 = *(int *)(param_1 + 0xc) + (int)param_4;
        iVar6 = *(int *)(*(int *)(*(int *)(iVar6 + 8) + -4 + *(int *)(iVar6 + 4) * 4) + 0x14);
        if ((iVar6 != 10) && (iVar6 != 9)) {
          local_8 = *piVar4;
          iVar6 = Codec_ReadTypedValueBE
                            (*piVar3,&local_8,iVar6,param_3,puVar2[3] + (int)param_2,param_6);
          if (iVar6 < 0) {
            return iVar6;
          }
          *piVar3 = *piVar3 + local_8;
          *piVar4 = *piVar4 - local_8;
        }
        param_5 = (int *)((int)param_5 + 1);
        param_4 = (int *)((int)param_4 + 0xc);
        param_2 = (uint *)((int)param_2 + 0x14);
      } while ((int)param_5 < (int)uVar1);
    }
  }
  return 0;
}



// 00b97f28  Asset_ParseBigEndianRecords

/* AI name (med): Reads big-endian counts and records from buffer */

uint Asset_ParseBigEndianRecords
               (int param_1,undefined4 param_2,int *param_3,uint *param_4,undefined4 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  puVar5 = param_4;
  piVar4 = param_3;
  iVar3 = param_1;
  if (*param_4 < 4) {
    return 0;
  }
  uVar7 = *(uint *)*param_3;
  local_8 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
  *param_3 = (int)((uint *)*param_3 + 1);
  *param_4 = *param_4 - 4;
  if ((int)local_8 < 1) {
LAB_00b98056:
    if ((*(int **)(iVar3 + 8) != (int *)0x0) && (**(int **)(iVar3 + 8) != 0)) {
      uVar7 = *(uint *)*piVar4;
      local_14 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
      *piVar4 = (int)((uint *)*piVar4 + 1);
      *param_4 = *param_4 - 4;
      iVar6 = Pool_ReserveRecords32(local_14);
      *(int *)(iVar3 + 0x20) = iVar6;
      if (iVar6 == 0) goto LAB_00b98242;
      local_8 = 0;
      *(uint *)(iVar3 + 0x1c) = local_14;
      if (0 < (int)local_14) {
        param_4 = (uint *)0x0;
        do {
          uVar2 = *(undefined2 *)*piVar4;
          *piVar4 = (int)((undefined2 *)*piVar4 + 1);
          *puVar5 = *puVar5 - 2;
          iVar6 = Array_GetIndexed1Based(CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)),&local_1c)
          ;
          if (iVar6 == 0) {
            return 0x8030000e;
          }
          *(uint *)(*(int *)(iVar3 + 0x20) + 4 + (int)param_4) = local_1c;
          uVar7 = *(uint *)*piVar4;
          *piVar4 = (int)((uint *)*piVar4 + 1);
          *puVar5 = *puVar5 - 4;
          uVar7 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
          *(uint *)(*(int *)(iVar3 + 0x20) + 8 + (int)param_4) = uVar7;
          puVar9 = (uint *)(*(int *)(iVar3 + 0x20) + (int)param_4);
          *puVar9 = *puVar9 | 1;
          uVar8 = Buffer_BumpAllocDwords(uVar7);
          *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0x10 + (int)param_4) = uVar8;
          uVar8 = Obj_AllocZeroedRecords(uVar7);
          *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0xc + (int)param_4) = uVar8;
          iVar6 = *(int *)(iVar3 + 0x20) + (int)param_4;
          if ((*(int *)(iVar6 + 0xc) == 0) || (*(int *)(iVar6 + 0x10) == 0)) goto LAB_00b98242;
          local_10 = 0;
          if (0 < (int)uVar7) {
            param_3 = (int *)0x0;
            do {
              iVar6 = *(int *)(iVar3 + 0x20) + (int)param_4;
              local_c = 0;
              local_18 = Parse_CompressedStringTable
                                   (*(int *)(iVar6 + 0xc) + (int)param_3,iVar3,
                                    *(undefined4 *)(iVar6 + 4),&local_c,piVar4,puVar5,param_5);
              *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x20) + 0x10 + (int)param_4) + local_10 * 4)
                   = local_c;
              if ((int)local_18 < 0) {
                return local_18;
              }
              param_3 = (int *)((int)param_3 + 0xc);
              local_10 = local_10 + 1;
            } while ((int)local_10 < (int)uVar7);
          }
          uVar7 = *(uint *)*piVar4;
          *piVar4 = (int)((uint *)*piVar4 + 1);
          *puVar5 = *puVar5 - 4;
          local_10 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18
          ;
          *(uint *)(*(int *)(iVar3 + 0x20) + 0x14 + (int)param_4) = local_10;
          uVar8 = Pool_AllocEntries16(local_10);
          *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0x18 + (int)param_4) = uVar8;
          if (*(int *)(*(int *)(iVar3 + 0x20) + 0x18 + (int)param_4) == 0) goto LAB_00b98242;
          param_1 = 0;
          if (0 < (int)local_10) {
            param_3 = (int *)0x0;
            do {
              iVar6 = *(int *)(iVar3 + 0x20) + (int)param_4;
              uVar7 = Chunk_ReadHeaderBigEndian
                                (iVar6,*(int *)(iVar6 + 0x18) + (int)param_3,param_2,piVar4,puVar5,
                                 param_5);
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              param_1 = param_1 + 1;
              param_3 = (int *)((int)param_3 + 0x10);
            } while (param_1 < (int)local_10);
          }
          local_8 = local_8 + 1;
          param_4 = (uint *)((int)param_4 + 0x20);
        } while ((int)local_8 < (int)local_14);
      }
    }
    uVar7 = 0;
  }
  else {
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 2;
    iVar6 = Buffer_BumpAllocInit16(local_8);
    *(int *)(param_1 + 0xc) = iVar6;
    if (iVar6 != 0) {
      param_1 = 0;
      *(uint *)(iVar3 + 0x10) = local_8;
      if (0 < (int)local_8) {
        param_3 = (int *)0x0;
        do {
          if (*param_4 < 9) {
            return 0x8030000d;
          }
          uVar2 = *(undefined2 *)*piVar4;
          *piVar4 = (int)((undefined2 *)*piVar4 + 1);
          *param_4 = *param_4 - 2;
          local_18 = (uint)CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
          uVar7 = *(uint *)*piVar4;
          *piVar4 = (int)((uint *)*piVar4 + 1);
          *param_4 = *param_4 - 4;
          local_1c = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18
          ;
          bVar1 = *(byte *)*piVar4;
          *piVar4 = (int)((byte *)*piVar4 + 1);
          *param_4 = *param_4 - 1;
          uVar2 = *(undefined2 *)*piVar4;
          *piVar4 = (int)((undefined2 *)*piVar4 + 1);
          *param_4 = *param_4 - 2;
          local_10 = (uint)CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
          iVar6 = Array_GetIndexed1Based(local_18,&local_14);
          if (iVar6 == 0) {
            return 0x8030000d;
          }
          *(uint *)((int)param_3 + *(int *)(iVar3 + 0xc)) = local_14;
          iVar6 = Array_GetIndexed1Based(local_10 & 0xffff,&local_c);
          if (iVar6 == 0) {
            return 0x8030000d;
          }
          param_1 = param_1 + 1;
          *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0xc + (int)param_3) = local_c;
          *(uint *)(*(int *)(iVar3 + 0xc) + 8 + (int)param_3) = (uint)bVar1;
          *(uint *)(*(int *)(iVar3 + 0xc) + 4 + (int)param_3) = local_1c;
          param_3 = (int *)((int)param_3 + 0x10);
        } while (param_1 < (int)local_8);
      }
      goto LAB_00b98056;
    }
LAB_00b98242:
    uVar7 = 0x8007000e;
  }
  return uVar7;
}



// 00b98249  Pool_AllocRecord

/* AI name (med): allocates record from buffer, initializes count */

int * Pool_AllocRecord(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = in_ECX[2];
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uVar1 = param_1 * 0x10 + 8 + iVar3;
    if ((uint)in_ECX[1] < uVar1) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*in_ECX + iVar3);
      in_ECX[2] = uVar1;
      iVar3 = 0;
      *piVar2 = param_1;
      piVar2[1] = 0x10;
      if (0 < param_1) {
        do {
          Rec_ZeroFiveFields(piVar2[1] * iVar3 + 8 + (int)piVar2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_1);
      }
    }
  }
  return piVar2;
}



// 00b982a0  Pool_AllocRecordArray

/* AI guess (low): Unk_Dispatch_00b982a0 - Helper dispatch returning pointer
   AI name (med): allocates array of 0x2C records and zero-inits */

int * Pool_AllocRecordArray(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  
  iVar5 = in_ECX[2];
  if (iVar5 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    uVar2 = param_1 * 0x2c + 8 + iVar5;
    if ((uint)in_ECX[1] < uVar2) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*in_ECX + iVar5);
      in_ECX[2] = uVar2;
      iVar5 = 0;
      *piVar4 = param_1;
      piVar4[1] = 0x2c;
      if (0 < param_1) {
        do {
          iVar3 = piVar4[1] * iVar5 + 8 + (int)piVar4;
          Obj_ZeroInit11B(iVar3);
          puVar1 = (uint *)(iVar3 + 0x24);
          *puVar1 = *puVar1 | 2;
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_1);
      }
    }
  }
  return piVar4;
}



// 00b982fd  Obj_DeletingDestructorD

/* AI name (med): finalises then optional delete */

void Obj_DeletingDestructorD(byte param_1)

{
  undefined4 in_ECX;
  
  Value_FreeTreeRecursive(in_ECX);
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b98319  Bin_ParseNode

/* AI guess (low): Bin_ParseNode - recursive binary node parser
   AI name (med): recursive binary node parser with tagged values */

int Bin_ParseNode(byte *param_1,uint param_2,int param_3,int param_4,byte *param_5,int *param_6,
                 int *param_7,undefined4 param_8)

{
  undefined2 uVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ushort *puVar9;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  piVar5 = param_6;
  piVar4 = (int *)param_5;
  *param_7 = 0;
  pbVar2 = *(byte **)param_5;
  *(byte **)param_5 = pbVar2 + (*pbVar2 & 7) + 1;
  *param_6 = *param_6 + (-1 - (*pbVar2 & 7));
  local_c = 0;
  if (((*pbVar2 & 7) != 0) && (local_8 = 0, param_2 != 0)) {
    param_5 = param_1;
    do {
      iVar6 = Bits_TestFlagInVariant(local_8);
      if (iVar6 != 0) {
        local_10 = 1;
        if ((*param_5 & 1) != 0) {
          iVar6 = *piVar4;
          iVar7 = Stream_ReadVarLength();
          *piVar4 = iVar7 + iVar6;
          iVar6 = Stream_ReadVarLength();
          *piVar5 = *piVar5 - iVar6;
          local_10 = Reader_ReadTaggedValue();
        }
        param_6 = (int *)0x0;
        if (local_10 != 0) {
          param_1 = (byte *)(local_c * 0x10 + 4 + param_3);
          do {
            puVar9 = (ushort *)0x0;
            if (param_3 != 0) {
              *(undefined2 *)((int)param_1 + -2) = param_6._0_2_;
              puVar9 = (ushort *)((int)param_1 + -4);
              *(byte **)param_1 = param_5;
              *(int *)((int)param_1 + 8) = param_4;
            }
            iVar6 = *(int *)(param_5 + 0x14);
            if (iVar6 == 9) {
              uVar8 = (**(code **)(param_5 + 0x28))(&local_14);
              uVar1 = *(undefined2 *)*piVar4;
              *piVar4 = (int)((undefined2 *)*piVar4 + 1);
              *piVar5 = *piVar5 + -2;
              if ((local_14 != 0) && (puVar9 != (ushort *)0x0)) {
                *puVar9 = *puVar9 | 0x10;
                iVar6 = Pool_AllocRecord(CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8)));
                *(int *)(puVar9 + 4) = iVar6;
                if (iVar6 == 0) {
                  return -0x7ff8fff2;
                }
              }
              iVar6 = 0;
              local_18 = 0;
              if (puVar9 != (ushort *)0x0) {
                iVar6 = *(int *)(puVar9 + 4) + 8;
              }
              iVar6 = Bin_ParseNode(uVar8,local_14,iVar6,param_4,piVar4,piVar5,&local_18,param_8);
              if (iVar6 < 0) {
                return iVar6;
              }
              if (puVar9 != (ushort *)0x0) {
                *puVar9 = *puVar9 | 4;
              }
              goto LAB_00b98524;
            }
            if (iVar6 == 10) {
              uVar3 = *(uint *)*piVar4;
              *piVar4 = (int)((uint *)*piVar4 + 1);
              *piVar5 = *piVar5 + -4;
              if (puVar9 != (ushort *)0x0) {
                *(int *)(param_4 + 0x28) = *(int *)(param_4 + 0x28) + 1;
                *(int *)(puVar9 + 6) = param_4;
                *(uint *)(puVar9 + 4) =
                     *(int *)(param_4 + 0x24) +
                     (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 |
                     uVar3 << 0x18);
                *puVar9 = *puVar9 & 0xfffa | 0x12;
              }
              goto LAB_00b98524;
            }
            iVar7 = 0;
            switch(iVar6) {
            case 1:
              if (puVar9 != (ushort *)0x0) {
                *(uint *)(puVar9 + 4) = (uint)*(byte *)*piVar4;
              }
              iVar7 = 1;
              break;
            case 2:
            case 3:
            case 6:
            case 7:
            case 8:
              if (puVar9 != (ushort *)0x0) {
                uVar3 = *(uint *)*piVar4;
                *(uint *)(puVar9 + 4) =
                     uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18
                ;
              }
              goto LAB_00b9851d;
            case 4:
              if (puVar9 != (ushort *)0x0) {
                uVar3 = *(uint *)*piVar4;
                *(uint *)(puVar9 + 4) =
                     uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18
                ;
              }
LAB_00b9851d:
              iVar7 = 4;
              break;
            case 5:
              if (puVar9 != (ushort *)0x0) {
                *(uint *)(puVar9 + 4) =
                     (uint)CONCAT11((char)*(undefined2 *)*piVar4,
                                    (char)((ushort)*(undefined2 *)*piVar4 >> 8));
              }
              iVar7 = 2;
            }
            *piVar4 = *piVar4 + iVar7;
            *piVar5 = *piVar5 - iVar7;
LAB_00b98524:
            local_c = local_c + 1;
            param_1 = (byte *)((int)param_1 + 0x10);
            *param_7 = *param_7 + 1;
            param_6 = (int *)((int)param_6 + 1);
          } while (param_6 < local_10);
        }
      }
      local_8 = local_8 + 1;
      param_5 = param_5 + 0x34;
    } while (local_8 < param_2);
  }
  return 0;
}



// 00b98585  List_CountRecursive

/* AI name (med): recursive count with output */

int List_CountRecursive(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,int *param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar1 = param_6;
  *param_6 = 0;
  iVar2 = Get_FieldOrInvalidArg(param_1,&param_6);
  if (-1 < iVar2) {
    if (param_6 != (int *)0x0) {
      iVar2 = List_CountRecursive(param_6,param_2,param_3,param_4,param_5,&local_8,param_7);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (param_2 != 0) {
        param_2 = param_2 + local_8 * 0x10;
      }
      *piVar1 = *piVar1 + local_8;
    }
    iVar2 = Handle_GetPairFields(param_1,&local_10,&local_c);
    if (-1 < iVar2) {
      param_1 = 0;
      iVar2 = Bin_ParseNode(local_10,local_c,param_2,param_3,param_4,param_5,&param_1,param_7);
      if (-1 < iVar2) {
        *piVar1 = *piVar1 + param_1;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}



// 00b98620  Tree_FreeNodesAndClear

/* AI guess (low): Wrap_b9a8c4 - Calls helpers, purpose unclear
   AI name (med): frees recursive value tree and clears count */

void Tree_FreeNodesAndClear(void)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  if (*in_ECX != 0) {
    iVar2 = 0;
    if (0 < in_ECX[1]) {
      iVar1 = 0;
      do {
        Value_FreeTreeRecursive(*in_ECX + iVar1);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x10;
      } while (iVar2 < in_ECX[1]);
    }
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b98676  Chunk_ReadRecursive

/* AI name (med): reads chunk tree recursively */

int Chunk_ReadRecursive(int *param_1,uint *param_2,int param_3,undefined4 *param_4,
                       undefined4 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int local_8;
  
  iVar6 = param_3;
  puVar5 = param_2;
  local_8 = 0;
  uVar2 = *(undefined2 *)*param_1;
  *param_1 = (int)((undefined2 *)*param_1 + 1);
  *param_2 = *param_2 - 2;
  bVar1 = *(byte *)*param_1;
  *param_1 = (int)((byte *)*param_1 + 1);
  *param_2 = *param_2 - 1;
  iVar7 = Array_GetIndexed1Based(CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)),&param_2);
  if (iVar7 == 0) {
    Tree_FreeNodesAndClear();
    return -0x7fcffff2;
  }
  if (param_2 == (uint *)0x0) {
    local_8 = -0x7fcffff2;
    goto LAB_00b986eb;
  }
  param_3 = Class_LookupFieldIfNonNull(param_2);
  if ((param_3 == 0) &&
     (((DAT_019872a4 == (int *)0x0 ||
       (iVar7 = (**(code **)(*DAT_019872a4 + 4))(DAT_019872a4,param_2,&param_3), iVar7 < 0)) ||
      (param_3 == 0)))) {
    local_8 = -0x7fcffffc;
    goto LAB_00b986eb;
  }
  *param_4 = param_2;
  if ((bVar1 & 1) == 0) {
LAB_00b987ac:
    if ((bVar1 & 2) != 0) {
      if (*puVar5 < 4) goto LAB_00b987a2;
      uVar3 = *(uint *)*param_1;
      puVar8 = (uint *)(uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 |
                       uVar3 << 0x18);
      *param_1 = (int)((uint *)*param_1 + 1);
      *puVar5 = *puVar5 - 4;
      if (puVar8 != (uint *)0x0) {
        iVar7 = Pool_AllocRecordArray(puVar8);
        param_4[2] = iVar7;
        if (iVar7 == 0) goto LAB_00b98768;
        param_2 = (uint *)0x0;
        if (puVar8 != (uint *)0x0) {
          do {
            iVar7 = param_4[2];
            iVar4 = *(int *)(iVar7 + 4);
            *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 0x28) + 1;
            iVar7 = iVar4 * (int)param_2 + 8 + iVar7;
            *(uint *)(iVar7 + 0x24) = *(uint *)(iVar7 + 0x24) | 4;
            *(int *)(iVar7 + 0x28) = iVar6;
            local_8 = Chunk_ReadRecursive(param_1,puVar5,iVar6,iVar7,param_5);
            if (local_8 < 0) goto LAB_00b986eb;
            param_2 = (uint *)((int)param_2 + 1);
          } while (param_2 < puVar8);
        }
      }
    }
    if ((bVar1 & 4) != 0) {
      local_8 = Asset_ParseBigEndianRecords(param_4,iVar6,param_1,puVar5,param_5);
    }
  }
  else {
    uVar2 = *(undefined2 *)*param_1;
    *param_1 = (int)((undefined2 *)*param_1 + 1);
    *puVar5 = *puVar5 - 2;
    puVar8 = (uint *)(uint)CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
    iVar7 = Pool_AllocRecord(puVar8);
    param_4[1] = iVar7;
    if (iVar7 == 0) {
LAB_00b98768:
      local_8 = -0x7ff8fff2;
      goto LAB_00b986eb;
    }
    param_2 = (uint *)0x0;
    local_8 = List_CountRecursive(param_3,iVar7 + 8,iVar6,param_1,puVar5,&param_2,param_5);
    if (local_8 < 0) goto LAB_00b986eb;
    if (param_2 == puVar8) goto LAB_00b987ac;
LAB_00b987a2:
    local_8 = -0x7fcffff3;
  }
LAB_00b986eb:
  Tree_FreeNodesAndClear();
  return local_8;
}



// 00b98845  Loader_ParseBixuChunk

/* AI name (high): Parses BIXU header magic, version and chunk layout; truncated */

int Loader_ParseBixuChunk(uint *param_1,int *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  int local_1c;
  uint local_18;
  uint *local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  *param_2 = 0;
  local_8 = (uint *)0x0;
  local_18 = 0;
  local_c = 0;
  local_1c = 0;
  local_10 = 0;
  local_14 = (uint *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar3 = Resource_LoadFromUrl(param_1,&local_c,&local_1c);
  if (-1 < iVar3) {
    if (local_1c == 0) {
      iVar3 = Serial_ReadSizedBlock(local_c,&local_8,&local_18);
      if (iVar3 < 0) goto LAB_00b98b17;
      Obj_CallLockedVirtual(local_c);
      local_c = 0;
    }
    else {
      local_18 = Obj_ReleaseVirtual(local_c);
      iVar3 = Wrap_VCall20IfValid(local_c,&local_8);
      if (iVar3 < 0) goto LAB_00b98b17;
    }
    puVar9 = local_8;
    uVar8 = local_18;
    puVar5 = local_8 + 5;
    uVar7 = *local_8;
    local_14 = puVar5;
    if ((((uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) ==
          0x58554942) &&
        (uVar7 = local_8[1],
        (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) == 5)) &&
       (CONCAT11((char)local_8[3],(char)(local_8[3] >> 8)) == 0xc)) {
      if ((local_8[2] >> 0x18 & 1) == 0) {
        uVar4 = 0x4000;
      }
      else {
        local_14 = local_8 + 0xf;
        uVar4 = Hash_ByteSwapChecksum_00b977fc(puVar5);
      }
      iVar3 = Obj_AllocateWithHresult(uVar4);
      if (-1 < iVar3) {
        uVar7 = *(uint *)((int)puVar9 + 0xe);
        if (((uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) ==
             uVar8) &&
           (uVar1 = *(undefined2 *)((int)puVar9 + 0x12),
           uVar2 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8)), uVar7 = (uint)uVar2, 1 < uVar2)
           ) {
          puVar10 = (uint *)0x0;
          puVar9 = (uint *)0x0;
          local_20 = (uint *)0x0;
          local_24 = (uint *)0x0;
          param_1 = (uint *)0x0;
          puVar5 = local_14;
          if (uVar7 != 0) {
            do {
              uVar8 = *puVar5;
              uVar8 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                      uVar8 << 0x18;
              if (uVar8 == 0x43555354) {
                local_24 = puVar5;
              }
              else if (uVar8 == 0x44415441) {
                param_1 = puVar5;
              }
              else if (uVar8 == 0x51554154) {
                local_20 = puVar5;
              }
              else if (uVar8 == 0x5354524e) {
                puVar10 = puVar5;
              }
              else if (uVar8 == 0x56454354) {
                puVar9 = puVar5;
              }
              puVar5 = puVar5 + 3;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
            if ((puVar10 != (uint *)0x0) && (param_1 != (uint *)0x0)) {
              iVar3 = Mem_AllocWithFloatConst(0x2c);
              if (iVar3 == 0) {
                local_10 = 0;
              }
              else {
                local_10 = Obj_InitDefaultsQuad();
              }
              if (local_10 != 0) {
                uVar7 = puVar10[2];
                uVar8 = puVar10[1];
                iVar3 = StrTable_BuildFromWide
                                  ((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8
                                   | uVar8 << 0x18) + (int)local_8,
                                   uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 |
                                   uVar7 << 0x18);
                if (iVar3 < 0) goto LAB_00b98b17;
                if (puVar9 != (uint *)0x0) {
                  uVar7 = puVar9[2];
                  uVar8 = puVar9[1];
                  iVar3 = Mem_CopyWithCall((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 |
                                            (uVar8 & 0xff00) << 8 | uVar8 << 0x18) + (int)local_8,
                                           uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 |
                                           (uVar7 & 0xff00) << 8 | uVar7 << 0x18);
                  if (iVar3 < 0) goto LAB_00b98b17;
                }
                if (local_20 != (uint *)0x0) {
                  uVar7 = local_20[2];
                  uVar8 = local_20[1];
                  iVar3 = Mem_CopyWithCall((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 |
                                            (uVar8 & 0xff00) << 8 | uVar8 << 0x18) + (int)local_8,
                                           uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 |
                                           (uVar7 & 0xff00) << 8 | uVar7 << 0x18);
                  if (iVar3 < 0) goto LAB_00b98b17;
                }
                if (local_24 != (uint *)0x0) {
                  uVar7 = local_24[2];
                  uVar8 = local_24[1];
                  iVar3 = Buffer_CopyAllocate((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 |
                                               (uVar8 & 0xff00) << 8 | uVar8 << 0x18) + (int)local_8
                                              ,uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 |
                                               (uVar7 & 0xff00) << 8 | uVar7 << 0x18);
                  if (iVar3 < 0) goto LAB_00b98b17;
                }
                uVar7 = param_1[1];
                local_14 = (uint *)((uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8
                                    | uVar7 << 0x18) + (int)local_8);
                uVar7 = param_1[2];
                local_28 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 |
                           uVar7 << 0x18;
                iVar6 = Pool_AllocRecords0x2c(1);
                if (iVar6 != 0) {
                  *(int *)(iVar6 + 0x28) = local_10;
                  *(int *)(local_10 + 0x28) = *(int *)(local_10 + 0x28) + 1;
                  iVar3 = Chunk_ReadRecursive(&local_14,&local_28,local_10,iVar6,&local_34);
                  local_34 = 0;
                  local_30 = 0;
                  if (iVar3 < 0) {
                    Node_DestroyRecursive_00b97288(iVar6);
                    SafeFree_Object(iVar6);
                    iVar6 = 0;
                  }
                  *param_2 = iVar6;
                  goto LAB_00b98b17;
                }
              }
              iVar3 = -0x7ff8fff2;
            }
          }
        }
        else {
          iVar3 = -0x7fcffff3;
        }
      }
    }
    else {
      iVar3 = -0x7fcffff3;
    }
  }
LAB_00b98b17:
  if ((local_c == 0) || (local_1c == 0)) {
    if (local_8 != (uint *)0x0) {
      SafeFree_Object(local_8);
    }
  }
  else if (local_8 != (uint *)0x0) {
    Wrap_VCall24IfValid(local_c,local_8);
  }
  local_8 = (uint *)0x0;
  if (local_c != 0) {
    Obj_CallLockedVirtual(local_c);
    local_c = 0;
  }
  if (local_10 != 0) {
    Obj_DecRefAndFree();
  }
  SafeFree_Object(local_34);
  return iVar3;
}



// 00b98b77  Rec_InitTag14WithValue

/* AI guess (low): Xui_InitRecordTag20 - zeroes record and sets tag 0x14 and param
   AI guess (low): Rec_InitTag14WithValue - zeroes record, sets tag 0x14 and stores value
   AI name (med): Zeroes record, sets tag 0x14 and stores value */

void Rec_InitTag14WithValue(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x14;
  in_ECX[1] = param_1;
  return;
}



// 00b98b92  w_memset

void w_memset(void)

{
  void *in_EAX;
  int unaff_ESI;
  size_t unaff_EDI;
  
  *(void **)(unaff_ESI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_EDI);
  *(size_t *)(unaff_ESI + 0xc) = unaff_EDI;
  return;
}



// 00b98ba5  Rec_InitTag7F6Zeroed

/* AI guess (low): Reset_ClearBuffer_00b98ba5 - calls helper then memsets fixed size buffer
   AI guess (low): Rec_InitTag7F6Zeroed - record init tag 0x7F6, memset only
   AI name (med): Record init tag 0x7F6 then memset only */

void Rec_InitTag7F6Zeroed(void)

{
  Rec_InitTag14WithValue(0x7f6);
  w_memset();
  return;
}



// 00b98bc6  Rec_InitTag7FaStoreOne

/* AI guess (low): Alloc_InitValueXui - allocates block via helper, memset, stores value
   AI guess (low): Rec_InitTag7FaStoreOne - record init tag 0x7FA, stores one value
   AI name (med): Record init tag 0x7FA, memset, stores one value */

void Rec_InitTag7FaStoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitTag14WithValue(0x7fa);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b98beb  Rec_InitTag7F9Zeroed

/* AI guess (low): Wrap_InitZeroed0x7f9 - helper call then memset of fixed block
   AI guess (low): Rec_InitTag7F9Zeroed - record init tag 0x7F9, memset only
   AI name (med): Record init tag 0x7F9 then memset only */

void Rec_InitTag7F9Zeroed(void)

{
  Rec_InitTag14WithValue(0x7f9);
  w_memset();
  return;
}



// 00b98c0c  Obj_ResetAndStore_4

/* AI name (med): Calls reset helper, memsets, stores parameter */

void Obj_ResetAndStore_4(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitTag14WithValue(0x7fd);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b98c31  Rec_InitTag7FcZeroed

/* AI guess (low): Xui_ZeroStateBlockB - Calls helper with size 0x7FC, memsets
   AI guess (low): Rec_InitTag7FcZeroed - record init tag 0x7FC, memset only
   AI name (med): Record init tag 0x7FC then memset only */

void Rec_InitTag7FcZeroed(void)

{
  Rec_InitTag14WithValue(0x7fc);
  w_memset();
  return;
}



// 00b98c52  Wrap_CallOptionalHook

/* AI guess (low): Wrap_CallOptionalHook - calls global hook when set
   AI name (med): calls global hook pointer when it is set */

void Wrap_CallOptionalHook(void)

{
  if (DAT_019886fc == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00b98c5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_019886fc)();
  return;
}



// 00b98c5e  Resource_GetValueAfterZeroInit7F6

/* AI guess (low): Xui_QueryReturnLocal - builds helper, queries value, returns local
   AI name (med): Zeroes 0x7F6 helper object, invokes handle chain, returns value */

undefined4 Resource_GetValueAfterZeroInit7F6(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Rec_InitTag7F6Zeroed(&local_8);
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(*in_ECX);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_8;
}



// 00b98c8a  Class_InitOnceGuard

/* AI guess (low): Class_InitOnceGuard - one-time init with 0xaabbccdd magic value
   AI name (med): one-time timer init guarded by flag bit */

void Class_InitOnceGuard(void)

{
  undefined4 *in_ECX;
  
  if ((*(byte *)(in_ECX + 2) & 1) == 0) {
    Timer_GetTickLocked(*in_ECX,0xaabbccdd,0);
    in_ECX[2] = in_ECX[2] | 1;
  }
  return;
}



// 00b98cb5  Query_InvokeChainWithStringValue

/* AI guess (low): Query_ElementStringValue - returns element string value
   AI guess (low): Query_ElementStringValue - stores element string value via helper
   AI name (med): Stores string via helper, then invokes handle chain */

undefined4 Query_InvokeChainWithStringValue(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    Obj_ResetAndStore_4(param_2);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_1);
    uVar1 = Resource_InvokeChainForHandle(uVar1,puVar2);
  }
  return uVar1;
}



// 00b98cec  Resource_QueryIdByHandle

/* AI guess (low): Resource_QueryIdByHandle - Resolves handle and queries its id
   AI name (med): resolves handle and queries its id, zero on failure */

undefined4 Resource_QueryIdByHandle(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  uVar3 = 0;
  if (param_1 != 0) {
    Rec_InitTag7FcZeroed(&local_8);
    puVar4 = local_1c;
    uVar1 = FUN_00b75ba6(param_1);
    iVar2 = Resource_InvokeChainForHandle(uVar1,puVar4);
    if (-1 < iVar2) {
      uVar3 = local_8;
    }
  }
  return uVar3;
}



// 00b98d26  Getter_FloatFromHandle

/* AI guess (low): Getter_FloatFromHandle - helper gets float or zero
   AI name (med): helper gets float value by handle, zero on failure */

float10 Getter_FloatFromHandle(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  if (param_1 != 0) {
    Rec_InitTag7F9Zeroed(&local_c);
    puVar3 = local_20;
    uVar1 = FUN_00b75ba6(param_1);
    iVar2 = Resource_InvokeChainForHandle(uVar1,puVar3);
    if (-1 < iVar2) {
      local_8 = local_c;
    }
  }
  return (float10)local_8;
}



// 00b98d66  Resource_InvokeChainInit7FaValue

/* AI guess (low): Wrap_ResolveAndDispatch2 - resolve helper then dispatch
   AI guess (low): Wrap_ResolveAndDispatch - resolve helper then dispatch, error on null
   AI name (med): Calls 7FA init helper, then invokes handle chain */

undefined4 Resource_InvokeChainInit7FaValue(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    Rec_InitTag7FaStoreOne(param_2);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_1);
    uVar1 = Resource_InvokeChainForHandle(uVar1,puVar2);
  }
  return uVar1;
}



// 00b98da1  Obj_LookupAndRefresh

/* AI guess (low): Obj_LookupAndRefresh - looks up object by name then calls refresh
   AI name (med): looks up object by name then calls refresh */

int Obj_LookupAndRefresh(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -0x7ff8ffa9;
  if (param_1 != 0) {
    iVar1 = FUN_00b75b31(param_1,DAT_019871fc);
    if (iVar1 != 0) {
      iVar2 = Resource_GetByHandle(iVar1,&param_1);
      if (-1 < iVar2) {
        Class_InitOnceGuard();
      }
    }
  }
  return iVar2;
}



// 00b98de1  Query_ElementFlagSet

/* AI guess (low): Query_ElementFlagSet - returns element flag bit
   AI name (med): returns element flag bit one from lookup */

bool Query_ElementFlagSet(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 != 0) {
    iVar1 = FUN_00b75b31(param_1,DAT_019871fc);
    if (iVar1 != 0) {
      iVar1 = Resource_GetByHandle(iVar1,&param_1);
      if (-1 < iVar1) {
        bVar2 = ((byte)*(undefined4 *)(param_1 + 8) & 1) == 1;
      }
    }
  }
  return bVar2;
}



// 00b98e24  Xui_IsEnabledFlag2

/* AI name (med): looks up node, tests flag 2 */

bool Xui_IsEnabledFlag2(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 != 0) {
    iVar1 = FUN_00b75b31(param_1,DAT_019871fc);
    if (iVar1 != 0) {
      iVar1 = Resource_GetByHandle(iVar1,&param_1);
      if (-1 < iVar1) {
        bVar2 = ((byte)*(undefined4 *)(param_1 + 8) & 2) == 2;
      }
    }
  }
  return bVar2;
}



// 00b98eb2  Resource_InvokeChainInit7F4

/* AI guess (low): Alloc_ResolveAndStore - allocates via helper then calls resolver
   AI guess (low): Alloc_ResolveAndStore - allocates record tag 0x7F4 then calls resolver
   AI name (med): Initialises record tag 0x7F4, then invokes handle chain */

void Resource_InvokeChainInit7F4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  Rec_InitTag14WithValue(0x7f4);
  uVar2 = extraout_ECX;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,uVar2);
  return;
}



// 00b98eda  Resource_InvokeChainInit7F5

/* AI guess (low): Wrap_ProcessWithScratchBuf_00b98eda - helper call then message from handle
   AI guess (low): Wrap_ProcessScratchBufB - helper call with scratch record tag 0x7F5
   AI name (med): Initialises record tag 0x7F5, then invokes handle chain */

void Resource_InvokeChainInit7F5(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  Rec_InitTag14WithValue(0x7f5);
  uVar2 = extraout_ECX;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,uVar2);
  return;
}



// 00b98f02  XuiQueryValue

/* AI guess (low): XuiQueryValue - queries value into result
   AI name (med): queries value into result, zero on failure */

undefined4 XuiQueryValue(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = Xui_IsEnabledFlag2(param_1);
  if (iVar1 != 0) {
    param_1 = 0;
  }
  iVar1 = Path_ResolveOrAssign(&local_8,param_1,param_2);
  if (iVar1 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// 00b98f38  Obj_SetFieldChecked

/* AI guess (low): Obj_SetFieldChecked - Type-checks parameter, updates field, calls helper
   AI name (med): type-checks parameter, updates field, notifies on change */

int Obj_SetFieldChecked(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      if (*(int *)(param_2 + 4) != param_3[1]) {
        *(int *)(param_2 + 4) = param_3[1];
        Class_InitOnceGuard();
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b98f7a  Class_MarkValidFlag

/* AI name (med): sets flag 0x20 when lookup succeeds */

void Class_MarkValidFlag(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = Resource_InvokeChainInit7F4(*in_ECX);
  if (-1 < iVar1) {
    in_ECX[2] = in_ECX[2] | 0x20;
  }
  return;
}



// 00b98f8e  Class_ClearFlag20

/* AI guess (low): Class_ClearFlag20 - clears flag bit 0x20 after helper returns valid
   AI name (med): clears flag bit 0x20 after helper returns valid */

void Class_ClearFlag20(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = Resource_InvokeChainInit7F5(*in_ECX);
  if (-1 < iVar1) {
    in_ECX[2] = in_ECX[2] & 0xffffffdf;
  }
  return;
}



// 00b98fa2  Table_FindWideStringIndex

/* AI name (med): Searches wide-string table, returns index or -1 */

int Table_FindWideStringIndex(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *in_ECX;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar2 = 0;
  if (0 < (int)in_ECX[2]) {
    puVar6 = (undefined4 *)*in_ECX;
    do {
      puVar3 = (ushort *)*puVar6;
      puVar5 = param_1;
      do {
        uVar1 = *puVar5;
        bVar7 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_00b98fdc:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b98fe1;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b98fdc;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b98fe1:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// 00b98ff6  Obj_InitFromSingletons

/* AI guess (low): Obj_InitFromSingletons - sets fields from two static singleton lookups
   AI name (med): sets fields from two static singleton lookups */

void Obj_InitFromSingletons(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  iVar1 = Singleton_GetVariantTypeTwo();
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(iVar1 + 4);
  iVar1 = Singleton_GetFloatMinus12();
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar1 + 4);
  return;
}



// 00b99017  Xui_ProcessVisualProperties

/* AI name (high): XuiVisual string, property nodes processing */

undefined4 Xui_ProcessVisualProperties(int param_1)

{
  wchar_t wVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int *in_ECX;
  wchar_t *pwVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 local_24 [4];
  wchar_t *local_20;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 5) {
    *(undefined4 *)(param_1 + 8) = 1;
    in_ECX[2] = in_ECX[2] & 0xfffffffd;
    iVar4 = *in_ECX;
    do {
      iVar4 = Obj_QueryStringProperty(iVar4,&param_1);
      if (iVar4 < 0) {
        return 0;
      }
      if (param_1 == 0) {
        return 0;
      }
      puVar9 = local_24;
      uVar5 = Parse_ReadUintOrZero(param_1);
      iVar4 = Util_CopyBlob32(uVar5,puVar9);
      if (iVar4 < 0) {
        return 0;
      }
      pwVar7 = L"XuiVisual";
      pwVar6 = local_20;
      do {
        wVar1 = *pwVar6;
        bVar8 = (ushort)wVar1 < (ushort)*pwVar7;
        if (wVar1 != *pwVar7) {
LAB_00b99195:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00b9919a;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar6[1];
        bVar8 = (ushort)wVar1 < (ushort)pwVar7[1];
        if (wVar1 != pwVar7[1]) goto LAB_00b99195;
        pwVar6 = pwVar6 + 2;
        pwVar7 = pwVar7 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
LAB_00b9919a:
      if (iVar4 == 0) {
        in_ECX[2] = in_ECX[2] | 2;
      }
      iVar4 = param_1;
    } while( true );
  }
  if (iVar4 == 0x13) {
    *(undefined4 *)(param_1 + 8) = 1;
    return 0;
  }
  if (iVar4 != 0x27) {
    if (iVar4 == 0x7f9) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(int **)(param_1 + 0x10) = in_ECX[3];
      return 0;
    }
    if (iVar4 != 0x7fa) {
      return 0;
    }
    pfVar2 = *(float **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    if ((-96.0 <= *pfVar2) && (*pfVar2 <= 6.0)) {
      in_ECX[3] = (int)*pfVar2;
      return 0;
    }
    return 0x80070057;
  }
  if (**(int **)(param_1 + 0x10) != -0x55443323) {
    return 0;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  if ((*(byte *)(in_ECX + 2) & 1) == 0) goto LAB_00b990f1;
  if (((*(byte *)(in_ECX + 1) & 8) != 0) &&
     (uVar3 = Resource_GetValueAfterZeroInit7F6(), (uVar3 & 1) == 0)) {
    return 0;
  }
  if ((in_ECX[1] & 2U) == 0) {
    if ((in_ECX[1] & 4U) != 0) {
      iVar4 = Class_ClearFlag20();
      goto LAB_00b990e9;
    }
  }
  else {
    iVar4 = Class_MarkValidFlag();
LAB_00b990e9:
    if (iVar4 < 0) goto LAB_00b990f1;
  }
  in_ECX[2] = in_ECX[2] & 0xfffffffe;
LAB_00b990f1:
  if (((byte)in_ECX[2] & 0x24) == 0x24) {
    uVar3 = Resource_GetValueAfterZeroInit7F6();
    if ((uVar3 & 1) != 0) {
      Class_MarkValidFlag();
    }
  }
  else if ((in_ECX[2] & 1U) == 0) {
    Registry_MarkEntryLocked(*in_ECX,0xaabbccdd);
  }
  return 0;
}



// 00b991bb  Table_GetEntryByIndex

/* AI name (med): returns value at list index or zero */

undefined4 Table_GetEntryByIndex(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = Table_FindWideStringIndex(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
  }
  return uVar2;
}



// 00b991da  Obj_ReleaseArraysAndFree

/* AI guess (low): Unk_CallsPair_00b991da - Calls two helpers, no strings
   AI name (med): releases array entries and owned buffers */

void Obj_ReleaseArraysAndFree(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[2]) {
      do {
        Obj_ReleaseAndClear3();
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[2]);
    }
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    SafeFree_Object(in_ECX[1]);
    in_ECX[1] = 0;
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// 00b99225  Vec_RemoveAtIndexParallel

/* AI name (med): Removes element at index from parallel arrays, shrinks */

undefined4 Vec_RemoveAtIndexParallel(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    Obj_ReleaseAndClear3();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(in_ECX[2] - param_1) * 4 - 4);
    }
    iVar1 = Wrap_Unk_00427680(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = Wrap_Unk_00427680(in_ECX[1],in_ECX[2] * 4 + -4);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// 00b992df  Class_CopyTriple

/* AI name (med): Copies three dwords from source to object */

void Class_CopyTriple(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00b992f1  Cache_LookupAddRef

/* AI name (med): locks cache, looks up entry and adds reference */

int Cache_LookupAddRef(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  iVar1 = Table_GetEntryByIndex(param_1);
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 8));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return iVar1;
}



// 00b9939a  Xui_LookupIndexValue

/* AI guess (low): Xui_LookupIndexValue - looks up index and returns value or zero
   AI name (med): looks up wide string index, returns removed value or zero */

undefined4 Xui_LookupIndexValue(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Table_FindWideStringIndex(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = Vec_RemoveAtIndexParallel(iVar1);
  }
  return uVar2;
}



// 00b993c0  Vec_SetEntryAt

/* AI name (med): writes 12-byte and 4-byte entries at index */

void Vec_SetEntryAt(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *in_ECX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0xc + *in_ECX);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  puVar1 = (undefined4 *)(in_ECX[1] + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return;
}



// 00b99402  Obj_DeleteCritSectionAndRelease

/* AI name (med): deletes critical section then calls release helper */

void Obj_DeleteCritSectionAndRelease(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Obj_ReleaseArraysAndFree();
  return;
}



// 00b99417  Vector_AppendEntryPair

/* AI name (med): appends entry to two growing arrays */

undefined4 Vector_AppendEntryPair(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = WideString_AssignCopy(param_1);
  if (iVar1 == 0) {
LAB_00b9943b:
    Obj_ReleaseAndClear3();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = Wrap_Unk_00427680(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b9943b;
      *in_ECX = iVar1;
      iVar1 = Wrap_Unk_00427680(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b99497;
      }
    }
    else {
LAB_00b99497:
      Vec_SetEntryAt(iVar1,&local_10,param_2);
      in_ECX[2] = in_ECX[2] + 1;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar2 = 1;
    }
    Obj_ReleaseAndClear3();
  }
  return uVar2;
}



// 00b994b7  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return;
}



// 00b994d5  Table_InsertNewNode

/* AI name (med): Allocates node and inserts under critical section */

undefined4 * Table_InsertNewNode(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 *local_8;
  
  puVar1 = (undefined4 *)Mem_AllocWithFloatConst(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 1;
    *puVar1 = param_2;
    puVar1[1] = param_3;
    local_8 = puVar1;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
    iVar2 = Vector_AppendEntryPair(param_1,&local_8);
    if (iVar2 == 0) {
      SafeFree_Object(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  }
  return puVar1;
}



// 00b99534  Xui_CleanupUnusedHandles

/* WARNING: Removing unreachable block (ram,0x00b99587) */
/* WARNING: Removing unreachable block (ram,0x00b99590) */
/* WARNING: Removing unreachable block (ram,0x00b995c9) */
/* WARNING: Removing unreachable block (ram,0x00b995a3) */
/* WARNING: Removing unreachable block (ram,0x00b995c0) */
/* WARNING: Removing unreachable block (ram,0x00b995a6) */
/* WARNING: Removing unreachable block (ram,0x00b995b6) */
/* WARNING: Removing unreachable block (ram,0x00b995a9) */
/* WARNING: Removing unreachable block (ram,0x00b995ac) */
/* WARNING: Removing unreachable block (ram,0x00b995d1) */
/* AI guess (low): Xui_CleanupUnusedHandles - Under lock, releases handles with no owner
   AI name (med): under lock, releases handles with no owner */

void Xui_CleanupUnusedHandles(void)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  if (0 < in_ECX[2]) {
    iVar1 = 0;
    do {
      if (*(int *)(*(int *)(in_ECX[1] + iVar2 * 4) + 8) == 0) {
        Wrap_ModuleInfoRegister(*(undefined4 *)(iVar1 + *in_ECX));
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < in_ECX[2]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  Dtor_ReleaseArrayAndClear();
  return;
}



// 00b9962e  Class_FreeSlotArray

/* AI name (med): frees 0x80 slot pointers and zeroes them */

undefined4 Class_FreeSlotArray(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined4 *)(in_ECX + 0x21c) = 0;
  iVar2 = 0;
  do {
    iVar1 = *(int *)(in_ECX + iVar2 * 4);
    if (iVar1 != 0) {
      SafeFree_Object(iVar1);
    }
    *(undefined4 *)(in_ECX + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x80);
  return 0;
}



// 00b9965a  Xui_NotifyFlaggedItems

/* AI name (med): Iterates item table, notifies entries with flag bit 1 */

void Xui_NotifyFlaggedItems(void)

{
  ushort *puVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x21c) != 0) {
    do {
      puVar1 = (ushort *)(*(int *)(in_ECX + (uVar2 >> 9 & 0x7f) * 4) + (uVar2 & 0x1ff) * 0xc);
      if ((puVar1[1] & 1) != 0) {
        Handle_ValidateAndFinalize((uint)*puVar1 << 0x10 | uVar2 & 0xffff);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 0x21c));
  }
  return;
}



// 00b996a3  Pool_InitNodeChain

/* AI guess (low): Pool_InitNodeChain - initializes free node chain for pool blocks
   AI name (med): initialises free node chain for pool blocks */

void Pool_InitNodeChain(uint param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int in_ECX;
  uint uVar3;
  
  iVar1 = *(int *)(in_ECX + 0x21c) + -1;
  *(int *)(in_ECX + 0x224) = iVar1;
  if ((int)param_1 <= iVar1) {
    do {
      puVar2 = (undefined2 *)
               ((param_1 & 0x1ff) * 0xc + *(int *)(in_ECX + ((int)param_1 >> 9 & 0x7fU) * 4));
      uVar3 = param_1 + 1;
      puVar2[1] = 0;
      *(uint *)(puVar2 + 4) = param_1 - 1;
      *(uint *)(puVar2 + 2) = uVar3;
      *puVar2 = 1;
      param_1 = uVar3;
    } while ((int)uVar3 <= *(int *)(in_ECX + 0x224));
  }
  *(undefined4 *)
   (*(int *)(in_ECX + ((int)*(uint *)(in_ECX + 0x224) >> 9 & 0x7fU) * 4) + 4 +
   (*(uint *)(in_ECX + 0x224) & 0x1ff) * 0xc) = 0xffffffff;
  return;
}



// 00b9970d  Pool_AllocSlotLocked

/* AI name (med): allocates slot from block pool under lock */

uint Pool_AllocSlotLocked(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x200);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(in_ECX + 0x220) == *(int *)(in_ECX + 0x224)) {
    iVar4 = *(int *)(in_ECX + 0x21c) + 0x200;
    if (0xfffe < iVar4) {
      LeaveCriticalSection(lpCriticalSection);
      return 0;
    }
    iVar3 = Mem_AllocWithFloatConst(0x1800);
    if (iVar3 == 0) {
      uVar5 = 0;
      goto LAB_00b99771;
    }
    uVar5 = *(uint *)(in_ECX + 0x21c);
    *(int *)(in_ECX + 0x21c) = iVar4;
    piVar1 = (int *)(in_ECX + ((int)uVar5 >> 9 & 0x7fU) * 4);
    *piVar1 = iVar3;
    Pool_InitNodeChain(uVar5);
    *(uint *)(*(int *)(in_ECX + ((int)*(uint *)(in_ECX + 0x220) >> 9 & 0x7fU) * 4) + 4 +
             (*(uint *)(in_ECX + 0x220) & 0x1ff) * 0xc) = uVar5;
    *(undefined4 *)((uVar5 & 0x1ff) * 0xc + 8 + *piVar1) = *(undefined4 *)(in_ECX + 0x220);
  }
  uVar5 = *(uint *)(in_ECX + 0x220);
  piVar1 = (int *)(in_ECX + ((int)uVar5 >> 9 & 0x7fU) * 4);
  iVar4 = (uVar5 & 0x1ff) * 0xc;
  uVar2 = *(uint *)(*piVar1 + 4 + iVar4);
  *(uint *)(in_ECX + 0x220) = uVar2;
  *(undefined4 *)(*(int *)(in_ECX + ((int)uVar2 >> 9 & 0x7fU) * 4) + 8 + (uVar2 & 0x1ff) * 0xc) =
       0xffffffff;
  *(undefined2 *)(*piVar1 + 2 + iVar4) = 1;
  *(undefined4 *)(*piVar1 + 4 + iVar4) = param_1;
  *(int *)(in_ECX + 0x218) = *(int *)(in_ECX + 0x218) + 1;
  uVar5 = (uint)*(ushort *)(*piVar1 + iVar4) << 0x10 | uVar5 & 0xffff;
LAB_00b99771:
  LeaveCriticalSection(lpCriticalSection);
  return uVar5;
}



// 00b99833  Pool_ReleaseIndexLocked

/* AI name (med): locks, pushes index onto free list */

void Pool_ReleaseIndexLocked(uint param_1)

{
  undefined4 uVar1;
  short *psVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x200));
  psVar2 = (short *)((param_1 & 0x1ff) * 0xc + *(int *)(in_ECX + (param_1 >> 9 & 0x7f) * 4));
  uVar1 = *(undefined4 *)(in_ECX + 0x224);
  psVar2[2] = -1;
  psVar2[3] = -1;
  psVar2[1] = 0;
  *psVar2 = *psVar2 + 1;
  *(undefined4 *)(psVar2 + 4) = uVar1;
  *(uint *)(*(int *)(in_ECX + ((int)*(uint *)(in_ECX + 0x224) >> 9 & 0x7fU) * 4) + 4 +
           (*(uint *)(in_ECX + 0x224) & 0x1ff) * 0xc) = param_1 & 0xffff;
  *(int *)(in_ECX + 0x218) = *(int *)(in_ECX + 0x218) + -1;
  *(uint *)(in_ECX + 0x224) = param_1 & 0xffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x200));
  return;
}



// 00b998ab  Buffers_AllocDoubleBuffer

/* AI name (med): allocates two 0x1800 buffers, initializes state */

undefined4 Buffers_AllocDoubleBuffer(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = Mem_AllocWithFloatConst(0x1800);
    *(int *)(in_ECX + iVar2 * 4) = iVar1;
    if (iVar1 == 0) {
      Class_FreeSlotArray();
      return 0x8007000e;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  *(undefined4 *)(in_ECX + 0x218) = 0;
  *(undefined4 *)(in_ECX + 0x220) = 0;
  *(undefined4 *)(in_ECX + 0x21c) = 0x400;
  Pool_InitNodeChain(0);
  return 0;
}



// 00b99956  Obj_ZeroInitFour

/* AI guess (low): Obj_ZeroInitFour - zeroes four fields
   AI name (med): zeroes four fields */

void Obj_ZeroInitFour(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// 00b99966  SortedArray_BinarySearch

/* AI name (med): binary search by key, optional index output */

undefined4 SortedArray_BinarySearch(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *in_ECX + -1;
  if (-1 < iVar3) {
    do {
      iVar2 = (iVar3 - iVar4) / 2 + iVar4;
      uVar1 = **(uint **)(in_ECX[2] + iVar2 * 4);
      if (param_1 == uVar1) {
        if (param_2 != (int *)0x0) {
          *param_2 = iVar2;
        }
        return *(undefined4 *)(*(int *)(in_ECX[2] + iVar2 * 4) + 4);
      }
      if (param_1 < uVar1) {
        iVar3 = iVar2 + -1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
    } while (iVar4 <= iVar3);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = -1;
  }
  return 0;
}



// 00b999bf  Sorted_FindStringIndex

/* AI name (med): Binary search over sorted wide strings */

undefined4 Sorted_FindStringIndex(ushort *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  bool bVar8;
  
  iVar3 = 0;
  iVar6 = *in_ECX + -1;
  if (-1 < iVar6) {
    do {
      iVar2 = (iVar6 - iVar3) / 2 + iVar3;
      puVar4 = (ushort *)**(undefined4 **)(in_ECX[2] + iVar2 * 4);
      puVar7 = param_1;
      do {
        uVar1 = *puVar7;
        bVar8 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_00b99a24:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00b99a29;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar7[1];
        bVar8 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_00b99a24;
        puVar7 = puVar7 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_00b99a29:
      if (iVar5 == 0) {
        if (param_2 != (int *)0x0) {
          *param_2 = iVar2;
        }
        return *(undefined4 *)(*(int *)(in_ECX[2] + iVar2 * 4) + 4);
      }
      if (iVar5 < 0) {
        iVar6 = iVar2 + -1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
    } while (iVar3 <= iVar6);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = -1;
  }
  return 0;
}



// 00b99a64  Str_ReadUtf16BE

/* AI name (med): Reads big-endian UTF-16 string into buffer */

undefined4 Str_ReadUtf16BE(int *param_1,int *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(undefined2 *)*param_1;
  *param_1 = (int)((undefined2 *)*param_1 + 1);
  uVar2 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
  uVar4 = (uint)uVar2;
  if (uVar2 == 0) {
    *param_2 = 0;
  }
  else {
    iVar3 = Mem_AllocWithFloatConst(uVar4 * 2 + 2);
    *param_2 = iVar3;
    if (iVar3 == 0) {
      return 0x8007000e;
    }
    iVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(ushort *)(*param_2 + iVar3 * 2) =
             CONCAT11((char)*(undefined2 *)*param_1,(char)((ushort)*(undefined2 *)*param_1 >> 8));
        *param_1 = *param_1 + 2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar4);
    }
    *(undefined2 *)(*param_2 + iVar3 * 2) = 0;
  }
  return 0;
}



// 00b99ad4  Stub_NoOp7

/* AI name (high): empty body */

void Stub_NoOp7(void)

{
  return;
}



// 00b99ad7  Stub_ReturnFirstArg

/* AI name (high): returns first argument unchanged */

undefined4 Stub_ReturnFirstArg(undefined4 param_1)

{
  return param_1;
}



// 00b99ade  w_qsort

void w_qsort(void)

{
  size_t *in_ECX;
  
  qsort((void *)in_ECX[2],*in_ECX,4,(_PtFuncCompare *)&LAB_00b9991b);
  return;
}



// 00b99af3  Vec_PushBackGrow50

/* AI name (med): appends value, grows array by fifty entries when full */

undefined4 Vec_PushBackGrow50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (*in_ECX == in_ECX[1]) {
    iVar1 = in_ECX[1] + 0x32;
    iVar2 = Wrap_Unk_00427680(in_ECX[2],iVar1 * 4);
    if (iVar2 == 0) {
      return 0x8007000e;
    }
    memset((void *)(iVar2 + in_ECX[1] * 4),0,200);
    in_ECX[2] = iVar2;
    in_ECX[1] = iVar1;
  }
  *(undefined4 *)(in_ECX[2] + *in_ECX * 4) = param_1;
  *in_ECX = *in_ECX + 1;
  return 0;
}



// 00b99b52  Xui_CompareStateArrays

/* AI guess (low): Xui_CompareStateArrays - compares arrays element-wise with lookup
   AI name (med): compares arrays element-wise, copies wide strings */

int Xui_CompareStateArrays(uint *param_1)

{
  int iVar1;
  int *piVar2;
  uint *in_ECX;
  uint uVar3;
  
  if (*param_1 == *in_ECX) {
    uVar3 = 0;
    if (*in_ECX != 0) {
      do {
        piVar2 = (int *)(*(int *)(in_ECX[2] + uVar3 * 4) + 4);
        if (((*piVar2 == 0) && (iVar1 = *(int *)(*(int *)(param_1[2] + uVar3 * 4) + 4), iVar1 != 0))
           && (iVar1 = WStr_AssignAlloc(piVar2,iVar1), iVar1 < 0)) {
          return iVar1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *in_ECX);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -0x7fcfffd1;
  }
  return iVar1;
}



// 00b99ba1  Rec_InitTag14WithValueB

/* AI guess (low): Xui_InitRecordTag20B - zeroes record and sets tag 0x14 and param
   AI guess (low): Rec_InitTag14WithValueB - zeroes record, sets tag 0x14 and stores value
   AI name (med): Zeroes record, sets tag 0x14 and stores value (duplicate) */

void Rec_InitTag14WithValueB(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x14;
  in_ECX[1] = param_1;
  return;
}



// 00b99bbc  w_memset

void w_memset(void)

{
  void *in_EAX;
  int unaff_ESI;
  size_t unaff_EDI;
  
  *(void **)(unaff_ESI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_EDI);
  *(size_t *)(unaff_ESI + 0xc) = unaff_EDI;
  return;
}



// 00b99be6  Rec_InitTag18ZeroedB

/* AI guess (low): Init_ZeroedObject18 - Init helper, memset, zeroes dword
   AI guess (low): Rec_InitTag18ZeroedB - record init tag 0x18 then zero dword
   AI name (med): Record init tag 0x18, memset, zeroes dword */

void Rec_InitTag18ZeroedB(void)

{
  undefined4 *unaff_EBX;
  
  Rec_InitTag14WithValueB(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b99c03  Array_TruncateShorts

/* AI name (med): truncates short array to given count */

void Array_TruncateShorts(int param_1)

{
  int *in_ECX;
  
  if (param_1 < in_ECX[2]) {
    *(undefined2 *)(*in_ECX + param_1 * 2) = 0;
    in_ECX[2] = param_1;
  }
  return;
}



// 00b99c19  Xui_SetOwnedString

/* AI name (med): frees empty string then stores new pointer */

void Xui_SetOwnedString(short *param_1)

{
  int in_ECX;
  
  if ((param_1 != (short *)0x0) && (*param_1 == 0)) {
    SafeFree_Object(param_1);
    param_1 = (short *)0x0;
  }
  *(short **)(in_ECX + 4) = param_1;
  return;
}



// 00b99c4d  Slots_FreeTriplePtrs

/* AI name (med): Frees three pointers held in indexed slot */

void Slots_FreeTriplePtrs(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  param_1 = param_1 * 4;
  piVar1 = (int *)(*(int *)(in_ECX + 8) + param_1);
  if (*piVar1 != 0) {
    if ((*(byte *)(in_ECX + 0xc) & 3) == 0) {
      SafeFree_Object(*(undefined4 *)*piVar1);
    }
    **(undefined4 **)(param_1 + *(int *)(in_ECX + 8)) = 0;
    SafeFree_Object(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + param_1) + 4));
    *(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + param_1) + 4) = 0;
    SafeFree_Object(*(undefined4 *)(*(int *)(in_ECX + 8) + param_1));
  }
  return;
}



// 00b99ca2  Table_ClearEntries

/* AI name (med): Releases each entry then frees table storage */

void Table_ClearEntries(void)

{
  uint *in_ECX;
  uint uVar1;
  
  if (in_ECX[2] != 0) {
    uVar1 = 0;
    if (*in_ECX != 0) {
      do {
        Slots_FreeTriplePtrs(uVar1);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *in_ECX);
    }
    SafeFree_Object(in_ECX[2]);
    in_ECX[2] = 0;
  }
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}



// 00b99cf1  Query_ResolveAndApply

/* AI guess (low): Query_ResolveAndApply - resolves entry then applies via helper
   AI name (med): resolves entry by string index then applies value */

int Query_ResolveAndApply
              (undefined4 param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 local_18 [20];
  
  if ((*(byte *)(param_5 + 0xc) & 1) == 0) {
    iVar2 = Sorted_FindStringIndex(*param_4,&param_2);
  }
  else {
    Lookup_GetIdOutParam(param_1,&param_5);
    if (param_5 == 0) {
      return 0;
    }
    iVar2 = SortedArray_BinarySearch(CONCAT22(param_2,(undefined2)param_5),&param_2);
  }
  if (iVar2 == 0) {
    return 0;
  }
  Variant_ZeroTypeAndValue(local_18);
  iVar1 = param_3;
  iVar2 = Prop_ParseWideValueByType(iVar2,*(undefined4 *)(param_3 + 0x14),local_18);
  if (-1 < iVar2) {
    iVar2 = Handle_ResolveAndWrite(param_1,*(undefined4 *)(iVar1 + 4),0,local_18);
  }
  Variant_ResetHandle(local_18);
  return iVar2;
}



// 00b99d8d  Table_InsertParsedEntry

/* AI guess (low): Unk_Calls_ba272d - Long body, calls helpers
   AI name (med): grows entry table and parses wide value into it */

void Table_InsertParsedEntry(int param_1,int param_2,undefined4 param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  bool bVar8;
  int local_8;
  
  local_8 = 0;
  piVar3 = *(int **)(param_1 + 4);
  do {
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    if (iVar4 <= local_8) {
      iVar4 = 0;
      if (piVar3 != (int *)0x0) {
        iVar4 = *piVar3;
      }
      iVar4 = Array_CreateWithInit(iVar4 + 1,0x10,Rec_ZeroFiveFields);
      if (iVar4 == 0) {
        return;
      }
      iVar6 = 0;
      if (*(int **)(param_1 + 4) != (int *)0x0) {
        iVar6 = **(int **)(param_1 + 4);
      }
      puVar1 = (ushort *)(*(int *)(iVar4 + 4) * iVar6 + 8 + iVar4);
      iVar6 = Mem_AllocWithFloatConst(0x14);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        Variant_ZeroTypeAndValue(iVar6);
      }
      *(int *)(puVar1 + 4) = iVar6;
      if (iVar6 != 0) {
        *puVar1 = *puVar1 | 8;
        *(int *)(puVar1 + 2) = param_2;
        iVar6 = Prop_ParseWideValueByType(param_3,*(undefined4 *)(param_2 + 0x14),iVar6);
        if (-1 < iVar6) {
          piVar3 = *(int **)(param_1 + 4);
          if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
            memcpy((void *)(iVar4 + 8),piVar3 + 2,*piVar3 << 4);
          }
          if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
            Array_ForEachThenFree(*(undefined4 *)(param_1 + 4),0);
          }
          else {
            *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x10;
          }
          *(int *)(param_1 + 4) = iVar4;
          return;
        }
      }
      Array_ForEachThenFree(iVar4,Value_FreeTreeRecursive);
      return;
    }
    puVar7 = *(ushort **)(param_2 + 0x10);
    puVar1 = (ushort *)(piVar3[1] * local_8 + 8 + (int)piVar3);
    puVar5 = *(ushort **)(*(int *)(puVar1 + 2) + 0x10);
    do {
      uVar2 = *puVar5;
      bVar8 = uVar2 < *puVar7;
      if (uVar2 != *puVar7) {
LAB_00b99dee:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00b99df3;
      }
      if (uVar2 == 0) break;
      uVar2 = puVar5[1];
      bVar8 = uVar2 < puVar7[1];
      if (uVar2 != puVar7[1]) goto LAB_00b99dee;
      puVar5 = puVar5 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar2 != 0);
    iVar4 = 0;
LAB_00b99df3:
    if (iVar4 == 0) {
      if ((*puVar1 & 8) == 0) {
        iVar4 = Mem_AllocWithFloatConst(0x14);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          Variant_ZeroTypeAndValue(iVar4);
        }
        *(int *)(puVar1 + 4) = iVar4;
        if (iVar4 == 0) {
          return;
        }
        *puVar1 = *puVar1 | 8;
      }
      Prop_ParseWideValueByType(param_3,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(puVar1 + 4))
      ;
      return;
    }
    local_8 = local_8 + 1;
  } while( true );
}



// 00b99efe  Obj_StoreValueThenCall

/* AI guess (low): Obj_StoreValueThenCall - stores value then calls helper with second arg
   AI name (med): stores value then sets owned string */

void Obj_StoreValueThenCall(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  Xui_SetOwnedString(param_2);
  return;
}



// 00b99f16  Obj_StoreAndInit

/* AI guess (low): Obj_StoreAndInit - stores first param then calls init helper
   AI name (med): stores first param then sets owned string */

void Obj_StoreAndInit(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  Xui_SetOwnedString(param_2);
  return;
}



// 00b99f2e  Table_ClearEntries
// (thunk/external - skipped)

// 00b99f33  Parse_SiuxHeaderRecords

/* AI name (med): Parses SIUX file header and reads records */

int Parse_SiuxHeaderRecords(uint *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar2 = *param_1;
  iVar3 = 0;
  local_10 = 0;
  local_8 = 0;
  if (((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) ==
       0x58554953) && ((char)param_1[1] == '\x01')) {
    uVar2 = (uint)CONCAT11((char)*(undefined2 *)((int)param_1 + 10),
                           (char)((ushort)*(undefined2 *)((int)param_1 + 10) >> 8));
    *(uint *)(in_ECX + 0xc) = (uint)*(byte *)((int)param_1 + 5);
    if (uVar2 == 0) {
      return 0;
    }
    local_c = 0;
    param_1 = param_1 + 3;
    if (uVar2 == 0) {
      return 0;
    }
    do {
      local_8 = 0;
      local_10 = 0;
      iVar3 = 0;
      iVar1 = Str_ReadUtf16BE(&param_1,&local_8);
      if (iVar1 < 0) goto LAB_00b9a056;
      if ((*(uint *)(in_ECX + 0xc) & 2) == 0) {
        if ((*(uint *)(in_ECX + 0xc) & 1) == 0) {
          iVar1 = Str_ReadUtf16BE(&param_1,&local_10);
          if (iVar1 < 0) goto LAB_00b9a056;
          iVar3 = Mem_AllocWithFloatConst(8);
          if (iVar3 != 0) {
            iVar3 = Obj_StoreValueThenCall(local_10,local_8);
            goto LAB_00b9a022;
          }
        }
        else {
          uVar4 = *param_1;
          param_1 = param_1 + 1;
          uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
          iVar3 = Mem_AllocWithFloatConst(8);
          if (iVar3 != 0) goto LAB_00b99fbe;
        }
LAB_00b9a020:
        iVar3 = 0;
      }
      else {
        iVar3 = Mem_AllocWithFloatConst(8);
        if (iVar3 == 0) goto LAB_00b9a020;
        uVar4 = local_c;
LAB_00b99fbe:
        iVar3 = Obj_StoreAndInit(uVar4,local_8);
      }
LAB_00b9a022:
      if (iVar3 == 0) {
        iVar1 = -0x7ff8fff2;
        break;
      }
      iVar1 = Vec_PushBackGrow50(iVar3);
      if (iVar1 < 0) goto LAB_00b9a056;
      local_10 = 0;
      local_8 = 0;
      iVar3 = 0;
      local_c = local_c + 1;
    } while (local_c < uVar2);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7ff8ffa9;
  }
LAB_00b9a056:
  SafeFree_Object(iVar3);
  SafeFree_Object(local_10);
  SafeFree_Object(local_8);
  Table_ClearEntries();
  return iVar1;
}



// 00b9a07d  Obj_ParseAndPushString

/* AI guess (low): Unk_Dispatch_00b9a07d - Helper dispatch with byte flags
   AI name (med): parses wide string and pushes it into vector */

int Obj_ParseAndPushString(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  pbVar1 = param_3;
  if ((*param_3 & 4) == 0) {
    return 0;
  }
  Variant_ZeroTypeAndValue(local_1c);
  iVar2 = Thunk_Call751cb_00b75993(param_1,*(undefined4 *)(pbVar1 + 4),0,local_1c);
  if (iVar2 < 0) {
    Variant_ResetHandle(local_1c);
    return iVar2;
  }
  param_3 = (byte *)0x0;
  local_8 = 0;
  iVar3 = 0;
  iVar2 = Variant_ToWideString(local_1c,&local_8);
  if ((-1 < iVar2) && (iVar2 = WStr_AssignAlloc(&param_3,*param_4), -1 < iVar2)) {
    iVar2 = Mem_AllocWithFloatConst(8);
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = Obj_StoreValueThenCall(param_3,local_8);
    }
    if (iVar3 == 0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = Vec_PushBackGrow50(iVar3);
      if (-1 < iVar2) goto LAB_00b9a141;
    }
  }
  SafeFree_Object(iVar3);
  SafeFree_Object(param_3);
  SafeFree_Object(local_8);
LAB_00b9a141:
  Variant_ResetHandle(local_1c);
  return iVar2;
}



// 00b9a152  Tree_ForEachChildRecursive

/* AI name (med): Recursively visits child nodes, invoking callback for each */

int Tree_ForEachChildRecursive(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  Handle_ResolveTableEntry(param_1,&local_8);
  uVar4 = 0;
  if ((local_8 == 0) ||
     (iVar2 = Tree_ForEachChildRecursive(local_8,param_2 + -1,param_3,param_4), -1 < iVar2)) {
    iVar2 = Handle_ResolveSlot(param_1,&local_10);
    if ((iVar2 != 0) && (local_10 != 0)) {
      do {
        uVar1 = *(undefined4 *)(param_3 + 8);
        Wrap_WStringAppendByte(param_3,&DAT_00f10e58,*(undefined4 *)(iVar2 + 0x10));
        iVar3 = (*param_4)(param_1,param_2 * 0x100 + uVar4,iVar2,param_3,local_c);
        if (iVar3 < 0) {
          Array_TruncateShorts(uVar1);
          return iVar3;
        }
        Array_TruncateShorts(uVar1);
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + 0x34;
      } while (uVar4 < local_10);
    }
    iVar2 = 0;
  }
  return iVar2;
}



// 00b9a201  Xui_BuildVisualTree

/* AI name (med): walks XuiCanvas and XuiVisual tree, design-time check */

int Xui_BuildVisualTree(int param_1,int param_2,wchar_t *param_3,undefined4 param_4)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  int iVar5;
  wchar_t *pwVar6;
  int iVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 local_5c [4];
  wchar_t *local_58;
  undefined1 local_3c [20];
  undefined1 local_28 [4];
  int local_24;
  int local_14;
  undefined4 local_10 [2];
  int local_8;
  
  Variant_ZeroTypeAndValue(local_28);
  iVar5 = param_1;
  FUN_00b75693(param_1,L"DesignTime",local_10);
  Thunk_Call751cb_00b75993(iVar5,local_10[0],0,local_28);
  if (local_24 == 0) {
    puVar9 = local_5c;
    uVar3 = Parse_ReadUintOrZero(iVar5);
    Util_CopyBlob32(uVar3,puVar9);
    pwVar2 = param_3;
    pwVar6 = L"XuiCanvas";
    pwVar4 = local_58;
    do {
      wVar1 = *pwVar4;
      bVar8 = (ushort)wVar1 < (ushort)*pwVar6;
      if (wVar1 != *pwVar6) {
LAB_00b9a28f:
        iVar7 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00b9a294;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar4[1];
      bVar8 = (ushort)wVar1 < (ushort)pwVar6[1];
      if (wVar1 != pwVar6[1]) goto LAB_00b9a28f;
      pwVar4 = pwVar4 + 2;
      pwVar6 = pwVar6 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_00b9a294:
    if (iVar7 != 0) {
      Xui_GetPropertyDword(iVar5,&param_3);
      if (param_3 == (wchar_t *)0x0) {
        pwVar4 = local_58;
      }
      else {
        pwVar4 = param_3;
      }
      Wrap_WStringAppendByte(pwVar2,&DAT_00ff27e0,pwVar4);
      iVar7 = -1;
      param_1 = iVar5;
      while (param_1 != 0) {
        iVar7 = iVar7 + 1;
        Handle_ResolveTableEntry(param_1,&param_1);
      }
      iVar7 = Tree_ForEachChildRecursive(iVar5,iVar7,pwVar2,param_4);
      if (iVar7 < 0) goto LAB_00b9a23f;
    }
    local_8 = 0;
    Handle_GetChildValue(iVar5,&local_8);
    while (local_8 != 0) {
      Rec_InitTag18ZeroedB();
      Resource_InvokeChainForHandle(local_8,local_3c);
      if (local_14 == 0) {
        puVar9 = local_5c;
        uVar3 = Parse_ReadUintOrZero(local_8);
        Util_CopyBlob32(uVar3,puVar9);
        if (param_2 == 0) {
          pwVar6 = L"XuiVisual";
          pwVar4 = local_58;
          do {
            wVar1 = *pwVar4;
            bVar8 = (ushort)wVar1 < (ushort)*pwVar6;
            if (wVar1 != *pwVar6) {
LAB_00b9a36b:
              iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_00b9a370;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar4[1];
            bVar8 = (ushort)wVar1 < (ushort)pwVar6[1];
            if (wVar1 != pwVar6[1]) goto LAB_00b9a36b;
            pwVar4 = pwVar4 + 2;
            pwVar6 = pwVar6 + 2;
          } while (wVar1 != L'\0');
          iVar5 = 0;
LAB_00b9a370:
          if (iVar5 == 0) goto LAB_00b9a39d;
        }
        uVar3 = *(undefined4 *)(pwVar2 + 4);
        iVar7 = Xui_BuildVisualTree(local_8,param_2,pwVar2,param_4);
        Array_TruncateShorts(uVar3);
        if (iVar7 < 0) goto LAB_00b9a23f;
      }
LAB_00b9a39d:
      Xui_QueryNodeName(local_8,&local_8);
    }
  }
  iVar7 = 0;
LAB_00b9a23f:
  Variant_ResetHandle(local_28);
  return iVar7;
}



// 00b9a3b7  Xui_BuildVisualTreeTemp

/* AI guess (low): Unk_CallWithScratchTriple - Zeroes three locals, calls helper then cleanup
   AI name (med): builds visual tree with zeroed temp locals */

undefined4 Xui_BuildVisualTreeTemp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  uVar1 = Xui_BuildVisualTree(param_1,param_2,&local_10,param_3);
  Obj_ReleaseAndClear3();
  return uVar1;
}



// 00b9a3ec  Wrap_ForEachWithCallback

/* AI guess (low): Wrap_ForEachWithCallback - calls FUN_00b9a3b7 with FUN_00b99cf1 callback
   AI name (med): calls visual tree builder with resolver callback */

void Wrap_ForEachWithCallback(undefined4 param_1)

{
  Xui_BuildVisualTreeTemp(param_1,0,Query_ResolveAndApply);
  return;
}



// 00b9a3ff  Sort_QSortWithKeyFunc

/* AI name (med): Collects keys then qsort with key comparator */

int Sort_QSortWithKeyFunc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Xui_BuildVisualTreeTemp(param_1,param_2,Obj_ParseAndPushString);
  if (-1 < iVar1) {
    w_qsort();
    iVar1 = 0;
  }
  return iVar1;
}



// 00b9a425  Table_BuildFromNodes

/* AI guess (low): Table_BuildFromNodes - Builds entry table from node list
   AI name (med): builds entry table from node list */

void Table_BuildFromNodes(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_38 [8];
  int local_30;
  int local_18;
  int local_14 [2];
  uint local_c;
  int local_8;
  
  puVar2 = param_2;
  iVar4 = *param_1;
  do {
    local_18 = Class_LookupFieldIfNonNull(iVar4);
    iVar4 = 0;
    if (local_18 == 0) {
      return;
    }
    Handle_GetPairFields(local_18,&local_8,&local_c);
    param_2 = (undefined4 *)0x0;
    if (local_c != 0) {
      do {
        uVar1 = puVar2[2];
        Wrap_WStringAppendByte(puVar2,&DAT_00f10e58,*(undefined4 *)(iVar4 + 0x10 + local_8));
        uVar3 = Sorted_FindStringIndex(*puVar2,local_14);
        if (local_14[0] != -1) {
          Table_InsertParsedEntry(param_1,local_8 + iVar4,uVar3);
        }
        Array_TruncateShorts(uVar1);
        param_2 = (undefined4 *)((int)param_2 + 1);
        iVar4 = iVar4 + 0x34;
      } while (param_2 < local_c);
    }
    Util_CopyBlob32(local_18,local_38);
    iVar4 = local_30;
  } while (local_30 != 0);
  return;
}



// 00b9a4ce  UI_TraverseNodes

/* AI name (med): Recursively visits XUI nodes with name matching */

void UI_TraverseNodes(int *param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  bool bVar9;
  int local_8;
  
  iVar8 = 0;
  piVar2 = (int *)param_1[1];
  local_8 = 0;
  do {
    if (piVar2 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar2;
    }
    if (iVar4 <= iVar8) goto LAB_00b9a549;
    iVar4 = piVar2[1] * iVar8 + 8 + (int)piVar2;
    puVar5 = *(ushort **)(*(int *)(iVar4 + 4) + 0x10);
    puVar7 = &DAT_00f10950;
    do {
      uVar1 = *puVar5;
      bVar9 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_00b9a52d:
        iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_00b9a532;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar9 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_00b9a52d;
      puVar5 = puVar5 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar6 = 0;
LAB_00b9a532:
    if (iVar6 == 0) {
      Obj_ReadFlagValue(iVar4,&local_8);
      if (local_8 == 0) {
LAB_00b9a549:
        local_8 = *param_1;
      }
      uVar3 = *(undefined4 *)(param_2 + 8);
      Wrap_WStringAppendByte(param_2,&DAT_00ff27e0,local_8);
      Table_BuildFromNodes(param_1,param_2);
      iVar8 = 0;
      while( true ) {
        piVar2 = (int *)param_1[2];
        if (piVar2 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *piVar2;
        }
        if (iVar4 <= iVar8) break;
        UI_TraverseNodes(piVar2[1] * iVar8 + 8 + (int)piVar2,param_2);
        iVar8 = iVar8 + 1;
      }
      Array_TruncateShorts(uVar3);
      return;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}



// 00b9a5b0  Wrap_TraverseNodesWithCopy

/* AI guess (low): Wrap_Unk_b9a4ce - calls unnamed lookup and helper with temp output
   AI name (med): copies wide string then traverses nodes */

void Wrap_TraverseNodesWithCopy(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = WideString_AssignCopy(param_2);
  if (iVar1 != 0) {
    UI_TraverseNodes(param_1,&local_10);
  }
  Obj_ReleaseAndClear3();
  return;
}



// 00b9a5ee  Init_Vec4Defaults

/* AI name (med): Initializes four-field struct with defaults */

void Init_Vec4Defaults(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 1;
  param_1[3] = 1;
  return;
}



// 00b9a605  Init_Vec4Defaults
// (thunk/external - skipped)

// 00b9a60a  Vec4_Zero

/* AI name (med): Zeroes four dwords */

void Vec4_Zero(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// 00b9a61e  Buffer_FreeOwned

/* AI guess (low): Buffer_FreeOwned - frees owned pointer via FUN_00427720
   AI name (med): frees owned pointer */

void Buffer_FreeOwned(undefined4 *param_1)

{
  SafeFree_Object(*param_1);
  return;
}



// 00b9a63d  Array_FreeGrid

/* AI name (med): frees 2D grid with thunk */

void Array_FreeGrid(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if (0 < param_2) {
      piVar2 = (int *)(param_1 + 0x18);
      do {
        iVar3 = 0;
        if ((*piVar2 != 0) && (iVar1 = param_3, 0 < param_3)) {
          do {
            Variant_ResetHandle(*piVar2 + iVar3);
            iVar3 = iVar3 + 0x14;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        piVar2 = piVar2 + 7;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    SafeFree_Object(param_1);
  }
  return;
}



// 00b9a68b  Init_ZeroSevenFields

/* AI name (med): Zeroes seven fields of struct */

void Init_ZeroSevenFields(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



// 00b9a6c7  Table_AllocGridRecords

/* AI guess (low): Table_AllocGridRecords - allocates grid of records and initializes them
   AI name (med): allocates grid of records and initialises them */

int Table_AllocGridRecords(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = Mem_AllocWithFloatConst((param_2 * 0x14 + 0x1c) * param_1);
  if (iVar1 != 0) {
    iVar3 = param_1 * 0x1c + iVar1;
    *param_3 = iVar3;
    if (0 < param_1) {
      iVar4 = iVar1;
      do {
        Init_ZeroSevenFields(iVar4);
        *(int *)(iVar4 + 0x18) = iVar3;
        iVar2 = param_2;
        if (0 < param_2) {
          do {
            Variant_ZeroTypeAndValue(iVar3);
            iVar3 = iVar3 + 0x14;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        iVar4 = iVar4 + 0x1c;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
  }
  return iVar1;
}



// 00b9a72d  Rec_ZeroFiveFields

/* AI guess (low): Xui_ResetWord - Writes zero to word
   AI guess (low): Rec_ZeroFiveFields - writes zero to five fields of record
   AI name (med): Writes zero to five record fields; no tag set */

void Rec_ZeroFiveFields(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}



// 00b9a75f  Obj_ReadFlagValue

/* AI guess (low): Obj_ReadFlagValue - Reads value based on flag bit
   AI name (med): reads value based on flag bit eight */

void Obj_ReadFlagValue(byte *param_1,undefined4 *param_2)

{
  if ((*param_1 & 8) == 0) {
    Array_GetIndexed1Based(*(undefined4 *)(param_1 + 8),param_2);
  }
  else {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  return;
}



// 00b9a788  Get_NodeValue

/* AI guess (low): Get_NodeValue - returns pointer value directly or indirect
   AI name (med): returns pointer value directly or indirect */

void Get_NodeValue(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 & 8) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  *param_2 = uVar1;
  return;
}



// 00b9a7a5  Mem_CopyB

/* AI name (med): Calls helper then memcpy */

void Mem_CopyB(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((*param_1 & 8) == 0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x14);
    if (0 < iVar1) {
      if (4 < iVar1) {
        if (iVar1 == 5) {
          Array_GetIndexed1Based(*(undefined4 *)(param_1 + 8),param_2 + 1);
          return;
        }
        if (iVar1 != 6) {
          if (iVar1 == 7) {
            uVar3 = 0xc;
          }
          else {
            if (iVar1 != 8) {
              return;
            }
            uVar3 = 0x10;
          }
          w_memcpy(*(undefined4 *)(param_1 + 8),param_2 + 1,uVar3);
          return;
        }
      }
      param_2[1] = *(undefined4 *)(param_1 + 8);
    }
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 8);
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}



// 00b9a829  Obj_DtorOptionalFree2

/* AI name (med): Calls destructor helper, frees storage when flag set */

void Obj_DtorOptionalFree2(byte param_1)

{
  undefined4 in_ECX;
  
  Variant_ResetHandle(in_ECX);
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b9a845  Class_ReadVec3Out

/* AI name (med): Copies 12-byte vector from direct or indirect source */

void Class_ReadVec3Out(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*param_1 & 8) == 0) {
    w_memcpy(*(undefined4 *)(param_1 + 8),param_2,0xc);
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    uVar1 = *(undefined4 *)(iVar3 + 8);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    *param_2 = *(undefined4 *)(iVar3 + 4);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
  }
  return;
}



// 00b9a8c4  Value_FreeTreeRecursive

/* AI name (med): recursively frees tree of typed values */

void Value_FreeTreeRecursive(ushort *param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *param_1;
  if ((uVar1 & 4) != 0) {
    if ((uVar1 & 0x10) == 0) {
      Array_ForEachThenFree(*(undefined4 *)(param_1 + 4),Value_FreeTreeRecursive);
      return;
    }
    piVar2 = *(int **)(param_1 + 4);
    iVar3 = 0;
    if (*piVar2 < 1) {
      return;
    }
    do {
      Value_FreeTreeRecursive(piVar2[1] * iVar3 + 8 + (int)piVar2);
      piVar2 = *(int **)(param_1 + 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar2);
    return;
  }
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      if ((uVar1 & 8) == 0) {
        return;
      }
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        return;
      }
      Variant_ResetHandle(iVar3);
      goto LAB_00b9a934;
    }
    if ((uVar1 & 0x10) != 0) {
      Obj_DecRefAndFree();
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 4);
LAB_00b9a934:
  SafeFree_Object(iVar3);
  return;
}



// 00b9a93e  Path_NormalizeSegments

/* AI name (med): splits path on backslash, resolves dot-dot */

int Path_NormalizeSegments(int param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int iVar5;
  size_t _Count;
  bool bVar6;
  
  pwVar3 = param_2;
  pwVar2 = param_2;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  pwVar2 = (wchar_t *)Mem_AllocWithFloatConst(((int)pwVar2 - (int)(param_2 + 1) >> 1) * 2 + 2);
  iVar5 = 0;
  if (pwVar2 != (wchar_t *)0x0) {
    param_2 = pwVar3;
    do {
      pwVar3 = param_2;
      param_2 = wcschr(param_2,L'\\');
      if (param_2 == (wchar_t *)0x0) {
        iVar5 = (int)pwVar2 - (int)pwVar3;
        do {
          wVar1 = *pwVar3;
          *(wchar_t *)(iVar5 + (int)pwVar3) = wVar1;
          pwVar3 = pwVar3 + 1;
        } while (wVar1 != L'\0');
        param_2 = (wchar_t *)0x0;
      }
      else {
        _Count = (int)param_2 - (int)pwVar3 >> 1;
        wcsncpy(pwVar2,pwVar3,_Count);
        pwVar2[_Count] = L'\0';
        param_2 = param_2 + 1;
      }
      pwVar4 = L"..";
      pwVar3 = pwVar2;
      do {
        wVar1 = *pwVar3;
        bVar6 = (ushort)wVar1 < (ushort)*pwVar4;
        if (wVar1 != *pwVar4) {
LAB_00b9a9e2:
          iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00b9a9e7;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar3[1];
        bVar6 = (ushort)wVar1 < (ushort)pwVar4[1];
        if (wVar1 != pwVar4[1]) goto LAB_00b9a9e2;
        pwVar3 = pwVar3 + 2;
        pwVar4 = pwVar4 + 2;
      } while (wVar1 != L'\0');
      iVar5 = 0;
LAB_00b9a9e7:
      if (iVar5 == 0) {
        Obj_QueryStringProperty(param_1,&param_1);
      }
      else {
        Xui_FindNamedEntryChecked(param_1,pwVar2,&param_1);
      }
    } while ((param_2 != (wchar_t *)0x0) && (param_1 != 0));
    SafeFree_Object(pwVar2);
    iVar5 = param_1;
  }
  return iVar5;
}



// 00b9aa22  Path_JoinWide

/* AI name (high): joins directory and name with slash */

undefined4 Path_JoinWide(undefined4 *param_1,short *param_2,short *param_3)

{
  short *psVar1;
  short *psVar2;
  undefined4 uVar3;
  short *psVar4;
  short sVar5;
  
  *param_1 = 0;
  psVar2 = param_2;
  do {
    sVar5 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar5 != 0);
  psVar1 = param_3;
  do {
    sVar5 = *psVar1;
    psVar1 = psVar1 + 1;
  } while (sVar5 != 0);
  psVar2 = (short *)Mem_AllocWithFloatConst
                              ((((int)psVar1 - (int)(param_3 + 1) >> 1) +
                               ((int)psVar2 - (int)(param_2 + 1) >> 1)) * 2 + 4);
  if (psVar2 == (short *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    psVar1 = param_2;
    do {
      sVar5 = *psVar1;
      psVar1 = psVar1 + 1;
    } while (sVar5 != 0);
    for (psVar1 = param_2 + ((int)psVar1 - (int)(param_2 + 1) >> 1); psVar4 = psVar2,
        param_2 < psVar1; psVar1 = psVar1 + -1) {
      if ((*psVar1 == 0x5c) || (*psVar1 == 0x2f)) {
        psVar1 = psVar1 + 1;
        break;
      }
    }
    for (; param_2 < psVar1; param_2 = param_2 + 1) {
      *psVar4 = *param_2;
      psVar4 = psVar4 + 1;
    }
    sVar5 = *param_3;
    if (sVar5 != 0) {
      do {
        param_3 = param_3 + 1;
        *psVar4 = sVar5;
        sVar5 = *param_3;
        psVar4 = psVar4 + 1;
      } while (sVar5 != 0);
    }
    *psVar4 = 0x2f;
    while( true ) {
      psVar4 = psVar4 + 1;
      if (*param_2 == 0) break;
      *psVar4 = *param_2;
      param_2 = param_2 + 1;
    }
    *psVar4 = 0;
    *param_1 = psVar2;
    uVar3 = 0;
  }
  return uVar3;
}



// 00b9ab04  Rec_InitTag14WithValueC

/* AI guess (low): Ctor_InitTypedRecord_00b9ab04 - zeroes record fields and sets type tag 0x14
   AI guess (low): Rec_InitTag14WithValueC - zeroes record, sets tag 0x14 and stores value
   AI name (med): Zeroes record, sets tag 0x14 and stores value (duplicate) */

void Rec_InitTag14WithValueC(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x14;
  in_ECX[1] = param_1;
  return;
}



// 00b9ab1f  w_memset

void w_memset(void)

{
  void *in_EAX;
  int unaff_ESI;
  size_t unaff_EDI;
  
  *(void **)(unaff_ESI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_EDI);
  *(size_t *)(unaff_ESI + 0xc) = unaff_EDI;
  return;
}



// 00b9ab32  Rec_InitTag06ZeroedB

/* AI guess (low): Ctor_ZeroStruct6 - memset 6
   AI guess (low): Rec_InitTag06ZeroedB - record init tag 6 then memset only
   AI name (med): Record init tag 6 via helper, then memset only */

void Rec_InitTag06ZeroedB(void)

{
  Rec_InitTag14WithValueC(6);
  w_memset();
  return;
}



// 00b9ab50  Rec_InitTag12StoreOne

/* AI guess (low): Alloc_ZeroTaggedStore18 - tagged zeroed init then stores value
   AI guess (low): Rec_InitTag12StoreOne - record init tag 0x12, stores one value
   AI name (med): Record init tag 0x12 via helper, memset, stores one value */

void Rec_InitTag12StoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitTag14WithValueC(0x12);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b9ab72  Rec_InitTag0EStoreTwo

/* AI guess (low): Obj_AllocZeroedWithPair - allocates 0xE message, stores two dwords
   AI guess (low): Rec_InitTag0EStoreTwo - record init tag 0xE, stores two values
   AI name (med): Record init tag 0xE, memset, stores two values */

void Rec_InitTag0EStoreTwo(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitTag14WithValueC(0xe);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b9ab9b  InitZeroedBlockC

/* AI name (med): Calls helper then memset */

void InitZeroedBlockC(void)

{
  Rec_InitTag14WithValueC(0x7d2);
  w_memset();
  return;
}



// 00b9abbc  Rec_InitTag7D7ZeroedB

/* AI guess (low): Class_InitMemset7d7 - memset of fixed size block
   AI guess (low): Rec_InitTag7D7ZeroedB - record init tag 0x7D7, memset only
   AI name (med): Record init tag 0x7D7 then memset only */

void Rec_InitTag7D7ZeroedB(void)

{
  Rec_InitTag14WithValueC(0x7d7);
  w_memset();
  return;
}



// 00b9abdd  Obj_InitLargeBlock

/* AI name (med): zeroes 0x7d8-byte block after allocation helper */

void Obj_InitLargeBlock(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitTag14WithValueC(0x7d8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b9ac02  Rec_InitTag7DaZeroedB

/* AI guess (low): Buffer_ZeroFixedSize - calls allocator helper then zero-fills buffer
   AI guess (low): Rec_InitTag7DaZeroedB - record init tag 0x7DA, memset only
   AI name (med): Record init tag 0x7DA then memset only */

void Rec_InitTag7DaZeroedB(void)

{
  Rec_InitTag14WithValueC(0x7da);
  w_memset();
  return;
}



// 00b9ac23  Rec_InitTag7DbStoreOneB

/* AI guess (low): Wrap_InitTypedZeroed2 - typed init helper then zero store
   AI guess (low): Rec_InitTag7DbStoreOneB - record init tag 0x7DB, stores one value
   AI name (med): Record init tag 0x7DB, memset, stores one value */

void Rec_InitTag7DbStoreOneB(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitTag14WithValueC(0x7db);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b9ac48  Ctor_SetVec3

/* AI name (med): creates 0x7df object, stores three values */

void Ctor_SetVec3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  Rec_InitTag14WithValueC(0x7df);
  w_memset();
  unaff_EBX[4] = 0xbf800000;
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// 00b9ac84  Rec_InitTag7E0StoreFourB

/* AI guess (low): Obj_InitQuad7e0 - init helper with tag 0x7e0, stores four
   AI guess (low): Rec_InitTag7E0StoreFourB - record init tag 0x7E0, stores four values
   AI name (med): Record init tag 0x7E0, memset, stores four values */

void Rec_InitTag7E0StoreFourB
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  Rec_InitTag14WithValueC(0x7e0);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// 00b9acbe  Rec_InitTag7E7StoreOneB

/* AI guess (low): Obj_InitSingle7e7 - init helper with tag 0x7e7, stores one
   AI guess (low): Rec_InitTag7E7StoreOneB - record init tag 0x7E7, stores one value
   AI name (med): Record init tag 0x7E7, memset, stores one value */

void Rec_InitTag7E7StoreOneB(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitTag14WithValueC(0x7e7);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b9ad48  Obj_ZeroInitRecord

/* AI guess (low): Unk_RecurseNoop2 - Recursive self-call only
   AI name (med): zeroes record fields including trailing word */

void Obj_ZeroInitRecord(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined2 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return;
}



// 00b9addb  Obj_SetClampedIndex

/* AI name (med): clamps index to valid range and stores */

void Obj_SetClampedIndex(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) <= param_1) {
    param_1 = *(int *)(in_ECX + 0x20) + -1;
  }
  if (param_1 < 0) {
    param_1 = 0;
  }
  *(int *)(in_ECX + 0x68) = param_1;
  return;
}



// 00b9ae25  Com_GetPairValue

/* AI guess (low): Com_GetPairValue - looks up two-value entry, returns HRESULT
   AI name (med): looks up two-value entry, returns HRESULT */

int Com_GetPairValue(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  Rec_InitTag06ZeroedB(&local_c);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_20);
  if (-1 < iVar1) {
    if (local_18 == 0) {
      iVar1 = -0x7fcfffef;
    }
    else {
      *param_2 = local_c;
      *param_3 = local_8;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b9ae97  Resource_InvokeChainInit12StoreOne

/* AI guess (low): Unk_CallsPair_00b9ae97 - Calls two helpers, no strings
   AI guess (low): Ui_SetValueViaChainB - stores tag 0x12 value then invokes resource chain
   AI name (med): Stores value via 0x12 init helper, then invokes handle chain */

void Resource_InvokeChainInit12StoreOne(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Rec_InitTag12StoreOne(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b9aefd  Resource_InvokeChainGetWithOutPtr

/* AI guess (low): Query_GetValueWithOut - Helper call then writes out value
   AI guess (low): Ui_QueryWithOutPtr - helper call then writes out pointer value
   AI name (med): Zeroed 7D7 helper, invokes chain, writes out pointer value */

undefined4 Resource_InvokeChainGetWithOutPtr(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  Rec_InitTag7D7ZeroedB(&local_c);
  Resource_InvokeChainForHandle(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// 00b9af2b  Resource_InvokeChainInitLargeBlock

/* AI guess (low): UI_SetStringPropAlt - Calls helper then copies control property
   AI guess (low): UI_SetStringPropAlt - initialises large block then invokes resource chain
   AI name (med): Initialises large block, then invokes handle chain */

void Resource_InvokeChainInitLargeBlock(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Obj_InitLargeBlock(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b9af5c  Obj_SetIndexedFieldFromVariant

/* AI guess (low): Unk_ProcessPair - Helper calls on int pair
   AI name (med): sets indexed field from type-6 variant, releases old ref */

int Obj_SetIndexedFieldFromVariant(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 6) {
      *(int *)(param_2 + 4 + param_1 * 4) = param_3[1];
      iVar1 = param_1 * 4 + 0x1c;
      piVar2 = (int *)(param_2 + iVar1);
      if (*piVar2 != 0) {
        Ref_AddIfNonNull(*piVar2);
        *(undefined4 *)(iVar1 + param_2) = 0;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b9afc4  XuiHandle_GetIntOrNeg

/* AI guess (low): XuiHandle_GetIntOrNeg - reads int via FUN_00b7adf4, returns -1 on failure
   AI name (med): reads int via helper, returns minus one on failure */

undefined4 XuiHandle_GetIntOrNeg(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Rec_InitTag7DaZeroedB(&local_8);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_1c);
  if (iVar1 < 0) {
    local_8 = 0xffffffff;
  }
  return local_8;
}



// 00b9affe  Resource_InvokeChainInit7DbValue

/* AI guess (low): Wrap_StoreStatusResult - stores helper status result into value
   AI name (med): Calls 7DB init helper with value, then invokes handle chain */

void Resource_InvokeChainInit7DbValue(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Rec_InitTag7DbStoreOneB(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b9b03c  Resource_GetValueAfterVec3Zero

/* AI guess (low): Wrap_LookupThenConvertB - init helper then lookup and conversion, sibling wrapper
   AI name (med): Sets zero vector, invokes handle chain, returns value */

undefined4 Resource_GetValueAfterVec3Zero(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_34;
  undefined1 local_18 [20];
  
  Ctor_SetVec3(0,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_34;
}



// 00b9b06d  Resource_InvokeChainInit7E0Four

/* AI guess (low): Xui_CreateAndQueryB - builds helper object, queries value
   AI guess (low): Xui_CreateAndQueryB - builds helper object then queries value
   AI name (med): Calls 7E0 four-value init helper, then invokes handle chain */

void Resource_InvokeChainInit7E0Four(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  Rec_InitTag7E0StoreFourB(0,0,0,param_2);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00b9b0c1  Query_GetResultValue

/* AI guess (low): Query_GetResultValue - calls helper then returns output value
   AI name (med): Zeroes output block, invokes resource chain, returns result */

undefined4 Query_GetResultValue(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  InitZeroedBlockC(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// 00b9b0f0  Ctor_InitDefaults_00b9b0f0

/* AI guess (low): Unk_Empty_00b9b0f0 - Small body, no callees
   AI name (med): Sets vtable and zeroes fields 1-9 */

void Ctor_InitDefaults_00b9b0f0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 3;
  *in_ECX = &PTR_Class_DtorWithOptFree3_00ff28fc;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  return;
}



// 00b9b124  Dtor_FreeOwnedPtr

/* AI guess (low): Wrap_Call_00427720 - Thin wrapper around one helper
   AI name (med): Resets vtable, frees owned pointer at field 9 */

void Dtor_FreeOwnedPtr(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DtorWithOptFree3_00ff28fc;
  SafeFree_Object(in_ECX[9]);
  *in_ECX = &PTR_LAB_00ff2860;
  return;
}



// 00b9b13d  Str_CopyWideRange

/* AI name (med): Allocates and copies wide string range */

undefined4 Str_CopyWideRange(int param_1,int param_2,int param_3)

{
  size_t _Size;
  void *_Dst;
  undefined4 uVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x14) = param_3;
  *(int *)(in_ECX + 0xc) = param_1;
  *(int *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x9c);
  _Size = (param_3 - param_2) * 2;
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x98);
  _Dst = (void *)Mem_AllocWithFloatConst(_Size + 2);
  *(void **)(in_ECX + 0x24) = _Dst;
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    memcpy(_Dst,(void *)(*(int *)(param_1 + 4) + param_2 * 2),_Size);
    *(undefined2 *)(_Size + *(int *)(in_ECX + 0x24)) = 0;
    uVar1 = 0;
  }
  return uVar1;
}



// 00b9b1b3  Class_DtorWithOptFree3

/* AI name (med): calls cleanup then optional free helper */

void Class_DtorWithOptFree3(byte param_1)

{
  undefined4 in_ECX;
  
  Dtor_FreeOwnedPtr();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b9b1d8  Ctor_SetVtableZeroFields

/* AI guess (low): Ctor_ZeroDefaults_00b9b1d8 - sets vtable, zeroes fields
   AI name (med): Sets vtable and zeroes fields 1-8 */

void Ctor_SetVtableZeroFields(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 2;
  *in_ECX = &PTR_Dtor_ConditionalFree_00ff2908;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  return;
}



// 00b9b209  Class_DestructWithFree2

/* AI name (med): resets vtable, frees member, clears base vtable */

void Class_DestructWithFree2(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Dtor_ConditionalFree_00ff2908;
  SafeFree_Object(in_ECX[4]);
  *in_ECX = &PTR_LAB_00ff2860;
  return;
}



// 00b9b222  Str_FilterCopyWide

/* AI name (med): Copies wide string filtering CR and chars */

undefined4 Str_FilterCopyWide(int param_1,short *param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int local_10;
  int local_c;
  short *local_8;
  
  *(int *)(in_ECX + 0xc) = param_1;
  psVar2 = (short *)Mem_AllocWithFloatConst(param_3 * 2 + 2);
  *(short **)(in_ECX + 0x10) = psVar2;
  if (psVar2 == (short *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    sVar1 = *param_2;
    local_c = 0;
    local_10 = 0;
    while ((sVar1 != 0 && (local_10 < param_3))) {
      sVar1 = param_2[local_10];
      local_8 = psVar2;
      if ((sVar1 != 0xd) &&
         (((sVar1 == 10 || (*(int *)(param_1 + 0x7c) == 0)) ||
          (iVar4 = Range_ListContains(sVar1), iVar4 != 0)))) {
        local_8 = psVar2 + 1;
        local_c = local_c + 1;
        *psVar2 = sVar1;
      }
      local_10 = local_10 + 1;
      sVar1 = param_2[local_10];
      psVar2 = local_8;
    }
    *(undefined2 *)(*(int *)(in_ECX + 0x10) + local_c * 2) = 0;
    *(int *)(in_ECX + 0x14) = local_c;
    iVar4 = *(int *)(in_ECX + 0xc);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(iVar4 + 0x9c);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(iVar4 + 0xa0);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar4 + 0x98);
    uVar3 = 0;
  }
  return uVar3;
}



// 00b9b2df  Dtor_ConditionalFree

/* AI guess (low): Dtor_ScalarDeletingC - Runs cleanup helper and frees when flag set
   AI name (med): Runs cleanup helper, frees object when flag bit set */

void Dtor_ConditionalFree(byte param_1)

{
  undefined4 in_ECX;
  
  Class_DestructWithFree2();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



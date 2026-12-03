// ===== 00b81f31 FUN_00b81f31

/* AI guess (low): Wrap_CallB88fb5 - single call wrapper, no other logic
   AI guess (low): Wrap_CallB88fb5 - Single call wrapper forwarding two arguments */

void FUN_00b81f31(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Obj_CopyAndReleaseChild(param_2,param_3);
  return;
}



// ===== 00b83085 FUN_00b83085

/* AI guess (low): Wrap_NullGuardForward - null check then forwards to helper with args
   AI guess (low): Graph_FindPathIfNonNull - Null check, then forwards to Graph_FindPathRecursive */

undefined4 FUN_00b83085(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = Graph_FindPathRecursive(param_1,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



// ===== 00b830aa FUN_00b830aa

/* AI guess (low): Xui_ForwardIfNonNull - forwards call when argument nonzero
   AI guess (low): Wrap_NullGuardDispatch - Returns zero on null, else forwards to dispatcher */

undefined4 FUN_00b830aa(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = Dispatch_ByIndex4Way();
  return uVar1;
}



// ===== 00b8335a FUN_00b8335a

/* AI guess (low): Thunk_00b8239a - Forwards call to FUN_00b8239a with extra argument
   AI guess (low): Thunk_PathJoinWideStrings - Forwards four arguments to Path_JoinWideStrings */

void FUN_00b8335a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Path_JoinWideStrings(param_1,param_2,param_3,param_4,&param_4);
  return;
}



// ===== 00b84080 FUN_00b84080

/* AI guess (low): Thunk_00b83ec3 - Forwards call to FUN_00b83ec3 with zero flag
   AI guess (low): Wrap_LoadByNameZeroFlag - Forwards to Resource_LoadByName with zero flag */

void FUN_00b84080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Resource_LoadByName(param_1,param_2,param_3,param_4,0);
  return;
}



// ===== 00b84306 FUN_00b84306

/* AI guess (low): Wrap_OpenObjectAndCheck - looks up object and forwards with flags 4 and 2
   AI guess (low): Xui_CreateTransitionOpen - Looks up element, creates transition with flags 4 and
   2 */

undefined4 FUN_00b84306(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Query_ElementValueByName(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = Xui_CreateTransition(param_1,*(undefined4 *)(iVar1 + 0x30),4,2);
  }
  return uVar2;
}



// ===== 00b84861 FUN_00b84861

/* AI guess (low): Thunk_Unk_00b83e1d - Forwards to helper with fixed value 0xFF
   AI guess (low): Tree_EnumerateChildrenDefault - Forwards to child enumeration with flag 0xff */

void FUN_00b84861(undefined4 param_1,undefined4 param_2)

{
  Tree_EnumerateChildrenRecursive(param_1,0xff,param_2);
  return;
}



// ===== 00b84c34 FUN_00b84c34

/* AI guess (low): Wrap_00b847cd - Calls FUN_00b847cd only
   AI guess (low): Wrap_CreateAndStoreHandle - Forwards five arguments to Xui_CreateAndStoreHandle
    */

void FUN_00b84c34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  Xui_CreateAndStoreHandle(param_1,param_2,param_3,param_4,param_5,param_1);
  return;
}



// ===== 00b84cee FUN_00b84cee

/* AI guess (low): Thunk_CallB84C52 - Forwards to helper with zero flag
   AI guess (low): Thunk_EntryLockedUpdate - Forwards to Entry_LockedUpdateChecked with zero flag */

void FUN_00b84cee(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Entry_LockedUpdateChecked(param_1,param_2,param_3,0);
  return;
}



// ===== 00b8542c FUN_00b8542c

/* AI guess (low): Unk_ClearGlobal01988668 - Clears a global flag; structural only
   AI guess (low): Global_ClearFlag01988668 - Clears global flag at DAT_01988668 */

void FUN_00b8542c(void)

{
  DAT_01988668 = 0;
  return;
}



// ===== 00b85663 FUN_00b85663

/* AI guess (low): Wrap_InitWithPairZero - helper then memset and stores two values
   AI guess (low): Alloc_Stub3_Pair - Stub call, zeroed block, stores two values */

void FUN_00b85663(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Stub_Noop_L(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b85795 FUN_00b85795

/* AI guess (low): Lookup_GetValueByHandleB - resolves handle through helper and returns value
   AI guess (low): Lookup_GetValueByHandleB - Zeroes block, resolves handle, returns value */

undefined4 FUN_00b85795(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Wrap_ZeroBlock0x11(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b85aec FUN_00b85aec

/* AI guess (low): Wrap_CallAndNotify - calls helper, notifies on success
   AI guess (low): Wrap_CallAndNotifyCtl - Calls tree walk, notifies control on success */

int FUN_00b85aec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Tree_WalkValidateChildren(param_1,param_2);
  if (iVar1 != 0) {
    Ctl_SetActiveTarget(0);
  }
  return iVar1;
}



// ===== 00b85b0d FUN_00b85b0d

/* AI guess (low): Get_DAT01988684 - Returns global value
   AI guess (low): Get_Global01988684 - Returns global dword at DAT_01988684 */

undefined4 FUN_00b85b0d(void)

{
  return DAT_01988684;
}



// ===== 00b85ba6 FUN_00b85ba6

/* AI guess (low): Wrap_ReleaseGlobalRef - single forwarding release of global
   AI guess (low): Wrap_ReleaseGlobalRef - Releases global reference via B75ba6 */

void FUN_00b85ba6(void)

{
  FUN_00b75ba6(DAT_01988680);
  return;
}



// ===== 00b868a4 FUN_00b868a4

/* AI guess (low): Wrap_VCall20_Checked - null check then vtable slot 0x20 call
   AI guess (low): Wrap_VCall20Checked - Null check, then vtable slot 0x20 call */

undefined4 FUN_00b868a4(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  }
  return uVar1;
}



// ===== 00b868c7 FUN_00b868c7

/* AI guess (low): Unk_Leaf_00b868c7 - Small leaf, no callees or strings
   AI guess (low): Wrap_VCall24 - Vtable slot 0x24 call on object */

undefined4 FUN_00b868c7(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
  }
  return uVar1;
}



// ===== 00b884c1 FUN_00b884c1

/* AI guess (low): Class_ZeroAndStore - memset helper then stores argument into target
   AI guess (low): Rec_InitTag04StoreOne - record init tag 4 after memset, stores one value */

void FUN_00b884c1(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(4);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88534 FUN_00b88534

/* AI guess (low): Obj_InitPairWithType3 - Allocates object type 3 and stores two values
   AI guess (low): Rec_InitTag03StorePair - record init tag 3, stores two values */

void FUN_00b88534(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b8855d FUN_00b8855d

/* AI guess (low): Reset_Table6 - Calls helper then zeroes six-entry table
   AI guess (low): Rec_InitTag06Zeroed - record init tag 6 then memset only */

void FUN_00b8855d(void)

{
  Rec_InitWithTag(6);
  w_memset();
  return;
}



// ===== 00b885d3 FUN_00b885d3

/* AI guess (low): Class_ResetZeroed2 - Calls helper then memset
   AI guess (low): Rec_InitTag18Zeroed - record init tag 0x18 then memset, zero field */

void FUN_00b885d3(void)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b885f0 FUN_00b885f0

/* AI guess (low): Ctor_ZeroStruct34 - memset 0x22, zero field
   AI guess (low): Rec_InitTag22Zeroed - record init tag 0x22 then memset, zero field */

void FUN_00b885f0(void)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x22);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b8860d FUN_00b8860d

/* AI guess (low): Obj_InitZeroAndStore0803 - Zeroes 0x803-byte block and stores parameter
   AI guess (low): Rec_InitTag803StoreOne - record init tag 0x803, stores one value */

void FUN_00b8860d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x803);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88632 FUN_00b88632

/* AI guess (low): Ctor_Struct5Fields - Allocates 0x804 block, zeroes, stores five fields
   AI guess (low): Rec_InitTag804StoreFive - record init tag 0x804, stores five values */

void FUN_00b88632(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x804);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  unaff_EBX[4] = param_5;
  return;
}



// ===== 00b88672 FUN_00b88672

/* AI guess (low): Ctor_ZeroStruct27 - memset 0x1b
   AI guess (low): Rec_InitTag1BZeroed - record init tag 0x1B then memset only */

void FUN_00b88672(void)

{
  Rec_InitWithTag(0x1b);
  w_memset();
  return;
}



// ===== 00b88690 FUN_00b88690

/* AI guess (low): Class_ResetZeroed3 - Calls helper then memset
   AI guess (low): Rec_InitTagSetPair - record init with tag argument, stores pair */

void FUN_00b88690(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0xe);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b886cc FUN_00b886cc

/* AI guess (low): Memset_Wrap2 - memset helper wrap
   AI guess (low): Rec_InitTag02StoreOne - record init tag 2, stores one value */

void FUN_00b886cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(2,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// ===== 00b886f8 FUN_00b886f8

/* AI guess (low): Init_FieldWithMemset - memsets and sets value
   AI guess (low): Rec_InitTag03StoreOne - record init tag 3, stores one value */

void FUN_00b886f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(3,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// ===== 00b88724 FUN_00b88724

/* AI guess (low): Init_PairStructTagged4 - tagged init then stores two values
   AI guess (low): Rec_InitTag04StoreTwo - record init tag 4, stores two values */

void FUN_00b88724(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b88690(4,param_2);
  w_memset();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// ===== 00b88782 FUN_00b88782

/* AI guess (low): XuiStruct_InitValue - init buffer and set value fields
   AI guess (low): Rec_InitTag07StoreByte - record init tag 7, stores value and byte flag */

void FUN_00b88782(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  FUN_00b88690(7,param_2);
  w_memset();
  *param_1 = param_4;
  *(undefined1 *)(param_1 + 2) = param_3;
  return;
}



// ===== 00b887b5 FUN_00b887b5

/* AI guess (low): Struct_InitWithSignature - Initialises struct after helper call and sets two
   fields
   AI guess (low): Rec_InitTag06StoreTwo - record init tag 6, stores two values */

void FUN_00b887b5(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b88690(6,param_2);
  w_memset();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// ===== 00b887e8 FUN_00b887e8

/* AI guess (low): Buf_ZeroFill2000 - calls allocator then zero-fills 2000 bytes
   AI guess (low): Rec_InitTag7D0Zeroed - record init tag 2000, memset only */

void FUN_00b887e8(void)

{
  Rec_InitWithTag(2000);
  w_memset();
  return;
}



// ===== 00b88809 FUN_00b88809

/* AI guess (low): Wrap_AllocTypedZeroed - typed allocation helper then zero store
   AI guess (low): Rec_InitTag7D1StoreOne - record init tag 0x7D1, stores one value */

void FUN_00b88809(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7d1);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b8882e FUN_00b8882e

/* AI guess (low): Xui_ZeroState - Zeroes state via helper
   AI guess (low): Rec_InitTag7D2Zeroed - record init tag 0x7D2, memset only */

void FUN_00b8882e(void)

{
  Rec_InitWithTag(0x7d2);
  w_memset();
  return;
}



// ===== 00b88874 FUN_00b88874

/* AI guess (low): Buffer_ClearDefault - Clears buffer with fixed fill value
   AI guess (low): Rec_InitTag7F7Zeroed - record init tag 0x7F7, memset only */

void FUN_00b88874(void)

{
  Rec_InitWithTag(0x7f7);
  w_memset();
  return;
}



// ===== 00b88895 FUN_00b88895

/* AI guess (low): Wrap_ResetBufferAndStore - resets buffer via helper then stores value
   AI guess (low): Rec_InitTag7F8StoreOne - record init tag 0x7F8, stores one value */

void FUN_00b88895(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7f8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b8890f FUN_00b8890f

/* AI guess (low): Init_ZeroedEmptyStruct - memset with fixed tag constant
   AI guess (low): Rec_InitTag7D6Zeroed - record init tag 0x7D6, memset only */

void FUN_00b8890f(void)

{
  Rec_InitWithTag(0x7d6);
  w_memset();
  return;
}



// ===== 00b88930 FUN_00b88930

/* AI guess (low): Class_ResetWithId - memset then stores id and parameter
   AI guess (low): Rec_InitTag7D6SetId - record init tag 0x7D6, stores id and value */

void FUN_00b88930(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7d6);
  w_memset();
  *unaff_EBX = 1;
  unaff_EBX[1] = param_1;
  return;
}



// ===== 00b8895c FUN_00b8895c

/* AI guess (low): Obj_ResetMemo - Resets memo buffer
   AI guess (low): Rec_InitTag7D7Zeroed - record init tag 0x7D7, memset only */

void FUN_00b8895c(void)

{
  Rec_InitWithTag(0x7d7);
  w_memset();
  return;
}



// ===== 00b8897d FUN_00b8897d

/* AI guess (low): Unk_ClearAfterInit_00b8897d - Memset-style init helper
   AI guess (low): Rec_InitTag7D8StoreOne - record init tag 0x7D8, stores one value */

void FUN_00b8897d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7d8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b889a2 FUN_00b889a2

/* AI guess (low): Obj_InitZeroAndStore07d9 - Zeroes 0x7d9-byte block and stores parameter
   AI guess (low): Rec_InitTag7D9StoreOne - record init tag 0x7D9, stores one value */

void FUN_00b889a2(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7d9);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b889c7 FUN_00b889c7

/* AI guess (low): ResetAndStore_b889c7 - Calls reset helper, memsets, stores param
   AI guess (low): Rec_InitTag7DcStoreOne - record init tag 0x7DC, stores one value */

void FUN_00b889c7(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7dc);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b889ec FUN_00b889ec

/* AI guess (low): Unk_ClearAfterInit_00b889ec - Memset-style init helper
   AI guess (low): Rec_InitTag7DaZeroed - record init tag 0x7DA, memset only */

void FUN_00b889ec(void)

{
  Rec_InitWithTag(0x7da);
  w_memset();
  return;
}



// ===== 00b88a0d FUN_00b88a0d

/* AI guess (low): Obj_AllocZeroed7db - allocates 0x7DB message object zeroed, stores pointer
   AI guess (low): Rec_InitTag7DbStoreOne - record init tag 0x7DB, stores one value */

void FUN_00b88a0d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7db);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88a32 FUN_00b88a32

/* AI guess (low): Alloc_InitPairXui - allocates block via helper, memset, stores two values
   AI guess (low): Rec_InitTag7DdStoreTwo - record init tag 0x7DD, stores two values */

void FUN_00b88a32(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7dd);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b88a5e FUN_00b88a5e

/* AI guess (low): Obj_InitPair7de - init helper with tag 0x7de, stores pair
   AI guess (low): Rec_InitTag7DeStoreTwo - record init tag 0x7DE, stores two values */

void FUN_00b88a5e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7de);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b88a8a FUN_00b88a8a

/* AI guess (low): Class_InitWithDefaultMinusOne - memset then stores -1.0 field
   AI guess (low): Rec_InitTag7DfStoreThree - record init tag 0x7DF, default -1.0 field */

void FUN_00b88a8a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// ===== 00b88ac6 FUN_00b88ac6

/* AI guess (low): Xui_InitWithMemsetB - Calls helper, memsets, stores three parameters
   AI guess (low): Rec_InitTag7E1StoreThree - record init tag 0x7E1, stores three values */

void FUN_00b88ac6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e1);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_3;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b88af9 FUN_00b88af9

/* AI guess (low): Buffer_InitFourValues - zeroes 0x7e0 bytes, stores four values
   AI guess (low): Rec_InitTag7E0StoreFour - record init tag 0x7E0, stores four values */

void FUN_00b88af9(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



// ===== 00b88b33 FUN_00b88b33

/* AI guess (low): Xui_InitErrorWithFields - initialises error object with six fields
   AI guess (low): Err_InitTag7E2StoreSix - record init tag 0x7E2, stores six fields */

void FUN_00b88b33(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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



// ===== 00b88bca FUN_00b88bca

/* AI guess (low): Alloc_ZeroedBlock0x7E8 - Zeroed 0x7e8-byte block, stores parameter
   AI guess (low): Rec_InitTag7E8StoreOne - record init tag 0x7E8, stores one value */

void FUN_00b88bca(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88bef FUN_00b88bef

/* AI guess (low): Ctor_SetByteFlag - Allocates 0x7E5 block, zeroes, stores byte flag
   AI guess (low): Rec_InitTag7E5SetByteFlag - record init tag 0x7E5, stores byte flag */

void FUN_00b88bef(undefined1 param_1)

{
  int unaff_EBX;
  
  Rec_InitWithTag(0x7e5);
  w_memset();
  *(undefined1 *)(unaff_EBX + 4) = param_1;
  return;
}



// ===== 00b88c15 FUN_00b88c15

/* AI guess (low): Class_InitPair - memset then stores two fields
   AI guess (low): Rec_InitTag7E6StoreTwo - record init tag 0x7E6, stores two fields */

void FUN_00b88c15(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e6);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b88c6d FUN_00b88c6d

/* AI guess (low): Init_ZeroAllocAndSetValue - allocates 0x7e7 block, zeroes, stores value
   AI guess (low): Rec_InitTag7E7StoreOne - record init tag 0x7E7, stores one value */

void FUN_00b88c6d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7e7);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88c92 FUN_00b88c92

/* AI guess (low): Wrap_InitWithValue_00b88c92 - helper then memset and stores value
   AI guess (low): Rec_InitTag7ECStoreOne - record init tag 0x7EC, stores one value */

void FUN_00b88c92(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x7ec);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88cea FUN_00b88cea

/* AI guess (low): Obj_InitWithValue4 - calls 00b88690, memset, stores one value
   AI guess (low): Rec_InitTag0BStoreOne - record init tag 0xB, stores one value */

void FUN_00b88cea(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(0xb,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// ===== 00b88e4b FUN_00b88e4b

/* AI guess (low): Wrap_GetValueViaHelper - Calls helper and returns resulting value
   AI guess (low): Wrap_GetValueViaChain - calls resource chain helper, returns resulting value */

undefined4 FUN_00b88e4b(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  InitZeroedBlockB(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b88e70 FUN_00b88e70

/* AI guess (low): UI_SetStringProp - Calls helper then copies control property
   AI guess (low): Ui_SetPropViaChain - initialises scratch then invokes resource chain */

void FUN_00b88e70(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Init_ZeroedOneFieldStruct(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b88ed4 FUN_00b88ed4

/* AI guess (low): Wrap_SetValueViaHelper - Passes value to helper then converts result
   AI guess (low): Ui_SetValueViaChain - passes value to setup then invokes resource chain */

void FUN_00b88ed4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b8897d(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b88efa FUN_00b88efa

/* AI guess (low): Wrap_b88724 - Calls helpers, purpose unclear
   AI guess (low): Ui_InitPairAndLookup - initialises pair then calls lookup helper */

void FUN_00b88efa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_30 [36];
  undefined1 local_c [8];
  
  FUN_00b88724(local_c,param_1,param_2,param_3);
  Tree_VisitAncestorsCallback(param_1,local_30);
  return;
}



// ===== 00b88f28 FUN_00b88f28

/* AI guess (low): Lookup_GetValueByHandleC - resolves handle through helper and returns value
   AI guess (low): Lookup_GetValueViaChain - initialises slot then resolves handle, returns value */

undefined4 FUN_00b88f28(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b889a2(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// ===== 00b8914d FUN_00b8914d

/* AI guess (low): Xui_QueryAfterSetupE - Initializes helper then queries XUI object
   AI guess (low): Ui_QueryAfterSetupE - initialises helper then queries XUI object */

void FUN_00b8914d(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88a0d(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b89173 FUN_00b89173

/* AI guess (low): Unk_CallHelpersWithParams3 - Two helper calls on stack buffer; no clear purpose
   AI guess (low): Ui_CallHelpersWithParams3 - two helper calls on stack buffer, purpose unclear */

void FUN_00b89173(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  Ctor_SetPair7E4(param_2,param_3);
  Resource_InvokeChainForHandle(param_1,local_20);
  return;
}



// ===== 00b89365 FUN_00b89365

/* AI guess (low): Unk_Xui_00b89365 - Helper call with XUI getter
   AI guess (low): Ui_QueryValueFromSlot - resolves value via helper and returns result */

undefined4 FUN_00b89365(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b8882e(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b8939d FUN_00b8939d

/* AI guess (low): Wrap_CallWithFreshHelper - forwards to helper then calls status helper
   AI guess (low): Ui_SetValueAndInvoke - helper call then resource chain invoke */

void FUN_00b8939d(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Ctor_SetValue7D3(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b893c3 FUN_00b893c3

/* AI guess (low): Xui_QueryWithLocal - builds helper object, queries value
   AI guess (low): Ui_QueryValueFreshObj - builds fresh helper object, queries value */

undefined4 FUN_00b893c3(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b88874(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b893e8 FUN_00b893e8

/* AI guess (low): Wrap_ProcessWithScratchBuf_00b893e8 - two helper calls sharing a local scratch
   buffer
   AI guess (low): Ui_ProcessWithScratchBuf - two helper calls sharing a local scratch buffer */

void FUN_00b893e8(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88895(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b894d2 FUN_00b894d2

/* AI guess (low): Xui_QueryVoid - builds helper object, queries value
   AI guess (low): Ui_InvokeWithFreshObj - builds helper object, queries value, no return */

void FUN_00b894d2(undefined4 param_1)

{
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  FUN_00b8890f(local_14);
  Resource_InvokeChainForHandle(param_1,local_28);
  return;
}



// ===== 00b894f4 FUN_00b894f4

/* AI guess (low): Wrap_InitThenDispatch4 - helper call then dispatch
   AI guess (low): Ui_InitThenDispatch4 - helper call then resource chain dispatch */

void FUN_00b894f4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_28 [36];
  
  FUN_00b88930(param_2);
  Resource_InvokeChainForHandle(param_1,local_28);
  return;
}



// ===== 00b8951a FUN_00b8951a

/* AI guess (low): Wrap_ReadXuiValue - forwards to value helper
   AI guess (low): Ui_QueryValueZeroFill - forwards to value helper after zero fill */

undefined4 FUN_00b8951a(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b887e8(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b8953f FUN_00b8953f

/* AI guess (low): Wrap_CallWithFreshHelperB - forwards to helper then calls status helper
   AI guess (low): Ui_CallWithFreshHelperB - helper call then resource chain invoke */

void FUN_00b8953f(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88809(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b89605 FUN_00b89605

/* AI guess (low): Xui_QueryAndRead - Queries Xui helper then reads result structure
   AI guess (low): Xui_QueryAndRead - queries Xui helper then reads result structure */

void FUN_00b89605(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  FUN_00b88a32(param_2,param_3);
  Resource_InvokeChainForHandle(param_1,local_20);
  return;
}



// ===== 00b8962e FUN_00b8962e

/* AI guess (low): Unk_ReadElementRecord - calls helper then reads record into output
   AI guess (low): Ui_ReadElementRecord - calls helper then reads record into output */

void FUN_00b8962e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  FUN_00b88a5e(param_2,param_3);
  Resource_InvokeChainForHandle(param_1,local_20);
  return;
}



// ===== 00b89657 FUN_00b89657

/* AI guess (low): Get_ValueAfterSetup - runs setup helper then returns out value
   AI guess (low): Ui_GetValueAfterSetup - runs setup helper then returns out value */

undefined4 FUN_00b89657(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  Obj_ZeroInitStore0x7e3(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// ===== 00b89680 FUN_00b89680

/* AI guess (low): Unk_CallAdf - Calls helper then FUN_00b7adf4
   AI guess (low): Ui_CallAdfAndQuery - calls helper then resource chain, returns value */

undefined4 FUN_00b89680(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b88bca(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// ===== 00b896a9 FUN_00b896a9

/* AI guess (low): Unk_ReadTaggedValue - calls helper then reads tagged value
   AI guess (low): Ui_ReadTaggedValue - calls helper then reads tagged value */

void FUN_00b896a9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88af9(param_2,0,1,param_3);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b896dc FUN_00b896dc

/* AI guess (low): Xui_CreateAndQuery - calls builder then queries value */

void FUN_00b896dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88b33(param_2,0,1,param_3,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b898dd FUN_00b898dd

/* AI guess (low): Api_TryStagesReturnFirst - Tries stages, returns first valid result
   AI guess (low): Api_TryStagesReturnFirst - tries two stages, returns first valid result */

int FUN_00b898dd(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00b88ed4(param_1,param_2);
  if ((iVar1 < 0) || (iVar2 = Range_ContainsIndex(param_1,param_2), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00b8914d();
  return iVar1;
}



// ===== 00b899d8 FUN_00b899d8

/* AI guess (low): Xui_SetValueByHandle - forwards to setter and reads
   AI guess (low): Xui_SetValueByHandle - forwards to setter then reads via handle */

void FUN_00b899d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88632(param_2,param_3,param_4,param_5,param_6);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b89b0a FUN_00b89b0a

/* AI guess (low): Xui_ResetAndQuery_00b89b0a - init helper then XUI query, purpose unclear
   AI guess (low): Xui_ResetAndQuery - init helper then XUI query, purpose unclear */

undefined4 FUN_00b89b0a(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b88672(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b89ba1 FUN_00b89ba1

/* AI guess (low): Unk_ScratchCall_00b89ba1 - scratch helper then generic helper call
   AI guess (low): Ui_ScratchCall - scratch helper then generic resource call */

void FUN_00b89ba1(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88c6d(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b8a2de FUN_00b8a2de

/* AI guess (low): Wrap_QueryAndForward_00b8a2de - queries helper, forwards result
   AI guess (low): Wrap_QueryAndForward - queries helper then forwards result */

undefined4 FUN_00b8a2de(undefined4 param_1,undefined4 param_2)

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
    FUN_00b88690(param_2,uVar1);
    uVar1 = Tree_VisitAncestorsCallback(local_8,local_2c);
  }
  return uVar1;
}



// ===== 00b8a378 FUN_00b8a378

/* AI guess (low): Unk_LookupAndReadAttr - looks up attribute then reads value
   AI guess (low): Ui_LookupAndReadAttr - looks up attribute then reads value */

undefined4 FUN_00b8a378(undefined4 param_1,undefined4 param_2)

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



// ===== 00b8bc38 FUN_00b8bc38

/* AI guess (low): Unk_Dispatch_00b8bc38 - Dispatches to several helpers, no strings
   AI guess (low): Ui_DispatchByMessageId - dispatches to several helpers by message id */

int FUN_00b8bc38(float param_1)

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



// ===== 00b8c991 FUN_00b8c991

/* AI guess (low): Unk_Dispatch_00b8c991 - Helper dispatch with callees
   AI guess (low): Layout_ComputeVisibleIndex - computes visible index from helper and range values
    */

int FUN_00b8c991(void)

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



// ===== 00b8f693 FUN_00b8f693

/* AI guess (low): Transform_ComputeCompound - large float math, output struct
   AI guess (low): Xform_ComputeCompound - large float transform math into output struct */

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
// ===== 00b98b77 FUN_00b98b77

/* AI guess (low): Xui_InitRecordTag20 - zeroes record and sets tag 0x14 and param
   AI guess (low): Rec_InitTag14WithValue - zeroes record, sets tag 0x14 and stores value */

void FUN_00b98b77(undefined4 param_1)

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



// ===== 00b98ba5 FUN_00b98ba5

/* AI guess (low): Reset_ClearBuffer_00b98ba5 - calls helper then memsets fixed size buffer
   AI guess (low): Rec_InitTag7F6Zeroed - record init tag 0x7F6, memset only */

void FUN_00b98ba5(void)

{
  FUN_00b98b77(0x7f6);
  w_memset();
  return;
}



// ===== 00b98bc6 FUN_00b98bc6

/* AI guess (low): Alloc_InitValueXui - allocates block via helper, memset, stores value
   AI guess (low): Rec_InitTag7FaStoreOne - record init tag 0x7FA, stores one value */

void FUN_00b98bc6(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b98b77(0x7fa);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b98beb FUN_00b98beb

/* AI guess (low): Wrap_InitZeroed0x7f9 - helper call then memset of fixed block
   AI guess (low): Rec_InitTag7F9Zeroed - record init tag 0x7F9, memset only */

void FUN_00b98beb(void)

{
  FUN_00b98b77(0x7f9);
  w_memset();
  return;
}



// ===== 00b98c31 FUN_00b98c31

/* AI guess (low): Xui_ZeroStateBlockB - Calls helper with size 0x7FC, memsets
   AI guess (low): Rec_InitTag7FcZeroed - record init tag 0x7FC, memset only */

void FUN_00b98c31(void)

{
  FUN_00b98b77(0x7fc);
  w_memset();
  return;
}



// ===== 00b98c5e FUN_00b98c5e

/* AI guess (low): Xui_QueryReturnLocal - builds helper, queries value, returns local */

undefined4 FUN_00b98c5e(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b98ba5(&local_8);
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(*in_ECX);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_8;
}



// ===== 00b98cb5 FUN_00b98cb5

/* AI guess (low): Query_ElementStringValue - returns element string value
   AI guess (low): Query_ElementStringValue - stores element string value via helper */

undefined4 FUN_00b98cb5(int param_1,undefined4 param_2)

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



// ===== 00b98d66 FUN_00b98d66

/* AI guess (low): Wrap_ResolveAndDispatch2 - resolve helper then dispatch
   AI guess (low): Wrap_ResolveAndDispatch - resolve helper then dispatch, error on null */

undefined4 FUN_00b98d66(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    FUN_00b98bc6(param_2);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_1);
    uVar1 = Resource_InvokeChainForHandle(uVar1,puVar2);
  }
  return uVar1;
}



// ===== 00b98eb2 FUN_00b98eb2

/* AI guess (low): Alloc_ResolveAndStore - allocates via helper then calls resolver
   AI guess (low): Alloc_ResolveAndStore - allocates record tag 0x7F4 then calls resolver */

void FUN_00b98eb2(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  FUN_00b98b77(0x7f4);
  uVar2 = extraout_ECX;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,uVar2);
  return;
}



// ===== 00b98eda FUN_00b98eda

/* AI guess (low): Wrap_ProcessWithScratchBuf_00b98eda - helper call then message from handle
   AI guess (low): Wrap_ProcessScratchBufB - helper call with scratch record tag 0x7F5 */

void FUN_00b98eda(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  FUN_00b98b77(0x7f5);
  uVar2 = extraout_ECX;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,uVar2);
  return;
}



// ===== 00b99ba1 FUN_00b99ba1

/* AI guess (low): Xui_InitRecordTag20B - zeroes record and sets tag 0x14 and param
   AI guess (low): Rec_InitTag14WithValueB - zeroes record, sets tag 0x14 and stores value */

void FUN_00b99ba1(undefined4 param_1)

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



// ===== 00b99be6 FUN_00b99be6

/* AI guess (low): Init_ZeroedObject18 - Init helper, memset, zeroes dword
   AI guess (low): Rec_InitTag18ZeroedB - record init tag 0x18 then zero dword */

void FUN_00b99be6(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b99ba1(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b9a72d FUN_00b9a72d

/* AI guess (low): Xui_ResetWord - Writes zero to word
   AI guess (low): Rec_ZeroFiveFields - writes zero to five fields of record */

void FUN_00b9a72d(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}



// ===== 00b9ab04 FUN_00b9ab04

/* AI guess (low): Ctor_InitTypedRecord_00b9ab04 - zeroes record fields and sets type tag 0x14
   AI guess (low): Rec_InitTag14WithValueC - zeroes record, sets tag 0x14 and stores value */

void FUN_00b9ab04(undefined4 param_1)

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



// ===== 00b9ab32 FUN_00b9ab32

/* AI guess (low): Ctor_ZeroStruct6 - memset 6
   AI guess (low): Rec_InitTag06ZeroedB - record init tag 6 then memset only */

void FUN_00b9ab32(void)

{
  FUN_00b9ab04(6);
  w_memset();
  return;
}



// ===== 00b9ab50 FUN_00b9ab50

/* AI guess (low): Alloc_ZeroTaggedStore18 - tagged zeroed init then stores value
   AI guess (low): Rec_InitTag12StoreOne - record init tag 0x12, stores one value */

void FUN_00b9ab50(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x12);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b9ab72 FUN_00b9ab72

/* AI guess (low): Obj_AllocZeroedWithPair - allocates 0xE message, stores two dwords
   AI guess (low): Rec_InitTag0EStoreTwo - record init tag 0xE, stores two values */

void FUN_00b9ab72(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0xe);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b9abbc FUN_00b9abbc

/* AI guess (low): Class_InitMemset7d7 - memset of fixed size block
   AI guess (low): Rec_InitTag7D7ZeroedB - record init tag 0x7D7, memset only */

void FUN_00b9abbc(void)

{
  FUN_00b9ab04(0x7d7);
  w_memset();
  return;
}



// ===== 00b9ac02 FUN_00b9ac02

/* AI guess (low): Buffer_ZeroFixedSize - calls allocator helper then zero-fills buffer
   AI guess (low): Rec_InitTag7DaZeroedB - record init tag 0x7DA, memset only */

void FUN_00b9ac02(void)

{
  FUN_00b9ab04(0x7da);
  w_memset();
  return;
}



// ===== 00b9ac23 FUN_00b9ac23

/* AI guess (low): Wrap_InitTypedZeroed2 - typed init helper then zero store
   AI guess (low): Rec_InitTag7DbStoreOneB - record init tag 0x7DB, stores one value */

void FUN_00b9ac23(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7db);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b9ac84 FUN_00b9ac84

/* AI guess (low): Obj_InitQuad7e0 - init helper with tag 0x7e0, stores four
   AI guess (low): Rec_InitTag7E0StoreFourB - record init tag 0x7E0, stores four values */

void FUN_00b9ac84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7e0);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// ===== 00b9acbe FUN_00b9acbe

/* AI guess (low): Obj_InitSingle7e7 - init helper with tag 0x7e7, stores one
   AI guess (low): Rec_InitTag7E7StoreOneB - record init tag 0x7E7, stores one value */

void FUN_00b9acbe(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7e7);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b9ae97 FUN_00b9ae97

/* AI guess (low): Unk_CallsPair_00b9ae97 - Calls two helpers, no strings
   AI guess (low): Ui_SetValueViaChainB - stores tag 0x12 value then invokes resource chain */

void FUN_00b9ae97(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9ab50(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b9aefd FUN_00b9aefd

/* AI guess (low): Query_GetValueWithOut - Helper call then writes out value
   AI guess (low): Ui_QueryWithOutPtr - helper call then writes out pointer value */

undefined4 FUN_00b9aefd(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b9abbc(&local_c);
  Resource_InvokeChainForHandle(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// ===== 00b9af2b FUN_00b9af2b

/* AI guess (low): UI_SetStringPropAlt - Calls helper then copies control property
   AI guess (low): UI_SetStringPropAlt - initialises large block then invokes resource chain */

void FUN_00b9af2b(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Obj_InitLargeBlock(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b9affe FUN_00b9affe

/* AI guess (low): Wrap_StoreStatusResult - stores helper status result into value */

void FUN_00b9affe(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9ac23(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b9b03c FUN_00b9b03c

/* AI guess (low): Wrap_LookupThenConvertB - init helper then lookup and conversion, sibling wrapper
    */

undefined4 FUN_00b9b03c(undefined4 param_1)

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



// ===== 00b9b06d FUN_00b9b06d

/* AI guess (low): Xui_CreateAndQueryB - builds helper object, queries value
   AI guess (low): Xui_CreateAndQueryB - builds helper object then queries value */

void FUN_00b9b06d(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b9ac84(0,0,0,param_2);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b9b5f3 FUN_00b9b5f3

/* AI guess (low): Unk_NotifyAndQuery - Calls two helpers with handle derived from object
   AI guess (low): Obj_QueryHandleAndNotify - Derives handle from object, calls two helpers */

void FUN_00b9b5f3(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined1 local_28 [36];
  
  uVar1 = FUN_00b75ba6(*in_ECX);
  FUN_00b9ab72(param_1,uVar1);
  Tree_VisitAncestorsCallback(uVar1,local_28);
  return;
}



// ===== 00b9c56e FUN_00b9c56e

/* AI guess (low): Class_IsReadyCheck - checks flag then helper result
   AI guess (low): Class_HasInitializedBlock - Checks flag then helper result */

undefined4 FUN_00b9c56e(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if ((*(byte *)(in_ECX + 10) & 1) == 0) {
    iVar1 = Query_GetResultValue(*in_ECX);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



// ===== 00b9cbc9 FUN_00b9cbc9

/* AI guess (low): Obj_ProcessPendingEntry - body truncated, walks entries and dispatches
   AI guess (low): Obj_ProcessPendingEntry - Body truncated; walks entries and dispatches */

int FUN_00b9cbc9(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  int local_8;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (*piVar2 != 0) {
    return -0x7fcfffdf;
  }
  if (piVar2[1] == 1) {
    *(undefined4 *)(param_1 + 8) = 1;
    if (*(short *)(in_ECX + 0x3d) == 0) {
      uVar3 = Node_FindAncestorValue(*in_ECX);
      Input_GetLayoutLocaleName(uVar3);
    }
    piVar2[3] = (int)(in_ECX + 0x3d);
    return 0;
  }
  if (piVar2[1] != 0) {
    return -0x7fcfffde;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  if (piVar2[5] == 0) {
    iVar4 = Text_ConvertLfToCrLf(piVar2 + 3);
    return iVar4;
  }
  iVar4 = Str_GetValueOrRebuild(&param_1);
  if (iVar4 < 0) {
    return iVar4;
  }
  piVar2[3] = param_1 + in_ECX[0x1a] * 2;
  if (in_ECX[0x1b] != 0) {
    iVar4 = 0;
    if (0 < (int)in_ECX[0x29]) {
      iVar5 = 0;
      do {
        *(int *)(in_ECX[0x2a] + iVar5) = *(int *)(in_ECX[0x2a] + iVar5) - in_ECX[0x1a];
        piVar1 = (int *)(iVar5 + 4 + in_ECX[0x2a]);
        *piVar1 = *piVar1 - in_ECX[0x1a];
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar4 < (int)in_ECX[0x29]);
    }
    in_ECX[0x1b] = 0;
  }
  if (in_ECX[0x1c] != 0) {
    iVar4 = 0;
    if (0 < (int)in_ECX[0x35]) {
      iVar5 = 0;
      do {
        *(int *)(in_ECX[0x34] + iVar5) = *(int *)(in_ECX[0x34] + iVar5) - in_ECX[0x1a];
        piVar1 = (int *)(iVar5 + 4 + in_ECX[0x34]);
        *piVar1 = *piVar1 - in_ECX[0x1a];
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar4 < (int)in_ECX[0x35]);
    }
    in_ECX[0x1c] = 0;
  }
  if (in_ECX[0x2f] == 0) {
    if ((int)in_ECX[0x29] < 1) goto LAB_00b9cd95;
    uVar3 = Xui_GetSizeByKind(1);
    *(undefined4 *)(in_ECX[0x2a] + 8) = uVar3;
    uVar3 = Table_GetEntryByIndex(0);
    *(undefined4 *)(in_ECX[0x2a] + 0xc) = uVar3;
    piVar2[8] = in_ECX[0x29];
    iVar4 = in_ECX[0x2a];
  }
  else {
    if ((int)in_ECX[0x33] < 1) goto LAB_00b9cd95;
// ===== 00b9de07 FUN_00b9de07

/* AI guess (low): Obj_ProcessDeep - Processes deep structure via helpers
   AI guess (low): Caret_SetIndexOffsetBack - Computes index minus offset, clamps and updates */

void FUN_00b9de07(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  undefined1 local_8 [4];
  
  uVar3 = param_1 >> 1;
  Query_MinMaxInRange(*(undefined4 *)(in_ECX + 0x98),&param_1,local_8);
  iVar1 = Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),local_8);
  iVar1 = iVar1 - *(int *)(in_ECX + 0x8c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  uVar2 = Text_FindCharIndexAtX(iVar1,param_1);
  Range_SetClampedPosition(uVar2,uVar3 & 1);
  return;
}



// ===== 00b9e2ff FUN_00b9e2ff

/* AI guess (low): Unk_ComputeRef_00b9e2ff - Helper compute and store
   AI guess (low): Ref_ComputeOffsetStep - Computes offset step from table entry, sets result */

undefined4 FUN_00b9e2ff(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)Table_GetEntryOrDefault(0xff);
  if (*piVar1 == 0) {
    uVar2 = Stream_AdvancePosition((*(int *)(*(int *)(param_1 + 0x10) + 8) / 0x78) * -3);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00b9fa8b FUN_00b9fa8b

/* AI guess (low): Unk_GetField4 - returns field at offset 4
   AI guess (low): Accessor_GetField4 - Returns field at offset 4 */

undefined4 FUN_00b9fa8b(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



// ===== 00b9fd85 FUN_00b9fd85

/* AI guess (low): Wrap_AddToSubobject - thin wrapper forwarding to helper with offset
   AI guess (low): Wrap_WStrAssignSubobj - Forwards wide string assign to subobject offset */

void FUN_00b9fd85(undefined4 param_1)

{
  int in_ECX;
  
  WStr_AssignAlloc(in_ECX + 8,param_1);
  return;
}



// ===== 00ba1beb FUN_00ba1beb

/* AI guess (low): Unk_Calls_b80808 - Calls helpers, purpose unclear
   AI guess (low): Obj_CheckAndLoadValue - Calls lookup helpers, loads value when check fails */

undefined4 FUN_00ba1beb(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  piVar1 = (int *)Table_GetEntryOrDefault(0xff);
  if (*piVar1 == 0) {
    iVar2 = Table_FindMatchingSlot(*in_ECX);
    if (iVar2 == 0) {
      FUN_00b809bb(*in_ECX);
    }
  }
  return 0;
}



// ===== 00ba204f FUN_00ba204f

/* AI guess (low): Unk_ProcessTwoC - Two helper calls, no clear purpose
   AI guess (low): Obj_StepValueFromRecord - Divides record field, applies step helper */

undefined4 FUN_00ba204f(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)Table_GetEntryOrDefault(0xff);
  if (*piVar1 == 0) {
    uVar2 = Xui_StepValueByMultiplier(*(int *)(*(int *)(param_1 + 0x10) + 8) / -0x78);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00ba230d FUN_00ba230d

/* AI guess (low): Obj_ProcessWithLookup - Processes with lookup helpers
   AI guess (low): Obj_InvertViewIfMode - Checks lookup, sets mode flag, inverts view matrix */

undefined4 FUN_00ba230d(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  iVar1 = Xui_QueryStoredValue(*in_ECX);
  if (iVar1 != 0) {
    piVar2 = (int *)Table_GetEntryOrDefault(0xff);
    if (*piVar2 == 0) {
      iVar1 = Table_FindMatchingSlot(*in_ECX);
      if (iVar1 == 0) {
        FUN_00b809bb(*in_ECX);
      }
      piVar2 = *(int **)(param_1 + 0x10);
      if (*piVar2 == 1) {
        Xui_ReplaceCachedString(*in_ECX);
        in_ECX[0x13] = 1;
        Camera_InvertViewMatrix(piVar2);
      }
    }
  }
  return 0;
}



// ===== 00ba2a2e FUN_00ba2a2e

/* AI guess (low): Unk_VcallRead_00ba2a2e - Vtable call on object
   AI guess (low): Obj_SetIndexIfChanged - Calls vtable slot 0x20 when index value changes */

undefined4 FUN_00ba2a2e(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = 0;
  if (param_1 != in_ECX[0x2a]) {
    uVar1 = (**(code **)(*(int *)*in_ECX + 0x20))((int *)*in_ECX,0,param_1);
    in_ECX[0x2a] = param_1;
  }
  return uVar1;
}



// ===== 00ba42d8 FUN_00ba42d8

/* AI guess (low): Getter_Global01988ba4 - Returns global value at 0x01988BA4
   AI guess (low): Global_GetDwordValue_42d8 - Returns global dword at 0x01988BA4 */

undefined4 FUN_00ba42d8(void)

{
  return DAT_01988ba4;
}



// ===== 00ba5778 FUN_00ba5778

/* AI guess (low): Image_ComputeMeanInRegion - iterates array with float math over region (partial)
   AI guess (low): Image_ComputeRegionMean - Float math over array region; partially shown */

int FUN_00ba5778(int *param_1,int *param_2,int param_3,int param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar14;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  int local_88 [6];
  int local_70;
  int local_6c;
  int local_68;
  uint *local_64;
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
  uint *local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint *local_14;
  int local_10;
  float local_c;
  uint local_8;
  
  iVar5 = param_4;
  if (param_3 < 2) {
    iVar7 = -0x7ff8ffa9;
  }
  else {
    iVar7 = (**(code **)(*param_2 + 0x44))(param_2,0,local_88);
    if (-1 < iVar7) {
      if (local_88[0] == 0x15) {
        iVar7 = (**(code **)(*param_1 + 0x60))(param_1,param_2,0,&local_68,0,0);
        if (-1 < iVar7) {
          local_40 = (float)local_70;
          if (local_70 < 0) {
            local_40 = local_40 + 4.2949673e+09;
          }
          local_40 = local_40 * 0.5;
          local_3c = (float)local_6c;
          if (local_6c < 0) {
            local_3c = local_3c + 4.2949673e+09;
          }
          local_3c = local_3c * 0.5;
          local_28 = local_64;
          local_10 = 0;
          if (0 < local_6c) {
            do {
// ===== 00bab855 FUN_00bab855

/* AI guess (low): Sum_WithHelperLoop - Sums array values with per-item helper call
   AI guess (low): Math_SumRoundedPairs - Sums rounded values with stored terms over count */

int FUN_00bab855(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < param_1) {
    do {
      iVar1 = Math_RoundToInt64();
      iVar2 = iVar2 + iVar1 + *(int *)(param_2 + iVar3 * 8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return iVar2;
}



// ===== 00bad09d FUN_00bad09d

/* AI guess (low): Obj_ProcessOffset - Processes object at offset
   AI guess (low): Obj_SetFlag0x400 - Sets bit 0x400 in flags field only */

void FUN_00bad09d(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x400;
  return;
}



// ===== 00bad73f FUN_00bad73f

/* AI guess (low): Setter_SetFlag0x1000 - sets bit 0x1000 in flags field
   AI guess (low): Obj_SetFlag0x1000 - Sets bit 0x1000 in flags field only */

void FUN_00bad73f(int param_1)

{
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x1000;
  return;
}



// ===== 00baf355 FUN_00baf355

/* AI guess (low): Unk_QueryFloatValue - queries value and returns as float
   AI guess (low): Wrap_QueryFloatA - Calls query helper, returns result as float */

float10 FUN_00baf355(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Metric_ComputeScaledFloatA(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf374 FUN_00baf374

/* AI guess (low): Wrap_GetFloatResult - calls helper, returns float value
   AI guess (low): Wrap_GetFloatResultA - Calls helper, returns float result */

float10 FUN_00baf374(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Metric_ComputeScaledFloatB(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf393 FUN_00baf393

/* AI guess (low): Query_ReadFloatValue - Calls helper and returns float result
   AI guess (low): Query_ReadFloatB - Calls helper, returns float result */

float10 FUN_00baf393(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Metric_ComputeScaledFloatC(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf3d1 FUN_00baf3d1

/* AI guess (low): Get_FloatFromHelper - returns float value from helper lookup
   AI guess (low): Query_GetFloatLookupA - Lookup helper result returned as float */

float10 FUN_00baf3d1(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Layout_ComputeNormalizedFloat(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf3f0 FUN_00baf3f0

/* AI guess (low): Class_GetFloatFromLookup - looks up value and returns it as float
   AI guess (low): Query_GetFloatLookupB - Lookup helper result returned as float */

float10 FUN_00baf3f0(void)

{
  int iVar1;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar1 = Calc_ScaledLengthFromFont(in_ECX[1],&local_8);
  if (iVar1 != 0) {
    *in_ECX = iVar1;
  }
  return (float10)(float)local_8;
}



// ===== 00baf6c9 FUN_00baf6c9

/* AI guess (low): Calc_SevenMinusHelper - returns seven minus helper result
   AI guess (low): Calc_SevenMinusRounded - Returns seven minus helper rounding result */

int FUN_00baf6c9(void)

{
  int iVar1;
  
  iVar1 = Math_RoundToInt64();
  return 7 - iVar1;
}



// ===== 00bafc34 FUN_00bafc34

/* AI guess (low): Obj_ProcessTimed - Processes object with timing parameter
   AI guess (low): Obj_LoadTimedSlots - Allocates and loads timed slot entries via helpers
   (truncated) */

void FUN_00bafc34(int param_1,float param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  int *piVar7;
  bool bVar8;
  float10 fVar9;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float fStack_210;
  int local_208 [22];
  undefined1 local_1b0 [168];
  int local_108 [64];
  uint local_8;
  
  local_8 = DAT_01106d90 ^ (uint)local_1b0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  iVar4 = Mem_AllocWithFloatConst(8);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)Font_LookupCacheIntoSlot(*(undefined4 *)(param_1 + 4));
  }
  in_ECX[9] = piVar5;
  if (piVar5 != (int *)0x0) {
    iVar4 = *piVar5;
    *piVar5 = 0;
    if (iVar4 == 0) {
      cVar2 = Query_ReadValueIsNonZero();
      if (cVar2 != '\0') {
        puVar1 = (undefined4 *)in_ECX[9];
        uVar6 = Obj_CopyHeaderBlock64(puVar1[1],local_108);
        *puVar1 = uVar6;
        iVar4 = 0;
        do {
          if (*(char *)((int)local_108 + iVar4) != '\0') goto LAB_00bafe36;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x100);
      }
      if (*(int *)(param_1 + 8) == 0) goto LAB_00bafda9;
      iVar4 = Mem_AllocWithFloatConst(8);
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)Font_LookupCacheIntoSlot(*(undefined4 *)(param_1 + 8));
      }
      in_ECX[10] = piVar5;
      if (piVar5 == (int *)0x0) goto LAB_00bafe36;
      iVar4 = *piVar5;
      *piVar5 = 0;
      if (iVar4 == 0) {
        cVar2 = Query_ReadValueIsNonZero();
        cVar3 = Query_ReadValueIsNonZero();
        if (cVar2 != cVar3) goto LAB_00bafd94;
        cVar2 = Query_ReadValueIsNonZero();
        if (cVar2 != '\0') {
          puVar1 = (undefined4 *)in_ECX[9];
          uVar6 = Obj_CopyBlock64(puVar1[1],local_208);
          *puVar1 = uVar6;
          iVar4 = *(int *)in_ECX[9];
          *(int *)in_ECX[9] = 0;
// ===== 00bb196f FUN_00bb196f

/* AI guess (low): Wrap_bb0975 - Calls helpers, purpose unclear
   AI guess (low): Stream_ValidateAndWrite - Validates characters then conditionally writes bytes */

void FUN_00bb196f(int param_1,int param_2,undefined4 param_3)

{
  Check_FourCharTagOrLongjmp(param_1,(byte *)(param_1 + 0x10c));
  if (((*(byte *)(param_1 + 0x10c) & 0x20) == 0) &&
     (Unwind_LongjmpWrap(param_1,&DAT_00f0b108), param_2 == 0)) {
    return;
  }
  if ((*(uint *)(param_1 + 0x58) & 4) != 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 8;
  }
  Stream_WriteBytes(param_1,param_3);
  return;
}



// ===== 00bb3d8a FUN_00bb3d8a

/* AI guess (low): Obj_SetFlagAndPayload - Sets flag 8 and stores payload fields
   AI guess (low): Obj_SetFlag8AndPayload - Sets bit 0x8 and stores payload fields */

void FUN_00bb3d8a(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
    *(undefined4 *)(param_2 + 0x10) = param_3;
    *(undefined2 *)(param_2 + 0x14) = param_4;
  }
  return;
}



// ===== 00bb3db0 FUN_00bb3db0

/* AI guess (low): Class_SetFlagAndByte - sets flag bit 0x800 and stores byte
   AI guess (low): Obj_SetFlag0x800AndByte - Sets bit 0x800 and stores one byte field */

void FUN_00bb3db0(int param_1,int param_2,undefined1 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
    *(undefined1 *)(param_2 + 0x2c) = param_3;
  }
  return;
}



// ===== 00bb3ed4 FUN_00bb3ed4

/* AI guess (low): Pair6_Init - Initializes six fields from two parameters
   AI guess (low): Obj_InitPairFields - Stores six fields from two parameters */

void FUN_00bb3ed4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = 0;
  *param_1 = param_2;
  param_1[2] = param_3;
  param_1[3] = param_3;
  param_1[4] = param_2;
  param_1[5] = param_3;
  return;
}



// ===== 00bb58e0 FUN_00bb58e0

/* AI guess (low): Unk_FloatMath_bb58e0 - Long float math, no named callees
   AI guess (low): Geom_ComputeFloatBlock - Long float math block, no named callees (truncated) */

undefined4 FUN_00bb58e0(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  short *psVar2;
  undefined4 *puVar3;
  short sVar4;
  float fVar5;
  short *psVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_288 [4];
  float local_278 [4];
  float local_268 [4];
  int local_258;
  float local_23c;
  float local_238;
  float local_234;
  float local_228;
  float local_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  float local_218;
  float local_214;
  float local_208;
  float local_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  float local_1f8;
  float local_1f4;
  float local_1e8;
  float local_1e4;
  float local_1d8;
  float local_1d4;
  float local_1c8;
  float local_1c4;
  float local_1b8;
  float local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  float local_190;
  float local_18c;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float local_16c;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_140;
  float local_13c;
  undefined4 local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_118;
  float local_114;
  float local_110;
// ===== 00bb65a4 FUN_00bb65a4

/* AI guess (low): Init_SetHeaderZeroTail - sets first dword and zeroes remaining fields
   AI guess (low): Obj_InitHeaderZeroTail - Sets first dword, zeroes remaining header fields */

void FUN_00bb65a4(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined1 *)((int)param_2 + 0x15) = 0;
  return;
}



// ===== 00bb663e FUN_00bb663e

/* AI guess (low): Obj_ClearFlagByte14 - clears one flag byte, returns zero
   AI guess (low): Obj_ClearByte0x14 - Clears one flag byte, returns zero */

undefined4 FUN_00bb663e(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 0;
  return 0;
}



// ===== 00bb75a1 FUN_00bb75a1

/* AI guess (low): Unk_CallsPair_00bb75a1 - Calls two helpers, no strings
   AI guess (low): Raster_FlushSpanCoverage - Calls vtable, advances events, emits coverage spans */

int FUN_00bb75a1(ushort param_1,ushort *param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int *unaff_ESI;
  int iVar8;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = (-(uint)(in_EAX != 0) & 0x7ffe) + 1;
  unaff_ESI[0x28] = unaff_ESI[0x1a];
  uVar6 = *(ushort *)((int)unaff_ESI + 6);
  local_8 = (uint)uVar6;
  local_c = (uint)(short)unaff_ESI[1];
  puVar2 = (undefined4 *)*unaff_ESI;
  local_1c = (int)*(short *)((int)unaff_ESI + 10) - (int)(short)uVar6;
  iVar8 = (int)(short)unaff_ESI[2] - local_c;
  uVar3 = (local_c ^ (int)local_c >> 0x1f) - ((int)local_c >> 0x1f) & 0x80000007;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
  }
  local_28 = uVar3 - local_c;
  local_24 = ((short)param_1 + 8 >> 4) + (int)(short)uVar6;
  local_20 = iVar8;
  local_18 = (*(code *)*puVar2)(puVar2,&local_28,param_2);
  if (-1 < local_18) {
LAB_00bb76be:
    if ((short)local_8 < *(short *)((int)unaff_ESI + 10)) {
      param_2 = (ushort *)unaff_ESI[0x31];
      Timeline_AdvanceEvents(unaff_ESI,local_8);
      local_14 = (undefined4 *)unaff_ESI[0xc];
      param_1 = 0;
      iVar7 = 0;
      do {
        iVar4 = (int)*(short *)((int)local_14 + 0x16) - local_c;
        iVar5 = iVar7;
        if (iVar7 < iVar4) {
          iVar5 = iVar4;
          if ((iVar8 < iVar4) && (iVar5 = iVar8, (param_1 & (ushort)local_10) == 0))
          goto LAB_00bb7694;
          uVar6 = ((short)iVar5 - (short)iVar7) * 0x10;
          if ((param_1 & (ushort)local_10) != 0) {
            uVar6 = uVar6 | 0xf;
          }
          puVar1 = param_2 + 1;
          *param_2 = uVar6;
          param_2 = puVar1;
          if (iVar8 <= iVar5) goto LAB_00bb7694;
        }
        param_1 = param_1 + *(short *)(local_14 + 2);
        local_14 = (undefined4 *)*local_14;
        iVar7 = iVar5;
      } while( true );
    }
LAB_00bb76cc:
    (*(code *)puVar2[3])(puVar2);
    while ((int *)unaff_ESI[0xc] != unaff_ESI + 0x13) {
      List_PushFreeNode(unaff_ESI);
    }
    while ((int *)unaff_ESI[0x1a] != unaff_ESI + 0x21) {
      List_PushFreeNode(unaff_ESI);
    }
// ===== 00bba6e5 FUN_00bba6e5

/* AI guess (low): Audio_ComputeLevelFlag_00bba6e5 - sums ushort tables and sets level flag
   AI guess (low): Compress_SetBlockTypeFlag - Sums ushort tables and sets block-type flag byte */

void FUN_00bba6e5(void)

{
  ushort *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = 0;
  uVar4 = 0;
  puVar1 = (ushort *)(in_ECX + 0x8c);
  iVar3 = 7;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(in_ECX + 0xa8);
  iVar3 = 0x79;
  do {
    uVar2 = uVar2 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(in_ECX + 0x28c);
  iVar3 = 0x80;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(char *)(in_ECX + 0x1c) = '\x01' - (uVar2 >> 2 < uVar4);
  return;
}



// ===== 00bbac4c FUN_00bbac4c

/* AI guess (low): Bits_WriteCodewords - bit-packing writer with 16-bit words
   AI guess (low): Huffman_WriteBlockTrailer - Bit-packs codewords into 16-bit output words */

void FUN_00bbac4c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x16b4);
  *(ushort *)(param_1 + 0x16b0) =
       *(ushort *)(param_1 + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 0xe) {
    *(int *)(param_1 + 0x16b4) = iVar1 + 3;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -0xd;
    *(ushort *)(param_1 + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar1 = *(int *)(param_1 + 0x16b4);
  *(ushort *)(param_1 + 0x16b0) =
       *(ushort *)(param_1 + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
  if (iVar1 < 10) {
    *(int *)(param_1 + 0x16b4) = iVar1 + 7;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14)) =
         *(undefined1 *)(param_1 + 0x16b0);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 8)) =
         *(undefined1 *)(param_1 + 0x16b1);
    iVar1 = *(int *)(param_1 + 0x16b4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x16b4) = iVar1 + -9;
    *(ushort *)(param_1 + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
  }
  iVar2 = Bits_FlushByte();
  iVar1 = *(int *)(iVar2 + 0x16b4);
  if ((*(int *)(iVar2 + 0x16ac) - iVar1) + 0xb < 9) {
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(2 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 0xe) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 3;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -0xd;
      *(ushort *)(iVar2 + 0x16b0) = 2 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar1 = *(int *)(iVar2 + 0x16b4);
    *(ushort *)(iVar2 + 0x16b0) = *(ushort *)(iVar2 + 0x16b0) | (ushort)(0 << ((byte)iVar1 & 0x1f));
    if (iVar1 < 10) {
      *(int *)(iVar2 + 0x16b4) = iVar1 + 7;
    }
    else {
      *(undefined1 *)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x14)) =
           *(undefined1 *)(iVar2 + 0x16b0);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(undefined1 *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 8)) =
           *(undefined1 *)(iVar2 + 0x16b1);
      iVar1 = *(int *)(iVar2 + 0x16b4);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      *(int *)(iVar2 + 0x16b4) = iVar1 + -9;
      *(ushort *)(iVar2 + 0x16b0) = 0 >> (0x10U - (char)iVar1 & 0x1f);
    }
    iVar2 = Bits_FlushByte();
  }
// ===== 00bc4a10 FUN_00bc4a10

/* AI guess (low): Unk_ClearFieldsI - Field clearing, no callees
   AI guess (low): Copy_SixDwords - Copies six dwords between structs */

void FUN_00bc4a10(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00bcbea0 FUN_00bcbea0

/* AI guess (low): Wrap_VcallAt10 - Vtable call with parameters
   AI guess (low): Image_ReloadPackedRgba - Releases handle, calls vtable, packs float RGBA */

void FUN_00bcbea0(undefined4 param_1)

{
  int *in_ECX;
  undefined4 uVar1;
  
  if (in_ECX[1] != 0) {
    Obj_ReleaseGlobalHandle();
  }
  uVar1 = 1;
  (**(code **)(*in_ECX + 0x10))(param_1,param_1,1,1,0,0x16,1);
  Image_PackFloatRgbaToDword(uVar1);
  return;
}



// ===== 00bcc9b0 FUN_00bcc9b0

/* AI guess (low): Get_ObjectValueOrMinusOne - returns value from vtable 0xc or -1
   AI guess (low): Obj_QueryVirtual0cValueOrNeg1 - Returns vtable slot 0xc value or -1 */

undefined4 FUN_00bcc9b0(void)

{
  int *in_ECX;
  undefined1 local_20 [20];
  undefined4 uStack_c;
  
  if (in_ECX[1] == 0) {
    return 0xffffffff;
  }
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  return uStack_c;
}



// ===== 00bcca10 FUN_00bcca10

/* AI guess (low): Obj_InvokeIfEnabled - invokes vtable slot when enabled flag set
   AI guess (low): Obj_InvokeVirtual0cIfEnabled - Invokes vtable slot 0xc when enabled */

undefined4 FUN_00bcca10(void)

{
  int *in_ECX;
  undefined4 uVar1;
  undefined1 local_20 [32];
  
  if (in_ECX[1] == 0) {
    return 0;
  }
  uVar1 = 0;
  (**(code **)(*in_ECX + 0xc))(0,local_20);
  return uVar1;
}



// ===== 00bce510 FUN_00bce510

/* AI guess (low): Wrap_Forward_bce040 - Forwards to FUN_00bce040
   AI guess (low): Obj_ClearListHeadAndFreeB - Clears list head and frees owned pointer */

void FUN_00bce510(void)

{
  int in_ECX;
  
  List_ClearAndFreeHeadB();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00bd3630 FUN_00bd3630

/* AI guess (low): Unk_BuildObjects - Builds objects via many helpers
   AI guess (low): Obj_BuildBoundsAndUpdate - Builds bounds objects via many helper calls */

void FUN_00bd3630(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_100 [2];
  undefined1 auStack_fe [2];
  int local_fc;
  undefined1 local_e0 [4];
  int local_dc;
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cc3b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_100 + -0x10);
  ExceptionList = &local_c;
  *in_ECX = param_1;
  if (*(int **)(DAT_01279d80 + 0x3c0) != (int *)0x0) {
    iVar1 = **(int **)(DAT_01279d80 + 0x3c0);
    iVar4 = *(int *)(param_1[0x76] + 0x178);
    if (iVar1 != 0) {
      if (((iVar4 == 1) || (iVar4 == 4)) || (iVar4 == 3)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
      }
      if (*(char *)(iVar1 + 0x14 + iVar4) != '\0') {
        Bounds_ResetMinMax(uVar2);
        FUN_00594c20(param_2,*(undefined4 *)(param_1[0x76] + 0x178),local_e0,1,1);
        if (local_dc != -1) {
          Bounds_ResetMinMax(uVar2);
          FUN_00594c20(param_3,*(undefined4 *)(param_1[0x76] + 0x178),local_100,1,0);
          if (((local_fc != -1) && (*(int *)(in_ECX[10] + 0x164) != 1)) &&
             (*(int *)(in_ECX[10] + 0xb0) != 0)) {
            Obj_ResetDefaults();
            uVar9 = 0x461c3c00;
            uVar8 = 0xfa;
            uVar7 = 0;
            uVar6 = 0;
            uVar5 = 0;
            local_4 = 0;
            uVar3 = (**(code **)(*param_1 + 0x154))(0,0,0,0xfa,0x461c3c00);
            Obj_BeginStateTransition
                      (local_100,local_e0,&DAT_010f4004,param_4,uVar3,uVar5,uVar6,uVar7,uVar8,uVar9)
            ;
            in_ECX[4] = *param_3;
            in_ECX[5] = param_3[1];
            in_ECX[6] = param_3[2];
            in_ECX[1] = *param_2;
            in_ECX[2] = param_2[1];
            in_ECX[3] = param_2[2];
            Obj_TryUpdateStateLocked(local_c0);
            in_ECX[0xb] = 0;
            local_4 = 0xffffffff;
            Vec_DestroyElements();
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}
// ===== 00bd6060 FUN_00bd6060

/* AI guess (low): Wrap_CallBd5d50 - forwards to helper with no arguments
   AI guess (low): Wrap_TreeIterNextA - Forwards to tree iterator next */

void FUN_00bd6060(void)

{
  Tree_IterNextB();
  return;
}



// ===== 00bd63a0 FUN_00bd63a0

/* AI guess (low): Wrap_Unk_bd5d50 - calls one unnamed function
   AI guess (low): Wrap_TreeIterNextB - Forwards to tree iterator next */

void FUN_00bd63a0(void)

{
  Tree_IterNextB();
  return;
}



// ===== 00bd9100 FUN_00bd9100

/* AI guess (low): Class_GetValue0 - returns first dword of object
   AI guess (low): Obj_GetFirstDwordA - Returns first dword of object */

undefined4 FUN_00bd9100(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00bd9110 FUN_00bd9110

/* AI guess (low): Class_GetFirstField - returns first field of object
   AI guess (low): Obj_GetFirstDwordB - Returns first dword of object */

undefined4 FUN_00bd9110(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// ===== 00bd9140 FUN_00bd9140

/* AI guess (low): Unk_ReturnField_00bd9140 - Returns int from field
   AI guess (low): Obj_ReturnFieldPlusArg - Returns stored field plus argument */

int FUN_00bd9140(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// ===== 00bd9160 FUN_00bd9160

/* AI guess (low): Getter_IndexedDwordAddr - returns table base plus index times four
   AI guess (low): Getter_ElementAddr4B - Returns base plus index times four */

int FUN_00bd9160(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// ===== 00bd9170 FUN_00bd9170

/* AI guess (low): Getter_OffsetPointer2 - Returns base pointer plus twice the index
   AI guess (low): Getter_OffsetPointer2 - Returns base plus index times two */

int FUN_00bd9170(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 2;
}



// ===== 00bd9180 FUN_00bd9180

/* AI guess (low): Getter_ArrayPlusIdx2 - Returns base pointer plus index times two
   AI guess (low): Getter_ElementAddr2 - Returns base plus index times two */

int FUN_00bd9180(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 2;
}



// ===== 00bd9190 FUN_00bd9190

/* AI guess (low): Obj_OffsetFromBase - Returns base pointer plus offset argument
   AI guess (low): Getter_OffsetAddA - Returns base plus argument offset */

int FUN_00bd9190(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// ===== 00bd91a0 FUN_00bd91a0

/* AI guess (low): Getter_OffsetAdd - returns stored base plus parameter
   AI guess (low): Getter_OffsetAddB - Returns base plus argument offset */

int FUN_00bd91a0(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1;
}



// ===== 00bd9210 FUN_00bd9210

/* AI guess (low): Unk_GetField0x04 - Returns dword at offset 4
   AI guess (low): Obj_GetField0x04 - Returns dword at offset 4 */

undefined4 FUN_00bd9210(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 00bd92a0 FUN_00bd92a0

/* AI guess (low): Class_CopyPairFromCall - copies field and call result to output pair
   AI guess (low): Obj_CopyPairFromCall - Copies field and call result into output pair */

void FUN_00bd92a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = Accessor_GetField4();
  *param_1 = *in_ECX;
  param_1[1] = uVar1;
  return;
}



// ===== 00bdaec0 FUN_00bdaec0

/* AI guess (low): Vec_GetAtOffset - Returns dword at computed index offset
   AI guess (low): Vec_GetDwordAtOffset - Returns dword at computed index offset */

undefined4 FUN_00bdaec0(int param_1)

{
  int *in_ECX;
  
  return *(undefined4 *)(*in_ECX + 4 + (in_ECX[2] + param_1) * 4);
}



// ===== 00bdaed0 FUN_00bdaed0

/* AI guess (low): Array_GetByOffset - Reads dword from array using stored stride
   AI guess (low): Vec_GetDwordAtOffsetB - Reads dword from array using stored stride */

undefined4 FUN_00bdaed0(int param_1)

{
  int *in_ECX;
  
  return *(undefined4 *)(*in_ECX + (param_1 + 2 + in_ECX[2] * 2) * 4);
}



// ===== 00be0c60 FUN_00be0c60

/* AI guess (low): Unk_MathTransform - Long matrix math, purpose unclear
   AI guess (low): Constraint_ComputeJacobianFrame - Long matrix math on two bodies (partial) */

void FUN_00be0c60(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pfVar3 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x34);
  fVar2 = *(float *)(param_2 + 0x1c);
  *pfVar3 = param_1[8];
  pfVar3[1] = param_1[9];
  pfVar3[2] = param_1[10];
  pfVar3[3] = param_1[0xb];
  fVar6 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar7 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar8 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar9 = param_1[4] - *(float *)(iVar5 + 0x40);
  fVar10 = param_1[5] - *(float *)(iVar5 + 0x44);
  fVar11 = param_1[6] - *(float *)(iVar5 + 0x48);
  fVar12 = fVar7 * param_1[10] - fVar8 * param_1[9];
  fVar8 = fVar8 * param_1[8] - fVar6 * param_1[10];
  fVar6 = fVar6 * param_1[9] - param_1[8] * fVar7;
  if (*(char *)(iVar4 + 1) == '\0') {
    pfVar3[4] = fVar12 * *(float *)(iVar4 + 0x50) + fVar8 * *(float *)(iVar4 + 0x60) +
                fVar6 * *(float *)(iVar4 + 0x70);
    pfVar3[5] = *(float *)(iVar4 + 0x74) * fVar6 +
                *(float *)(iVar4 + 0x54) * fVar12 + *(float *)(iVar4 + 100) * fVar8;
    fVar6 = fVar12 * *(float *)(iVar4 + 0x58) + *(float *)(iVar4 + 0x68) * fVar8 +
            *(float *)(iVar4 + 0x78) * fVar6;
  }
  else {
    pfVar3[4] = fVar12;
    pfVar3[5] = fVar8;
  }
  pfVar3[6] = fVar6;
  pfVar3[7] = 0.0;
  fVar6 = fVar11 * param_1[9] - fVar10 * param_1[10];
  fVar8 = fVar9 * param_1[10] - param_1[8] * fVar11;
  fVar7 = param_1[8] * fVar10 - fVar9 * param_1[9];
  if (*(char *)(iVar5 + 1) == '\0') {
    pfVar3[8] = fVar6 * *(float *)(iVar5 + 0x50) + fVar8 * *(float *)(iVar5 + 0x60) +
                fVar7 * *(float *)(iVar5 + 0x70);
    pfVar3[9] = *(float *)(iVar5 + 0x74) * fVar7 +
                *(float *)(iVar5 + 0x54) * fVar6 + *(float *)(iVar5 + 100) * fVar8;
    fVar7 = fVar6 * *(float *)(iVar5 + 0x58) + *(float *)(iVar5 + 0x68) * fVar8 +
            *(float *)(iVar5 + 0x78) * fVar7;
  }
  else {
    pfVar3[8] = fVar6;
    pfVar3[9] = fVar8;
  }
  pfVar3[10] = fVar7;
  pfVar3[0xb] = 0.0;
  fVar6 = *(float *)(iVar5 + 0x34) * pfVar3[9] * pfVar3[9] +
          *(float *)(iVar4 + 0x34) * pfVar3[5] * pfVar3[5] +
          *(float *)(iVar5 + 0x30) * pfVar3[8] * pfVar3[8] +
          *(float *)(iVar4 + 0x30) * pfVar3[4] * pfVar3[4] +
          *(float *)(iVar5 + 0x38) * pfVar3[10] * pfVar3[10] +
          *(float *)(iVar4 + 0x38) * pfVar3[6] * pfVar3[6] +
          *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c) + 1.1920929e-07;
  pfVar3[0xb] = fVar6;
  pfVar3[7] = fVar1 / fVar6;
  pfVar3[3] = ((param_1[6] - param_1[2]) * param_1[10] +
              param_1[9] * (param_1[5] - param_1[1]) + (param_1[4] - *param_1) * param_1[8]) * fVar2
// ===== 00be47d0 FUN_00be47d0

/* AI guess (low): Emitter_WriteRecordAndSubmit - writes record fields then submits
   AI guess (low): Emitter_SubmitFloatRecord - Writes record fields then calls submit helper */

void FUN_00be47d0(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  int in_ECX;
  int in_EDX;
  int unaff_ESI;
  undefined4 *unaff_EDI;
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
  
  if ((*(char *)(in_EDX + 2) != '\0') && (0.0 < *(float *)(in_EDX + 4))) {
    local_40 = *(undefined4 *)(in_ECX + 0x30);
    local_3c = *(undefined4 *)(in_ECX + 0x34);
    puVar2 = (undefined4 *)((uint)*(byte *)(in_EDX + 3) * 0x10 + param_1);
    local_38 = *(undefined4 *)(in_ECX + 0x38);
    local_34 = *(undefined4 *)(in_ECX + 0x3c);
    local_30 = *puVar2;
    local_2c = puVar2[1];
    local_28 = puVar2[2];
    local_24 = puVar2[3];
    local_1c = *(undefined4 *)(unaff_ESI + 0x4c);
    local_20 = *(undefined4 *)(in_EDX + 4);
    Phys_BuildJointMatrices(&local_40);
    return;
  }
  pfVar1 = (float *)*unaff_EDI;
  *(undefined1 *)(pfVar1 + 1) = 1;
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 3;
  *unaff_EDI = pfVar1 + 4;
  return;
}



// ===== 00be57a0 FUN_00be57a0

/* AI guess (low): Unk_VecMath - Long vector math, purpose unclear
   AI guess (low): Mesh_ExpandBoundsByScaledVerts - Min-updates bounds per vertex using scaled
   offsets */

void FUN_00be57a0(int param_1,int *param_2)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  ushort *puVar5;
  short *psVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *in_EDX;
  float *pfVar10;
  uint uVar11;
  int local_7c;
  undefined4 local_74;
  float local_70 [8];
  float local_50;
  float local_30;
  float local_2c;
  
  *param_2 = *param_2 + -0x10;
  fVar2 = *(float *)(param_1 + 0x20);
  fVar3 = in_EDX[8];
  pfVar9 = in_EDX;
  pfVar10 = local_70;
  for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_30 = in_EDX[0x10] * fVar2;
  local_2c = fVar2 * in_EDX[0x11];
  puVar5 = *(ushort **)(param_1 + 0x14);
  uVar4 = *puVar5;
  while (0x16 < uVar4) {
    puVar5 = *(ushort **)(puVar5 + 10);
    uVar4 = *puVar5;
  }
  uVar11 = (uint)puVar5[2];
  puVar1 = puVar5 + (uint)puVar5[3] * 0x10 + 0x18;
  local_7c = 0;
  if (3 < uVar11) {
    pfVar10 = (float *)(puVar5 + 0x36);
    iVar8 = (uVar11 - 4 >> 2) + 1;
    pfVar9 = (float *)(puVar1 + 0x12);
    local_7c = iVar8 * 4;
    do {
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              pfVar10[-8];
      if (fVar7 < pfVar9[-5]) {
        pfVar9[-5] = fVar7;
      }
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              *pfVar10;
      if (fVar7 < *pfVar9) {
        *pfVar9 = fVar7;
      }
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              pfVar10[8];
      if (fVar7 < pfVar9[5]) {
        pfVar9[5] = fVar7;
      }
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              pfVar10[0x10];
      if (fVar7 < pfVar9[10]) {
        pfVar9[10] = fVar7;
      }
      pfVar10 = pfVar10 + 0x20;
      pfVar9 = pfVar9 + 0x14;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (local_7c < (int)uVar11) {
// ===== 00be5c00 FUN_00be5c00

/* AI guess (low): Unk_Calls_ad4a70 - Calls helpers, purpose unclear
   AI guess (low): Constraint_BuildLinkRecord - Writes type-0x14 record, calls struct copy helper */

void FUN_00be5c00(undefined4 *param_1,int *param_2)

{
  ushort uVar1;
  float *pfVar2;
  int in_EAX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined1 local_f0 [16];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_70 [27];
  
  local_10c = *(float *)(in_EAX + 0x24);
  local_110 = *(float *)(in_EAX + 0x20);
  local_108 = *(float *)(in_EAX + 0x28);
  local_104 = *(float *)(in_EAX + 0x2c);
  puVar4 = param_1;
  puVar5 = local_70;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = *(int *)(in_EAX + 0x14);
  *param_2 = *param_2 + -0x10;
  pfVar2 = (float *)*param_2;
  local_114 = (float)param_1[0x15];
  uVar1 = *(ushort *)(iVar3 + 6);
  *(short *)(pfVar2 + 1) = (short)param_1[0x14];
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  pfVar2[2] = (float)((uint)uVar1 * 0x20 + 0x30 + iVar3);
  *(undefined1 *)pfVar2 = 1;
  *(undefined2 *)((int)pfVar2 + 6) = local_114._0_2_;
  *(undefined1 *)((int)pfVar2 + 1) = 0x14;
  *param_2 = (int)(pfVar2 + 4);
  bVar6 = param_1[0x14] == 0;
  if (bVar6) {
    Copy_Struct128(param_1[0xd]);
    local_110 = -local_110;
    param_1[0xd] = local_f0;
    local_10c = -local_10c;
    local_108 = -local_108;
  }
  else {
    Copy_Struct128(param_1[0xc]);
    param_1[0xc] = local_f0;
  }
  local_fc = *(float *)(iVar3 + 0x44);
  local_100 = *(float *)(iVar3 + 0x40);
  local_f8 = *(float *)(iVar3 + 0x48);
  local_f4 = *(float *)(iVar3 + 0x4c);
  local_114 = local_108 * local_f8 + local_10c * local_fc + local_100 * local_110;
  local_130 = -(local_110 - local_114 * local_100);
  local_12c = -(local_10c - local_114 * local_fc);
  local_128 = -(local_108 - local_114 * local_f8);
  local_124 = -(local_104 - local_f4 * local_114);
  Stream_WriteRecordType16(&local_130,bVar6,param_2);
  local_114 = (float)((uint)local_114 & 0xffffff00);
// ===== 00be6010 FUN_00be6010

/* AI guess (low): Unk_Leaf_00be6010 - Large leaf, no callees or strings
   AI guess (low): Unk_Leaf_00be6010 - Large leaf, body truncated, no named callees */

void FUN_00be6010(undefined2 *param_1,int param_2,float *param_3,int *param_4)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  undefined2 uVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort *puVar15;
  short *psVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int *piVar20;
  undefined4 *puVar21;
  float *pfVar22;
  int iVar23;
  uint uVar24;
  float *pfVar25;
  float *pfVar26;
  uint uVar27;
  float *pfVar28;
  char *pcVar29;
  uint uVar30;
  int iVar31;
  bool bVar32;
  float10 fVar33;
  float10 fVar34;
  float *local_928;
  int local_910;
  float local_8d0 [8];
  float local_8b0;
  float *local_8a0;
  float *local_89c;
  float *local_898;
  float *local_894;
  float local_890;
  float local_88c;
  undefined4 *local_884;
  int local_880;
  undefined4 local_87c;
  int local_878;
  float local_870;
  float local_86c;
  float local_868;
  float local_864;
  float local_860;
  float local_85c;
  float local_858;
  float local_854;
  float local_850;
  undefined4 *local_84c;
  float local_848;
  float local_844;
  float fStack_840;
  float fStack_83c;
  float fStack_838;
  float fStack_834;
  float local_830;
  float local_82c;
  float local_828;
  float local_824;
  float local_820;
  float local_81c;
  float local_818;
  float local_814;
  float local_810;
// ===== 00bea300 FUN_00bea300

/* AI guess (low): Obj_ProcessCompound - Processes compound structure
   AI guess (low): Body_BuildPairJacobianBlock - Packs body pair transform state into 16-float block
    */

void FUN_00bea300(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float10 fVar13;
  float10 fVar14;
  
  fVar1 = (float)param_1[0x1d];
  fVar5 = fVar1 * (float)param_1[0x10];
  fVar6 = (float)param_1[0x11] * fVar1;
  fVar7 = (float)param_1[0x12] * fVar1;
  fVar2 = (float)param_1[0x13];
  *param_2 = param_1[0xc];
  param_2[1] = param_1[0xd];
  param_2[2] = param_1[0xe];
  param_2[3] = param_1[0xf];
  param_2[4] = (int)fVar5;
  param_2[5] = (int)fVar6;
  param_2[6] = (int)fVar7;
  param_2[7] = (int)(fVar1 * fVar2);
  iVar3 = *param_1;
  iVar4 = param_1[1];
  fVar1 = (float)param_1[4] - *(float *)(iVar3 + 0x40);
  fVar2 = (float)param_1[5] - *(float *)(iVar3 + 0x44);
  fVar8 = (float)param_1[6] - *(float *)(iVar3 + 0x48);
  fVar9 = (float)param_1[8] - *(float *)(iVar4 + 0x40);
  fVar10 = (float)param_1[9] - *(float *)(iVar4 + 0x44);
  fVar11 = (float)param_1[10] - *(float *)(iVar4 + 0x48);
  fVar12 = fVar2 * (float)param_1[0xe] - fVar8 * (float)param_1[0xd];
  fVar8 = fVar8 * (float)param_1[0xc] - fVar1 * (float)param_1[0xe];
  fVar1 = fVar1 * (float)param_1[0xd] - (float)param_1[0xc] * fVar2;
  if (*(char *)(iVar3 + 1) == '\0') {
    param_2[8] = (int)(*(float *)(iVar3 + 0x70) * fVar1 +
                      fVar8 * *(float *)(iVar3 + 0x60) + fVar12 * *(float *)(iVar3 + 0x50));
    param_2[9] = (int)(*(float *)(iVar3 + 0x74) * fVar1 +
                      *(float *)(iVar3 + 100) * fVar8 + *(float *)(iVar3 + 0x54) * fVar12);
    fVar1 = *(float *)(iVar3 + 0x78) * fVar1 +
            fVar8 * *(float *)(iVar3 + 0x68) + *(float *)(iVar3 + 0x58) * fVar12;
  }
  else {
    param_2[8] = (int)fVar12;
    param_2[9] = (int)fVar8;
  }
  param_2[10] = (int)fVar1;
  param_2[0xb] = 0;
  iVar3 = param_1[1];
  fVar2 = fVar11 * fVar6 - fVar10 * fVar7;
  fVar7 = fVar9 * fVar7 - fVar5 * fVar11;
  fVar1 = fVar10 * fVar5 - fVar9 * fVar6;
  if (*(char *)(iVar3 + 1) == '\0') {
    param_2[0xc] = (int)(fVar2 * *(float *)(iVar3 + 0x50) + fVar7 * *(float *)(iVar3 + 0x60) +
                        fVar1 * *(float *)(iVar3 + 0x70));
    param_2[0xd] = (int)(*(float *)(iVar3 + 0x74) * fVar1 +
                        *(float *)(iVar3 + 100) * fVar7 + *(float *)(iVar3 + 0x54) * fVar2);
    fVar1 = fVar2 * *(float *)(iVar3 + 0x58) + *(float *)(iVar3 + 0x68) * fVar7 +
            *(float *)(iVar3 + 0x78) * fVar1;
  }
  else {
    param_2[0xc] = (int)fVar2;
    param_2[0xd] = (int)fVar7;
  }
  param_2[0xe] = (int)fVar1;
  param_2[0xf] = 0;
  iVar3 = *param_1;
// ===== 00bebd30 FUN_00bebd30

/* AI guess (low): Class_BuildLargeParamBlock - large local frame, many stored parameters
   AI guess (low): Class_BuildLargeParamBlock - Large local frame, many stored parameters, truncated
    */

void FUN_00bebd30(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,int *param_5
                 )

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  float local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
// ===== 00bed6f0 FUN_00bed6f0

/* AI guess (low): Mesh_BuildTangentFrame - Builds tangent frame from triangle data; body truncated
   AI guess (low): Mesh_BuildTangentFrame - Tangent frame from triangle data, body truncated */

void FUN_00bed6f0(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  int local_248;
  int local_244;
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
  float local_210 [7];
  int local_1f4;
  float *local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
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
  float local_1ac;
  int local_1a8;
  byte *local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  uint local_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
// ===== 00beee20 FUN_00beee20

/* AI guess (low): Matrix_ExpandPowerOfTwo - builds matrix with power-of-two scaling, cut off
   AI guess (low): Matrix_BuildPowerOfTwoCase - Power-of-two test then builds scaled matrix, cut off
    */

void FUN_00beee20(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int local_e8;
  undefined4 *local_e4;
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
  undefined4 local_14;
  
  uVar2 = ((int)(param_1 - 1U) < 0) - 1 & param_1 - 1U;
  if (uVar2 == 0) {
    local_24 = 0;
    local_e4 = &local_e0;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0;
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
// ===== 00bef750 FUN_00bef750

/* AI guess (low): Math_AccumulateMatrixRows - Accumulates weighted matrix rows over bone set
   (truncated)
   AI guess (low): Math_AccumulateMatrixRows - Accumulates weighted matrix rows over bones,
   truncated */

void FUN_00bef750(int param_1,float *param_2,int param_3,int param_4,int param_5,int param_6,
                 float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int local_ac;
  float *local_a8;
  int local_74;
  float *local_70;
  float *local_6c;
  float *local_68;
  
  pfVar15 = (float *)(param_1 * 0x60 + 0x18 + param_4);
  param_3 = param_1 * 0x90 + param_3;
  local_74 = 0;
  pfVar14 = (float *)(param_3 + 0x18);
  pfVar12 = param_7;
  local_70 = pfVar15;
  do {
    iVar16 = *(int *)(param_5 + param_1 * 4);
    iVar17 = *(int *)(param_5 + 4 + param_1 * 4);
    fVar9 = *(float *)(iVar16 + 0x3c + param_6);
    iVar16 = iVar16 + param_6;
    fVar10 = *(float *)(iVar17 + 0x3c + param_6);
    iVar17 = iVar17 + param_6;
    local_ac = 3 - local_74;
    pfVar13 = pfVar14;
    pfVar18 = local_70;
    local_6c = pfVar12 + 0x24;
    local_68 = pfVar12;
    do {
      pfVar1 = pfVar13 + -6;
      pfVar2 = pfVar13 + -5;
      pfVar3 = pfVar13 + -4;
      pfVar4 = pfVar13 + -2;
      pfVar5 = pfVar13 + -1;
      fVar11 = *pfVar13;
      pfVar6 = pfVar13 + 2;
      pfVar7 = pfVar13 + 3;
      pfVar8 = pfVar13 + 4;
      pfVar13 = pfVar13 + 0xc;
      fVar11 = *pfVar2 * pfVar14[-5] * fVar10 + *pfVar2 * pfVar14[-5] * fVar9 +
               *(float *)(iVar17 + 0x34) * *pfVar7 * pfVar14[3] +
               *(float *)(iVar16 + 0x34) * *pfVar5 * pfVar14[-1] +
               fVar10 * *pfVar1 * pfVar14[-6] + *pfVar1 * pfVar14[-6] * fVar9 +
               *pfVar6 * pfVar14[2] * *(float *)(iVar17 + 0x30) +
               *pfVar4 * pfVar14[-2] * *(float *)(iVar16 + 0x30) +
               *pfVar3 * pfVar14[-4] * fVar10 + *pfVar3 * pfVar14[-4] * fVar9 +
               *(float *)(iVar17 + 0x38) * *pfVar8 * pfVar14[4] +
               *(float *)(iVar16 + 0x38) * *pfVar14 * fVar11;
      *local_68 = fVar11;
      local_6c[-0x24] = fVar11;
      fVar11 = *(float *)(iVar17 + 0x34) * pfVar18[-1] * local_70[-1] +
               *(float *)(iVar16 + 0x34) * pfVar18[-5] * local_70[-5] +
               *(float *)(iVar17 + 0x30) * pfVar18[-2] * local_70[-2] +
               pfVar18[-6] * local_70[-6] * *(float *)(iVar16 + 0x30) +
               *pfVar18 * *local_70 * *(float *)(iVar17 + 0x38) +
// ===== 00bf05c0 FUN_00bf05c0

/* AI guess (low): Reset_Fields_bf05c0 - Zeroes three fields of object
   AI guess (low): Unk_ZeroFields0x0C0x140x1C - Zeroes three object fields, no callees */

void FUN_00bf05c0(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



// ===== 00bf06c0 FUN_00bf06c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_EvaluateBoneTracks - evaluates bone animation tracks, body cut
   AI guess (low): Anim_EvaluateBoneTracks - Evaluates bone tracks and emits record, body cut */

void FUN_00bf06c0(int param_1,int param_2,char param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  ushort uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float10 fVar25;
  float local_130;
  float local_12c;
  float local_128;
  float local_114;
  float local_e8;
  float local_e4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  int local_b8;
  char local_b4;
  float local_90;
  float local_8c;
  float local_88;
  uint local_78;
  ushort *local_74;
  
  uVar19 = (uint)*(ushort *)(param_1 + 4);
  local_88 = 0.0;
  local_8c = 0.0;
  local_90 = 0.0;
  local_c4 = 0.0;
  local_c8 = 0.0;
  local_cc = 0.0;
  local_d0 = 0.0;
  local_bc = 0.0;
  fVar1 = (float)((uint)*(ushort *)(param_1 + 6) * 0x20 + 0x30 + param_1);
  fVar4 = 1.0 / (float)uVar19;
  pfVar24 = (float *)*param_4;
  iVar7 = *(int *)(param_2 + 0x34);
  iVar8 = *(int *)(param_2 + 0x30);
  if (param_3 != '\0') {
    uVar9 = *(undefined4 *)(param_2 + 0x54);
    *(short *)(pfVar24 + 1) = (short)*(undefined4 *)(param_2 + 0x50);
    local_e8._0_2_ = (undefined2)uVar9;
    *pfVar24 = *pfVar24 + 1.1920929e-07;
    *(undefined2 *)((int)pfVar24 + 6) = local_e8._0_2_;
    *(undefined1 *)pfVar24 = 1;
    pfVar24[2] = fVar1;
    *(undefined1 *)((int)pfVar24 + 1) = 0x14;
    pfVar24 = pfVar24 + 4;
  }
  local_b8 = 0;
  local_e8 = 0.0;
  local_78 = 1;
// ===== 00bf35d0 FUN_00bf35d0

/* AI guess (low): Physics_SolveChain - iterative solve across chain, body truncated
   AI guess (low): Solver_UpdateChainRows - Iterative chain solve over rows, body truncated */

void FUN_00bf35d0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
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
  int iVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  float *pfVar23;
  int *piVar24;
  uint local_148;
  float *local_144;
  
  uVar21 = (uint)*(ushort *)(param_4 + 2);
  iVar1 = uVar21 * 0x40 + 0x14 + param_4;
  pfVar20 = (float *)(uVar21 * 0x30 + 0x10 + param_4);
  pfVar2 = (float *)(param_4 + 0x14 + uVar21 * 0x3c);
  pfVar2[-1] = 0.0;
  if (uVar21 != 0) {
    pfVar19 = (float *)(param_4 + 0x28);
    pfVar23 = pfVar2;
    local_148 = uVar21;
    local_144 = pfVar20;
    while( true ) {
      iVar22 = *(int *)((iVar1 - (int)pfVar2) + (int)pfVar23);
      iVar17 = iVar22 + param_3;
      iVar18 = *(int *)((iVar1 - (int)pfVar2) + 4 + (int)pfVar23) + param_3;
      local_148 = local_148 - 1;
      fVar4 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar3 = *(float *)(param_4 + 0xc);
      *pfVar23 = ((*(float *)(param_4 + 8) * pfVar19[-3] -
                  ((*(float *)(iVar18 + 0x54) * pfVar19[3] + *(float *)(iVar17 + 0x54) * pfVar19[-1]
                   + (*(float *)(iVar17 + 0x44) - *(float *)(iVar18 + 0x44)) * pfVar19[-5]) * fVar4
                   + ((*(float *)(iVar18 + 0x24) - *(float *)(iVar18 + 0x54)) * pfVar19[3] +
                      (*(float *)(iVar17 + 0x24) - *(float *)(iVar17 + 0x54)) * pfVar19[-1] +
                     ((*(float *)(iVar17 + 0x14) - *(float *)(iVar17 + 0x44)) -
                     (*(float *)(iVar18 + 0x14) - *(float *)(iVar18 + 0x44))) * pfVar19[-5]) * fVar3
                   + fVar4 * (*(float *)(iVar18 + 0x50) * pfVar19[2] +
                              *(float *)(iVar17 + 0x50) * pfVar19[-2] +
                             (*(float *)(iVar17 + 0x40) - *(float *)(iVar18 + 0x40)) * pfVar19[-6])
                     + fVar3 * ((*(float *)(iVar18 + 0x20) - *(float *)(iVar18 + 0x50)) * pfVar19[2]
                                + (*(float *)(iVar17 + 0x20) - *(float *)(iVar17 + 0x50)) *
                                  pfVar19[-2] +
                               ((*(float *)(iVar22 + 0x10 + param_3) - *(float *)(iVar17 + 0x40)) -
                               (*(float *)(iVar18 + 0x10) - *(float *)(iVar18 + 0x40))) *
                               pfVar19[-6]) +
                  fVar4 * (*(float *)(iVar18 + 0x58) * pfVar19[4] +
                           *(float *)(iVar17 + 0x58) * *pfVar19 +
                          (*(float *)(iVar17 + 0x48) - *(float *)(iVar18 + 0x48)) * pfVar19[-4]) +
                  fVar3 * ((*(float *)(iVar18 + 0x28) - *(float *)(iVar18 + 0x58)) * pfVar19[4] +
                           (*(float *)(iVar17 + 0x28) - *(float *)(iVar17 + 0x58)) * *pfVar19 +
                          ((*(float *)(iVar17 + 0x18) - *(float *)(iVar17 + 0x48)) -
                          (*(float *)(iVar18 + 0x18) - *(float *)(iVar18 + 0x48))) * pfVar19[-4])))
                 - pfVar23[-1] * *local_144) / local_144[1];
      if (local_148 == 0) break;
      pfVar19 = pfVar19 + 0xc;
      pfVar23 = pfVar23 + 1;
      local_144 = local_144 + 3;
    }
// ===== 00bf5d30 FUN_00bf5d30

/* AI guess (low): Physics_StepSolverPass - large per-body solver pass with arrays
   AI guess (low): Physics_StepSolverPass - Large per-body solver pass, body truncated */

void FUN_00bf5d30(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  byte bVar23;
  float *pfVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float *local_1cc;
  float *local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  uint local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  
  local_1b8 = *(undefined4 *)(param_4 + 0x18);
  local_1b4 = *(undefined4 *)(param_4 + 0x1c);
  local_1c0 = param_1;
  local_1bc = (uint)*(ushort *)(param_4 + 4);
  local_1b0 = param_4 + 0x20;
  local_1ac = local_1bc * 0x90 + 0x20 + param_4;
  local_1a8 = local_1bc * 0x4f0 + 0x40 + param_4;
  local_1a4 = param_3;
  local_1a0 = local_1bc * 0xf0 + 0x20 + param_4;
  local_19c = local_1bc * 0x4f4 + 0x44 + param_4;
  local_198 = local_1bc * 0x4b0 + 0x20 + param_4;
  local_194 = local_1bc * 0x4d0 + 0x40 + param_4;
  iVar28 = 0;
  if (local_1bc != 0) {
    pfVar24 = (float *)(local_1ac + 0x3c);
    iVar27 = 0;
    do {
      iVar28 = iVar28 + 1;
      pfVar24[-8] = *(float *)(iVar27 + 0xc + local_19c) * *(float *)(param_2 + 4) + pfVar24[-8];
      *pfVar24 = *(float *)(iVar27 + 0x20 + local_19c) * *(float *)(param_2 + 4) + *pfVar24;
      pfVar24[8] = *(float *)(iVar27 + 0x34 + local_19c) * *(float *)(param_2 + 4) + pfVar24[8];
      pfVar24 = pfVar24 + 0x18;
      iVar27 = iVar27 + 0x40;
    } while (iVar28 < (int)local_1bc);
  }
  Solver_AccumulateRowTerms(&local_1c0,local_194);
  iVar28 = 0;
  if (0 < (int)local_1bc) {
// ===== 00bfc200 FUN_00bfc200

/* AI guess (low): Img_BlendPixelRows - Blends pixel rows with per-channel math, body cut
   AI guess (low): Img_BlendPixelRows - Per-channel pixel row blend, body truncated */

undefined4 FUN_00bfc200(float *param_1,float *param_2,char *param_3,float *param_4)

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
  char cVar12;
  code *pcVar13;
  float fVar14;
  byte bVar15;
  undefined4 uVar16;
  char *pcVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  float *pfVar26;
  float *pfVar27;
  byte bVar28;
  byte bVar29;
  char *pcVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  char *pcVar35;
  float10 fVar36;
  float *local_d64;
  float *local_d60;
  float *local_d5c;
  float *local_d58;
  undefined1 uStack_d53;
  undefined1 uStack_d52;
  undefined1 uStack_d51;
  undefined1 uStack_d50;
  undefined1 uStack_d4f;
  undefined1 uStack_d4e;
  undefined1 uStack_d4d;
  undefined1 uStack_d4c;
  undefined1 uStack_d4b;
  undefined1 uStack_d4a;
  undefined1 uStack_d49;
  float local_d48;
  float local_d44;
  float fStack_d40;
  float fStack_d3c;
  float fStack_d38;
  float fStack_d34;
  float fStack_d30;
  float fStack_d2c;
  float fStack_d28;
  float fStack_d24;
  int local_d14;
  float fStack_d10;
  float fStack_d0c;
  float fStack_d08;
  float fStack_d04;
  float fStack_d00;
  float fStack_cfc;
  float fStack_cf8;
  float fStack_cf4;
  float fStack_cf0;
  float fStack_cec;
  float fStack_ce8;
// ===== 00c02460 FUN_00c02460

/* AI guess (low): Physics_BuildJacobian - builds large Jacobian row from body transforms
   AI guess (low): Physics_BuildJacobianRow - Large Jacobian row from body transforms, truncated */

undefined4
FUN_00c02460(int param_1,int param_2,int param_3,float *param_4,int param_5,float *param_6)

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
  char cVar13;
  code *pcVar14;
  char *pcVar15;
  int iVar16;
  undefined4 uVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  float *local_cd0;
  float *local_ccc;
  float *local_cc8;
  float *local_cc4;
  undefined1 uStack_cbe;
  undefined1 uStack_cbd;
  undefined1 uStack_cbc;
  undefined1 uStack_cbb;
  undefined1 uStack_cba;
  undefined1 uStack_cb9;
  undefined1 uStack_cb8;
  undefined1 uStack_cb7;
  undefined1 uStack_cb6;
  undefined1 uStack_cb5;
  float local_cb4;
  float local_cb0;
  float local_cac;
  float local_ca8;
  float fStack_ca0;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c90;
  float fStack_c8c;
  float fStack_c88;
  float fStack_c80;
  float fStack_c7c;
  float fStack_c78;
  float fStack_c70;
  float fStack_c6c;
  float fStack_c68;
  float fStack_c60;
  float fStack_c5c;
  float fStack_c58;
  float fStack_c50;
  float fStack_c4c;
  float fStack_c48;
  float fStack_c40;
  float fStack_c3c;
  float fStack_c38;
  float fStack_c30;
  float fStack_c2c;
  float fStack_c28;
  float local_c20;
  float local_c1c;
  float local_c18;
  float fStack_c10;
  float fStack_c0c;
  float fStack_c08;
  float fStack_c00;
  float fStack_bfc;
// ===== 00c0c220 FUN_00c0c220

/* AI guess (low): Anim_EvaluateChannelSet - large animation evaluation
   AI guess (low): Anim_EvaluateChannelSet - Large animation evaluation, body truncated */

undefined4 FUN_00c0c220(int param_1,int *param_2,float *param_3,int param_4,float *param_5)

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
  char cVar12;
  code *pcVar13;
  float fVar14;
  char *pcVar15;
  int iVar16;
  undefined4 uVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  float *pfStack_cbc;
  float *local_cb8;
  float *pfStack_cb4;
  float *pfStack_cb0;
  undefined1 uStack_caa;
  undefined1 uStack_ca9;
  undefined1 uStack_ca8;
  undefined1 uStack_ca7;
  undefined1 uStack_ca6;
  undefined1 uStack_ca5;
  undefined1 uStack_ca4;
  undefined1 uStack_ca3;
  undefined1 uStack_ca2;
  undefined1 uStack_ca1;
  float fStack_ca0;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c90;
  float fStack_c8c;
  float fStack_c88;
  float fStack_c80;
  float fStack_c7c;
  float fStack_c78;
  float fStack_c70;
  float fStack_c6c;
  float fStack_c68;
  float fStack_c60;
  float fStack_c5c;
  float fStack_c58;
  float fStack_c50;
  float fStack_c4c;
  float fStack_c48;
  float fStack_c40;
  float fStack_c3c;
  float fStack_c38;
  float fStack_c30;
  float fStack_c2c;
  float fStack_c28;
  float fStack_c20;
  float fStack_c1c;
  float fStack_c18;
  float fStack_c10;
  float fStack_c0c;
  float fStack_c08;
  float fStack_c00;
  float fStack_bfc;
  float fStack_bf8;
  float fStack_bf0;
  float fStack_bec;
  float fStack_be8;
  float fStack_be0;
// ===== 00c18080 FUN_00c18080

/* AI guess (low): Math_LargeMatrixKernel - large unrolled float kernel over matrix blocks
   AI guess (low): Math_LargeMatrixKernel - Large unrolled matrix kernel, no strings */

void FUN_00c18080(int param_1,float *param_2,float *param_3,int param_4)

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
  undefined4 uVar39;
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
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  byte bVar62;
  undefined4 *puVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  char cVar67;
  uint uVar68;
  float *pfVar69;
  int iVar70;
  uint uVar71;
  undefined4 *puVar72;
  int iVar73;
// ===== 00c19c40 FUN_00c19c40

/* AI guess (low): Math_LargeTransformKernel - Large float transform kernel, no clear API */

void FUN_00c19c40(int param_1,float *param_2,float *param_3,int param_4)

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
  undefined4 uVar38;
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
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  byte bVar61;
  undefined4 *puVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  char cVar66;
  uint uVar67;
  float *pfVar68;
  int iVar69;
  uint uVar70;
  int iVar71;
  undefined4 *puVar72;
  int iVar73;
  int iVar74;
// ===== 00c1bb70 FUN_00c1bb70

/* AI guess (low): Unk_Leaf_00c1bb70 - Large leaf, no callees or strings
   AI guess (low): Physics_BuildJointFrame - Builds joint frame from two body vectors, large leaf */

void FUN_00c1bb70(float *param_1,float *param_2,float *param_3,int param_4)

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
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  float *local_e4;
  int local_e0;
  int local_d8;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  fVar1 = param_1[0x10] + param_2[0x10];
  *(undefined4 *)(param_4 + 0x110) = 0;
  *(undefined4 *)(param_4 + 0x114) = 0;
  *(undefined4 *)(param_4 + 0x118) = 0;
  *(undefined4 *)(param_4 + 0x11c) = 0;
  *(undefined4 *)(param_4 + 0x120) = 0;
  *(undefined4 *)(param_4 + 0x124) = 0;
  *(undefined4 *)(param_4 + 0x128) = 0;
  *(undefined4 *)(param_4 + 300) = 0;
  *(undefined4 *)(param_4 + 0x130) = 0;
  *(undefined4 *)(param_4 + 0x134) = 0;
  *(undefined4 *)(param_4 + 0x138) = 0;
  *(undefined4 *)(param_4 + 0x13c) = 0;
  *(float *)(param_4 + 0x110) = fVar1;
  local_d8 = 2;
  *(float *)(param_4 + 0x124) = fVar1;
  *(float *)(param_4 + 0x138) = fVar1;
  *(float *)(param_4 + 0xe0) = *param_3;
  *(float *)(param_4 + 0xe4) = param_3[1];
  *(float *)(param_4 + 0xe8) = param_3[2];
  *(float *)(param_4 + 0xec) = param_3[3];
  *(float *)(param_4 + 0xf0) = param_3[4];
  *(float *)(param_4 + 0xf4) = param_3[5];
  *(float *)(param_4 + 0xf8) = param_3[6];
  *(float *)(param_4 + 0xfc) = param_3[7];
  *(float *)(param_4 + 0x100) = param_3[8];
  *(float *)(param_4 + 0x104) = param_3[9];
  *(float *)(param_4 + 0x108) = param_3[10];
  *(float *)(param_4 + 0x10c) = param_3[0xb];
  pfVar13 = (float *)(param_4 + 0x18);
  while( true ) {
    fVar1 = *param_3;
    fVar2 = param_1[2];
    fVar3 = *param_1;
    fVar4 = param_3[2];
    fVar5 = *param_1;
    fVar6 = param_3[1];
    fVar7 = param_1[1];
    fVar8 = *param_3;
    pfVar13[-6] = param_1[1] * param_3[2] - param_3[1] * param_1[2];
    pfVar13[-5] = fVar1 * fVar2 - fVar3 * fVar4;
    pfVar13[-4] = fVar5 * fVar6 - fVar7 * fVar8;
    pfVar13[-3] = 0.0;
    fVar1 = param_1[2];
    fVar2 = param_3[4];
// ===== 00c1ea40 FUN_00c1ea40

/* AI guess (low): Solver_ResolveConstraintRows - Iterates constraint rows with NaN and bounds
   checks (truncated)
   AI guess (low): Solver_ResolveConstraintRows - Iterates constraint rows with NaN checks,
   truncated */

void FUN_00c1ea40(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 *puVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float local_80;
  int local_7c;
  float local_78;
  int local_74;
  int local_50 [6];
  int local_38;
  int local_20;
  float local_1c;
  float *local_18;
  float *local_14;
  
  local_1c = 0.0;
  local_78 = param_1[0x10];
  iVar5 = 0;
  local_20 = 0;
  param_2[4] = param_1[4];
  local_18 = param_1;
  local_14 = param_2;
  param_2[5] = param_1[5];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  if (0 < (int)param_1[0x13]) {
    iVar8 = 0;
    do {
      fVar1 = param_2[9];
      *(undefined4 *)((int)fVar1 + 4 + iVar8) = 0;
      puVar4 = (undefined1 *)((int)fVar1 + iVar8);
      iVar5 = iVar5 + 1;
      *(undefined4 *)(puVar4 + 8) = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 0xc) = 0;
      iVar8 = iVar8 + 0x10;
    } while (iVar5 < (int)param_1[0x13]);
  }
  if (0.0 <= local_78) {
    do {
      iVar5 = local_20;
      iVar8 = 0;
      local_7c = -1;
      fVar1 = local_78;
      if (0 < (int)param_1[0x13]) {
        iVar9 = 0;
        local_74 = 0;
        do {
          if ((((local_20 < 1) || (local_50[0] != iVar8)) &&
              ((local_20 < 2 || (local_50[3] != iVar8)))) &&
             (((local_20 < 3 || (local_38 != iVar8)) &&
              (*(int *)((int)param_2[9] + 0xc + iVar9) == 0)))) {
            pfVar6 = (float *)((int)param_1[0x12] + local_74);
            fVar3 = -(pfVar6[2] * (param_2[6] - pfVar6[6]) +
                     *pfVar6 * (param_2[4] - pfVar6[4]) + (param_2[5] - pfVar6[5]) * pfVar6[1]);
            if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
              fVar2 = -local_1c;
              local_80 = pfVar6[2] * (fVar2 * pfVar6[6] + param_2[2]) +
                         (pfVar6[5] * fVar2 + param_2[1]) * pfVar6[1] +
                         *pfVar6 * (*param_2 + fVar2 * pfVar6[4]) + pfVar6[3];
              if (local_80 <= 1.1920929e-07) {
// ===== 00c21f20 FUN_00c21f20

/* AI guess (low): Mat4x4_CopyAndCompute - copies 16 floats to locals then matrix math
   AI guess (low): Mat4x4_CopyAndCompute - Copies 16 floats to locals, then matrix math */

void FUN_00c21f20(float *param_1)

{
  float fVar1;
  float *pfVar2;
  undefined4 *in_ECX;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int local_118;
  int local_114;
  int local_10c;
  float *local_104;
  float *local_100;
  float local_d0 [13];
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
  float local_70 [7];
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
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_d0[0] = *param_1;
  local_d0[1] = param_1[1];
  local_d0[2] = param_1[2];
  local_d0[3] = param_1[3];
  local_d0[4] = param_1[4];
  local_d0[5] = param_1[5];
  local_d0[6] = param_1[6];
  local_d0[7] = param_1[7];
  local_d0[8] = param_1[8];
  local_d0[9] = param_1[9];
  local_d0[10] = param_1[10];
  local_d0[0xb] = param_1[0xb];
  local_d0[0xc] = param_1[0xc];
  local_9c = param_1[0xd];
  local_98 = param_1[0xe];
  local_94 = param_1[0xf];
  local_90 = param_1[0x10];
  local_8c = param_1[0x11];
  local_88 = param_1[0x12];
  local_84 = param_1[0x13];
  local_80 = param_1[0x14];

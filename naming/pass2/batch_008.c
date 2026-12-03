// ===== 006896d0 FUN_006896d0

/* AI guess (low): Wrap_ForwardWith3 - Forwards three parameters to helper */

void FUN_006896d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00686550(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00689710 FUN_00689710

/* AI guess (low): Wrap_CallWithTripleArg - wrapper passing one value three times */

void FUN_00689710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Mem_CopyBackwardRecords58_006865c0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 006897f0 FUN_006897f0

/* AI guess (low): Tree_EraseNodeFixup - Tree node removal and rebalance links */

void FUN_006897f0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  uVar7 = FUN_00689430(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x79) != '\0') {
    *piVar3 = (int)piVar3;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    return;
  }
  cVar1 = *(char *)(*piVar4 + 0x79);
  piVar6 = (int *)*piVar4;
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*piVar6 + 0x79);
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  *piVar3 = (int)piVar4;
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 4);
  iVar5 = *(int *)(iVar2 + 8);
  cVar1 = *(char *)(iVar5 + 0x79);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x79);
    iVar2 = iVar5;
    iVar5 = *(int *)(iVar5 + 8);
  }
  *(int *)(*(int *)(in_ECX + 4) + 8) = iVar2;
  return;
}



// ===== 00689870 FUN_00689870

/* AI guess (low): RbTree_ResetHeadLinks - relinks tree head and leftmost/rightmost nodes */

void FUN_00689870(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  uVar7 = FUN_006894f0(*(undefined4 *)(*(int *)(param_1 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x149) != '\0') {
    *piVar3 = (int)piVar3;
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    return;
  }
  cVar1 = *(char *)(*piVar4 + 0x149);
  piVar6 = (int *)*piVar4;
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*piVar6 + 0x149);
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  }
  *piVar3 = (int)piVar4;
  iVar2 = *(int *)(*(int *)(in_ECX + 4) + 4);
  iVar5 = *(int *)(iVar2 + 8);
  cVar1 = *(char *)(iVar5 + 0x149);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x149);
    iVar2 = iVar5;
    iVar5 = *(int *)(iVar5 + 8);
  }
  *(int *)(*(int *)(in_ECX + 4) + 8) = iVar2;
  return;
}



// ===== 00689a60 FUN_00689a60

/* AI guess (low): Struct_CopyVec - Copies element block to new buffer */

undefined4 * FUN_00689a60(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
    puVar1 = puVar1 + 2;
  }
  return param_1 + param_2 * 2;
}



// ===== 00689e00 FUN_00689e00

/* AI guess (low): Unk_Calls_689020_00689e00 - Calls nested cleanup helper */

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



// ===== 0068a020 FUN_0068a020

/* AI guess (low): Factory_CreateNetObject0x238 - allocates 0x238 object and sets fields */

void FUN_0068a020(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47ddb;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  *(undefined1 *)(iVar2 + 0x189) = (undefined1)uStack_4;
  *(undefined4 *)(iVar2 + 0x184) = unaff_retaddr;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068a130 FUN_0068a130

/* AI guess (low): Netlib_CreatePacket12 - allocates object and sets type field 12 */

void FUN_0068a130(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e3b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0xc;
  *(undefined1 *)(iVar2 + 0x188) = (undefined1)uStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068a1b0 FUN_0068a1b0

/* AI guess (low): Netlib_CreateSessionObj - allocates 0x238 object, stores two refcounted pointers
    */

int FUN_0068a1b0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  void *unaff_EBX;
  undefined4 unaff_retaddr;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e6b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38,DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init();
  }
  *(undefined4 *)(iVar2 + 0xd0) = 1;
  if (*(int *)(iVar2 + 0xe8) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0xe8) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(iVar2 + 0xe8) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(iVar2 + 0xe8) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (*(int *)(iVar2 + 0xec) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0xec) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(iVar2 + 0xec) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_2;
  *(int *)(iVar2 + 0xec) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined4 *)(iVar2 + 0xe0) = uStack_4;
  *(undefined4 *)(iVar2 + 0xe4) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0xf4) = param_4;
  *(undefined4 *)(iVar2 + 0xf0) = param_3;
  ExceptionList = unaff_EBX;
  return iVar2;
}



// ===== 0068a930 FUN_0068a930

/* AI guess (low): Factory_AllocSession - allocates 0x238-byte object, sets tag fields */

void FUN_0068a930(void)

{
  void *pvVar1;
  int iVar2;
  undefined1 unaff_retaddr;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e480ab;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0x13;
  *(undefined1 *)(iVar2 + 0x164) = unaff_retaddr;
  *(undefined4 *)(iVar2 + 0x168) = uStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068ab20 FUN_0068ab20

/* AI guess (low): Factory_Create0x238Object - Allocates 0x238 object and initializes fields */

void FUN_0068ab20(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4813b;
  local_c = ExceptionList;
  pvVar1 = (void *)(DAT_01106d90 ^ (uint)auStack_10);
  ExceptionList = &local_c;
  uVar3 = 0x238;
  iVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(0x238,0x38);
  local_c = (void *)0x0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GameStateTransaction_Init(uVar3,iVar2);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 0x12;
  *(undefined1 *)(iVar2 + 0x18b) = (undefined1)uStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068aec0 FUN_0068aec0

/* AI guess (low): Report_SendStatsRecord - Builds stats parameters and submits report */

void FUN_0068aec0(void)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48230;
  local_c = ExceptionList;
  uStack_20 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  local_14 = 0;
  local_18 = 0;
  uStack_24 = 0x80000000;
  uStack_28 = 0;
  puStack_2c = &local_18;
  puStack_30 = &local_14;
  local_10 = (undefined1 *)&local_38;
  local_38 = DAT_01277b08;
  local_4 = 1;
  local_34 = DAT_01277b0c;
  uStack_24 = FUN_0068a1b0();
  uStack_28 = 0x68af34;
  Dyconet_AuthorizeTransaction();
  ExceptionList = local_c;
  return;
}



// ===== 0068af50 FUN_0068af50

/* AI guess (low): Class_CreateAndRegister - wrapper creating object then registering it */

void FUN_0068af50(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Net_AllocConnection(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068af70 FUN_0068af70

/* AI guess (low): Wrap_CallWithFlag80000000 - Calls helper with fixed flag argument */

void FUN_0068af70(void)

{
  undefined4 uVar1;
  
  uVar1 = Factory_NewRecordType5(0,0x80000000);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068af90 FUN_0068af90

/* AI guess (low): Wrap_ForwardToHelper_0068af90 - Gets value from helper and forwards to second
   helper */

void FUN_0068af90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Alloc_CreateStateObject0x238(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068afb0 FUN_0068afb0

/* AI guess (low): Unk_Calls_64b460_0068afb0 - Calls cleanup chain helpers */

void FUN_0068afb0(void)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0x80000000;
  local_c = 0x80000000;
  local_4 = 0x80000000;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar1 = Alloc_CreateStateObject0x238(&local_18);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068b030 FUN_0068b030

/* AI guess (low): Wrap_CallWithTwoArgs - Forwards two arguments to helper */

void FUN_0068b030(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Factory_NewRecordType5(param_1,param_2);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068b060 FUN_0068b060

/* AI guess (low): Wrap_ConvertAndDispatch - converts param via helper then dispatch call */

void FUN_0068b060(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Factory_NewRecordType2(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068b080 FUN_0068b080

/* AI guess (low): Report_SubmitViaHelperA - Calls helper then submits result */

void FUN_0068b080(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Net_CreateUserSlot(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068b0a0 FUN_0068b0a0

/* AI guess (low): Net_ForwardToHandler - Calls helper then forwards result to handler */

void FUN_0068b0a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0068a020(param_1,param_2);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068b0d0 FUN_0068b0d0

/* AI guess (low): Wrap_ForwardToLogger - forwards result to helper */

void FUN_0068b0d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Net_NewTransportObject(param_1,param_2);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068b100 FUN_0068b100

/* AI guess (low): Net_CreateAndRegister - helper then register call */

void FUN_0068b100(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Factory_NewRecordType7(param_1,param_2);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068b130 FUN_0068b130

/* AI guess (low): Wrap_Class_ForwardToCall - forwards to call then passes result on */

void FUN_0068b130(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Net_CreateSession(param_1,param_2);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068b160 FUN_0068b160

/* AI guess (low): Wrap_ConvertAndDispatch4 - four-argument sibling of ConvertAndDispatch */

void FUN_0068b160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Obj_CreateWithRetAddr(param_1,param_2,param_3,param_4);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068b190 FUN_0068b190

/* AI guess (low): Report_SubmitViaHelperB - Calls helper then submits result */

void FUN_0068b190(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DyconetObj_CreateWithKey(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068b9f0 FUN_0068b9f0

/* AI guess (low): Obj_CopyAssign - Copy-assigns scalar fields and three sub-vectors */

void FUN_0068b9f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  *in_ECX = *param_1;
  *(undefined1 *)(in_ECX + 1) = *(undefined1 *)(param_1 + 1);
  puVar1 = param_1 + 2;
  *(undefined1 *)((int)in_ECX + 5) = *(undefined1 *)((int)param_1 + 5);
  if (in_ECX + 2 != puVar1) {
    Tree_EraseRange3(&param_1,*(undefined4 *)in_ECX[3],(undefined4 *)in_ECX[3]);
    FUN_006897f0(puVar1);
  }
  puVar1 = puVar2 + 5;
  if (in_ECX + 5 != puVar1) {
    List_EraseRange(&param_1,*(undefined4 *)in_ECX[6],(undefined4 *)in_ECX[6]);
    FUN_00689870(puVar1);
  }
  puVar2 = puVar2 + 8;
  if (in_ECX + 8 != puVar2) {
    List_EraseNode(&param_1,*(undefined4 *)in_ECX[9],(undefined4 *)in_ECX[9]);
    Tree_CopyAssign(puVar2);
  }
  return;
}



// ===== 0068c3f0 FUN_0068c3f0

/* AI guess (low): Wrap_ForwardSubsystemCall - Maps id through helper then forwards call */

void FUN_0068c3f0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Netlib_CreateConnection(param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0068cdb0 FUN_0068cdb0

/* AI guess (low): Unk_SetField0x1340 - Stores parameter at +0x1340 */

void FUN_0068cdb0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1340) = param_1;
  return;
}



// ===== 0068cde0 FUN_0068cde0

/* AI guess (low): Timer_GetAdjustedElapsed - timer adjustment keyed on mode value 7 */

void FUN_0068cde0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0x10;
  if (DAT_0193e588 == 7) {
    iVar2 = (**(code **)(DAT_0193e520 + 0x1c))();
    iVar3 = FUN_00641520();
    iVar1 = FUN_00641520();
    iVar1 = iVar1 + (iVar2 - iVar3);
  }
  Session_ModifySession(iVar1);
  return;
}



// ===== 0068ce40 FUN_0068ce40

/* AI guess (low): Unk_Leaf_0068ce40 - Small leaf, no callees or strings */

void FUN_0068ce40(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x12dc) = param_1;
  return;
}



// ===== 0068d2d0 FUN_0068d2d0

/* AI guess (low): Obj_FreeField0Ptr - Frees pointer at offset 0 if set */

void FUN_0068d2d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0068d3a0 FUN_0068d3a0

/* AI guess (low): Wrap_NotifyCode0x17 - Vtable notify with constant code 0x17 */

void FUN_0068d3a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0068d3f0 FUN_0068d3f0

/* AI guess (low): Net_SendMsgType0x17 - sends message type 0x17 via vtable */

void FUN_0068d3f0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0068d440 FUN_0068d440

/* AI guess (low): Thunk_VCall17 - Virtual call slot 0x17 on global object */

void FUN_0068d440(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0068d4e0 FUN_0068d4e0

/* AI guess (low): Wrap_NotifyCode0x17B - vtable 0x10 call with code 0x17 */

void FUN_0068d4e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0068d530 FUN_0068d530

/* AI guess (low): Obj_SetFieldFromParam - Sets field from parameter value */

void FUN_0068d530(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0068d6e0 FUN_0068d6e0

/* AI guess (low): Net_NotifyId23 - Virtual call with constant id 0x17 */

void FUN_0068d6e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0068d730 FUN_0068d730

/* AI guess (low): Wrap_NotifyEvent0x17 - calls virtual notify with id 0x17 */

void FUN_0068d730(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0068d8f0 FUN_0068d8f0

/* AI guess (low): Notify_VirtualSlot10 - Calls vtable notify slot with no arguments */

void FUN_0068d8f0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 0068da70 FUN_0068da70

/* AI guess (low): Net_ProcessMessageBufferAlt - dispatches message to alternate buffer handler */

void FUN_0068da70(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065e350(in_ECX + 0x10);
    return;
  }
  FUN_0065e320(in_ECX + 0x10);
  return;
}



// ===== 0068dac0 FUN_0068dac0

/* AI guess (low): Wrap_VirtualSlot10_Global - vtable 0x10 call on global object */

void FUN_0068dac0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 0068de30 FUN_0068de30

/* AI guess (low): Unk_PackBytesResult - Packs bytes into result value */

uint FUN_0068de30(undefined4 *param_1)

{
  uint in_EAX;
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(in_ECX + 0x12d0) == 0) {
    return in_EAX & 0xffffff00;
  }
  puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x12c4) + *(int *)(in_ECX + 0x12cc) * 0x44);
  *param_1 = *puVar3;
  iVar2 = 0x10;
  while( true ) {
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *param_1 = *puVar3;
  }
  uVar1 = *(int *)(in_ECX + 0x12cc) + 1;
  *(int *)(in_ECX + 0x12d0) = *(int *)(in_ECX + 0x12d0) + -1;
  *(uint *)(in_ECX + 0x12cc) = uVar1 % 0x14;
  return CONCAT31((int3)(uVar1 / 0x14 >> 8),1);
}



// ===== 0068e600 FUN_0068e600

/* AI guess (low): Obj_InitChildAtOffset - gets child object then calls init helper */

void FUN_0068e600(int param_1)

{
  int iVar1;
  
  iVar1 = Thunk_FUN_0065a760(param_1 + 0xd4);
  Obj_CompareSessionRecords(iVar1 + 0xe4);
  return;
}



// ===== 0068e7a0 FUN_0068e7a0

/* AI guess (low): Wrap_CallAuxId71 - forwards to vtable slot with id 0x71 */

void FUN_0068e7a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x71);
  return;
}



// ===== 0068e920 FUN_0068e920

/* AI guess (low): Wrap_CallAuxId72 - forwards to vtable slot with id 0x72 */

void FUN_0068e920(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x72);
  return;
}



// ===== 0068f910 FUN_0068f910

/* AI guess (low): Obj_CopyPairFromSource - copies pair from source or zeroes, clears flag */

void FUN_0068f910(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  return;
}



// ===== 0068fa10 FUN_0068fa10

/* AI guess (low): Obj_SetFromRecord48 - copies 8-byte field from record at offset 0x48 */

void FUN_0068fa10(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  return;
}



// ===== 0068fa40 FUN_0068fa40

/* AI guess (low): Obj_CopyFromPeerRecord - Copies many fields from peer record object */

void FUN_0068fa40(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0x44) = *(undefined8 *)(param_1 + 0x44);
  *(undefined2 *)(in_ECX + 0x4c) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined8 *)(in_ECX + 0x4e) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_1 + 0x56);
  *(undefined2 *)(in_ECX + 0x5e) = *(undefined2 *)(param_1 + 0x5e);
  Copy_StateFromSource(param_1 + 0x60);
  if (param_1 == -0x118) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x160);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  *(undefined1 *)(in_ECX + 0x168) = *(undefined1 *)(param_1 + 0x168);
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
  *(undefined1 *)(in_ECX + 0x170) = *(undefined1 *)(param_1 + 0x170);
  return;
}



// ===== 0068ff30 FUN_0068ff30

/* AI guess (low): Netlib_ApplyStateFlags - applies per-player state flags from message */

void FUN_0068ff30(int param_1)

{
  int in_ECX;
  
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0063cf80();
  }
  else {
    FUN_0063cf60(in_ECX + 0x68);
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBitsChecked(in_ECX + 0xb8,5);
  }
  else {
    Bitstream_WriteBits(in_ECX + 0xb8,5);
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 0xbc);
  }
  else {
    Bitset_AppendBit(in_ECX + 0xbc);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Bitstream_ReadDword(in_ECX + 0xc0);
  }
  else {
    FUN_0065d250(in_ECX + 0xc0);
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitReader_Read16(in_ECX + 0xc4);
    return;
  }
  BitStream_Write16Bits(in_ECX + 0xc4);
  return;
}



// ===== 00690280 FUN_00690280

/* AI guess (low): Check_ReadyAndNotify - Checks state flags then notifies on failure */

void FUN_00690280(uint param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (((*(char *)(param_1 + 0x88) != '\0') || (3 < *(uint *)(param_1 + 0xb0))) ||
     (piVar1 = (int *)(param_1 + 0xb4), param_1 = param_1 & 0xffffff00, *piVar1 == -0x80000000)) {
    param_1 = CONCAT31(param_1._1_3_,1);
  }
  Bitset_AppendBit(&param_1);
  if ((char)param_1 == '\0') {
    Obj_ResetSubobjects(uVar2);
  }
  return;
}



// ===== 006904c0 FUN_006904c0

/* AI guess (low): Wrap_CallFactoryRelease - calls factory virtual at slot 0x10 */

void FUN_006904c0(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00694b10 FUN_00694b10

/* AI guess (low): Session_CheckReadyState - Timer and flag checks gate session readiness */

undefined4 FUN_00694b10(void)

{
  char cVar1;
  uint *puVar2;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(char *)(in_ECX + 0x15fd) != '\0') {
    puVar2 = (uint *)w_timeGetTime(local_8);
    if (*(uint *)(in_ECX + 0x15e0) < *puVar2) {
      *(undefined1 *)(in_ECX + 0x15fd) = 0;
    }
  }
  if (*(int *)(in_ECX + 0x68) != 0) {
    cVar1 = Net_IsLoggedInUser();
    if ((((cVar1 == '\0') || (*(char *)(in_ECX + 0x15fd) != '\0')) ||
        (*(int *)(in_ECX + 0x1344) != 0)) || (*(int *)(in_ECX + 0x1148) != 0)) {
      return 0;
    }
  }
  return 1;
}



// ===== 00694b80 FUN_00694b80

/* AI guess (low): Audio_CreateKeyPairMessage - allocates key pair, builds transaction message */

void FUN_00694b80(void)

{
  int iVar1;
  void *unaff_ESI;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  uStack_4 = 0;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x378,0x38);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::KeyPair::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  FUN_0068fa40(uStack_4);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(iVar1);
  local_c = (void *)0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = unaff_ESI;
  return;
}



// ===== 0069b760 FUN_0069b760

/* AI guess (low): Mode_DispatchOnState - dispatches to one of two handlers by state value */

void FUN_0069b760(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_2,param_3);
    return;
  }
  Bitstream_WriteBits(param_2,param_3);
  return;
}



// ===== 0069b9c0 FUN_0069b9c0

/* AI guess (low): Obj_ClearFlags1F1 - clears three flag bytes */

void FUN_0069b9c0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1f1) = 0;
  *(undefined1 *)(in_ECX + 0x1f2) = 0;
  *(undefined1 *)(in_ECX + 0x1f6) = 0;
  return;
}



// ===== 0069bca0 FUN_0069bca0

/* AI guess (low): Thunk_CleanupPair - Calls two cleanup helpers then deallocator */

undefined4 FUN_0069bca0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  cVar1 = Query_IsListEmpty();
  if ((cVar1 == '\0') || (*(int *)(in_ECX + 0x18c) == -0x80000000)) {
    return 1;
  }
  uVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar2 * 4));
  Net_CountUsersByTeam(iVar3,uVar2);
  uVar4 = 0;
  if (uVar2 != 0) {
    while ((uVar4 == *(uint *)(in_ECX + 0x18c) ||
           (*(uint *)(iVar3 + *(uint *)(in_ECX + 0x18c) * 4) <= *(uint *)(iVar3 + uVar4 * 4)))) {
      uVar4 = uVar4 + 1;
      if (uVar2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(iVar3,DAT_011e86d8);
}



// ===== 0069bf50 FUN_0069bf50

/* AI guess (low): Net_CheckAndDispatch - checks state flag then dispatches action */

void FUN_0069bf50(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_006a44c0(param_1);
      return;
    }
  }
  else {
    param_1 = CONCAT31(param_1._1_3_,*(int *)(param_1 + 0x44) == -0x80000000);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      FUN_006a44a0(iVar1);
    }
  }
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



// ===== 0069d4d0 FUN_0069d4d0

/* AI guess (low): CriticalSection_LockedCall - Helper call under critical section */

undefined4 FUN_0069d4d0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  uVar2 = 0;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 != 0) {
    while (*(int *)(iVar1 + 8) != param_1) {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0) {
        LeaveCriticalSection(lpCriticalSection);
        return 0;
      }
    }
    FUN_0067e6c0(iVar1);
    uVar2 = 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return uVar2;
}



// ===== 0069d700 FUN_0069d700

/* AI guess (low): Unk_LockedCall_0069d700 - Helper call under critical section with fatal check */

void FUN_0069d700(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar3 = Timer_GetMilliseconds();
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
    piVar2 = *(int **)(in_ECX + 0x10);
    while (piVar1 = piVar2, piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[1];
      if (piVar1[0x76] + 10000U < uVar3) {
        if (*(int **)(in_ECX + 0x10) == piVar1) {
          *(int *)(in_ECX + 0x10) = piVar1[1];
        }
        if (*(int **)(in_ECX + 0x14) == piVar1) {
          *(int *)(in_ECX + 0x14) = *piVar1;
        }
        if (*piVar1 != 0) {
          *(int *)(*piVar1 + 4) = piVar1[1];
        }
        if ((int *)piVar1[1] != (int *)0x0) {
          *(int *)piVar1[1] = *piVar1;
        }
        *piVar1 = 0;
        piVar1[1] = 0;
        Dtor_FreeSelf();
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar1,DAT_0193e158);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  }
  return;
}



// ===== 0069d820 FUN_0069d820

/* AI guess (low): Obj_SetStateFromPair - locks, decrements counter, copies two dwords */

void FUN_0069d820(undefined4 *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  Vector_ClearBuffer();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  *(undefined4 *)(in_ECX + 4) = *param_1;
  *(undefined4 *)(in_ECX + 8) = param_1[1];
  return;
}



// ===== 0069d8e0 FUN_0069d8e0

/* AI guess (low): Stub_ReturnFalse_0069d8e0 - returns constant 0 */

undefined1 FUN_0069d8e0(void)

{
  return 0;
}



// ===== 0069d900 FUN_0069d900

/* AI guess (low): Adept_NetworkInit - Network init sequence with Adept virtual call */

undefined4 FUN_0069d900(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49b2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01941890;
  if (DAT_01941890 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01941890 == (int *)0x0) {
      if ((DAT_0194188c & 1) == 0) {
        DAT_0194188c = DAT_0194188c | 1;
        local_4 = 0;
        LockFreeList_Push();
        local_4 = 0xffffffff;
      }
      DAT_01941890 = &DAT_01941880;
    }
    piVar2 = DAT_01941890;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Singleton_GetLazy();
    Log_PrintFormatted();
  }
  (*(code *)*DAT_0193e520)(param_1,param_2,param_3);
  Net_StopSessionEnum();
  Adept::Network::vf04();
  ExceptionList = param_4;
  return 0x3ec;
}



// ===== 0069e0c0 FUN_0069e0c0

/* AI guess (low): Thunk_ForwardG - single tail call to FUN_0066c940 */

void FUN_0069e0c0(void)

{
  Timer_CheckElapsedMs();
  return;
}



// ===== 0069e480 FUN_0069e480

/* AI guess (low): State_IsReadyOrFinished - returns bool from state object fields */

undefined1 FUN_0069e480(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xbac);
  if (*(int *)(iVar1 + 0xc) == 3) {
    return 1;
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    if (*(char *)(in_ECX + 0x1b1) != '\0') {
      return 1;
    }
  }
  else {
    if ((*(char *)(iVar1 + 0x6cc) == '\0') && (*(char *)(iVar1 + 0x6d6) == '\0')) {
      return *(undefined1 *)(in_ECX + 0x1b1);
    }
    cVar2 = Query_IsListEmpty();
    if ((cVar2 == '\0') && (cVar2 = Net_IsLoggedInUser(), cVar2 != '\0')) {
      return 1;
    }
  }
  return 0;
}



// ===== 0069ece0 FUN_0069ece0

/* AI guess (low): Obj_QueueFromField98 - calls queue helper then release helper */

void FUN_0069ece0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_CtorB(in_ECX + 0x98,4,param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0069ed10 FUN_0069ed10

/* AI guess (low): Unk_Calls_69eaf0_0069ed10 - Calls init helper chain */

void FUN_0069ed10(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_CtorB(in_ECX + 0x98,1,param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0069ed70 FUN_0069ed70

/* AI guess (low): Wrap_EnqueueThenB460 - calls helper then shared B460 routine */

void FUN_0069ed70(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_CtorB(in_ECX + 0x98,2,param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// ===== 0069f1c0 FUN_0069f1c0

/* AI guess (low): Unk_Stub_0069f1c0 - Tiny body, no callees */

void FUN_0069f1c0(void)

{
  return;
}



// ===== 0069f240 FUN_0069f240

/* AI guess (low): Unk_CallsPair_0069f240 - Calls two helpers, no strings */

void FUN_0069f240(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,3);
    return;
  }
  Bitstream_WriteBits(param_1,3);
  return;
}



// ===== 0069f270 FUN_0069f270

/* AI guess (low): BitWriter_WriteModeBits - writes three bits, choosing helper by mode */

void FUN_0069f270(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,3);
    return;
  }
  Bitstream_WriteBits(param_1,3);
  return;
}



// ===== 0069f2a0 FUN_0069f2a0

/* AI guess (low): Dispatch_ByStateTo0x65D930 - Calls 0065D930 when state 2, else thunk 0065D250 */

void FUN_0069f2a0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065d930(param_2);
    return;
  }
  thunk_FUN_0065d250(param_2);
  return;
}



// ===== 0069f2c0 FUN_0069f2c0

/* AI guess (low): Net_DispatchByState_0069f2c0 - branches on state value to one of two helpers */

void FUN_0069f2c0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBool(param_2);
    return;
  }
  Bitset_AppendBit(param_2);
  return;
}



// ===== 0069f490 FUN_0069f490

/* AI guess (low): Dispatch_StateOrPriority - Dispatches by state value with priority compare */

void FUN_0069f490(uint *param_1)

{
  uint *puVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  puVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_00bcb1f0(param_1);
      return;
    }
  }
  else {
    param_1 = (uint *)CONCAT31(param_1._1_3_,9 < *param_1);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      FUN_00bcb1e0(puVar1);
    }
  }
  return;
}



// ===== 0069f4f0 FUN_0069f4f0

/* AI guess (low): Unk_ConditionalRelease - Calls helpers, conditional release */

void FUN_0069f4f0(uint *param_1)

{
  uint *puVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  puVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_00bcb210(param_1);
      return;
    }
  }
  else {
    param_1 = (uint *)CONCAT31(param_1._1_3_,5 < *param_1);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      Wrap_0065d700B(puVar1);
    }
  }
  return;
}



// ===== 0069faa0 FUN_0069faa0

/* AI guess (low): Unk_InitAndCall - Allocates and calls FUN_004e8df0 */

void FUN_0069faa0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  *in_ECX = 0;
  List_Clear();
  std::bad_alloc::ctor_dtor(0);
  std::bad_alloc::ctor_dtor(0);
  in_ECX[8] = 0;
  in_ECX[9] = 0x80000000;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0x80000000;
  in_ECX[0x1f] = 0;
  FUN_004e8df0(0xff);
  in_ECX[0x20] = in_ECX;
  FUN_004e8df0(0xff);
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  *(undefined1 *)(in_ECX + 0x25) = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x27] = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0xc9) = 0;
  *(undefined1 *)(in_ECX + 0x5e) = 0;
  in_ECX[0x21] = in_ECX;
  in_ECX[0x24] = 0;
  in_ECX[0x5d] = 0xffffffff;
  in_ECX[0x2b] = 2;
  in_ECX[0x2c] = 2;
  *(undefined1 *)(in_ECX + 0x32) = 0x10;
  return;
}



// ===== 006a0a10 FUN_006a0a10

/* AI guess (low): Variant_AssignOrCopy - dispatches assign or copy based on type tag */

void FUN_006a0a10(uint *param_1)

{
  uint *puVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  puVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_0062fa30(param_1);
      return;
    }
  }
  else {
    param_1 = (uint *)CONCAT31(param_1._1_3_,2 < *param_1);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      FUN_0062fa20(puVar1);
    }
  }
  return;
}



// ===== 006a18e0 FUN_006a18e0

/* AI guess (low): Stub_NoOp - Empty function body */

void FUN_006a18e0(void)

{
  return;
}



// ===== 006a1a30 FUN_006a1a30

/* AI guess (low): Session_ConfigureByRole - Sets network state by role, updates subsystems */

void FUN_006a1a30(int param_1)

{
  char *pcVar1;
  int in_ECX;
  
  pcVar1 = (char *)(in_ECX + 0x168);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(pcVar1);
  }
  else {
    Bitset_AppendBit(pcVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x118);
  }
  if (*pcVar1 != '\0') {
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0062fa30(in_ECX + 0x16c);
    }
    else {
      FUN_0062fa20(in_ECX + 0x16c);
    }
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBool(in_ECX + 0x170);
    }
    else {
      Bitset_AppendBit(in_ECX + 0x170);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0063b170(in_ECX + 0x60);
    }
    else {
      Obj_ResetSubobjects(in_ECX + 0x60);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_00639dd0(in_ECX);
      return;
    }
    FUN_00639da0(in_ECX);
  }
  return;
}



// ===== 006a1af0 FUN_006a1af0

/* AI guess (low): Mode_ApplyTransition - Branches on mode value across several helpers */

void FUN_006a1af0(int param_1)

{
  char *pcVar1;
  int in_ECX;
  
  pcVar1 = (char *)(in_ECX + 0x168);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(pcVar1);
  }
  else {
    Bitset_AppendBit(pcVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0x118);
  }
  if (*pcVar1 != '\0') {
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0062fa30(in_ECX + 0x16c);
    }
    else {
      FUN_0062fa20(in_ECX + 0x16c);
    }
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBool(in_ECX + 0x170);
    }
    else {
      Bitset_AppendBit(in_ECX + 0x170);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0063b170(in_ECX + 0x60);
    }
    else {
      Obj_ResetSubobjects(in_ECX + 0x60);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_00639dd0(in_ECX);
      return;
    }
    FUN_00639da0(in_ECX);
  }
  return;
}



// ===== 006a2240 FUN_006a2240

/* AI guess (low): Wrap_ResetRenderState - thin wrapper around reset helper */

void FUN_006a2240(void)

{
  Tree_AdvanceIterator();
  return;
}



// ===== 006a2250 FUN_006a2250

/* AI guess (low): Wrap_Call006A1EA0 - tail-calls FUN_006a1ea0 */

void FUN_006a2250(void)

{
  RbTree_IteratorStepNextC();
  return;
}



// ===== 006a2260 FUN_006a2260

/* AI guess (low): Wrap_CallA1F20 - tail-calls FUN_006a1f20 only */

void FUN_006a2260(void)

{
  Tree_IterNext();
  return;
}



// ===== 006a23e0 FUN_006a23e0

/* AI guess (low): Wrap_ForwardTo6a1e40 - Forwards to FUN_006a1e40 */

void FUN_006a23e0(void)

{
  Tree_AdvanceIterator();
  return;
}



// ===== 006a23f0 FUN_006a23f0

/* AI guess (low): Wrap_Forward_006a23f0 - Calls single helper, no other work */

void FUN_006a23f0(void)

{
  RbTree_IteratorStepNextC();
  return;
}



// ===== 006a2400 FUN_006a2400

/* AI guess (low): Thunk_Unk_006a1f20 - Single forwarding call to another function */

void FUN_006a2400(void)

{
  Tree_IterNext();
  return;
}



// ===== 006a24d0 FUN_006a24d0

/* AI guess (low): Unk_CleanupTwo - Calls three helpers on member */

void FUN_006a24d0(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = *in_ECX;
  Bits_MaskLowAndStore(&local_4,0x18);
  param_1 = in_ECX[1];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[2];
  Bits_MaskLowAndStore(&param_1,8);
  if (*(int *)(iVar1 + 4) == 2) {
    FUN_0065d930(in_ECX + 3);
  }
  else {
    thunk_FUN_0065d250(in_ECX + 3);
  }
  param_1 = in_ECX[4];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[5];
  Bits_MaskLowAndStore(&param_1,8);
  param_1 = in_ECX[6];
  Bits_MaskLowAndStore(&param_1,0x20);
  param_1 = in_ECX[7];
  Bits_MaskLowAndStore(&param_1,0x20);
  param_1 = in_ECX[8];
  Bits_MaskLowAndStore(&param_1,0x20);
  param_1 = in_ECX[9];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[10];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0xb];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0xc];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0xd];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0xe];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0xf];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x10];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x11];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x12];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x13];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x14];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x15];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x16];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x17];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x18];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x19];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1a];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1b];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1c];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1d];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1e];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1f];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x20];
// ===== 006a3940 FUN_006a3940

/* AI guess (low): Vec_AssignFromRange - Length check then range assign */

void FUN_006a3940(undefined4 *param_1,int *param_2)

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
    Tree_AdvanceIterator();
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



// ===== 006a3eb0 FUN_006a3eb0

/* AI guess (low): Obj_DestroyMember24 - Destroys member at offset 0x24 then frees it */

void FUN_006a3eb0(void)

{
  int in_ECX;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e49f36;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  List_EraseNode(local_10,**(undefined4 **)(in_ECX + 0x24),*(undefined4 **)(in_ECX + 0x24));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
}



// ===== 006a4230 FUN_006a4230

/* AI guess (low): Exception_CopyRethrow - copies exception payload and rethrows */

void FUN_006a4230(undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)std::bad_alloc::ctor_dtor();
  uVar1 = *puVar2;
  puVar3 = (undefined4 *)Map_FindOrInsertInt(&param_1);
  *puVar3 = uVar1;
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(puVar2,DAT_011e86d8);
}



// ===== 006a4460 FUN_006a4460

/* AI guess (low): Wrap_Unk_0062eb40 - calls 0062eb40 on either branch */

void FUN_006a4460(int param_1)

{
  if (param_1 == 0) {
    FUN_0062eb40();
    return;
  }
  FUN_0062eb40();
  return;
}



// ===== 006a4480 FUN_006a4480

/* AI guess (low): Wrap_Forward_62ed70 - Forwards to FUN_0062ed70 */

void FUN_006a4480(int param_1)

{
  if (param_1 == 0) {
    FUN_0062ed70();
    return;
  }
  FUN_0062ed70();
  return;
}



// ===== 006a44a0 FUN_006a44a0

/* AI guess (low): Cleanup_CallIfNonNull - calls 0062eb30 in both branches on null check */

void FUN_006a44a0(int param_1)

{
  if (param_1 == 0) {
    FUN_0062eb30();
    return;
  }
  FUN_0062eb30();
  return;
}



// ===== 006a44c0 FUN_006a44c0

/* AI guess (low): Thunk_ForwardResetCall - Calls FUN_0062ed50 on both branches */

void FUN_006a44c0(int param_1)

{
  if (param_1 == 0) {
    FUN_0062ed50();
    return;
  }
  FUN_0062ed50();
  return;
}



// ===== 006a4540 FUN_006a4540

/* AI guess (low): Obj_WrapCleanupAndFree - Calls helper cleanup, frees object when bit 0 set */

void FUN_006a4540(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_DestroyCriticalSection();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006a4cf0 FUN_006a4cf0

/* AI guess (low): Class_SetModeVirt5 - vtable 0xdc call with args 5 and 0 */

void FUN_006a4cf0(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xdc))(5,0);
  return;
}



// ===== 006a5030 FUN_006a5030

/* AI guess (low): Ptr_AssignNodeValue_006a5030 - assigns node value or zero to output */

void FUN_006a5030(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 006a5380 FUN_006a5380

/* AI guess (low): Obj_ReleaseSubobjectFlags - Releases subobject via vtable, clears four flag bytes
    */

void FUN_006a5380(void)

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



// ===== 006a54c0 FUN_006a54c0

/* AI guess (low): Obj_InitSevenFields - sets seven fields from parameters */

void FUN_006a54c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  FUN_004e8df0(0xff);
  *in_ECX = param_1;
  in_ECX[1] = *param_2;
  in_ECX[2] = param_2[1];
  in_ECX[3] = param_2[2];
  in_ECX[4] = param_3;
  in_ECX[5] = param_4;
  in_ECX[6] = param_5;
  return;
}



// ===== 006a5a70 FUN_006a5a70

/* AI guess (low): Wrap_Call_00488ca0 - Thin wrapper around one helper */

uint FUN_006a5a70(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    uVar3 = 0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_0194210c);
  return -(uint)(cVar1 != '\0') & uVar3;
}



// ===== 006a5ad0 FUN_006a5ad0

/* AI guess (low): Wrap_488ca0 - Forwards to FUN_00488ca0 */

int FUN_006a5ad0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x100) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x100)) && (iVar1 != 0)) &&
     (cVar2 = Tree_IsAncestorOf(DAT_0194210c), cVar2 != '\0')) {
    return iVar1;
  }
  return 0;
}



// ===== 006a5b40 FUN_006a5b40

/* AI guess (low): Obj_ShutdownVirt - virtual calls then conditional helper */

void FUN_006a5b40(void)

{
  int iVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xdc))(4,0);
  iVar1 = FUN_006a5a70();
  if (iVar1 != 0) {
    HandleList_NotifyAll();
  }
                    /* WARNING: Could not recover jumptable at 0x006a5b6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x54))();
  return;
}



// ===== 006a5b70 FUN_006a5b70

/* AI guess (low): Obj_SetSourceRef - copies field from source pointer, sets flag */

void FUN_006a5b70(int param_1)

{
  int in_ECX;
  
  if ((param_1 == 0) || (*(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 0x100, param_1 == 0))
  {
    *(undefined4 *)(in_ECX + 0xc0) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(param_1 + 4);
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 006a5bb0 FUN_006a5bb0

/* AI guess (low): Obj_SetFlagAndPtrFields - sets flag 0x100 and stores two source fields */

void FUN_006a5bb0(int param_1,int param_2)

{
  int in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (*(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 0x100, param_1 == 0))
  {
    *(undefined4 *)(in_ECX + 0xc4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0xcc) = uVar1;
  return;
}



// ===== 006a5bf0 FUN_006a5bf0

/* AI guess (low): Class_SetResourceRefs - sets flag bit and two resource fields */

void FUN_006a5bf0(int param_1,int param_2)

{
  int in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (*(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 0x100, param_1 == 0))
  {
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0xd0) = uVar1;
  return;
}



// ===== 006a7550 FUN_006a7550

/* AI guess (low): Math_TransformVecBlock - Large float block transform; body truncated */

void FUN_006a7550(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int *in_ECX;
  int *piVar10;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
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
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
// ===== 006a8f20 FUN_006a8f20

/* AI guess (low): Class_ToggleActiveSubobject - toggles state flag, calls virtual slot 0xdc */

void FUN_006a8f20(void)

{
  int *piVar1;
  char *in_ECX;
  char unaff_SI;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)Handle_ResolveAtOffset8();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xdc))(5,0);
      if (unaff_SI != '\0') {
        in_ECX[8] = '\0';
        in_ECX[9] = '\0';
        in_ECX[10] = '\0';
        in_ECX[0xb] = '\0';
      }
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



// ===== 006a9680 FUN_006a9680

/* AI guess (low): Str_SetFieldsFromArray - copies seven fields from parameter array */

void FUN_006a9680(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_01279d88;
  *(undefined4 *)(DAT_01279d88 + 8) = param_2;
  *(undefined4 *)(iVar1 + 4) = 0xf;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_1[1];
  *(undefined4 *)(iVar1 + 0x18) = param_1[2];
  *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
  *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  *(undefined4 *)(iVar1 + 0x24) = param_1[5];
  *(undefined4 *)(iVar1 + 0x28) = param_1[6];
  return;
}



// ===== 006a9ed0 FUN_006a9ed0

/* AI guess (low): Scene_BuildRegionList - Builds region list from transforms, truncated body */

void FUN_006a9ed0(char param_1,int param_2,undefined1 *param_3,undefined1 *param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int in_ECX;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int local_24;
  float *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a118;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006a5a70();
  iVar4 = FUN_006a5ad0();
  if (*(char *)(in_ECX + 0x20a) != '\0') {
    *param_4 = 1;
    ExceptionList = local_c;
    return;
  }
  iVar5 = Handle_ResolveSelfC();
  if ((iVar5 != 0) && (iVar5 = FUN_004e7010(), iVar5 != 0)) {
    *(undefined4 *)(in_ECX + 0x150) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined4 *)(in_ECX + 0x154) = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(iVar5 + 0x38);
    *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(iVar5 + 0x3c);
  }
  local_14 = (float *)0x0;
  local_10 = 0;
  local_4 = 0;
  if (param_1 == '\0') {
    pfVar6 = (float *)std::bad_alloc::ctor_dtor();
    if (local_14 != (float *)0x0) {
      if (local_10 < 5) {
        iVar4 = local_10;
        if (local_10 == 0) goto LAB_006aa0d0;
      }
      else {
        iVar4 = 4;
      }
      pfVar10 = pfVar6 + iVar4 * 3 + 2;
      do {
        pfVar9 = pfVar10 + -3;
        pfVar7 = (float *)((-8 - (int)pfVar6) + (int)pfVar9 + (int)local_14);
        iVar4 = iVar4 + -1;
        pfVar10[-5] = *pfVar7;
        pfVar10[-4] = pfVar7[1];
        *pfVar9 = pfVar7[2];
        pfVar10 = pfVar9;
      } while (iVar4 != 0);
LAB_006aa0d0:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease();
    }
    iVar5 = 0;
    iVar11 = 0;
    local_10 = 4;
    local_24 = 0;
    iVar12 = 0x40;
    iVar13 = 0;
// ===== 006aa890 FUN_006aa890

/* AI guess (low): Vec_RebuildTriplesBuffer - rebuilds sorted triple buffer with copies */

void FUN_006aa890(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 auStackY_bc [128];
  undefined4 *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a148;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x164) != '\0') {
    iVar1 = FUN_006a5a70(DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c));
    iVar2 = FUN_006a5ad0();
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_4 = 0;
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0xd4) != -1)) {
      iVar3 = HandleTable_Resolve();
      if (local_10 != 1) {
        puVar4 = (undefined4 *)std::bad_alloc::ctor_dtor(0xc,&DAT_011e86e0);
        if (local_14 != (undefined4 *)0x0) {
          if ((int)local_10 < 2) {
            uVar9 = local_10;
            if (local_10 == 0) goto LAB_006aa995;
          }
          else {
            uVar9 = 1;
          }
          puVar8 = puVar4 + uVar9 * 3 + 2;
          do {
            puVar7 = puVar8 + -3;
            puVar5 = (undefined4 *)((-8 - (int)puVar4) + (int)puVar7 + (int)local_14);
            uVar9 = uVar9 - 1;
            puVar8[-5] = *puVar5;
            puVar8[-4] = puVar5[1];
            *puVar7 = puVar5[2];
            puVar8 = puVar7;
          } while (uVar9 != 0);
LAB_006aa995:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_14,DAT_011e86d8);
        }
        local_10 = 1;
        local_14 = puVar4;
      }
      *local_14 = *(undefined4 *)(iVar3 + 0xb4);
      local_14[1] = *(undefined4 *)(iVar3 + 0xb8);
      local_14[2] = *(undefined4 *)(iVar3 + 0xbc);
      FUN_006c2000(&local_14,in_ECX + 0x178);
    }
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xd4) != -1)) {
      if (local_10 != 4) {
        puVar4 = (undefined4 *)std::bad_alloc::ctor_dtor(0x30,&DAT_011e86e0);
        if (local_14 != (undefined4 *)0x0) {
          if ((int)local_10 < 5) {
            uVar9 = local_10;
            if (local_10 == 0) goto LAB_006aaa7b;
          }
          else {
            uVar9 = 4;
// ===== 006aad60 FUN_006aad60

/* AI guess (low): Obj_ProcessAndSerialize - processes object with local buffers and flags */

uint FUN_006aad60(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  LONG LVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uStack_f4;
  int *apiStack_f0 [5];
  int aiStack_dc [2];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 auStack_b0 [2];
  int iStack_a8;
  undefined1 auStack_a4 [8];
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34 [2];
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4a17b;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(aiStack_dc + -9);
  ExceptionList = &local_1c;
  puVar5 = (undefined1 *)param_1[0x14];
  if (puVar5 != (undefined1 *)0x0) {
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(puVar5 + 8) = 0;
    }
    else {
      *(int *)(puVar5 + 8) = param_2[1];
    }
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 4) = 0;
  }
  if (param_2 == (int *)0x0) goto LAB_006ab541;
  local_60 = param_1[8];
// ===== 006abb60 FUN_006abb60

/* AI guess (low): Setter_StoreField04 - Stores parameter into field at offset 4 */

void FUN_006abb60(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = param_1;
  return;
}



// ===== 006abb80 FUN_006abb80

/* AI guess (low): Stub_Empty2 - Empty function body */

void FUN_006abb80(void)

{
  return;
}



// ===== 006ac080 FUN_006ac080

/* AI guess (low): Wrap_Unk006abb60 - single forwarding call */

void FUN_006ac080(undefined4 param_1)

{
  FUN_006abb60(param_1);
  return;
}



// ===== 006ac0a0 FUN_006ac0a0

/* AI guess (low): Stub_Empty3 - Empty function body */

void FUN_006ac0a0(void)

{
  return;
}



// ===== 006ac210 FUN_006ac210

/* AI guess (low): Obj_LookupAndInsert - finds entry, then calls insert helper on success */

int FUN_006ac210(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Table_FindEntryByKey(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  Table_ComputeEntryPtr(param_1,param_3);
  return iVar1;
}



// ===== 006ac2e0 FUN_006ac2e0

/* AI guess (low): Stub_ReturnOne_006ac2e0 - Returns constant 1, no side effects */

undefined1 FUN_006ac2e0(void)

{
  return 1;
}



// ===== 006acbe0 FUN_006acbe0

/* AI guess (low): Handle_ResolveObject - Table lookup by handle, returns object pointer */

undefined4 FUN_006acbe0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006adb73 FUN_006adb73

/* AI guess (low): Ctx_FindMatchingEntry - Scans list for matching entry or returns flag */

uint FUN_006adb73(void)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x148)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x150) + iVar3 * 4) & 0xffff;
      uVar1 = *(uint *)(*(int *)(in_ECX + 0x150) + iVar3 * 4);
      if (((&DAT_011e8cf4)[uVar2 * 2] == uVar1) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
        return uVar1 & 0xffffff00;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x148));
  }
  return (uint)(*(short *)(in_ECX + 0x214) == 0);
}



// ===== 006add80 FUN_006add80

/* AI guess (low): Class_ProcessCallFloats - Float helper call on DAT_011e8cf0 table */

void FUN_006add80(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  in_ECX[0x34] = *(int *)(param_1 + 0x4c);
  *(undefined1 *)(in_ECX + 0x33) = *(undefined1 *)(param_1 + 0x53);
  *(undefined1 *)((int)in_ECX + 0xcd) = *(undefined1 *)(param_1 + 0x54);
  in_ECX[0x3d] = 0;
  *(undefined1 *)((int)in_ECX + 0xed) = *(undefined1 *)(param_1 + 0x50);
  bVar1 = *(byte *)(param_1 + 0x51);
  *(byte *)(in_ECX + 0x3b) = bVar1;
  bVar2 = *(byte *)(param_1 + 0x52);
  *(byte *)((int)in_ECX + 0xfd) = bVar2;
  *(ushort *)((int)in_ECX + 0x142) = (ushort)bVar2 * (ushort)bVar1;
  Handle_AssignNodeRef(*(undefined4 *)(param_1 + 0x5c));
  Handle_AssignNodeRef(param_1);
  *(undefined2 *)(in_ECX + 0x50) = *(undefined2 *)(param_1 + 0x88);
  *(undefined2 *)(in_ECX + 0x85) = 0;
  in_ECX[100] = 1;
  if (*(char *)(param_1 + 0x57) != '\0') {
    in_ECX[100] = 3;
  }
  if (*(char *)(param_1 + 0x58) != '\0') {
    in_ECX[100] = in_ECX[100] | 4;
  }
  in_ECX[0x82] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = -0x40100000;
  in_ECX[0x68] = 0x3f800000;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x6c] = 0x3f800000;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x70] = 0x3f800000;
  in_ECX[0x71] = 0;
  in_ECX[0x72] = 0;
  in_ECX[0x73] = 0;
  in_ECX[0x74] = 0x3f800000;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0x3f800000;
  in_ECX[0x79] = 0;
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0x3f800000;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x7f] = 0;
  *(short *)(in_ECX + 0x86) = (short)in_ECX[0x50];
  *(short *)((int)in_ECX + 0x216) = (short)in_ECX[0x50];
  in_ECX[0x3c] = **(int **)(param_1 + 0x44);
  uVar5 = *(uint *)(param_1 + 0x80) & 0xffff;
  iVar6 = 0;
  if ((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(param_1 + 0x80)) {
    iVar6 = (&DAT_011e8cf0)[uVar5 * 2];
  }
  uVar5 = *(uint *)(param_1 + 0x84) & 0xffff;
  piVar7 = (int *)0x0;
  if ((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(param_1 + 0x84)) {
    piVar7 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  }
  *(char *)(in_ECX + 0x3f) = (char)piVar7[0x10];
  bVar1 = *(byte *)(iVar6 + 0x59);
  *(ushort *)((int)in_ECX + 0x146) = (ushort)bVar1;
// ===== 006b2170 FUN_006b2170

/* AI guess (low): Obj_FreeMember8 - Frees member pointer at +0x8 when non-null */

void FUN_006b2170(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 006b3560 FUN_006b3560

/* AI guess (low): Obj_InitWithAllocDefault - Allocates helper object, zeroes count field */

void FUN_006b3560(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 006b3580 FUN_006b3580

/* AI guess (low): Obj_DestroyAndFreeField4 - calls helper then frees field 4 */

void FUN_006b3580(void)

{
  int in_ECX;
  
  List_ClearHeadAndFree();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 006b35e0 FUN_006b35e0

/* AI guess (low): Alloc_CheckedCtor - Allocation with bad_alloc constructor check */

void FUN_006b35e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 006b3bb0 FUN_006b3bb0

/* AI guess (low): Get_ScaledValue - scales helper result by global float constant */

float10 FUN_006b3bb0(void)

{
  uint3 uVar1;
  
  uVar1 = Rand_LaggedFibonacci();
  return (float10)((float)uVar1 * DAT_01942798);
}



// ===== 006b3bd0 FUN_006b3bd0

/* AI guess (low): Singleton_ReleaseD - Deletes global object via vtable and clears pointer */

void FUN_006b3bd0(void)

{
  if (DAT_01941a5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a5c)(1);
  }
  DAT_01941a5c = (undefined4 *)0x0;
  return;
}



// ===== 006b41b0 FUN_006b41b0

/* AI guess (low): Buf_FreeField8 - frees pointer at offset 8 */

void FUN_006b41b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 006b5960 FUN_006b5960

/* AI guess (low): Singleton_Release01941a60 - Releases global object if set, clears pointer */

void FUN_006b5960(void)

{
  if (DAT_01941a60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a60)(1);
  }
  DAT_01941a60 = (undefined4 *)0x0;
  return;
}



// ===== 006b6770 FUN_006b6770

/* AI guess (low): Global_ReleaseSlot1941a64 - Calls release on global slot and nulls it */

void FUN_006b6770(void)

{
  if (DAT_01941a64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a64)(1);
  }
  DAT_01941a64 = (undefined4 *)0x0;
  return;
}



// ===== 006b6ec0 FUN_006b6ec0

/* AI guess (low): Global_ReleaseSlot1941a68 - Calls release on global slot and nulls it */

void FUN_006b6ec0(void)

{
  if (DAT_01941a68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a68)(1);
  }
  DAT_01941a68 = (undefined4 *)0x0;
  return;
}



// ===== 006b9030 FUN_006b9030

/* AI guess (low): Singleton_ReleaseE - Deletes global object via vtable and clears pointer */

void FUN_006b9030(void)

{
  if (DAT_01941a74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a74)(1);
  }
  DAT_01941a74 = (undefined4 *)0x0;
  return;
}



// ===== 006b9450 FUN_006b9450

/* AI guess (low): Unk_SetGlobalFlag - Writes global DAT_01941a78 */

void FUN_006b9450(void)

{
  if (DAT_01941a78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a78)(1);
  }
  DAT_01941a78 = (undefined4 *)0x0;
  return;
}



// ===== 006b9db0 FUN_006b9db0

/* AI guess (low): Shutdown_ReleaseObj1941A80 - releases global object via vtable */

void FUN_006b9db0(void)

{
  if (DAT_01941a80 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a80)(1);
  }
  DAT_01941a80 = (undefined4 *)0x0;
  return;
}



// ===== 006ba0e0 FUN_006ba0e0

/* AI guess (low): Stub_ReturnOne - returns constant one */

undefined1 FUN_006ba0e0(void)

{
  return 1;
}



// ===== 006ba0f0 FUN_006ba0f0

/* AI guess (low): Table_GetEntryPtr - computes entry pointer from two fields and index */

int FUN_006ba0f0(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0xe0) +
         ((uint)*(ushort *)(in_ECX + 0x134) * param_1 + (uint)*(byte *)(in_ECX + 0x140)) * 4;
}



// ===== 006ba9f0 FUN_006ba9f0

/* AI guess (low): Unk_ProcessFloatParam - Float parameter processing, no callees */

void FUN_006ba9f0(float param_1)

{
  int in_ECX;
  float fVar1;
  
  *(float *)(in_ECX + 0x88) = param_1;
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x74) = fVar1 * *(float *)(in_ECX + 0x74);
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x68) = *(float *)(in_ECX + 0x68) * fVar1;
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x54) * fVar1;
  if (0.33 <= param_1) {
    fVar1 = param_1;
  }
  else {
    fVar1 = 0.33;
  }
  *(float *)(in_ECX + 0x4c) = *(float *)(in_ECX + 0x4c) * fVar1;
  if (param_1 < 0.33) {
    param_1 = 0.33;
  }
  *(float *)(in_ECX + 0x5c) = param_1 * *(float *)(in_ECX + 0x5c);
  return;
}



// ===== 006bacf0 FUN_006bacf0

/* AI guess (low): Slot_FindBestCandidate - picks slot by distance and value comparison */

int FUN_006bacf0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_2 == '\0') {
    iVar1 = 0;
    pfVar3 = (float *)(&DAT_01941b00 + param_1 * 0x180);
    do {
      if ((*(char *)(pfVar3 + 2) != '\0') &&
         (ABS(*pfVar3 - (float)*(double *)(DAT_0126deec + 0x30)) <= 0.25)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      pfVar3 = pfVar3 + 0x18;
    } while (iVar1 < 4);
  }
  iVar2 = 0;
  iVar1 = 0;
  iVar4 = 0;
  pfVar3 = (float *)(&DAT_01941ad4 + param_1 * 0x180);
  do {
    if (*pfVar3 <= 0.0) {
      return iVar2;
    }
    if (*pfVar3 < *(float *)(&DAT_01941ad4 + param_1 * 0x180 + iVar1)) {
      iVar5 = iVar2;
      iVar1 = iVar4;
    }
    iVar4 = iVar4 + 0x60;
    iVar2 = iVar2 + 1;
    pfVar3 = pfVar3 + 0x18;
  } while (iVar4 < 0x180);
  return iVar5;
}



// ===== 006badc0 FUN_006badc0

/* AI guess (low): Table_WriteRecord0x60 - Writes 0x60-byte record into global table */

void FUN_006badc0(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,undefined4 param_5
                 )

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = FUN_006bacf0(param_1,param_5);
  iVar1 = iVar1 + param_1 * 4;
  iVar2 = iVar1 * 0x60;
  *(undefined4 *)(&DAT_01941ab0 + iVar2) = *(undefined4 *)(param_3 + 0x40);
  *(undefined4 *)(&DAT_01941ab4 + iVar2) = *(undefined4 *)(param_3 + 0x44);
  *(undefined4 *)(&DAT_01941ab8 + iVar2) = *(undefined4 *)(param_3 + 0x48);
  (&DAT_01941abc)[iVar1 * 0x18] = *(undefined4 *)(param_3 + 0x4c);
  *(undefined4 *)(&DAT_01941acc + iVar2) = *(undefined4 *)(param_3 + 0x4c);
  (&DAT_01941ac0)[iVar1 * 0x18] = *param_2;
  (&DAT_01941ac4)[iVar1 * 0x18] = param_2[1];
  (&DAT_01941ac8)[iVar1 * 0x18] = param_2[2];
  (&DAT_01941ad0)[iVar1 * 0x18] = *(undefined4 *)(param_3 + 0x50);
  *(float *)(&DAT_01941ad4 + iVar2) = *(float *)(in_ECX + 0x6c) + *(float *)(in_ECX + 0x68);
  *(undefined4 *)(&DAT_01941ad8 + iVar2) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(&DAT_01941adc + iVar2) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined4 *)(&DAT_01941ae0 + iVar2) = *param_4;
  *(undefined4 *)(&DAT_01941ae4 + iVar2) = param_4[1];
  *(undefined4 *)(&DAT_01941ae8 + iVar2) = param_4[2];
  *(undefined4 *)(&DAT_01941af0 + iVar2) = *(undefined4 *)(param_3 + 0x60);
  *(undefined4 *)(&DAT_01941af4 + iVar2) = *(undefined4 *)(param_3 + 100);
  *(undefined4 *)(&DAT_01941af8 + iVar2) = *(undefined4 *)(param_3 + 0x68);
  iVar1 = DAT_0126deec;
  *(undefined4 *)(&DAT_01941afc + iVar2) = *(undefined4 *)(param_3 + 0x6c);
  *(float *)(&DAT_01941b00 + iVar2) = (float)*(double *)(iVar1 + 0x30);
  *(undefined4 *)(&DAT_01941b04 + iVar2) = *(undefined4 *)(in_ECX + 0x70);
  (&DAT_01941b08)[iVar2] = (char)param_5;
  *(undefined4 *)(&DAT_01941b0c + iVar2) = 0xc2c80000;
  return;
}



// ===== 006baef0 FUN_006baef0

/* AI guess (low): Check_FourSlotConditions - checks four slots for conditions and totals */

undefined4 FUN_006baef0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *(int *)(param_1 + 0x21c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  fVar4 = 0.0;
  uVar3 = 0;
  puVar2 = &DAT_01941ac8 + iVar1 * 0x60;
  while( true ) {
    local_20 = puVar2[-2];
    local_1c = puVar2[-1];
    local_18 = *puVar2;
    local_14 = puVar2[2];
    fVar4 = (float)puVar2[-3] + fVar4;
    iVar1 = Pool_AllocSlotAndCopy(param_1,(uVar3 & 0xffff) + 0x25,puVar2 + -6);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = Table_AllocEntry16(param_1,(uVar3 & 0xffff) + 0x29,&local_20);
    if (iVar1 == 0) break;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x18;
    if (3 < (int)uVar3) {
      if (0.0 < fVar4) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// ===== 006bb330 FUN_006bb330

/* AI guess (low): Class_GetValueIfBelowLimit - returns helper value when index below limit */

undefined4 FUN_006bb330(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 < *(int *)(in_ECX + 0x108)) {
    uVar1 = HandleTable_Resolve();
    return uVar1;
  }
  return 0;
}



// ===== 006bb880 FUN_006bb880

/* AI guess (low): Physics_ApplyGroundForce - computes normal force vector, applies helper */

void FUN_006bb880(undefined4 param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  float local_c;
  float local_8;
  float local_4;
  
  uVar3 = *(uint *)(in_ECX + 0xe0) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0xe0)) && (iVar1 != 0)) &&
     (-0.0 - param_2[2] < 0.94)) {
    fVar5 = -0.0 - param_2[1];
    fVar4 = -0.0 - *param_2;
    if (0.86 <= param_2[2]) {
      if (fVar4 == 0.0) {
        fVar4 = 1.0;
      }
      fVar4 = fVar4 / ABS(fVar4);
    }
    fVar2 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + 0.0);
    if (0.0001 < ABS(fVar2)) {
      fVar2 = 1.0 / fVar2;
      local_4 = *(float *)(iVar1 + 0x54);
      local_c = local_4 * fVar2 * fVar4;
      local_8 = local_4 * fVar2 * fVar5;
      local_4 = local_4 * fVar2 * 0.0;
      FUN_006badc0(param_1,&local_c,iVar1,param_3,*(undefined1 *)(in_ECX + 0x30));
    }
  }
  return;
}



// ===== 006bba60 FUN_006bba60

/* AI guess (low): Handle_DispatchVfunc0xBC - validates handle, calls virtual slot 0xBC */

void FUN_006bba60(int *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(in_ECX + 0xe4) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xe4)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    iVar1 = *param_1;
    *(undefined4 *)(in_ECX + 0x78) = 0;
                    /* WARNING: Could not recover jumptable at 0x006bbac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xbc))();
    return;
  }
  return;
}



// ===== 006bbad0 FUN_006bbad0

/* AI guess (low): Calc_ClampedBlendFactors - computes clamped blend factors from two sub-objects */

uint FUN_006bbad0(float *param_1,float param_2,float param_3,float *param_4)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  
  uVar4 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar4 * 2];
  if (((&DAT_011e8cf4)[uVar4 * 2] != *(uint *)(in_ECX + 0xd0)) || (iVar1 == 0)) {
    return (&DAT_011e8cf4)[uVar4 * 2] & 0xffffff00;
  }
  bVar2 = true;
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x3c))) &&
     ((fVar6 = param_2 / *(float *)(in_ECX + 0x3c), fVar6 <= 1.0 && (bVar2 = false, param_3 != 0.0))
     )) {
    *param_1 = fVar6;
    fVar5 = (float10)Wrap_GetScaledValue();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x40) + 0x2c))(param_1);
    *param_4 = (float)fVar5;
    fVar6 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x44) * param_3 * (float)fVar5;
    *param_4 = fVar6;
    if (0.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    *param_4 = fVar6;
  }
  if (((0.0001 < ABS(*(float *)(in_ECX + 0x40))) &&
      (fVar6 = param_2 / *(float *)(in_ECX + 0x40), fVar6 <= 1.0)) &&
     (bVar2 = false, param_3 != 0.0)) {
    *param_1 = fVar6;
    fVar5 = (float10)Wrap_GetScaledValue();
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)(iVar1 + 0x44) + 0x2c))(param_1);
    *param_4 = (float)fVar5;
    fVar6 = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x48) * param_2 * (float)fVar5;
    *param_4 = fVar6;
    fVar3 = 0.0;
    if ((fVar6 < 0.0) || (fVar3 = 1.0, 1.0 < fVar6)) {
      fVar6 = fVar3;
    }
    *param_4 = fVar6;
  }
  return (uint)!bVar2;
}



// ===== 006bc000 FUN_006bc000

/* AI guess (low): Anim_ApplyChannelsWeighted - Evaluates many channel values through vtable and
   scales by weight */

uint FUN_006bc000(float *param_1,float param_2,float param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  undefined4 uStack_1c;
  float *pfStack_c;
  undefined4 uStack_8;
  float *pfStack_4;
  
  uVar3 = *(uint *)(in_ECX + 0xd4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  uVar3 = (&DAT_011e8cf4)[uVar3 * 2];
  if ((uVar3 != *(uint *)(in_ECX + 0xd4)) || (iVar1 == 0)) {
    return uVar3 & 0xffffff00;
  }
  uStack_1c = (float)CONCAT13(1,(uint3)uStack_1c);
  if ((0.0001 < ABS(*(float *)(in_ECX + 0x54))) &&
     ((param_2 = param_2 / *(float *)(in_ECX + 0x54), param_2 <= 1.0 &&
      (uStack_1c = (float)(uint)(uint3)uStack_1c, param_3 != 0.0)))) {
    *param_1 = param_2;
    Singleton_GetGlobalTable();
    param_1[1] = *(float *)(in_ECX + 0x9c);
    fVar4 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x40);
    param_1[2] = (float)fVar4;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xa0);
    fVar4 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x44);
    param_1[2] = (float)fVar4;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xa4);
    fVar4 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x48);
    param_1[2] = (float)fVar4;
    fVar4 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    Static_GetInitBlock();
    param_1[1] = *(float *)(in_ECX + 0xa8);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x4c);
    param_1[2] = (float)fVar5;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xac);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x50);
    param_1[2] = (float)fVar5;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    param_1[1] = *(float *)(in_ECX + 0xb0);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x54);
    param_1[2] = (float)fVar5;
    (**(code **)(*piVar2 + 0x2c))(param_1);
    uStack_1c = *(float *)(in_ECX + 0x88) * *(float *)(in_ECX + 0x58) * (float)pfStack_c * uStack_1c
    ;
    if (*(char *)(in_ECX + 0x32) != '\0') {
      uStack_1c = *(float *)(in_ECX + 0x94) * uStack_1c;
    }
    param_1[1] = *(float *)(in_ECX + 0xb4);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x58);
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    *pfStack_4 = (float)fVar5;
    param_1[1] = *(float *)(in_ECX + 0xb8);
    fVar5 = (float10)Wrap_GetScaledValue();
    piVar2 = *(int **)(iVar1 + 0x5c);
    param_1[2] = (float)fVar5;
    fVar5 = (float10)(**(code **)(*piVar2 + 0x2c))(param_1);
    pfStack_4[1] = (float)fVar5;
    param_1[1] = *(float *)(in_ECX + 0xbc);
    fVar5 = (float10)Wrap_GetScaledValue();
// ===== 006bc8e0 FUN_006bc8e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_ProcessDispatchMany - Many helper calls, no clear purpose */

uint FUN_006bc8e0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar2 = *(uint *)(in_ECX + 0xd8) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *(uint *)(in_ECX + 0xd8)) || ((&DAT_011e8cf0)[uVar2 * 2] == 0))
  {
    return (&DAT_011e8cf4)[uVar2 * 2] & 0xffffff00;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  local_7c = DAT_012779a8;
  local_78 = DAT_012779ac;
  local_74 = DAT_012779b0;
  Table_GetValueByWordKey3();
  FUN_004a0bd0(&local_70,param_1,&local_7c,0x38d1b717);
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  local_64 = DAT_01277994;
  local_60 = DAT_01277998;
  local_5c = DAT_0127799c;
  Handle_LookupObject2();
  Pose_InterpolateAngles(local_4c,param_1,&local_64,0x38d1b717);
  local_58 = 0x3c23d70a;
  local_54 = 0x3c23d70a;
  local_50 = 0x3c23d70a;
  if ((((ABS(local_70 - local_7c) <= 0.01) && (ABS(local_6c - local_78) <= 0.01)) &&
      (ABS(local_68 - local_74) <= 0.01)) &&
     (cVar1 = Vec3_WithinTolerance(&local_64,&local_58), cVar1 != '\0')) {
    uVar3 = Mat3x4_GetIdentitySingleton();
    Mat3x4_CopyFromBlock(uVar3);
    return 0;
  }
  Mat3_SetFromEulerAngles(local_4c);
  *param_2 = local_40;
  param_2[1] = local_3c;
  param_2[2] = local_38;
  param_2[3] = local_34;
  param_2[4] = local_30;
  param_2[5] = local_2c;
  param_2[6] = local_28;
  param_2[7] = local_24;
// ===== 006bd6e0 FUN_006bd6e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Orient_UpdateFromVector - Normalizes direction vector, updates orientation fields
    */

void FUN_006bd6e0(float param_1,float *param_2)

{
  float fVar1;
  uint3 uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_50;
  float local_4c;
  float local_48;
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
  fVar7 = *param_2;
  if (((_DAT_01277a08 < ABS(fVar7 - DAT_012779f8)) ||
      (_DAT_01277a0c < ABS(param_2[1] - DAT_012779fc))) ||
     (_DAT_01277a10 < ABS(param_2[2] - DAT_01277a00))) {
    fVar1 = 1.0 / SQRT(param_2[1] * param_2[1] + fVar7 * fVar7 + param_2[2] * param_2[2]);
    *(float *)(in_ECX + 0x8c) = fVar7 * fVar1;
    *(float *)(in_ECX + 0x90) = param_2[1] * fVar1;
    *(float *)(in_ECX + 0x94) = param_2[2] * fVar1;
  }
  else {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
    *(undefined4 *)(in_ECX + 0x90) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x94) = 0;
  }
  if (*(char *)(in_ECX + 0x32) != '\0') {
    if (-0.998 <= *(float *)(in_ECX + 0x94)) {
      if (0.0 < *(float *)(in_ECX + 0x94)) {
        fVar7 = *(float *)(in_ECX + 0x90);
        fVar1 = SQRT(1.0 - fVar7 * fVar7);
        if (*(float *)(in_ECX + 0x8c) < 0.0) {
          *(float *)(in_ECX + 0x34) = -0.0 - fVar1;
          *(float *)(in_ECX + 0x38) = -0.0 - fVar7;
        }
        else {
          *(float *)(in_ECX + 0x34) = fVar1;
          *(float *)(in_ECX + 0x38) = -0.0 - fVar7;
        }
        goto LAB_006bd9fb;
      }
      fVar7 = -0.0 - *(float *)(in_ECX + 0x90);
// ===== 006bdcf0 FUN_006bdcf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Actor_UpdateMovementStep - Movement step with timers, trace results and vfunc
   calls */

bool FUN_006bdcf0(float param_1,float param_2,float param_3,int *param_4,char param_5)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int in_ECX;
  float unaff_EDI;
  float fVar6;
  float fVar7;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 local_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_40;
  
  fVar7 = *(float *)(in_ECX + 0x74);
  bVar1 = true;
  if (*(float *)(in_ECX + 0x78) < fVar7) {
    if ((*(char *)(in_ECX + 0x31) == '\0') || (param_5 != '\0')) {
      *(float *)(in_ECX + 0x78) = *(float *)(in_ECX + 0x78) + param_1;
    }
    if (*(float *)(in_ECX + 0x78) <= fVar7) {
      bVar1 = false;
    }
    else {
      *(float *)(in_ECX + 0x78) = fVar7;
      if (0 < param_4[0x42]) {
        piVar3 = (int *)HandleTable_Resolve();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xc0))();
        }
      }
    }
  }
  memset(local_50,0,0x40);
  uStack_40 = *(undefined4 *)(in_ECX + 0xcc);
  uStack_4c = *(undefined4 *)(in_ECX + 0x98);
  uStack_bc = 0;
  uStack_c0 = 0;
  cVar2 = FUN_006bbad0(local_50,param_2,param_3,&uStack_bc,&uStack_c0);
  if ((cVar2 != '\0') && (bVar1 = false, param_3 != 0.0)) {
    (**(code **)(*param_4 + 0x90))(uStack_bc,uStack_c0);
  }
  puVar4 = (undefined8 *)Mat3x4_GetIdentitySingleton();
  uStack_80 = *puVar4;
  uStack_78 = puVar4[1];
  uStack_70 = puVar4[2];
  uStack_68 = puVar4[3];
  uStack_60 = puVar4[4];
  uStack_58 = puVar4[5];
  cVar2 = FUN_006bc8e0(param_1,&uStack_80);
  if (cVar2 != '\0') {
    bVar1 = false;
    (**(code **)(*param_4 + 0x94))(&uStack_80);
  }
// ===== 006be600 FUN_006be600

/* AI guess (low): Global_ReleaseSlot19420bc - Calls release on global slot and nulls it */

void FUN_006be600(void)

{
  if (DAT_019420bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019420bc)(1);
  }
  DAT_019420bc = (undefined4 *)0x0;
  return;
}



// ===== 006bf7f0 FUN_006bf7f0

/* AI guess (low): Ctx_FindMatchingOutput - Searches sub-entries matching id, outputs pair */

void FUN_006bf7f0(undefined4 *param_1,uint param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  puVar2 = (undefined4 *)(in_ECX + 0xc4);
  if (param_3 == '\0') {
    puVar2 = (undefined4 *)(in_ECX + 0xbc);
  }
  iVar4 = 0;
  if (0 < (int)puVar2[1]) {
    pcVar3 = (char *)*puVar2;
    do {
      iVar5 = 0;
      if (0 < *(int *)(pcVar3 + 0x2c)) {
        puVar6 = *(uint **)(pcVar3 + 0x28);
        do {
          if (((*puVar6 == (param_2 >> 2 & 0xffff)) || (*puVar6 == 0)) &&
             ((*pcVar3 != '\0' ||
              ((*(int *)(pcVar3 + 8) != DAT_01277b08 || (*(int *)(pcVar3 + 0xc) != DAT_01277b0c)))))
             ) {
            uVar1 = *(undefined4 *)(pcVar3 + 0xc);
            *param_1 = *(undefined4 *)(pcVar3 + 8);
            param_1[1] = uVar1;
            return;
          }
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 < *(int *)(pcVar3 + 0x2c));
      }
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 0x30;
    } while (iVar4 < (int)puVar2[1]);
  }
  uVar1 = *(undefined4 *)(in_ECX + 0x4c);
  *param_1 = *(undefined4 *)(in_ECX + 0x48);
  param_1[1] = uVar1;
  return;
}



// ===== 006c0061 FUN_006c0061

/* AI guess (low): Wrap_UpdateBfce0 - Tiny wrapper calling unnamed update helper */

void FUN_006c0061(void)

{
  Vec4_Resize();
  return;
}



// ===== 006c1af0 FUN_006c1af0

/* AI guess (low): Obj_ReleaseOrFail - Releases object and fails on zero refcount */

void FUN_006c1af0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006c2000 FUN_006c2000

/* AI guess (low): Obj_CopyStateSnapshot - Copies many state fields into local snapshot before a
   call */

void FUN_006c2000(int *param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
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
  undefined4 *local_74;
  undefined4 *local_70;
  int *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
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
  
  local_110 = *(undefined4 *)(in_ECX + 0x90);
  local_e8 = *(undefined4 *)(in_ECX + 0xb8);
  local_e4 = *(undefined4 *)(in_ECX + 0xbc);
  local_10c = *(undefined4 *)(in_ECX + 0x94);
  local_108 = *(undefined4 *)(in_ECX + 0x98);
  local_104 = *(undefined4 *)(in_ECX + 0x9c);
  local_100 = *(undefined4 *)(in_ECX + 0xa0);
  local_fc = *(undefined4 *)(in_ECX + 0xa4);
  local_f8 = *(undefined4 *)(in_ECX + 0xa8);
// ===== 006c2500 FUN_006c2500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_Leaf_006c2500 - Large leaf, no callees or strings */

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
  local_e8 = 0;
// ===== 006c2c90 FUN_006c2c90

/* AI guess (low): Class_CheckAllEntriesFlag - Iterates entries calling virtual 0x7c, accumulates
   flag */

void FUN_006c2c90(void)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 0xc4);
  iVar5 = 0;
  bVar2 = true;
  if (0 < iVar1) {
    do {
      uVar4 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar5 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar5 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar4 * 2] != (int *)0x0)) {
        if ((bVar2) &&
           (cVar3 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar4 * 2] + 0x7c))(), cVar3 != '\0')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return;
}



// ===== 006c2d20 FUN_006c2d20

/* AI guess (low): List_ProbeEntriesVirtual - Loops entries calling virtual predicate slot 0x84 */

void FUN_006c2d20(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(in_ECX + 0xc4);
  cVar2 = '\0';
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar4 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar4 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar3 * 2] != (int *)0x0)) {
        if (cVar2 == '\0') {
          cVar2 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar3 * 2] + 0x84))();
          if (cVar2 == '\0') goto LAB_006c2d99;
        }
        cVar2 = '\x01';
      }
LAB_006c2d99:
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 006c2ee0 FUN_006c2ee0

/* AI guess (low): Scene_CheckAllSubobjectsValid - Loops subobject table, returns 0 if any virtual
   check fails */

undefined4 FUN_006c2ee0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(in_ECX + 0xc4);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0xc0) + iVar4 * 4) & 0xffff;
      if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(*(int *)(in_ECX + 0xc0) + iVar4 * 4)) &&
          ((int *)(&DAT_011e8cf0)[uVar3 * 2] != (int *)0x0)) &&
         (cVar2 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar3 * 2] + 0x80))(), cVar2 == '\0')) {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return 1;
}



// ===== 006c9200 FUN_006c9200

/* AI guess (low): Singleton_Release01942138 - Releases global object if set, clears pointer */

void FUN_006c9200(void)

{
  if (DAT_01942138 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942138)(1);
  }
  DAT_01942138 = (undefined4 *)0x0;
  return;
}



// ===== 006d5450 FUN_006d5450

/* AI guess (low): Renderer_ReadPassConfig - reads renderer config fields via vtable calls */

void FUN_006d5450(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01942170);
  PixelStorm::Renderer::vf01(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    *(undefined1 *)(in_ECX + 0x8a) = 0;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,1);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0xa1,1);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0xa2,1);
    uVar1 = ClassFactory_CreateObject(param_1,param_3,DAT_01941a54);
    *(undefined4 *)(in_ECX + 0x90) = uVar1;
    if (*(int *)(param_3 + 0xc) < 1) {
      uVar1 = ClassFactory_CreateObject(param_1,param_3,DAT_01941a54);
      *(undefined4 *)(in_ECX + 0x94) = uVar1;
      if (*(int *)(param_3 + 0xc) < 1) {
        uVar1 = ClassFactory_CreateObject(param_1,param_3,DAT_01941a54);
        *(undefined4 *)(in_ECX + 0x98) = uVar1;
        if (*(int *)(param_3 + 0xc) < 1) {
          uVar1 = ClassFactory_CreateObject(param_1,param_3,DAT_01941a54);
          *(undefined4 *)(in_ECX + 0x9c) = uVar1;
        }
      }
    }
  }
  return;
}



// ===== 006d5540 FUN_006d5540

/* AI guess (low): Renderer_InitDefaults - calls base vf02 then four init helpers */

void FUN_006d5540(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  PixelStorm::Renderer::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xa1,1);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0xa2,1);
    Stream_WriteLengthPrefixed(param_1,param_2);
    Stream_WriteLengthPrefixed(param_1,param_2);
    Stream_WriteLengthPrefixed(param_1,param_2);
    Stream_WriteLengthPrefixed(param_1,param_2);
  }
  return;
}



// ===== 006d55d0 FUN_006d55d0

/* AI guess (low): Render_ApplyTransformAndDraw - transforms point then virtual draw call */

void FUN_006d55d0(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int *in_ECX;
  undefined4 uVar2;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  cVar1 = (-(*(char *)((int)in_ECX + 0x53) != '\0') & 2U) + ((char)in_ECX[0x15] != '\0');
  if (cVar1 == '\0') goto LAB_006d5717;
  local_40 = *param_4;
  local_18 = (float)param_4[10];
  local_14 = (float)param_4[0xb];
  local_3c = param_4[1];
  local_38 = param_4[2];
  local_34 = param_4[3];
  local_30 = param_4[4];
  local_2c = param_4[5];
  local_28 = param_4[6];
  local_24 = param_4[7];
  local_20 = param_4[8];
  local_1c = (float)param_4[9];
  local_4c = *param_2 - local_1c;
  local_48 = param_2[1] - local_18;
  local_44 = param_2[2] - local_14;
  if (cVar1 == '\x01') {
    uVar2 = 1;
LAB_006d570a:
    FUN_005294e0(&local_4c,2,uVar2,0xffffffff);
  }
  else {
    if (cVar1 == '\x02') {
      uVar2 = 0;
      goto LAB_006d570a;
    }
    if (cVar1 == '\x03') {
      Basis_BuildOrthonormal(&local_4c,param_3,2,1);
    }
  }
  param_4 = &local_40;
LAB_006d5717:
  (**(code **)(*in_ECX + 0x50))(param_1,param_5,param_6,param_7,param_8,param_4);
  return;
}



// ===== 006d5740 FUN_006d5740

/* AI guess (low): Singleton_Release01942174 - Releases global object if set, clears pointer */

void FUN_006d5740(void)

{
  if (DAT_01942174 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942174)(1);
  }
  DAT_01942174 = (undefined4 *)0x0;
  return;
}



// ===== 006d8cd0 FUN_006d8cd0

/* AI guess (low): Wrap_Unk0047C770 - single call wrapper */

void FUN_006d8cd0(undefined4 param_1)

{
  Handle_AssignNodeRef(param_1);
  return;
}



// ===== 006d8d00 FUN_006d8d00

/* AI guess (low): Obj_DestroyAndFreeField4B - helper call then frees field 4 */

void FUN_006d8d00(void)

{
  int in_ECX;
  
  List_ClearAndFreeHeadB();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 006d8f70 FUN_006d8f70

/* AI guess (low): Mat_TransformBoxCorners - matrix transform of corner vectors */

void FUN_006d8f70(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  int *in_ECX;
  float unaff_EBX;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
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
  float local_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  uVar6 = (**(code **)(*in_ECX + 0x44))(&local_4c,param_2);
  fStack_58 = 0.0;
  Mat3_SetFromEulerAngles(uVar6);
  if (((*(char *)((int)in_ECX + 0x56) != '\0') || (*(char *)((int)in_ECX + 0x55) != '\0')) &&
     (param_7 != (float *)0x0)) {
    if (*(char *)((int)in_ECX + 0x56) == '\0') {
      fStack_7c = fStack_a8 * param_7[3] + *param_7 * fStack_ac + fStack_a4 * param_7[6];
      fVar1 = param_7[7];
      fVar2 = param_7[1];
      fStack_70 = fStack_9c * param_7[3] + *param_7 * fStack_a0 + fStack_98 * param_7[6];
      fVar3 = param_7[4];
      fStack_84 = fVar3 * uStack_b4 + fVar2 * unaff_EBX + fVar1 * fStack_b0;
      fStack_78 = fVar3 * fStack_a8 + fVar2 * fStack_ac + fVar1 * fStack_a4;
      fVar4 = param_7[8];
      fStack_6c = fVar3 * fStack_9c + fVar2 * fStack_a0 + fVar1 * fStack_98;
      fVar1 = param_7[2];
      fVar2 = param_7[5];
      fStack_80 = fVar2 * uStack_b4 + fVar1 * unaff_EBX + fVar4 * fStack_b0;
      fStack_74 = fVar2 * fStack_a8 + fVar1 * fStack_ac + fVar4 * fStack_a4;
      fStack_68 = fVar2 * fStack_9c + fVar1 * fStack_a0 + fVar4 * fStack_98;
    }
    else {
      fStack_88 = fStack_ac * 0.0 + unaff_EBX * 1.0 + fStack_a0 * 0.0;
      fVar1 = fStack_ac * 0.0 + unaff_EBX * 0.0;
      fStack_70 = fStack_a0 + fVar1;
      fStack_64 = (fVar1 - fStack_a0 * 2.0) + fStack_58;
      fStack_84 = fStack_a8 * 0.0 + uStack_b4 * 1.0 + fStack_9c * 0.0;
      fStack_78 = fStack_a8 + uStack_b4 * 0.0 + fStack_9c * 0.0;
// ===== 006da220 FUN_006da220

/* AI guess (low): Vector_AllocChecked - Allocates buffer, bad_alloc on failure */

void FUN_006da220(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 006da240 FUN_006da240

/* AI guess (low): Wrap_DtorFreeMember - calls 006d8a00 then frees member */

void FUN_006da240(void)

{
  int in_ECX;
  
  List_ClearAndFreeHeadB();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 006dfed0 FUN_006dfed0

/* AI guess (low): Obj_ResetStateFour - Calls helper then sets state fields */

void FUN_006dfed0(undefined4 param_1)

{
  int in_ECX;
  
  Thunk_Forward0049bb60(param_1);
  *(undefined1 *)(in_ECX + 0x40) = 4;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  return;
}



// ===== 006e0061 FUN_006e0061

/* AI guess (low): Net_ProcessPacketQueue - Advances sequence counters over packet data; truncated
    */

void FUN_006e0061(float param_1)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int unaff_EBP;
  int unaff_ESI;
  float10 fVar7;
  int *unaff_retaddr;
  ushort uStack00000010;
  int iStack00000014;
  int iStack00000018;
  int iStack0000001c;
  int iStack00000020;
  ushort uStack00000024;
  int *piStack00000028;
  float *pfStack00000030;
  undefined4 uStack00000040;
  float in_stack_00000044;
  float in_stack_00000048;
  undefined4 uStack0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 uStack00000060;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 uStack00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 uStack0000008c;
  float in_stack_0000009c;
  float *pfVar8;
  
  uVar6 = *(uint *)(unaff_ESI + 0xf8) & 0xffff;
  iStack00000018 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(unaff_ESI + 0xf8)) {
    iStack00000018 = 0;
  }
  uVar6 = *(uint *)(iStack00000018 + 0x80) & 0xffff;
  iStack0000001c = (&DAT_011e8cf0)[uVar6 * 2];
  iStack00000020 = (&DAT_011e8cf4)[uVar6 * 2];
  if (iStack00000020 == *(int *)(iStack00000018 + 0x80)) {
    iStack00000014 = iStack0000001c;
  }
  else {
    iStack00000014 = 0;
  }
  pfStack00000030 = *(float **)(unaff_ESI + 0xe0);
  fVar2 = *pfStack00000030;
  _uStack00000024 = (int)fVar2 & 0xffff;
  _uStack00000010 = 0;
  memcpy_s(&uStack0000008c,0x40,*(void **)(unaff_EBP + 8),0x40);
  if ((short)(int)fVar2 != 0) {
    iVar4 = *(int *)(unaff_EBP + 0x10);
    do {
      uVar6 = *(ushort *)(unaff_ESI + 0x218) + 1;
      uVar3 = *(ushort *)(unaff_ESI + 0x216);
      if ((uVar6 == uVar3) || ((uVar3 == 0 && (uVar6 == *(ushort *)(unaff_ESI + 0x140))))) break;
      if (uVar3 == *(ushort *)(unaff_ESI + 0x140)) {
        *(undefined2 *)(unaff_ESI + 0x216) = 0;
LAB_006e018a:
        *(undefined2 *)(unaff_ESI + 0x218) = 0;
      }
      else {
        uVar3 = *(ushort *)(unaff_ESI + 0x218) + 1;
        *(ushort *)(unaff_ESI + 0x218) = uVar3;
// ===== 006e07f0 FUN_006e07f0

/* AI guess (low): Singleton_Release019421b0 - Releases global object if set, clears pointer */

void FUN_006e07f0(void)

{
  if (DAT_019421b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421b0)(1);
  }
  DAT_019421b0 = (undefined4 *)0x0;
  return;
}



// ===== 006e5ef0 FUN_006e5ef0

/* AI guess (low): Global_ReleaseObj19421c8 - Releases global pointer via vtable slot 0 */

void FUN_006e5ef0(void)

{
  if (DAT_019421c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421c8)(1);
  }
  DAT_019421c8 = (undefined4 *)0x0;
  return;
}



// ===== 006e6150 FUN_006e6150

/* AI guess (low): Fatal_FreeGlobal - fatal free of global pointer */

void FUN_006e6150(void)

{
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(DAT_0194279c,DAT_011e86d8);
}



// ===== 006e6220 FUN_006e6220

/* AI guess (low): Wrap_Unk_006e6180 - forwards to 006e6180 */

void FUN_006e6220(void)

{
  Rand_InitTable();
  return;
}



// ===== 006e8a10 FUN_006e8a10

/* AI guess (low): Unk_Empty_006e8a10 - Small body, no callees */

void FUN_006e8a10(void)

{
  if (DAT_019427b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427b0)(1);
  }
  DAT_019427b0 = (undefined4 *)0x0;
  return;
}



// ===== 006e9aa0 FUN_006e9aa0

/* AI guess (low): Unk_Empty_006e9aa0 - Small body, no callees */

void FUN_006e9aa0(void)

{
  if (DAT_019427c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427c0)(1);
  }
  DAT_019427c0 = (undefined4 *)0x0;
  return;
}



// ===== 006eb040 FUN_006eb040

/* AI guess (low): Vec_CopyXZ - copies two fields from source triple */

void FUN_006eb040(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_1 = *param_3;
  param_1[1] = param_3[2];
  return;
}



// ===== 006eb640 FUN_006eb640

/* AI guess (low): Obj_TeardownSequence - Calls four cleanup helpers in fixed order */

void FUN_006eb640(void)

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



// ===== 006eb9b0 FUN_006eb9b0

/* AI guess (low): Table_SampleNormalizedVec4 - samples byte table, normalizes four floats */

void FUN_006eb9b0(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar10 = param_2;
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))();
    pfVar9 = param_2;
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x28) + 0x2c))();
    (**(code **)(**(int **)(in_ECX + 0x2c) + 0x2c))(param_2,pfVar9,pfVar10,(float)fVar8);
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x30) + 0x2c))(param_2);
    *puStack_c = uStack_8;
    puStack_c[1] = pfVar9;
    puStack_c[2] = pfVar10;
    puStack_c[3] = (float)fVar8;
    return;
  }
  fVar2 = *param_2;
  fVar3 = *(float *)(in_ECX + 0x18);
  iVar1 = *(int *)(in_ECX + 0x10) + (int)((float)*(int *)(in_ECX + 8) * fVar2) * 4;
  iVar7 = *(int *)(in_ECX + 0x1c) + iVar1;
  bVar4 = *(byte *)(iVar7 + 1);
  *param_1 = ((float)*(byte *)(*(int *)(in_ECX + 0x1c) + iVar1) - fVar3) * fVar2;
  bVar5 = *(byte *)(iVar7 + 2);
  bVar6 = *(byte *)(iVar7 + 3);
  param_1[1] = ((float)bVar4 - fVar3) * fVar2;
  param_1[2] = ((float)bVar5 - fVar3) * fVar2;
  param_1[3] = ((float)bVar6 - fVar3) * fVar2;
  return;
}



// ===== 006edca0 FUN_006edca0

/* AI guess (low): Unk_Leaf_006edca0 - Small leaf, no callees or strings */

void FUN_006edca0(void)

{
  if (DAT_01942c04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942c04)(1);
  }
  DAT_01942c04 = (undefined4 *)0x0;
  return;
}



// ===== 006eea90 FUN_006eea90

/* AI guess (low): CriticalSection_CallLocked_Query - locks, calls ordinal query, unlocks */

undefined4 FUN_006eea90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  uVar1 = Ordinal_5231(*(undefined4 *)(in_ECX + 0x68),0);
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return uVar1;
}



// ===== 006eead0 FUN_006eead0

/* AI guess (low): Net_CallOrdinal5233Locked - Locked call to Ordinal_5233 with refcount */

undefined4 FUN_006eead0(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_18 [6];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  local_18[0] = 0x10008101;
  uVar1 = Ordinal_5233(*(undefined4 *)(in_ECX + 0x68),1,local_18,0);
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return uVar1;
}



// ===== 006eedd0 FUN_006eedd0

/* AI guess (low): Field_SetFromParam44 - copies field from parameter or clears it */

void FUN_006eedd0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xcc4) = uRam00000000;
    *(undefined1 *)(in_ECX + 0xc84) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xcc4) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 0xc84) = 0;
  return;
}



// ===== 006ef820 FUN_006ef820

/* AI guess (low): Class_UpdateLocked - Locks section, increments counter, calls helpers */

void FUN_006ef820(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  int *piStack_50;
  int *piStack_4c;
  int iStack_2c;
  int iStack_28;
  LPCRITICAL_SECTION local_24;
  LPCRITICAL_SECTION local_20;
  undefined1 *puStack_1c;
  int iStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c848;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24 = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  piStack_4c = (int *)0x6ef85b;
  local_20 = local_24;
  EnterCriticalSection(local_24);
  piStack_4c = (int *)0x6ef865;
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  uVar6 = 0;
  local_4 = 0;
  (**(code **)(*DAT_01277b7c + 0x90))();
  puStack_1c = *(undefined1 **)(in_ECX + 600 + *(int *)(in_ECX + 0x2dc) * 4);
  iStack_18 = (int)puStack_1c >> 0x1f;
  bVar1 = false;
  do {
    uVar5 = (*(int *)(in_ECX + 0x2dc) + 1U) % *(uint *)(in_ECX + 0x2d8);
    uVar6 = uVar6 + 1;
    *(uint *)(in_ECX + 0x2dc) = uVar5;
    puStack_14 = *(undefined1 **)(in_ECX + 600 + uVar5 * 4);
    iStack_10 = (int)puStack_14 >> 0x1f;
    piStack_4c = (int *)0x6ef8e6;
    iVar2 = Vec_GetEntryField18();
    uVar5 = *(uint *)(iVar2 + 0x44);
    if (DAT_0193e588 == 7) {
      iVar2 = FUN_0063d950();
      if (*(uint *)(iVar2 + 0xc0) <= uVar5) {
        bVar1 = true;
      }
    }
    if (*(uint *)(in_ECX + 0x2d8) < uVar6) {
      puStack_14 = puStack_1c;
      iStack_10 = iStack_18;
    }
  } while (!bVar1);
  if (DAT_0193e588 == 7) {
    piStack_4c = &iStack_28;
    piStack_50 = (int *)0x6ef94c;
    uVar3 = FUN_007450c0();
    piStack_4c = (int *)puStack_14;
    piStack_50 = &iStack_2c;
    local_4._0_1_ = 1;
    uStack_54 = 0x6ef969;
    uStack_54 = FUN_00746470();
    piStack_4c = (int *)puStack_14;
    puStack_1c = auStack_5c;
    local_4 = CONCAT31(local_4._1_3_,2);
    piStack_50 = (int *)uVar3;
    FUN_00744e10(auStack_5c,puStack_14,iStack_10);
    Dyconet_CreateHiveRequestMsg();
// ===== 006f04f0 FUN_006f04f0

/* AI guess (low): Net_StartUserSession - user identifier init and session call */

int FUN_006f04f0(void)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  void *pvVar4;
  undefined8 uVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c9d8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  if (DAT_01942c0c != '\0') {
    if (*(char *)(in_ECX + 0x329) != '\0') {
      ExceptionList = &local_c;
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
      InterlockedIncrement((LONG *)(in_ECX + 0x30));
      *(undefined1 *)(in_ECX + 0x329) = 0;
      puVar1 = (undefined8 *)(in_ECX + 0x2e8);
      *puVar1 = 0;
      *(undefined8 *)(in_ECX + 0x2f0) = 0;
      *(undefined8 *)(in_ECX + 0x2f8) = 0;
      local_4 = 0;
      *(undefined4 *)(in_ECX + 0x300) = 0;
      Net_SetupSessionFields(uVar2);
      if (*(char *)(in_ECX + 0x36a) == '\0') {
        Netlib::UserIdentifier::ctor_dtor(in_ECX + 0x68,*(char *)(in_ECX + 0x328) == '\0');
      }
      uVar5 = *(undefined8 *)(in_ECX + 0x104);
      *(undefined1 *)(in_ECX + 0x36a) = 0;
      *(undefined1 *)(in_ECX + 0x32c) = 1;
      iVar3 = Ordinal_5230(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 0x6c),
                           *(undefined4 *)(in_ECX + 0xf2),*(undefined4 *)(in_ECX + 0xf6),
                           *(undefined8 *)(in_ECX + 0xfc),uVar5,*(undefined4 *)(in_ECX + 0x9c),
                           *(undefined4 *)(in_ECX + 0xa0),*(undefined4 *)(in_ECX + 0xa4),
                           *(undefined4 *)(in_ECX + 0xa8),0xc,in_ECX + 0x128,puVar1);
      pvVar4 = (void *)uVar5;
      *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
      *(undefined4 *)(in_ECX + 0x324) = 10;
      if (iVar3 != 0) {
        Ordinal_1082(puVar1);
      }
      InterlockedDecrement((LONG *)(in_ECX + 0x30));
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
      ExceptionList = pvVar4;
      return iVar3;
    }
    *(undefined4 *)(in_ECX + 0x324) = 10;
    *(undefined8 *)(in_ECX + 0x350) = *(undefined8 *)(in_ECX + 0x348);
  }
  return 0;
}



// ===== 006f06d0 FUN_006f06d0

/* AI guess (low): Obj_CopyStateAndReleaseSlots - locks, copies state fields and releases old slots
    */

void FUN_006f06d0(undefined4 *param_1,undefined4 *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  LONG LVar9;
  ushort *puVar10;
  int in_ECX;
  int *piVar11;
  undefined4 uVar12;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar6 = (int)param_2;
  puVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ca08;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  *(undefined1 *)((int)param_2 + 0x88) = 0;
  *(undefined4 *)((int)param_2 + 0x8a) = param_1[0xc];
  *(undefined4 *)((int)param_2 + 0x8e) = param_1[0xd];
  *(undefined1 *)((int)param_2 + 0x89) = 0;
  *(undefined1 *)((int)param_2 + 0x92) = 0;
  *(undefined8 *)((int)param_2 + 0x94) = *(undefined8 *)(param_1 + 0xe);
  *(undefined8 *)((int)param_2 + 0x9c) = *(undefined8 *)(param_1 + 0x10);
  *(undefined1 *)((int)param_2 + 0x93) = 0;
  *(undefined8 *)((int)param_2 + 0x10) = *(undefined8 *)(param_1 + 3);
  *(undefined8 *)((int)param_2 + 0x18) = *(undefined8 *)(param_1 + 5);
  *(undefined8 *)((int)param_2 + 0x20) = *(undefined8 *)(param_1 + 7);
  *(undefined8 *)((int)param_2 + 0x28) = *(undefined8 *)(param_1 + 9);
  *(undefined4 *)((int)param_2 + 0x30) = param_1[0xb];
  *(undefined4 *)((int)param_2 + 4) = param_1[2];
  *(undefined4 *)((int)param_2 + 0x40) = param_1[0x15];
  *(undefined4 *)((int)param_2 + 0x3c) = param_1[0x14];
  *(undefined4 *)((int)param_2 + 0x38) = param_1[0x13];
  *(undefined4 *)((int)param_2 + 0x34) = param_1[0x12];
  *(undefined4 *)((int)param_2 + 8) = *param_1;
  *(undefined4 *)((int)param_2 + 0xc) = param_1[1];
  local_4 = 0;
  if (*(int *)((int)param_2 + 0xb8) == 7) goto LAB_006f0906;
  puVar8 = (undefined4 *)std::bad_alloc::ctor_dtor(0x20,&DAT_011e86e0,uVar7);
  if (puVar8 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    param_2 = puVar8 + 1;
    *puVar8 = 7;
    _eh_vector_constructor_iterator_
              (param_2,4,7,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
  }
  if (*(int *)(iVar6 + 0xb4) != 0) {
    param_1 = *(undefined4 **)(iVar6 + 0xb8);
    if ((int)param_1 < 8) {
      if (param_1 != (undefined4 *)0x0) goto LAB_006f0860;
    }
    else {
      param_1 = (undefined4 *)0x7;
LAB_006f0860:
      do {
        iVar3 = *(int *)(iVar6 + 0xb4);
        param_1 = (undefined4 *)((int)param_1 + -1);
        if ((param_2[(int)param_1] != 0) &&
           (LVar9 = InterlockedDecrement((LONG *)(param_2[(int)param_1] + -4)), LVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
// ===== 006f1fe0 FUN_006f1fe0

/* AI guess (low): Vec_DestroyArray - Destructor iterator then free */

void FUN_006f1fe0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x280,*(int *)((int)pvVar1 + -4),Vec_DestroyWithInterlock);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 006f22a0 FUN_006f22a0

/* AI guess (low): Session_TryEnterState2 - locks, checks state value 2, updates counters */

void FUN_006f22a0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  undefined4 unaff_EBX;
  undefined1 auStack_8c [2];
  undefined1 uStack_8a;
  char local_89;
  uint local_88;
  LPCRITICAL_SECTION local_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined8 uStack_66;
  undefined8 uStack_5e;
  undefined8 uStack_56;
  undefined8 uStack_4e;
  undefined1 uStack_2c;
  undefined4 uStack_2b;
  undefined2 uStack_27;
  undefined1 uStack_25;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4cb78;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_8c;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_8c + -0xc);
  ExceptionList = &local_14;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  local_84 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  iVar5 = DAT_01279fd8;
  local_c = 0;
  local_88 = 0;
  local_89 = '\0';
  iVar3 = (**(code **)(*DAT_01277b7c + 0x90))(uVar2);
  if (iVar3 == 0) {
    InterlockedDecrement((LONG *)(in_ECX + 0x30));
    LeaveCriticalSection(lpCriticalSection);
  }
  else {
    uVar2 = *(uint *)(iVar5 + 0x2d0);
    if (uVar2 < 4) {
      if (*(int *)(iVar5 + 0x24 + uVar2 * 4) == 2) {
LAB_006f2350:
        local_89 = '\x01';
        local_88 = uVar2;
      }
    }
    else {
      piVar6 = (int *)(iVar5 + 0x24);
      for (uVar2 = 0; uVar2 < 4; uVar2 = uVar2 + 1) {
        if (*piVar6 == 2) goto LAB_006f2350;
        piVar6 = piVar6 + 1;
      }
    }
    if ((DAT_01942c0c != '\0') &&
       (100.0 < *(double *)(in_ECX + 0x348) - *(double *)(in_ECX + 0x340))) {
      Obf_DecodeFieldValue();
      Console_WriteLineW();
      *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
      *(undefined4 *)(in_ECX + 800) = 0xc;
    }
// ===== 006f38c0 FUN_006f38c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Process_ManageChildExit - Locks, checks process exit code and cleans up */

void FUN_006f38c0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  LONG LVar6;
  HANDLE hProcess;
  int in_ECX;
  code *pcVar7;
  UINT uExitCode;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  LPCRITICAL_SECTION local_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cca0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_60 + -0x1c);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  local_4c = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  piVar1 = DAT_01277b7c;
  local_4 = 0;
  uStack_54 = (**(code **)(*DAT_01277b7c + 0x90))(uVar2);
  piStack_50 = (int *)(in_ECX + 0x2e8);
  if (*piStack_50 == 0x3e5) goto LAB_006f3bae;
  *(undefined1 *)(in_ECX + 0x328) = 1;
  *(undefined1 *)(in_ECX + 0x329) = 1;
  if (*(char *)(in_ECX + 0x36c) != '\0') {
    WString_Assign(piVar1[0x4b]);
    iStack_58 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    local_4._0_1_ = 3;
    uVar3 = FUN_00586510();
    local_4._0_1_ = 4;
    Vec_EmplaceBack0x2c(uVar3);
    local_4._0_1_ = 3;
    StrRef_ReleasePair();
    if (((char)piVar1[0x4a] == '\0') && (*(char *)((int)piVar1 + 0x129) == '\0')) {
      WString_Assign(*(undefined4 *)(in_ECX + 0x338));
      local_4._0_1_ = 6;
      Buf_SetSharedStorage(auStack_60);
      local_4 = CONCAT31(local_4._1_3_,3);
      StrBuf_Release();
LAB_006f39e9:
      pcVar7 = InterlockedDecrement_exref;
    }
    else {
      WString_Assign(iStack_64);
      local_4._0_1_ = 5;
      Buf_SetSharedStorage(&uStack_6c);
      pcVar7 = InterlockedDecrement_exref;
      local_4 = CONCAT31(local_4._1_3_,3);
      if (uStack_6c == 0) goto LAB_006f39e9;
// ===== 006f4650 FUN_006f4650

/* AI guess (low): Ui_RefreshDataSourceOnFlag - Guarded by flag, rebuilds string data source objects
    */

void FUN_006f4650(undefined4 *param_1)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cdf0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01942c0c != '\0') {
    (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_48 + -0x14));
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_4 = 0;
    uVar1 = FUN_00586510();
    iStack_4._0_1_ = 1;
    Vec_EmplaceBack0x2c(uVar1);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrRef_ReleasePair();
    WString_Assign(*param_1);
    iStack_4._0_1_ = 2;
    Buf_SetSharedStorage(&param_1);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if (param_1 != (undefined4 *)0x0) {
      LVar2 = InterlockedDecrement(param_1 + -1);
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
      }
    }
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    iStack_4 = CONCAT31(iStack_4._1_3_,3);
    Text_ExpandTimeTokens(&uStack_4c,&param_1,auStack_48,0);
    Console_WriteLineW();
    if (uStack_4c != 0) {
      LVar2 = InterlockedDecrement((LONG *)(uStack_4c + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(uStack_4c + -4,DAT_011e86d8);
      }
    }
    if (param_1 != (undefined4 *)0x0) {
      LVar2 = InterlockedDecrement(param_1 + -1);
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
      }
    }
    iStack_4 = 0xffffffff;
    Vec_ClearStride2C();
  }
  ExceptionList = local_c;
  return;
}



// ===== 006f4f80 FUN_006f4f80

/* AI guess (low): Obj_GetField28 - Returns dword at offset 0x28 */

undefined4 FUN_006f4f80(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x28);
}



// ===== 006f5550 FUN_006f5550

/* AI guess (low): List_FindNearestEntry - scans list for entry nearest to value */

int FUN_006f5550(int param_1,int param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar4 = in_ECX + 4;
  if (param_3 == '\0') {
    iVar4 = in_ECX + 0x14;
  }
  iVar1 = *(int *)(iVar4 + 4);
  uVar8 = 0;
  if ((iVar1 == 0) || (*(int *)(iVar4 + 8) - iVar1 >> 3 == 0)) {
    return 0;
  }
  _param_3 = 0;
  iVar7 = 0x7fffffff;
  uVar2 = Vec_SizeOf8ByteElems();
  if (uVar2 != 0) {
    piVar5 = *(int **)(iVar4 + 4);
    do {
      uVar3 = piVar5[1] * *piVar5 - param_1 * param_2;
      uVar6 = (int)uVar3 >> 0x1f;
      iVar4 = (uVar3 ^ uVar6) - uVar6;
      if (iVar4 < iVar7) {
        iVar7 = iVar4;
        _param_3 = uVar8;
      }
      uVar8 = uVar8 + 1;
      piVar5 = piVar5 + 2;
    } while (uVar8 < uVar2);
  }
  return iVar1 + _param_3 * 8;
}



// ===== 006f6550 FUN_006f6550

/* AI guess (low): Unk_CallsF5BE0 - Calls FUN_006f5be0, purpose unclear */

void FUN_006f6550(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 code *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2 * 2 + 2;
  iVar4 = param_2;
  if (iVar3 < param_3) {
    iVar2 = param_2;
    do {
      iVar4 = param_1 + iVar3 * 8;
      cVar1 = (*param_6)(iVar4,iVar4 + -8);
      iVar4 = iVar3;
      if (cVar1 != '\0') {
        iVar4 = iVar3 + -1;
      }
      *(undefined4 *)(param_1 + iVar2 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
      *(undefined4 *)(param_1 + 4 + iVar2 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
      iVar3 = iVar4 * 2 + 2;
      iVar2 = iVar4;
    } while (iVar3 < param_3);
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + iVar4 * 8) = *(undefined4 *)(param_1 + -8 + param_3 * 8);
    *(undefined4 *)(param_1 + 4 + iVar4 * 8) = *(undefined4 *)(param_1 + -4 + param_3 * 8);
    iVar4 = param_3 + -1;
  }
  Heap_SiftUpPair(param_1,iVar4,param_2,param_4,param_5,param_6);
  return;
}



// ===== 006f6890 FUN_006f6890

/* AI guess (low): Thunk_Unk6f5940 - Forwards to FUN_006f5940 only */

void FUN_006f6890(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyPairRange(param_1,param_2,param_3);
  return;
}



// ===== 006f7780 FUN_006f7780

/* AI guess (low): Wrap_CallCleanup480d20 - single forwarding call */

void FUN_006f7780(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 006f7cc0 FUN_006f7cc0

/* AI guess (low): Unk_Leaf_006f7cc0 - Leaf routine, no callees or strings */

void FUN_006f7cc0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  
  fVar1 = param_2[2];
  *param_1 = *param_2;
  fVar3 = param_2[3];
  fVar2 = param_2[1];
  param_1[2] = fVar1;
  param_1[1] = fVar2;
  param_1[3] = fVar3;
  fVar1 = fVar1 / fVar3;
  if (0.01 < ABS(param_3 - fVar1)) {
    if (fVar1 < param_3) {
      dVar6 = (double)(param_2[2] / param_3 + 0.5);
      uVar4 = (uint)((ulonglong)dVar6 >> 0x20) & 0x80000000;
      dVar5 = (double)((ulonglong)uVar4 << 0x20 | 0x4330000000000000);
      dVar5 = (dVar6 + dVar5) - dVar5;
      fVar1 = param_2[3];
      fVar3 = (float)(dVar5 - (double)(-(ulonglong)
                                        ((double)((ulonglong)uVar4 << 0x20) < dVar5 - dVar6) &
                                      0x3ff0000000000000));
      param_1[3] = fVar3;
      param_1[1] = (fVar1 - fVar3) * 0.5;
      return;
    }
    dVar6 = (double)(param_2[3] * param_3 + 0.5);
    uVar4 = (uint)((ulonglong)dVar6 >> 0x20) & 0x80000000;
    dVar5 = (double)((ulonglong)uVar4 << 0x20 | 0x4330000000000000);
    dVar5 = (dVar6 + dVar5) - dVar5;
    fVar1 = param_2[2];
    fVar3 = (float)(dVar5 - (double)(-(ulonglong)
                                      ((double)((ulonglong)uVar4 << 0x20) < dVar5 - dVar6) &
                                    0x3ff0000000000000));
    param_1[2] = fVar3;
    *param_1 = (fVar1 - fVar3) * 0.5;
  }
  return;
}



// ===== 006f8080 FUN_006f8080

/* AI guess (low): Obj_SetFromPointerField - stores field from parameter or nulls it */

void FUN_006f8080(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 006f8610 FUN_006f8610

/* AI guess (low): Anim_ComputeOffsetPair - computes two offsets from state, calls helper */

void FUN_006f8610(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar1 = *(uint *)(in_ECX + param_1 * 4) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + param_1 * 4)) {
    iVar4 = 0;
  }
  uVar1 = *(uint *)(iVar4 + 0x460) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(iVar4 + 0x460)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x54))();
  iVar4 = *(int *)(in_ECX + 0x14);
  fStack_1c = *(float *)(in_ECX + 0x1c);
  if (iVar4 == 1) {
    fVar5 = 0.0;
    fStack_20 = *(float *)(in_ECX + 0x18);
    fStack_1c = fStack_1c * 0.5;
    fVar6 = 0.0;
    if (iVar2 != 0) {
      fVar5 = 1.0;
    }
    goto LAB_006f8782;
  }
  if (iVar4 == 2) {
    if (iVar2 == 0) {
      fStack_1c = fStack_1c * 0.5;
      goto LAB_006f871d;
    }
    fStack_1c = fStack_1c * 0.5;
    fStack_20 = *(float *)(in_ECX + 0x18) * 0.5;
    fVar5 = 1.0;
    if (iVar2 != 2) {
      fVar6 = 0.0;
      goto LAB_006f8782;
    }
  }
  else {
    if (iVar4 == 3) {
      fStack_1c = fStack_1c * 0.5;
      fStack_20 = *(float *)(in_ECX + 0x18) * 0.5;
      fVar5 = 0.0;
      if ((iVar2 == 0) || (iVar2 == 2)) {
        fVar6 = 0.0;
      }
      else {
        fVar6 = 1.0;
      }
      if (1 < iVar2) {
        fVar5 = 1.0;
      }
      goto LAB_006f8782;
    }
LAB_006f871d:
    fStack_20 = *(float *)(in_ECX + 0x18);
    fVar5 = 0.0;
  }
  fVar6 = fVar5;
LAB_006f8782:
  fStack_18 = fVar6 * fStack_20 + 0.0;
  fStack_14 = fVar5 * fStack_1c + 0.0;
  fStack_20 = fStack_18 + fStack_20;
  fStack_1c = fStack_14 + fStack_1c;
// ===== 006f8800 FUN_006f8800

/* AI guess (low): Text_SelectStringByRange - picks string by threshold 650 and stores it */

undefined4 FUN_006f8800(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  LONG LVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d0b8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  if ((char)param_1 == '\0') {
    if (650.0 < *(float *)(in_ECX + 0x1c)) {
      iVar4 = 0;
    }
    else {
      iVar4 = 5;
      *(undefined1 *)(in_ECX + 0x24) = 1;
    }
  }
  else if (650.0 < *(float *)(in_ECX + 0x1c)) {
    iVar4 = 4;
  }
  else {
    iVar4 = 6;
    *(undefined1 *)(in_ECX + 0x24) = 1;
  }
  if (DAT_01942c0c != '\0') {
    iVar4 = 0;
  }
  Lock_ReleaseHandleCS(uVar1);
  String_AssignCStr((&PTR_s_720wide_01101080)[iVar4]);
  local_4 = 0;
  uVar2 = std::bad_alloc::ctor_dtor(&param_1,1,4,1);
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  if (param_1 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return *(undefined4 *)(in_ECX + 0x10);
}



// ===== 006f88f0 FUN_006f88f0

/* AI guess (low): Class_SelectSlotByThreshold - picks slot index by float threshold 650 */

void FUN_006f88f0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) == 7) {
    iVar2 = Handle_ResolveSlotE();
    *(undefined1 *)(in_ECX + 0x24) = 0;
    if ((iVar2 == 0) || (cVar1 = FUN_007982c0(), cVar1 == '\0')) {
      if (650.0 < *(float *)(in_ECX + 0x1c)) {
        iVar2 = 0;
      }
      else {
        iVar2 = 5;
        *(undefined1 *)(in_ECX + 0x24) = 1;
      }
    }
    else if (650.0 < *(float *)(in_ECX + 0x1c)) {
      iVar2 = 4;
    }
    else {
      iVar2 = 6;
      *(undefined1 *)(in_ECX + 0x24) = 1;
    }
    iVar3 = iVar2;
    do {
      if (iVar3 < param_1[1]) {
        if (*(int *)(*param_1 + iVar3 * 8) != DAT_01277b08) {
          return;
        }
        if (*(int *)(*param_1 + 4 + iVar3 * 8) != DAT_01277b0c) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
      if (iVar3 == 7) {
        iVar3 = 0;
      }
    } while (iVar3 != iVar2);
  }
  return;
}



// ===== 006f8a90 FUN_006f8a90

/* AI guess (low): Wrap_78e900 - Forwards to FUN_0078e900 */

void FUN_006f8a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
      List_FindAndNotify(param_1,param_2,param_3,param_4);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 006f8b10 FUN_006f8b10

/* AI guess (low): Obj_ForEachHandleSlot4 - loops four handle slots calling helper */

void FUN_006f8b10(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
      Iterate_ActiveList(param_1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 006f9b70 FUN_006f9b70

/* AI guess (low): Obj_ClearThreeFields - zeroes three fields then calls helper */

void FUN_006f9b70(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4d16a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  local_4 = 2;
  Class_ResetHandleRef(uVar1);
  ExceptionList = local_c;
  return;
}



// ===== 006f9bd0 FUN_006f9bd0

/* AI guess (low): Scroll_FillRangeFromSource - fills min/max floats from global source */

void FUN_006f9bd0(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int in_ECX;
  undefined4 uStack00000004;
  
  iVar1 = *(int *)(DAT_01279898 + 8);
  iVar2 = *(int *)(iVar1 + 0x68);
  if ((iVar2 == 0) || (*(int *)(iVar1 + 100) == 0)) {
    *(undefined4 *)(in_ECX + 0x1c) = 0x44340000;
    *(undefined4 *)(in_ECX + 0x18) = 0x44a00000;
  }
  else {
    fVar3 = (float)iVar2;
    if (iVar2 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x1c) = fVar3;
    fVar3 = (float)*(int *)(iVar1 + 100);
    if (*(int *)(iVar1 + 100) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x18) = fVar3;
  }
  *(undefined4 *)(in_ECX + 0x20) = 7;
  uStack00000004 = 0;
  Class_ReleaseFourHandles();
  return;
}



// ===== 006fa720 FUN_006fa720

/* AI guess (low): Alloc_CheckedCtorB - Allocation with bad_alloc constructor check */

void FUN_006fa720(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 006fa800 FUN_006fa800

/* AI guess (low): Iter_ComputeIndexRange - Computes element index then calls range helper */

void FUN_006fa800(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 006faab0 FUN_006faab0

/* AI guess (low): Obj_CloseAndMaybeFreeB - Calls helper then frees pointer if flag set */

void FUN_006faab0(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_DestructorLockedMembers();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006fb7e0 FUN_006fb7e0

/* AI guess (low): Unk_ProcessField - Field processing, no callees */

void FUN_006fb7e0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 3;
  puVar1 = (undefined4 *)(in_ECX + 4);
  puVar3 = (undefined4 *)(param_1 + 0xc);
  do {
    puVar1[-1] = puVar3[-3];
    iVar2 = iVar2 + -1;
    *puVar1 = *(undefined4 *)((param_1 - in_ECX) + -0x24 + (int)(puVar1 + 9));
    puVar1[1] = puVar3[-1];
    puVar1[2] = *puVar3;
    puVar1[3] = puVar3[1];
    puVar1[4] = puVar3[2];
    puVar1[5] = puVar3[3];
    puVar1[6] = puVar3[4];
    puVar1[7] = puVar3[5];
    puVar1 = puVar1 + 9;
    puVar3 = puVar3 + 9;
  } while (iVar2 != 0);
  return;
}



// ===== 006fb9f0 FUN_006fb9f0

/* WARNING: Removing unreachable block (ram,0x006fba05) */
/* AI guess (low): Bits_GetNormalizedField_006fb9f0 - extracts 10-bit field and scales to float */

float10 FUN_006fb9f0(void)

{
  uint *in_ECX;
  
  return (float10)((float)(*in_ECX >> 0x14 & 0x3ff) / 1023.0);
}



// ===== 006fbcc0 FUN_006fbcc0

/* AI guess (low): Wrap_CacheRelease - Forwards to list unlock helper */

void FUN_006fbcc0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 006fbe90 FUN_006fbe90

/* AI guess (low): List_MoveNodeBefore - relinks list node before a neighbour */

void FUN_006fbe90(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x25) == '\0') {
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



// ===== 006fbee0 FUN_006fbee0

/* AI guess (low): Tree_FindNextMarked - Walks links until marked node found */

void FUN_006fbee0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x25) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x25) == '\0');
  }
  return;
}



// ===== 006fbf00 FUN_006fbf00

/* AI guess (low): List_AdvanceToFlagged - Walks linked list to next node with flag set */

void FUN_006fbf00(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x25);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x25);
  }
  return;
}



// ===== 006fc300 FUN_006fc300

/* AI guess (low): Vec3_ApplyPerComponent - Applies helper to each of three float components */

void FUN_006fc300(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)Math_LerpAngleWrapped(*param_1,*param_2,param_3);
  *in_ECX = (float)fVar1;
  fVar1 = (float10)Math_LerpAngleWrapped(param_1[1],param_2[1],param_3);
  in_ECX[1] = (float)fVar1;
  fVar1 = (float10)Math_LerpAngleWrapped(param_1[2],param_2[2],param_3);
  in_ECX[2] = (float)fVar1;
  return;
}



// ===== 006fd7b0 FUN_006fd7b0

/* AI guess (low): Wrap_FatalFreeB - Calls fatal free helper */

void FUN_006fd7b0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006fdb70 FUN_006fdb70

/* AI guess (low): Wrap_Unk_006fbfe0 - Calls unnamed routine only */

void FUN_006fdb70(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 006fdd40 FUN_006fdd40

/* AI guess (low): Obj_DeleteOnlyC - Frees object via FUN_00466680 */

void FUN_006fdd40(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  
  if ((param_1 < in_ECX[1]) || (uVar1 = param_1 + 1, uVar1 == in_ECX[1])) {
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 4),&DAT_01279914);
  if (*in_ECX == 0) {
    *in_ECX = iVar3;
    in_ECX[1] = uVar1;
    return;
  }
  uVar2 = in_ECX[1];
  if ((int)uVar1 < in_ECX[1]) {
    uVar2 = uVar1;
  }
  while (uVar2 != 0) {
    *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) = *(undefined4 *)(*in_ECX + -4 + uVar2 * 4);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
}



// ===== 006fe740 FUN_006fe740

/* AI guess (low): Class_FreeField8 - frees pointer at offset 8 when set */

void FUN_006fe740(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 006fe860 FUN_006fe860

/* AI guess (low): List_FindIndexThenCall - searches pointer list for value then calls helper */

void FUN_006fe860(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x2f0)) {
    piVar2 = *(int **)(in_ECX + 0x2f8);
    do {
      if (*piVar2 == param_1) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x2f0));
  }
  Vec_RemoveAtIndex();
  return;
}



// ===== 006ff810 FUN_006ff810

/* AI guess (low): Setup_InitPointDefaults - sets default float constants and point0 label */

void FUN_006ff810(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  undefined1 auStack_c2 [2];
  LPCRITICAL_SECTION p_Stack_98;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  LPCRITICAL_SECTION p_Stack_6c;
  int iStack_68;
  int iStack_64;
  void *pvStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d3d8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  (**(code **)(*in_ECX + 100))();
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x9b));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x9b));
  piVar1 = (int *)(**(code **)(*in_ECX + 0x48))(2);
  piVar2 = (int *)(**(code **)(*in_ECX + 0x48))(2,1);
  piVar3 = (int *)(**(code **)(*in_ECX + 0x48))(0,0);
  EnterCriticalSection(p_Stack_6c);
  iStack_88 = 0x3f666666;
  iStack_84 = 0x3f666666;
  iStack_80 = 0x3f666666;
  iStack_58 = 0x3e4ccccd;
  iStack_54 = 0x3e4ccccd;
  iStack_50 = 0x3e4ccccd;
  iStack_7c = 0x3f800000;
  iStack_4c = 0x3f800000;
  iStack_68 = 0x3dcccccd;
  iStack_64 = 0x3dcccccd;
  pvStack_60 = (void *)0x3dcccccd;
  iStack_5c = 0x3f800000;
  iVar4 = (**(code **)(*DAT_01277b7c + 0x90))();
  if (iVar4 != 0) {
    iStack_88 = *(int *)(iVar4 + 0x3c0);
    iStack_84 = *(int *)(iVar4 + 0x3c4);
    iStack_80 = *(int *)(iVar4 + 0x3c8);
    iStack_7c = *(int *)(iVar4 + 0x3cc);
    iStack_58 = *(int *)(iVar4 + 0x3d0);
    iStack_54 = *(int *)(iVar4 + 0x3d4);
    iStack_50 = *(int *)(iVar4 + 0x3d8);
    iStack_4c = *(int *)(iVar4 + 0x3dc);
    iStack_68 = *(int *)(iVar4 + 0x3e0);
    iStack_64 = *(int *)(iVar4 + 0x3e4);
    pvStack_60 = *(void **)(iVar4 + 1000);
    iStack_5c = *(int *)(iVar4 + 0x3ec);
  }
  std::bad_alloc::ctor_dtor(L"point0");
  Obj_SetFlagsNotify(0x400);
  piVar1[0x60] = iStack_88;
  piVar1[0x61] = iStack_84;
  piVar1[0x62] = iStack_80;
  piVar1[99] = iStack_7c;
  piVar1[100] = 0;
  piVar1[0x65] = 0x43b40000;
  piVar1[0x66] = 0x461c4000;
  piVar1[0x67] = 0x461c4000;
  Range_ComputeInvSpans();
// ===== 006fffa0 FUN_006fffa0

/* AI guess (low): Obj_SetModeFromHandle - resolves handle and calls mode setter with 9 */

void FUN_006fffa0(void)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_01279be8 + 0x28) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(DAT_01279be8 + 0x28)) {
    FUN_0055cbf0((&DAT_011e8cf0)[uVar1 * 2],9);
    return;
  }
  FUN_0055cbf0(0,9);
  return;
}



// ===== 00700010 FUN_00700010

/* AI guess (low): Wrap_DispatchWithFallback - Index-checked lookup then dispatches to helper */

void FUN_00700010(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((-1 < param_2) && (param_2 < *(int *)(in_ECX + 0xd8))) {
    iVar1 = Handle_GetValueIfValid();
    if (iVar1 != 0) goto LAB_00700052;
  }
  iVar1 = Handle_GetValueIfValid();
  if (iVar1 == 0) {
    iVar1 = Handle_ResolveSelfObj();
  }
LAB_00700052:
  FUN_0055cbf0(iVar1,9);
  return;
}



// ===== 00700070 FUN_00700070

/* AI guess (low): Table_ResolveEntryFromIndex_00700070 - handle table lookup with bounds check and
   retry loop */

int FUN_00700070(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xd0)) {
    iVar3 = 0;
  }
  iVar2 = 0;
  if (((-1 < param_1) && (param_1 < *(int *)(iVar3 + 0x10))) &&
     ((*(int *)(in_ECX + 0xe8) <= param_1 || (iVar2 = Handle_GetValueIfValid(), iVar2 == 0)))) {
    if ((*(int *)(param_1 * 0x40 + 8 + *(int *)(iVar3 + 0xc)) != DAT_01277b08) ||
       (*(int *)(param_1 * 0x40 + 0xc + *(int *)(iVar3 + 0xc)) != DAT_01277b0c)) {
      do {
        do {
          Tls_IsEntryRegistered(0x3f800000);
          uVar1 = *(uint *)(*(int *)(in_ECX + 0xe4) + param_1 * 4) & 0xffff;
          iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
        } while ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(*(int *)(in_ECX + 0xe4) + param_1 * 4));
      } while (iVar2 == 0);
    }
  }
  return iVar2;
}



// ===== 00700170 FUN_00700170

/* AI guess (low): Unk_QueryField005391e0 - Reads field through helper FUN_005391e0 */

undefined4 FUN_00700170(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xd0)) {
    iVar3 = 0;
  }
  uVar2 = 0;
  if (((-1 < param_1) && (param_1 < *(int *)(iVar3 + 0x10))) && (param_1 < *(int *)(in_ECX + 0xe8)))
  {
    uVar2 = Handle_GetValueIfValid();
  }
  return uVar2;
}



// ===== 00700330 FUN_00700330

/* AI guess (low): Unk_HandleTableOp_00700330 - Handle table check then helper call */

void FUN_00700330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_007a5b00(param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
  *param_6 = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  return;
}



// ===== 007003c0 FUN_007003c0

/* AI guess (low): Table_ValidateAndCall - Validates table entry then calls helper */

void FUN_007003c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    std::bad_alloc::ctor_dtor(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



// ===== 00700590 FUN_00700590

/* AI guess (low): Slot_QueryOrDefault - Calls slot when valid, else fills default output */

undefined4 FUN_00700590(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd0)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    Curve_EvaluateSegmentPoint(param_1,param_2,param_3,0);
    return 1;
  }
  FUN_006fb7e0(&DAT_01957978);
  param_3[4] = DAT_011022c0;
  param_3[5] = DAT_011022c4;
  param_3[6] = DAT_011022c8;
  *param_3 = DAT_011022b0;
  param_3[1] = DAT_011022b4;
  param_3[2] = DAT_011022b8;
  param_3[3] = DAT_011022bc;
  return 0;
}



// ===== 00700a40 FUN_00700a40

/* AI guess (low): Wrap_CallFbfe0 - single call wrapper, no other logic */

void FUN_00700a40(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 00701750 FUN_00701750

/* AI guess (low): Anim_ComputeWeightArray - Fills float weight array via curve helpers */

void FUN_00701750(int param_1,int *param_2,uint param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,char param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  int local_1c;
  uint local_18;
  
  if (1 < (int)param_3) {
    if (((int)*(uint *)(param_1 + 0x218) <= (int)(param_3 - 1)) &&
       (param_3 != *(uint *)(param_1 + 0x218))) {
      if ((int)param_3 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x214),DAT_011e86d8);
      }
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_3 * 4),&DAT_01279910);
      if (*(int *)(param_1 + 0x214) != 0) {
        uVar6 = *(uint *)(param_1 + 0x218);
        if ((int)param_3 < (int)*(uint *)(param_1 + 0x218)) {
          uVar6 = param_3;
        }
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)(iVar5 + (uVar6 - 1) * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x214) + -4 + uVar6 * 4);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0x214),DAT_011e86d8);
      }
      *(int *)(param_1 + 0x214) = iVar5;
      *(uint *)(param_1 + 0x218) = param_3;
    }
    if (*(char *)(*(int *)(param_1 + 0x210) + 0xdf) == '\0') {
      iVar5 = 0;
      if (0 < (int)param_3) {
        do {
          iVar1 = *(int *)(param_1 + 0x214);
          fVar12 = (float10)Vec_DistanceToTarget(param_4,0);
          *(float *)(iVar1 + iVar5 * 4) = (float)fVar12;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)param_3);
      }
    }
    else {
      iVar5 = 0;
      if (0 < (int)param_3) {
        do {
          iVar1 = *(int *)(param_1 + 0x214);
          fVar12 = (float10)Light_ComputeFalloff(param_4,0);
          *(float *)(iVar1 + iVar5 * 4) = (float)fVar12;
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)param_3);
      }
    }
    uVar6 = param_5 + 1U;
    if ((int)param_3 <= (int)(param_5 + 1U)) {
      uVar6 = param_3;
    }
    if (0 < (int)(uVar6 - 1)) {
      iVar5 = 0;
      local_18 = param_3;
      do {
        local_18 = local_18 - 1;
        iVar1 = iVar5 + 1;
        iVar7 = iVar1;
// ===== 00701a80 FUN_00701a80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Snapshot_FillBuffer - zeroes 256-byte buffer, fills from global state fields */

undefined4 FUN_00701a80(int param_1,undefined4 param_2,void *param_3)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  undefined1 auStack_e2 [6];
  int local_dc;
  int iStack_d8;
  undefined1 auStack_c0 [16];
  undefined1 local_b0 [20];
  undefined1 auStack_9c [20];
  undefined1 auStack_88 [72];
  undefined1 local_40 [36];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d43b;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e2 + -0xe);
  ExceptionList = &local_1c;
  memset(param_3,0,0x100);
  if (param_1 == 0) {
    ExceptionList = local_1c;
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x74);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x250));
  InterlockedIncrement((LONG *)(in_ECX + 0x268));
  local_14 = 0;
  local_dc = param_1;
  cVar2 = Flags_TestBit9AtIndex(iVar6);
  if (cVar2 != '\0') {
    iVar6 = *(int *)(iVar6 * 0xf0 + 0x94 + *(int *)(in_ECX + 0x10c));
    iVar4 = Handle_ResolveSelfPtr(uVar3);
    if (iVar4 != 0) {
      local_dc = iVar4;
    }
  }
  if ((DAT_01942bf0 & 1) == 0) {
    DAT_01942bf0 = DAT_01942bf0 | 1;
    DAT_01942be0 = 0;
    DAT_01942be4 = 0;
    DAT_01942be8 = 0;
    DAT_01942bec = 0;
  }
  *(undefined4 *)((int)param_3 + 0x60) = DAT_01942be0;
  *(undefined4 *)((int)param_3 + 100) = DAT_01942be4;
  *(undefined4 *)((int)param_3 + 0x68) = DAT_01942be8;
  *(undefined4 *)((int)param_3 + 0x6c) = DAT_01942bec;
  *(undefined4 *)((int)param_3 + 0x14) = 0;
  if ((DAT_01279bd0 & 1) == 0) {
    DAT_01279bd0 = DAT_01279bd0 | 1;
    DAT_01279bc0 = 0;
    DAT_01279bc4 = 0;
    DAT_01279bc8 = 0;
    DAT_01279bcc = 0;
  }
  *(undefined4 *)((int)param_3 + 0x20) = DAT_01279bc0;
  *(undefined4 *)((int)param_3 + 0x24) = DAT_01279bc4;
  *(undefined4 *)((int)param_3 + 0x28) = DAT_01279bc8;
  *(undefined4 *)((int)param_3 + 0x2c) = DAT_01279bcc;
  if ((_DAT_01942c30 & 1) == 0) {
    _DAT_01942c30 = _DAT_01942c30 | 1;
    DAT_01942c20 = 0;
    DAT_01942c24 = 0;
    DAT_01942c28 = 0;
    DAT_01942c2c = 0;
  }
// ===== 00701f40 FUN_00701f40

/* AI guess (low): Class_UpdateMatrixPipeline - float transform math under critical section,
   truncated */

undefined4 FUN_00701f40(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  int in_ECX;
  LPCRITICAL_SECTION p_Var14;
  uint *puVar15;
  uint uVar16;
  float *pfVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  char cStack_1e5;
  int local_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float local_1bc;
  double local_1b8;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  int local_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  int iStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  int local_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  undefined1 auStack_13c [8];
  float local_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  float local_118;
  uint local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  undefined4 local_fc;
// ===== 007045b0 FUN_007045b0

/* AI guess (low): Lookup_FindMatchingByKey - walks table of ushort keys, calls FUN_0054ee30 on
   match */

void FUN_007045b0(int param_1)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_18;
  int local_14;
  
  uVar5 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0xd0)) {
    local_14 = 0;
  }
  iVar10 = 0;
  if (0 < *(int *)(local_14 + 0x10)) {
    local_18 = 0;
    do {
      iVar11 = *(int *)(local_14 + 0xc) + local_18;
      iVar9 = 0;
      if (0 < *(int *)(iVar11 + 0x14)) {
        do {
          iVar3 = *(int *)(iVar11 + 0x10);
          cVar4 = Str_IsBlankWide();
          if (cVar4 == '\0') {
            puVar6 = *(ushort **)(iVar3 + iVar9 * 4);
            puVar7 = *(ushort **)(param_1 + 0x4c0);
            if (puVar6 != (ushort *)0x0) {
              if (puVar7 == (ushort *)0x0) goto LAB_00704694;
              do {
                uVar2 = *puVar6;
                bVar12 = uVar2 < *puVar7;
                if (uVar2 != *puVar7) {
LAB_00704686:
                  puVar7 = (ushort *)((1 - (uint)bVar12) - (uint)(bVar12 != 0));
                  goto LAB_00704692;
                }
                if (uVar2 == 0) break;
                uVar2 = puVar6[1];
                bVar12 = uVar2 < puVar7[1];
                if (uVar2 != puVar7[1]) goto LAB_00704686;
                puVar6 = puVar6 + 2;
                puVar7 = puVar7 + 2;
              } while (uVar2 != 0);
              puVar7 = (ushort *)0x0;
            }
LAB_00704692:
            if (puVar7 == (ushort *)0x0) {
              puVar1 = (uint *)(*(int *)(in_ECX + 0xe4) + iVar10 * 4);
              uVar5 = *puVar1 & 0xffff;
              uVar8 = (&DAT_011e8cf0)[uVar5 * 2];
              if ((&DAT_011e8cf4)[uVar5 * 2] != *puVar1) {
                uVar8 = 0;
              }
              FUN_0054ee30(iVar10,iVar9,uVar8);
              break;
            }
          }
LAB_00704694:
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(iVar11 + 0x14));
      }
      local_18 = local_18 + 0x40;
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(local_14 + 0x10));
  }
// ===== 00704cd0 FUN_00704cd0

/* AI guess (low): Check_FatalOnNull_00704cd0 - Calls no-return helper on failure */

void FUN_00704cd0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  return;
}



// ===== 00705c40 FUN_00705c40

/* AI guess (low): Class_ReallocMember - Frees and reallocates member */

void FUN_00705c40(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2f0);
  iVar4 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x2f4) < iVar4) {
    *(int *)(in_ECX + 0x2f4) = iVar4;
  }
  if ((*(int *)(in_ECX + 0x2fc) < iVar4) &&
     (uVar2 = *(uint *)(in_ECX + 0x2f4), uVar2 != *(uint *)(in_ECX + 0x2fc))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2f8),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x2f8) != 0) {
      iVar3 = *(int *)(in_ECX + 0x2fc);
      if (iVar1 < *(int *)(in_ECX + 0x2fc)) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2f8) + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2f8),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x2f8) = iVar4;
    *(uint *)(in_ECX + 0x2fc) = uVar2;
  }
  *(int *)(in_ECX + 0x2f0) = iVar1 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x2f8) + iVar1 * 4) = param_1;
  return;
}



// ===== 00706140 FUN_00706140

/* AI guess (low): Lookup_RefreshAllEntries - Refreshes indexed entries from a map */

void FUN_00706140(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_3c;
  int local_38;
  undefined1 local_20 [28];
  
  if (((DAT_012790c4 != 0) && (iVar2 = IdTable_GetValue_Dup(), iVar2 != 0)) &&
     (cVar1 = Tree_IsAncestorOf(DAT_01957a18), cVar1 != '\0')) {
    iVar7 = 0;
    iVar3 = std::bad_alloc::ctor_dtor();
    iVar4 = Cache_FindNextEntry();
    while (iVar4 != 0) {
      Pool_ReleaseNodes();
      FUN_00700330(*(undefined4 *)(iVar4 + 0x30),0xfffffffe,iVar7,*(undefined4 *)(iVar4 + 0x28),
                   *(undefined4 *)(iVar4 + 0x2c),local_20);
      iVar7 = iVar7 + 1;
      iVar4 = Cache_FindNextEntry();
    }
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iVar3,DAT_011e86d8);
    }
    iVar7 = *(int *)(iVar2 + 0x178);
    local_38 = 0;
    if (0 < iVar7) {
      do {
        uVar6 = *(uint *)(*(int *)(iVar2 + 0x174) + local_38 * 4) & 0xffff;
        local_3c = (&DAT_011e8cf0)[uVar6 * 2];
        if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(*(int *)(iVar2 + 0x174) + local_38 * 4)) {
          local_3c = 0;
        }
        iVar4 = 0;
        iVar5 = std::bad_alloc::ctor_dtor();
        iVar3 = Cache_FindNextEntry();
        while (iVar3 != 0) {
          Pool_ReleaseNodes();
          FUN_00700330(*(undefined2 *)(local_3c + 0x140),0xffffffff,iVar4,
                       *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x2c),local_20);
          iVar4 = iVar4 + 1;
          iVar3 = Cache_FindNextEntry();
        }
        if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar5,DAT_011e86d8);
        }
        local_38 = local_38 + 1;
      } while (local_38 < iVar7);
    }
  }
  return;
}



// ===== 007066b0 FUN_007066b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_FrameUpdateMatrices - float matrix math with table and critical sections */

void FUN_007066b0(int param_1,int param_2,int param_3,int *param_4,char param_5)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  float *pfVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  LPCRITICAL_SECTION p_Var8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  float10 fVar16;
  float fVar17;
  undefined4 local_2e4;
  char local_2e0 [4];
  float local_2dc;
  LPCRITICAL_SECTION local_2d8;
  float local_2d4;
  float local_2d0;
  LPCRITICAL_SECTION local_2c8;
  uint local_2c4;
  LPCRITICAL_SECTION local_2bc;
  float local_2b8;
  int *local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  LPCRITICAL_SECTION local_294;
  LPCRITICAL_SECTION local_290;
  uint local_28c;
  LPCRITICAL_SECTION local_288;
  int local_284;
  float afStack_280 [12];
  float afStack_250 [12];
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  LPCRITICAL_SECTION p_Stack_210;
  float afStack_20c [30];
  undefined4 local_194;
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 auStack_170 [16];
  undefined4 local_160 [16];
  undefined4 auStack_120 [15];
  undefined4 auStack_e4 [5];
  undefined1 local_d0 [64];
  undefined4 auStack_90 [29];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4d59b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar11 = *(uint *)(DAT_01279be8 + 0x24) & 0xffff;
  local_2c8 = (LPCRITICAL_SECTION)(&DAT_011e8cf0)[uVar11 * 2];
  local_2c4 = (&DAT_011e8cf4)[uVar11 * 2];
  if (local_2c4 == *(uint *)(DAT_01279be8 + 0x24)) {
    local_2bc = local_2c8;
  }
  else {
    local_2bc = (LPCRITICAL_SECTION)0x0;
  }
  local_294 = local_2bc;
  Obj_FindIdInSlotList(param_2,DAT_01106d90 ^ (uint)(local_2e0 + -0x10));
// ===== 00709ad0 FUN_00709ad0

/* AI guess (low): Net_HandleSessionAction - Large session action handler; truncated view */

void FUN_00709ad0(undefined4 param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_c4;
  int iStack_b4;
  int *local_b0;
  float fStack_ac;
  int *local_a8;
  undefined1 local_a4 [4];
  int local_a0;
  int local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_80 [12];
  int iStack_74;
  int iStack_70;
  undefined1 auStack_5c [88];
  
  uVar2 = *(uint *)(param_2 + 0x558) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  local_9c = (&DAT_011e8cf4)[uVar2 * 2];
  if ((local_9c == *(int *)(param_2 + 0x558)) && (iVar4 != 0)) {
    uStack_c4 = &local_b0;
    local_b0 = (int *)0x0;
    local_a0 = iVar4;
    piVar3 = (int *)Tree_LowerBoundByInt(local_a4);
    if (*piVar3 == *(int *)(iVar4 + 0x54)) {
      local_b0 = (int *)0x0;
    }
    else {
      uStack_c4 = (int **)0x709b5c;
      local_b0 = (int *)HandleTable_Resolve();
    }
    uStack_c4 = (int **)0x709b6e;
    HandleTable_Resolve();
    uStack_c4 = (int **)0x2;
    (**(code **)(*DAT_01279898 + 0x10))(param_1,*(undefined4 *)(param_2 + 0x264));
    iVar4 = Pool_AllocNextSlot0x38(0);
    if (iVar4 != 0) {
      Texture_BuildUvMatrix(auStack_5c);
      iVar5 = FUN_005524f0(param_1,0,auStack_5c);
      if (iVar5 != 0) {
        iVar5 = *(int *)(iStack_b4 + 0x58);
        if (iVar5 == 0) {
          iVar5 = Factory_CreateShaderBall(4);
          *(int *)(iStack_b4 + 0x58) = iVar5;
        }
        FUN_0055e9f0(fStack_ac);
        Obj_InitOnce(param_1);
        uVar6 = Curve_ComputeSegmentParam(param_1,iVar4);
        iVar4 = FUN_0055c7c0(iVar4,0,iVar5,uVar6);
        if (iVar4 != 0) {
          Obj_InitOnce(param_1);
          local_b0 = (int *)**(int **)(*(int *)(iVar4 + 0x40) + 0x24);
          if (local_b0 != (int *)0x0) {
            (**(code **)(*DAT_0127967c + 0x180))();
            *(undefined4 *)(iVar4 + 0x44) = param_3;
            uVar6 = Handle_GetValueIfValid();
            *(undefined4 *)(iVar4 + 0x48) = uVar6;
            *(undefined8 *)(iVar4 + 0x4c) = 0;
            *(undefined8 *)(iVar4 + 0x54) = 0;
            *(undefined8 *)(iVar4 + 0x5c) = 0;
            *(undefined8 *)(iVar4 + 100) = 0;
            *(undefined8 *)(iVar4 + 0x6c) = 0;
            *(undefined8 *)(iVar4 + 0x74) = 0;
            *(undefined8 *)(iVar4 + 0x7c) = 0;
            FUN_00562db0(iVar4,0,&local_a0);
// ===== 0070a370 FUN_0070a370

/* AI guess (low): Obj_AllocArray - Allocates array, bad_alloc on failure */

void FUN_0070a370(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x25) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0070c2e0 FUN_0070c2e0

/* AI guess (low): Unk_SetIndexAndDispatch - Maps index table, sets field, calls virtual 0x30 */

void FUN_0070c2e0(void)

{
  int iVar1;
  int *in_ECX;
  int aiStack_14 [5];
  
  iVar1 = in_ECX[9];
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (in_ECX[8] <= iVar1) {
    iVar1 = 0;
  }
  in_ECX[10] = aiStack_14[in_ECX[8]] + iVar1;
                    /* WARNING: Could not recover jumptable at 0x0070c31f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// ===== 0070c330 FUN_0070c330

/* AI guess (low): Wrap_VcallAt30 - Calls vtable slot 0x30 with parameters */

void FUN_0070c330(int param_1,int param_2)

{
  int *in_ECX;
  int aiStack_14 [5];
  
  in_ECX[8] = param_1;
  in_ECX[9] = param_2;
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  in_ECX[10] = aiStack_14[param_1] + param_2;
  aiStack_14[0] = 0x70c376;
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// ===== 0070c6b0 FUN_0070c6b0

/* AI guess (low): Class_ReleaseCachedField - locks critical section, frees cached field 0x160 */

void FUN_0070c6b0(void)

{
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4db08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(in_ECX + 0x160) != 0) {
    Class_RemoveCallbackEntry(*(int *)(in_ECX + 0x160));
    *(undefined4 *)(in_ECX + 0x160) = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// ===== 0070ce10 FUN_0070ce10

/* AI guess (low): Unk_InitSubsystems - Calls three subsystem init helpers */

void FUN_0070ce10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x22c) == 0) {
    if (*(char *)(in_ECX + 0x1d8) != '\0') {
      Video_PauseAndRelease();
    }
    Tree_ForEachCallVirtual();
    (**(code **)(*DAT_0127967c + 8))();
    (**(code **)(*DAT_01279898 + 8))(0xffffffff);
    Pool_FlushSLists(0);
    Pool_FlushSLists(*(undefined4 *)(DAT_01279050 + 0x34));
    *(undefined4 *)(in_ECX + 0x22c) = 1;
  }
  return;
}



// ===== 0070ce80 FUN_0070ce80

/* AI guess (low): Session_ApplyPendingState - Applies pending state change, copies config block */

void FUN_0070ce80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_38 [14];
  
  iVar5 = DAT_01279898;
  if (*(int *)(in_ECX + 0x22c) == 1) {
    FUN_00732e60(param_1,param_2,param_3,param_4);
    uVar2 = DAT_010f2ab8;
    uVar1 = DAT_010f2ab4;
    puVar4 = (undefined4 *)(*(int *)(iVar5 + 0x28) * 0x50 + *(int *)(iVar5 + 0x10));
    FUN_00410180(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
    if (DAT_01942c18 != 0) {
      FUN_006f9bd0(DAT_010fcebf);
    }
    puVar4 = (undefined4 *)(DAT_0193de70 + 0x34);
    puVar6 = local_38;
    for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    w_Ordinal_5007(local_38);
    if (*(char *)(in_ECX + 0x1d8) != '\0') {
      *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
      cVar3 = Bink_PlaybackLoop();
      if (cVar3 == '\0') {
        *(undefined1 *)(in_ECX + 0x1d8) = 0;
        *(undefined1 *)(in_ECX + 0x1d9) = 0;
        Video_BinkRelease();
        FUN_00410210();
      }
    }
    Display_UpdateAspectFlags(uVar1,uVar2,param_4);
    *(undefined4 *)(in_ECX + 0x22c) = 0;
  }
  return;
}



// ===== 0070d2f0 FUN_0070d2f0

/* AI guess (low): Dialog_ResetIfDone - clears flags when check passes */

void FUN_0070d2f0(void)

{
  char cVar1;
  int in_ECX;
  
  if ((DAT_011011f8 != '\0') || (*(int *)(in_ECX + 0x150) != 0)) {
    cVar1 = Video_AdvanceBinkFrame();
    if ((cVar1 == '\0') || (*(char *)(in_ECX + 0x1d9) != '\0')) {
      DAT_011011f8 = 0;
      *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
      *(undefined1 *)(in_ECX + 0x1d8) = 0;
      *(undefined1 *)(in_ECX + 0x1d9) = 0;
      Video_BinkRelease();
      FUN_00410210();
      return;
    }
  }
  return;
}



// ===== 0070e640 FUN_0070e640

/* AI guess (low): Err_ThrowAndCleanup - Constructs bad_alloc-style error then calls cleanup */

void FUN_0070e640(void)

{
  std::bad_alloc::ctor_dtor();
  FUN_007127b0();
  return;
}



// ===== 0070ec00 FUN_0070ec00

/* AI guess (low): Buf_FreeField0 - frees pointer at offset 0 */

void FUN_0070ec00(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0070fd60 FUN_0070fd60

/* AI guess (low): Connect_EnsureParamError - lazy creates Connect param error object, spins until
   ready */

void FUN_0070fd60(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4de68;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x150) == 0) {
    local_10 = in_ECX;
    String_AssignCStr(&DAT_00f33ea0);
    local_4 = 0;
    uVar3 = std::bad_alloc::ctor_dtor(&local_10,1,2,1);
    *(undefined4 *)(in_ECX + 0x150) = uVar3;
    local_4 = 0xffffffff;
    if ((local_10 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
    Connect::ParamErrorBase::ctor_dtor(uVar2);
    cVar1 = Global_IsNotSet();
    while (cVar1 == '\0') {
      Tls_IsEntryRegistered(0x3f800000);
      cVar1 = Global_IsNotSet();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00711a20 FUN_00711a20

/* AI guess (low): Obj_AllocWithSizeCheck - Allocates 0x658-byte object, returns result or zero */

undefined4 FUN_00711a20(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x658,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(DAT_01942c7c);
  return uVar2;
}



// ===== 00711bb0 FUN_00711bb0

/* AI guess (low): Wrap_IfEnabled_4e1d30 - Calls helper only when global flag set */

void FUN_00711bb0(undefined4 param_1)

{
  if (DAT_01279030 != 0) {
    Audio_PostPlayEventName(param_1,0);
  }
  return;
}



// ===== 00711be0 FUN_00711be0

/* AI guess (low): Getter_GlobalFlag - returns a single global byte value */

undefined1 FUN_00711be0(void)

{
  return DAT_0109ac39;
}



// ===== 00711bf0 FUN_00711bf0

/* AI guess (low): Stub_NoOp_711bf0 - Empty body, returns immediately */

void FUN_00711bf0(void)

{
  return;
}



// ===== 00711c00 FUN_00711c00

/* AI guess (low): Wrap_ConditionalForward_00711c00 - forwards to helper when flag clear and object
   set */

void FUN_00711c00(undefined4 param_1)

{
  if ((DAT_01942c0c == '\0') && (DAT_0194352c != 0)) {
    Sound_CancelBankCallbacks(param_1);
  }
  return;
}



// ===== 00711c20 FUN_00711c20

/* AI guess (low): Gate_QueryIfReady - returns FUN_00734c50 result when flags allow */

undefined1 FUN_00711c20(void)

{
  undefined1 uVar1;
  
  if ((DAT_01942c0c == '\0') && (DAT_0194352c != 0)) {
    uVar1 = FUN_00734c50();
    return uVar1;
  }
  return 0;
}



// ===== 00711c80 FUN_00711c80

/* AI guess (low): Wrap_CallIfEnabled - calls helper when global flag nonzero */

void FUN_00711c80(undefined4 param_1)

{
  char cVar1;
  
  if (DAT_0194352c != 0) {
    cVar1 = FUN_00734be0();
    if (cVar1 == '\0') {
      FUN_007363f0(param_1);
    }
  }
  return;
}



// ===== 00711ce0 FUN_00711ce0

/* AI guess (low): Wrap_ForwardIfEnabled - forwards call when global flag is set */

void FUN_00711ce0(undefined4 param_1)

{
  if (DAT_0194352c != 0) {
    FUN_007362c0(param_1);
  }
  return;
}



// ===== 00711d20 FUN_00711d20

/* AI guess (low): Wrap_Ctor8_00711d20 - forwards to std ctor helper with size 8 */

void FUN_00711d20(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(8,param_1,param_2);
  return;
}



// ===== 00711d40 FUN_00711d40

/* AI guess (low): Wrap_CtorErrorCode19 - constructs error object with code 0x19 */

void FUN_00711d40(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(0x19,0,param_1);
  return;
}



// ===== 00711da0 FUN_00711da0

/* AI guess (low): Alloc_CheckedCtorC - Allocation with bad_alloc constructor check */

void FUN_00711da0(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(3,param_1,param_2);
  return;
}



// ===== 00712140 FUN_00712140

/* AI guess (low): Check_IsServiceAvailable - two lookups returning availability flag */

undefined4 FUN_00712140(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0071e760(&param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_007d5e30(0x10);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0x2c) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 007121f0 FUN_007121f0

/* AI guess (low): Class_ResetFlagsAndWait - clears two flags, calls wait */

void FUN_007121f0(void)

{
  int iVar1;
  
  iVar1 = DAT_0127905c;
  if (DAT_0127905c != 0) {
    *(undefined1 *)(DAT_0127905c + 0x38c) = 0;
    *(undefined1 *)(iVar1 + 0x38d) = 0;
  }
  std::bad_alloc::ctor_dtor(4);
  Cursor_SetVisibleState(0xffffffff);
  return;
}



// ===== 00712220 FUN_00712220

/* AI guess (low): Game_FrameUpdate - per-frame update touching many game globals */

void FUN_00712220(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  HMODULE pHVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int in_ECX;
  int iVar20;
  undefined4 *puVar21;
  bool bVar22;
  undefined4 uVar23;
  uint local_4;
  
  if ((DAT_01942c0c == '\0') &&
     (Obj_QueryInterfaceAddRef(*(undefined4 *)(DAT_011b63d8 + 0xc),&local_4), local_4 == 0)) {
    uVar19 = *(uint *)(DAT_0193de70 + 4);
    if (uVar19 == 0) {
      return;
    }
    iVar6 = *(int *)(DAT_01279898 + 0x28) * 0x50 + *(int *)(DAT_01279898 + 0x10);
    iVar20 = DAT_0193de70 + 0x34;
    uVar23 = DAT_0193da68;
    local_4 = uVar19;
    pHVar7 = GetModuleHandleA((LPCSTR)0x0);
    std::bad_alloc::ctor_dtor(pHVar7,uVar23,uVar19,iVar20,iVar6);
    DAT_0109ac44 = 0xffffffff;
    DAT_0109ac48 = 7;
  }
  Shutdown_ReleaseSubsystems();
  if (DAT_0194352c != 0) {
    List_RemoveMatchingEntries();
  }
  FUN_00ba4ad6(1);
  iVar6 = DAT_01279fd8;
  if (*(char *)(in_ECX + 0x650) == '\0') {
    return;
  }
  if ((*(char *)(DAT_01279fd8 + 0x278) == '\0') && (*(char *)(in_ECX + 0x1a0) != '\0')) {
    DAT_011b63e8 = 1;
    if (*(char *)(in_ECX + 0x650) != '\0') {
      FUN_00410370();
    }
    DAT_011b63e8 = 0;
  }
  *(undefined1 *)(in_ECX + 0x1a0) = *(undefined1 *)(iVar6 + 0x278);
  if (*(char *)(iVar6 + 0x278) == '\0') {
    if (((*(int *)(DAT_011b63d8 + 0x70) == 0) ||
        (*(int *)(*(int *)(DAT_011b63d8 + 0x70) + 0x54) != 0x3a)) &&
       (uVar19 = *(uint *)(iVar6 + 0x2d0), uVar19 < 4)) {
      local_4 = 1 << ((byte)uVar19 & 0x1f);
      if ((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e1acc) && (*(int *)(DAT_011b63d8 + 100) == 0)) {
        Shell_LoadSceneWithTransition(uVar19,4,1);
        return;
      }
    }
    else {
      local_4 = 0xff;
    }
    iVar6 = 0;
    puVar21 = (undefined4 *)(in_ECX + 0x530);
  }
// ===== 007127b0 FUN_007127b0

/* AI guess (low): Ui_ToggleFlagState - toggles state flags and runs enable helper */

void FUN_007127b0(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x652) == '\0') {
    if (*(char *)(in_ECX + 0x650) == '\x01') {
      *(undefined1 *)(in_ECX + 0x650) = 0;
      thunk_FUN_00672060();
      return;
    }
  }
  else {
    if (*(char *)(in_ECX + 0x1d8) == '\0') {
      Render_UpdateViewTransform();
      piVar1 = DAT_01279898;
      if (((*(undefined **)(in_ECX + 0xd4) == &DAT_01942de0) ||
          (*(undefined **)(in_ECX + 0xd4) == &DAT_01942da0)) &&
         (*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2300)) {
        (**(code **)(*DAT_01279898 + 0x10))(0,1,1);
        (**(code **)(*piVar1 + 0x10))(0,0,1);
      }
    }
    if (*(char *)(in_ECX + 0x650) == '\0') {
      *(undefined1 *)(in_ECX + 0x650) = 1;
      Wrap_RegisterCallback0041f110();
      return;
    }
  }
  return;
}



// ===== 00712860 FUN_00712860

/* AI guess (low): Wrap_CtorCall_712860 - calls one constructor helper with fixed args */

void FUN_00712860(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(6,param_1,4);
  return;
}



// ===== 00712880 FUN_00712880

/* AI guess (low): Wrap_StdCtor7 - Forwards to std ctor helper with argument 7 */

void FUN_00712880(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(7,param_1,4);
  return;
}



// ===== 007128a0 FUN_007128a0

/* AI guess (low): Audio_QueueUserSoundEvent - Looks up local user and queues sound event */

void FUN_007128a0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = DAT_0127905c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e388;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0127905c != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_0127905c + 0xd0))(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
    if (1 < iVar3) {
      if ((&DAT_0153cdc0)[param_1] != 0) {
        iVar4 = __RTDynamicCast((&DAT_0153cdc0)[param_1],0,&Netlib::LocalUser::RTTI_Type_Descriptor,
                                &sr::SrLocalUser::RTTI_Type_Descriptor,0);
        iVar3 = -1;
        AK::SoundEngine::RenderAudio_dup();
        uStack_4 = 0;
        if (DAT_0193e588 == 7) {
          cVar2 = Wrap_Call_0065bc70(iVar4 + 8);
          if (cVar2 != '\0') {
            iVar3 = Net_CastUserToGameUser(iVar4 + 8);
            iVar3 = *(int *)(iVar3 + 0x18c);
          }
        }
        uStack_4 = 0xffffffff;
        Network_CheckLockHoldTime();
        if (iVar3 != -1) {
          iVar3 = iVar3 + 1;
          iVar4 = (**(code **)(*piVar1 + 0xd0))();
          if (iVar4 <= iVar3) {
            iVar3 = 0;
          }
          std::bad_alloc::ctor_dtor(1,iVar3,param_1);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 007129a0 FUN_007129a0

/* AI guess (low): Wrap_CallCtorDtorId2 - forwards arguments to ctor/dtor helper */

void FUN_007129a0(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(2,param_1,param_2,4);
  return;
}



// ===== 007129c0 FUN_007129c0

/* AI guess (low): Wrap_AllocSize10 - allocation wrapper with fixed size */

void FUN_007129c0(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(10,param_1,param_2,4);
  return;
}



// ===== 007129e0 FUN_007129e0

/* AI guess (low): Wrap_CallWithCode9 - Forwards fixed code 9 to helper */

void FUN_007129e0(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(9,param_1,param_2,4);
  return;
}



// ===== 00712a00 FUN_00712a00

/* AI guess (low): Unk_AllocTrivial - Trivial allocation helper */

void FUN_00712a00(void)

{
  std::bad_alloc::ctor_dtor(4,3,0,4);
  return;
}



// ===== 00712a20 FUN_00712a20

/* AI guess (low): Err_RaiseNetCode - Raises error with fixed code 0xD and arguments */

void FUN_00712a20(void)

{
  std::bad_alloc::ctor_dtor(4,0xd,0,4);
  return;
}



// ===== 00712a40 FUN_00712a40

/* AI guess (low): Wrap_AllocArgs4 - forwards allocation with fixed args */

void FUN_00712a40(void)

{
  std::bad_alloc::ctor_dtor(4,0xc,0,4);
  return;
}



// ===== 00712a60 FUN_00712a60

/* AI guess (low): Unk_WrapCall4 - forwards to ctor_dtor helper with size 4 */

void FUN_00712a60(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(4,1,param_1,4);
  return;
}



// ===== 00712a80 FUN_00712a80

/* AI guess (low): Unk_ThrowBadAlloc - calls bad_alloc constructor with fixed args */

void FUN_00712a80(void)

{
  std::bad_alloc::ctor_dtor(4,4,0,4);
  return;
}



// ===== 00712aa0 FUN_00712aa0

/* AI guess (low): Wrap_CallBadAlloc - Calls bad_alloc helper with constant arguments */

void FUN_00712aa0(void)

{
  std::bad_alloc::ctor_dtor(4,5,0,4);
  return;
}



// ===== 00712ac0 FUN_00712ac0

/* AI guess (low): Wrap_AllocCtor_00712ac0 - single bad_alloc ctor call wrapper */

void FUN_00712ac0(void)

{
  std::bad_alloc::ctor_dtor(4,0xb,0,4);
  return;
}



// ===== 00712ae0 FUN_00712ae0

/* AI guess (low): Wrap_ConstructBadAlloc - constructs bad_alloc with fixed arguments */

void FUN_00712ae0(void)

{
  std::bad_alloc::ctor_dtor(4,7,0,4);
  return;
}



// ===== 00712b00 FUN_00712b00

/* AI guess (low): Wrap_BadAllocCtor - calls allocator ctor with fixed args */

void FUN_00712b00(void)

{
  std::bad_alloc::ctor_dtor(4,8,0,4);
  return;
}



// ===== 00712b20 FUN_00712b20

/* AI guess (low): Alloc_CheckedCtorD - Allocation with bad_alloc constructor check */

void FUN_00712b20(undefined1 param_1)

{
  std::bad_alloc::ctor_dtor(4,9,param_1,4);
  return;
}



// ===== 00712b40 FUN_00712b40

/* AI guess (low): Wrap_Unk00712b40 - calls bad_alloc ctor with constant arguments */

void FUN_00712b40(void)

{
  std::bad_alloc::ctor_dtor(4,10,0,4);
  return;
}



// ===== 00712b60 FUN_00712b60

/* AI guess (low): Wrap_CleanupIfFlag - Runs cleanup when flag set then helper call */

void FUN_00712b60(void)

{
  if (DAT_011019d8 != '\0') {
    Net_GameSearchStop();
  }
  std::bad_alloc::ctor_dtor(4,2,0,4);
  return;
}



// ===== 00712b90 FUN_00712b90

/* AI guess (low): Wrap_CallWithCode4 - Forwards fixed code 4 to helper */

void FUN_00712b90(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(4,6,param_1,4);
  return;
}



// ===== 00712ca0 FUN_00712ca0

/* AI guess (low): Wrap_AllocSize28 - allocation wrapper with fixed size */

void FUN_00712ca0(void)

{
  std::bad_alloc::ctor_dtor(0x28,3,4);
  return;
}



// ===== 00713150 FUN_00713150

/* AI guess (low): Loader_ProcessPackageList - Loads package list, updates counters (truncated) */

void FUN_00713150(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  LONG LVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  wchar_t *_Src;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  wchar_t *pwStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e468;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DAT_011dcdcc = 0;
  iVar4 = (**(code **)(*param_2 + 0x90))(DAT_01106d90 ^ (int)register0x00000010 - 0x50U);
  if (iVar4 != 0) {
    DAT_011c30e4 = 0;
    iVar4 = Singleton_GetLazy();
    String_AssignCStr(*(undefined4 *)(iVar4 + 4));
    uStack_4 = 0;
    String_AssignFromUtf8(&param_2,&iStack_38);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    if ((iStack_38 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_38 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_38 + -4,DAT_011e86d8);
    }
    iVar4 = DAT_01279fd8;
    if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
      iVar7 = *(int *)(DAT_01279fd8 + 0x2d0);
LAB_00713250:
      std::bad_alloc::ctor_dtor(iVar7 * 0x40 + 0x178 + iVar4);
    }
    else {
      uStack_40 = 0;
      do {
        cVar3 = Query_SlotActive(&uStack_40);
        if (cVar3 != '\0') {
          iVar7 = uStack_40;
          goto LAB_00713250;
        }
        uStack_40 = uStack_40 + 1;
      } while (uStack_40 < 4);
    }
    iStack_3c = 0;
    uStack_4 = CONCAT31(uStack_4._1_3_,3);
    uVar6 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar6);
    SharedStr_Assign(param_2);
    iVar7 = 0;
    for (iVar4 = *(int *)*param_1; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
      iVar7 = iVar7 + 1;
    }
    uStack_40 = param_1[1];
    iVar7 = iVar7 + -1;
    if (uStack_40 != 0) {
      iStack_18 = iVar7 * 0x208;
      iStack_1c = iVar7 * 0x418;
// ===== 007134c0 FUN_007134c0

/* AI guess (low): Stats_ResetAndRebuild - resets tables and processes state */

void FUN_007134c0(char param_1,char param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  wchar_t *pwVar6;
  int iVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  char *pcVar12;
  int *piVar13;
  code *pcVar14;
  int iVar15;
  ushort *puVar16;
  undefined *puVar17;
  bool bVar18;
  char cVar19;
  int *local_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined2 uStack_8;
  uint local_4;
  
  piVar13 = DAT_01277b7c;
  local_4 = DAT_01106d90 ^ (uint)&local_2c;
  local_2c = DAT_01277b7c;
  uStack_1c = (**(code **)(*DAT_01277b7c + 0x90))();
  if (DAT_011dcdcc == 0) {
    *(undefined1 *)(piVar13 + 0x72) = 1;
  }
  if (DAT_011dcdcc < 0x32) {
    puVar2 = &DAT_011dc9e4 + DAT_011dcdcc;
    puVar8 = (undefined2 *)(&DAT_011cfdfc + DAT_011dcdcc * 0x208);
    puVar10 = &DAT_011b6848 + DAT_011dcdcc * 0x106;
    do {
      *puVar10 = 0;
      puVar2[200] = 3;
      *puVar2 = 0;
      puVar2[0x96] = 0;
      puVar8[-13000] = 0;
      *puVar8 = 0;
      puVar2[-0x1996] = 0;
      puVar8[0x332c] = 0;
      puVar2[0x32] = 0;
      puVar2[100] = 0;
      puVar2 = puVar2 + 1;
      puVar10 = puVar10 + 0x106;
      puVar8 = puVar8 + 0x104;
    } while ((int)puVar2 < 0x11dcaac);
  }
  DAT_011c30e4 = 1;
  bVar18 = true;
  if (*(int *)(DAT_0153cb1c + 0x14) == 9) {
    if (2 < *(uint *)(DAT_0153cb1c + 0xc)) goto LAB_007135c2;
  }
  else {
    bVar18 = false;
  }
  if (((*(int *)(DAT_0153cb1c + 0xc) != 2) && (bVar18)) &&
     (*(undefined4 **)(DAT_01279fd8 + 0x2d0) < (undefined4 *)0x4)) {
    puStack_28 = *(undefined4 **)(DAT_01279fd8 + 0x2d0);
    FUN_006303d0(&puStack_28);
  }
LAB_007135c2:
  if ((char)piVar13[0x72] != '\0') {
    DAT_011dcdcc = 0;
  }
// ===== 007139c0 FUN_007139c0

/* WARNING: Removing unreachable block (ram,0x00713b94) */
/* WARNING: Removing unreachable block (ram,0x00713ba2) */
/* AI guess (low): UI_BuildNameEntries - fills name table with wide strings for player list */

void FUN_007139c0(void)

{
  int *piVar1;
  char cVar2;
  wchar_t *pwVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e498;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_16 + -0x12));
  iVar4 = piVar1[0x73];
  DAT_011b63e0 = 0;
  if (DAT_0193e588 == 7) {
    cVar2 = FUN_0063d190();
    if (cVar2 != '\0') {
      iVar7 = DAT_011b63e0 * 0x418;
      (&DAT_011b5af0)[DAT_011b63e0] = 8;
      DAT_011b63e0 = DAT_011b63e0 + 1;
      pwVar3 = (wchar_t *)Obf_DecodeFieldValue();
      wcscpy_s((wchar_t *)(&DAT_011a8e40 + iVar7),0x104,pwVar3);
      iVar7 = DAT_011b63e0 * 0x418;
      (&DAT_011b5af0)[DAT_011b63e0] = 7;
      DAT_011b63e0 = DAT_011b63e0 + 1;
      pwVar3 = (wchar_t *)Obf_DecodeFieldValue();
      wcscpy_s((wchar_t *)(&DAT_011a8e40 + iVar7),0x104,pwVar3);
    }
    if ((((DAT_0193e588 == 7) && (cVar2 = FUN_0063d190(), cVar2 != '\0')) &&
        (uStack_4 = 0, DAT_0127905c != (int *)0x0)) && (iVar4 != 1)) {
      iVar4 = (**(code **)(*DAT_0127905c + 0xd0))();
      iVar7 = 0;
      if (0 < iVar4) {
        do {
          HandleTable_ResolveIndexed(iVar7);
          uVar5 = Obf_DecodeFieldValue();
          std::bad_alloc::ctor_dtor(uVar5);
          SharedStr_Assign(&DAT_00f42114);
          uVar5 = Obf_DecodeFieldValue();
          SharedStr_Assign(uVar5);
          iVar6 = DAT_011b63e0 * 0x418;
          (&DAT_011b5af0)[DAT_011b63e0] = iVar7 + 0x15;
          DAT_011b63e0 = DAT_011b63e0 + 1;
          wcscpy_s((wchar_t *)(&DAT_011a8e40 + iVar6),0x104,(wchar_t *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar4);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00713bd0 FUN_00713bd0

/* AI guess (low): Unk_StateTransition_00713bd0 - Vtable state check then sets state fields */

undefined4 FUN_00713bd0(uint param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = DAT_01277b7c;
  if ((((*(char *)((int)DAT_01277b7c + 0x1c6) == '\0') && ((char)param_1 == '\0')) ||
      (cVar2 = Key_CompareNotEqual(&DAT_01942da0), cVar2 != '\0')) ||
     (iVar3 = (**(code **)(*piVar1 + 0x90))(), iVar3 == 0)) {
    return 0;
  }
  *(undefined1 *)((int)piVar1 + 0x1c6) = 0;
  *(char *)(piVar1 + 0x72) = (char)param_1;
  if (DAT_0193e588 != 0) {
    return 0;
  }
  if (piVar1[0x73] != 1) {
    if (piVar1[0x73] != 0) {
      return 1;
    }
    cVar2 = FUN_00679db0();
    if (cVar2 == '\0') {
      return 1;
    }
    FUN_00679dd0(FUN_00713150,piVar1);
    return 1;
  }
  if (DAT_01101628 != '\0') {
    FUN_007134c0(0,0);
  }
  if ((s___AVSrLiveAdvertisedGame_sr___01101238[0x1e] == '\0') || (DAT_011019d9 == '\0')) {
    if ((DAT_011019d8 != '\0') &&
       (s___AVSrLiveAdvertisedGame_sr___01101238[0x1e] = '\x01', DAT_011019d9 == '\0'))
    goto LAB_00713c90;
  }
  else {
    *(undefined1 *)(piVar1 + 0x72) = 1;
    param_1 = param_1 & 0xffffff00;
  }
  s___AVSrLiveAdvertisedGame_sr___01101238[0x1e] = '\0';
LAB_00713c90:
  if (DAT_011019d8 == '\0') {
    return 1;
  }
  FUN_007134c0(1,param_1);
  return 1;
}



// ===== 00713d10 FUN_00713d10

/* AI guess (low): Class_DispatchIfReady - lookup then vtable dispatch when ready */

void FUN_00713d10(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  uVar1 = param_1;
  piVar3 = (int *)Class_GetSlotValue(&param_1);
  if (piVar3 == (int *)0x0) {
    return;
  }
  Handle_ResolveSlotE();
  cVar2 = (**(code **)(*piVar3 + 0x168))(0);
  if (cVar2 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00713d59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0xe8))();
    return;
  }
  if (DAT_0194352c != 0) {
    cVar2 = FUN_00734be0();
    if (cVar2 != '\0') {
      FUN_007363f0(uVar1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00713d86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0xe4))();
  return;
}



// ===== 00713fa0 FUN_00713fa0

/* AI guess (low): Init_ConfigureSession - Calls setup helper and sets session ready flags */

undefined4
FUN_00713fa0(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  char cVar2;
  
  if (param_2 != '\0') {
    std::bad_alloc::ctor_dtor(4);
    Cursor_SetVisibleState(0xffffffff);
  }
  iVar1 = DAT_01277b7c;
  cVar2 = Video_OpenBinkMovie_007323b0(param_1,param_3,param_5);
  if (cVar2 == '\0') {
    return 0;
  }
  DAT_01942e40 = param_4;
  if (DAT_01279030 != 0) {
    Audio_PauseAllSounds();
  }
  *(undefined1 *)(iVar1 + 0x1d8) = 1;
  *(undefined1 *)(iVar1 + 0x1d9) = 0;
  return 1;
}



// ===== 00714460 FUN_00714460

/* AI guess (low): Shell_ReadConfigString - reads config string key with bad_alloc helper */

void FUN_00714460(int param_1,int param_2)

{
  LONG LVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e5b8;
  local_c = ExceptionList;
  if ((char)param_2 != '\0') {
    ExceptionList = &local_c;
    std::bad_alloc::ctor_dtor(0,0x30,DAT_01106d90 ^ (uint)&local_c);
    ExceptionList = local_c;
    return;
  }
  if (param_1 != 0) {
    ExceptionList = &local_c;
    WString_Assign(param_1 + 0xf4);
    local_4 = 0;
    std::bad_alloc::ctor_dtor(0,0x2f,0,&param_2);
    FUN_006f4650(&param_2);
    if (param_2 != 0) {
      LVar1 = InterlockedDecrement((LONG *)(param_2 + -4));
      if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 007146b0 FUN_007146b0

/* AI guess (low): Init_AllocAndRegister - Allocates then calls several init helpers */

void FUN_007146b0(char param_1)

{
  if ((*(char *)(DAT_0127905c + 0xb5) == '\0') || (param_1 != '\0')) {
    std::bad_alloc::ctor_dtor(4);
    Cursor_SetVisibleState(0xffffffff);
    Scene_ReleaseLinkedNodes();
    Scene_ClearEntryList();
    return;
  }
  return;
}



// ===== 00714bd0 FUN_00714bd0

/* AI guess (low): Array_InitEntries0x150 - Loops 0x150-stride entries calling constructor */

void FUN_00714bd0(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        Netlib::Moniker::ctor_dtor(param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x150;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00714c40 FUN_00714c40

/* WARNING: Removing unreachable block (ram,0x00715270) */
/* WARNING: Removing unreachable block (ram,0x0071527e) */
/* AI guess (low): Game_LoadLevelPath - builds level path from config, scene setup calls */

void FUN_00714c40(void)

{
  byte bVar1;
  byte *pbVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  LONG LVar10;
  wchar_t *pwVar11;
  int iVar12;
  uint *puVar13;
  int *piVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  bool bVar21;
  float10 fVar22;
  byte bStack_1e;
  byte bStack_1d;
  byte *pbStack_18;
  uint uStack_14;
  byte *pbStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  piVar14 = DAT_0127905c;
  piVar5 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e600;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (int)register0x00000010 - 0x30U);
  uStack_4 = 0;
  cVar6 = FUN_0063d190();
  iVar20 = DAT_0193f658;
  if (cVar6 == '\0') {
    uVar8 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar8);
  }
  else {
    uVar8 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar8);
  }
  iVar12 = DAT_0193f65c;
  SharedStr_Assign(&DAT_00f43468);
  String_AssignCStr(*(undefined4 *)(iVar12 + 0x1a0));
  uStack_4._0_1_ = 1;
  puVar9 = (undefined4 *)String_AssignFromUtf8(&uStack_14,&pbStack_18);
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  SharedStr_Assign(*puVar9);
  if ((uStack_14 != 0) && (LVar10 = InterlockedDecrement((LONG *)(uStack_14 - 4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(uStack_14 - 4,DAT_011e86d8);
  }
  uStack_4 = uStack_4 & 0xffffff00;
  if ((pbStack_18 != (byte *)0x0) &&
     (LVar10 = InterlockedDecrement((LONG *)(pbStack_18 + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(pbStack_18 + -4,DAT_011e86d8);
  }
  if (piVar14 != (int *)0x0) {
    pwVar11 = (wchar_t *)Obf_DecodeFieldValue();
    wcscpy_s((wchar_t *)&DAT_011b5fc8,0x104,pwVar11);
    iVar12 = FUN_00680cd0();
    pbVar2 = *(byte **)(iVar12 + 0x18);
    pbStack_10 = pbVar2;
// ===== 00715510 FUN_00715510

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Game_RefreshLaunchState - updates launch state flags and strings */

undefined4 FUN_00715510(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  wchar_t *pwVar11;
  undefined1 auStack_32 [2];
  undefined4 uStack_30;
  wchar_t *pwStack_2c;
  int iStack_28;
  float fStack_24;
  int iStack_20;
  void *pvStack_1c;
  double dStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar4 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e658;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DAT_011b63dd = 0;
  iVar7 = (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_32 + -0x12));
  iStack_20 = iVar7;
  cVar5 = Key_CompareNotEqual(&DAT_01942da0);
  if (cVar5 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  iVar10 = 0;
  if (iVar7 == 0) {
    ExceptionList = local_c;
    return 0;
  }
  cVar5 = (char)piVar4[0x6f];
  DAT_011b6400 = (float)piVar4[0x70];
  DAT_011b63f3 = cVar5;
  fStack_24 = DAT_011b6400;
  if (DAT_0193e588 != 7) goto LAB_00715988;
  cVar6 = Query_IsListEmpty();
  if ((cVar6 == '\0') && (cVar6 = FUN_00682d10(), cVar6 == '\0')) {
    if (cVar5 != '\0') {
      pwStack_2c = (wchar_t *)0x0;
      uStack_4 = 2;
      IntToWString(&pwStack_2c,(int)fStack_24);
      iStack_28 = 0;
      uStack_4 = CONCAT31(uStack_4._1_3_,3);
      uVar8 = Obf_DecodeFieldValue(pwStack_2c);
      FormatWideStringAlloc(&iStack_28,uVar8);
      w_wcscpy_s(&DAT_011b5bb8,iStack_28);
      StrBuf_Release();
      uStack_4 = 0xffffffff;
      StrBuf_Release();
      goto LAB_00715988;
    }
    if ((DAT_0193e588 == 7) && (cVar5 = FUN_0063d190(), cVar5 == '\0')) {
      piVar9 = (int *)FUN_00680cd0();
      if (*piVar9 != 1) {
        uVar8 = Obf_DecodeFieldValue();
        w_wcscpy_s(&DAT_011b5bb8,uVar8);
        DAT_011b63dd = 1;
        goto LAB_00715988;
      }
      cVar5 = Query_IsListEmpty();
      if ((cVar5 != '\0') || (cVar5 = FUN_00682d10(), cVar5 != '\0')) {
        uVar8 = (**(code **)(DAT_0193e520 + 0x1c))();
// ===== 007161f0 FUN_007161f0

/* AI guess (low): Wrap_Forward714C00 - Forwards three arguments to helper unchanged */

void FUN_007161f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Moniker_CopyRange(param_1,param_2,param_3);
  return;
}



// ===== 0071d330 FUN_0071d330

/* AI guess (low): Obj_FreeMember8B - Frees member pointer at +0x8 when non-null */

void FUN_0071d330(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 0071d9c0 FUN_0071d9c0

/* AI guess (low): Global_ResetCounter - Clears one global dword to zero */

void FUN_0071d9c0(void)

{
  DAT_01279074 = 0;
  return;
}



// ===== 0071da40 FUN_0071da40

/* AI guess (low): Global_ForwardSetting - vfunc 0x94 forward on global */

void FUN_0071da40(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_01279074 + 0x94))(param_1,param_2);
  return;
}



// ===== 0071dbe0 FUN_0071dbe0

/* AI guess (low): Wrap_Unk00480d20 - single forwarding call */

void FUN_0071dbe0(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 0071e590 FUN_0071e590

/* AI guess (low): Wrap_CallVirt90AndReset - virtual call then reset helper */

void FUN_0071e590(void)

{
  (**(code **)(*DAT_01279074 + 0x90))();
  FUN_00786fc0();
  return;
}



// ===== 0071e720 FUN_0071e720

/* AI guess (low): Class_ValidateAndGet - checks two lookups and returns result if valid */

int FUN_0071e720(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = List_FindByKeyPair(param_1);
  if (iVar2 != 0) {
    iVar2 = Handle_ResolveSelfC();
    if (iVar2 != 0) {
      cVar1 = Tree_IsAncestorOf(DAT_019579e8);
      if (cVar1 != '\0') {
        return iVar2;
      }
    }
  }
  return 0;
}



// ===== 0071e760 FUN_0071e760

/* AI guess (low): Query_ValidatedHandle - Chains three checks and returns handle */

int FUN_0071e760(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Class_GetSlotValue(param_1);
  if (iVar2 != 0) {
    iVar2 = Handle_ResolveSelfC();
    if (iVar2 != 0) {
      cVar1 = Tree_IsAncestorOf(DAT_019579e8);
      if (cVar1 != '\0') {
        return iVar2;
      }
    }
  }
  return 0;
}



// ===== 0071efa0 FUN_0071efa0

/* AI guess (low): Struct_CopyTriplePtr - Copies three pointer values */

void FUN_0071efa0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}




// ===== 00402e00 FUN_00402e00

/* AI guess (low): Stub_NoOp_402e00 - Empty body, returns immediately */

void FUN_00402e00(void)

{
  return;
}



// ===== 00403270 FUN_00403270

/* AI guess (low): Shutdown_ClearStateGlobal - calls cleanup then nulls global pointer */

void FUN_00403270(void)

{
  Class_ResetPendingState();
  DAT_01279fd8 = 0;
  return;
}



// ===== 00404ec0 FUN_00404ec0

/* AI guess (low): Sync_CriticalSectionCountLoop - Enter/leave critical section around counter loop,
   no clear purpose */

void FUN_00404ec0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  lpCriticalSection = DAT_01268de8;
  if ((DAT_01277b98 != 0.0) && (DAT_01277b90 != 0.0)) {
    EnterCriticalSection(DAT_01268de8);
    iVar1 = 0;
    if (0 < DAT_01268da0) {
      do {
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_01268da0);
    }
    LeaveCriticalSection(lpCriticalSection);
    if (DAT_01278c34 != 0) {
      return;
    }
  }
  return;
}



// ===== 00405aa0 FUN_00405aa0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_LargeStackParser - large stack frame; body truncated, only params visible */

void FUN_00405aa0(int param_1,char *param_2)

{
  float *pfVar1;
  float fVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  char *pcVar6;
  HANDLE pvVar7;
  size_t sVar8;
  void *pvVar9;
  DWORD DVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  LONG LVar14;
  LPVOID lpTlsValue;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  undefined1 uVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 *puVar22;
  uint *puVar23;
  float10 fVar24;
  undefined8 uVar25;
  UINT UVar26;
  undefined1 auStack_bbd4 [3];
  char cStack_bbd1;
  int iStack_bbd0;
  char cStack_bbc9;
  int local_bbc8;
  undefined8 local_bbc0;
  undefined4 uStack_bbb8;
  int *piStack_bbb4;
  undefined8 uStack_bbb0;
  undefined4 *puStack_bba8;
  int local_bba0;
  int *piStack_bb9c;
  int *piStack_bb98;
  int *piStack_bb94;
  undefined4 uStack_bb90;
  undefined4 uStack_bb8c;
  undefined1 auStack_bb88 [8];
  int iStack_bb80;
  int iStack_bb78;
  HANDLE pvStack_bb74;
  HANDLE pvStack_bb70;
  HANDLE pvStack_bb6c;
  undefined1 uStack_bb67;
  HANDLE pvStack_bb64;
  undefined1 uStack_bb5f;
  int *piStack_bb5c;
  undefined4 uStack_bb58;
  undefined1 auStack_bb4c [3];
  undefined1 uStack_bb49;
  undefined1 uStack_bb48;
  undefined1 uStack_bb47;
  undefined1 uStack_bb46;
  undefined1 uStack_bb45;
  undefined1 uStack_bb44;
  int iStack_bb40;
  undefined4 uStack_bb3c;
  undefined1 *puStack_bb38;
  char *pcStack_bb34;
  char *pcStack_bb30;
  undefined4 uStack_bb2c;
  undefined4 uStack_bb28;
  undefined4 uStack_bb24;
  undefined4 uStack_bb20;
  undefined4 uStack_bb1c;
  undefined4 uStack_bb18;
// ===== 00407a20 FUN_00407a20

/* AI guess (low): Stub_Empty - Empty function body */

void FUN_00407a20(void)

{
  return;
}



// ===== 00407a50 FUN_00407a50

/* AI guess (low): Unk_ReturnConst_8876086c - returns fixed constant only */

undefined4 FUN_00407a50(void)

{
  return 0x8876086c;
}



// ===== 00407a60 FUN_00407a60

/* AI guess (low): Wrap_ReturnConst8876086c_A - Tiny wrapper returning constant 0x8876086c */

undefined4 FUN_00407a60(void)

{
  return 0x8876086c;
}



// ===== 00407a70 FUN_00407a70

/* AI guess (low): GetConst_8876086C - Returns constant 0x8876086C only */

undefined4 FUN_00407a70(void)

{
  return 0x8876086c;
}



// ===== 00407a80 FUN_00407a80

/* AI guess (low): Unk_ReturnConst_8876086c_2 - returns same fixed constant as sibling */

undefined4 FUN_00407a80(void)

{
  return 0x8876086c;
}



// ===== 00407a90 FUN_00407a90

/* AI guess (low): Unk_GetConst8876086C - returns fixed constant 0x8876086c only */

undefined4 FUN_00407a90(void)

{
  return 0x8876086c;
}



// ===== 00407aa0 FUN_00407aa0

/* AI guess (low): Wrap_ReturnConst8876086c_B - Tiny wrapper returning constant 0x8876086c */

undefined4 FUN_00407aa0(void)

{
  return 0x8876086c;
}



// ===== 00407ad0 FUN_00407ad0

/* AI guess (low): Unk_GetField0x20 - Returns dword at this+0x20, no other evidence */

undefined4 FUN_00407ad0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x20);
}



// ===== 00407c10 FUN_00407c10

/* AI guess (low): Stub_NoOp_00407c10 - empty body, returns void */

void FUN_00407c10(void)

{
  return;
}



// ===== 00407c50 FUN_00407c50

/* AI guess (low): Stub_ReturnTrue_00407c50 - returns constant 1 only */

undefined4 FUN_00407c50(void)

{
  return 1;
}



// ===== 00407c70 FUN_00407c70

/* AI guess (low): Stub_ReturnTrue_00407c70 - Returns constant 1, no callees */

undefined4 FUN_00407c70(void)

{
  return 1;
}



// ===== 00407c90 FUN_00407c90

/* AI guess (low): Stub_ReturnOne - Returns constant 1 */

undefined4 FUN_00407c90(void)

{
  return 1;
}



// ===== 00407cc0 FUN_00407cc0

/* AI guess (low): Stub_ReturnFalse_00407cc0 - constant return 0 byte */

undefined1 FUN_00407cc0(void)

{
  return 0;
}



// ===== 00407ce0 FUN_00407ce0

/* AI guess (low): Stub_ReturnTrue_00407ce0 - returns constant 1 only */

undefined4 FUN_00407ce0(void)

{
  return 1;
}



// ===== 00407d10 FUN_00407d10

/* AI guess (low): Stub_Noop_00407d10 - Empty body, immediate return */

void FUN_00407d10(void)

{
  return;
}



// ===== 00407d30 FUN_00407d30

/* AI guess (low): Stub_NoOp_00407d30 - empty body, no evidence of purpose */

void FUN_00407d30(void)

{
  return;
}



// ===== 00407d50 FUN_00407d50

/* AI guess (low): Stub_Empty_00407d50 - Empty void body, no calls */

void FUN_00407d50(void)

{
  return;
}



// ===== 00407db0 FUN_00407db0

/* AI guess (low): Stub_ReturnTrue_00407db0 - Returns constant 1, no callees */

undefined4 FUN_00407db0(void)

{
  return 1;
}



// ===== 00407dc0 FUN_00407dc0

/* AI guess (low): Stub_ReturnOne - Returns constant 1 */

undefined4 FUN_00407dc0(void)

{
  return 1;
}



// ===== 00407dd0 FUN_00407dd0

/* AI guess (low): Stub_ReturnOne_A - Returns constant 1 only */

undefined4 FUN_00407dd0(void)

{
  return 1;
}



// ===== 00407de0 FUN_00407de0

/* AI guess (low): Stub_ReturnOne - Returns constant 1 only */

undefined4 FUN_00407de0(void)

{
  return 1;
}



// ===== 00407e90 FUN_00407e90

/* AI guess (low): Stub_ReturnOne_00407e90 - Returns constant 1, no side effects */

undefined4 FUN_00407e90(void)

{
  return 1;
}



// ===== 00407ee0 FUN_00407ee0

/* AI guess (low): Stub_ReturnOne_B - Returns constant 1 only */

undefined4 FUN_00407ee0(void)

{
  return 1;
}



// ===== 00407ef0 FUN_00407ef0

/* AI guess (low): Stub_ReturnTrue_00407ef0 - Returns constant 1, no callees */

undefined4 FUN_00407ef0(void)

{
  return 1;
}



// ===== 00407fd0 FUN_00407fd0

/* AI guess (low): Stub_ReturnOne_C - Returns constant 1 only */

undefined4 FUN_00407fd0(void)

{
  return 1;
}



// ===== 00407ff0 FUN_00407ff0

/* AI guess (low): Stub_ReturnTrue_00407ff0 - constant return 1 */

undefined4 FUN_00407ff0(void)

{
  return 1;
}



// ===== 00408010 FUN_00408010

/* AI guess (low): Stub_ReturnOne - constant return one, no context */

undefined4 FUN_00408010(void)

{
  return 1;
}



// ===== 00408020 FUN_00408020

/* AI guess (low): Stub_ReturnTrue_00408020 - returns constant 1 only */

undefined4 FUN_00408020(void)

{
  return 1;
}



// ===== 00408050 FUN_00408050

/* AI guess (low): Stub_ReturnTrue_00408050 - returns constant 1 only */

undefined4 FUN_00408050(void)

{
  return 1;
}



// ===== 00408080 FUN_00408080

/* AI guess (low): Stub_ReturnOne_00408080 - Returns constant 1, no side effects */

undefined4 FUN_00408080(void)

{
  return 1;
}



// ===== 00408110 FUN_00408110

/* AI guess (low): Stub_Empty_00408110 - empty body, returns immediately */

void FUN_00408110(void)

{
  return;
}



// ===== 00408150 FUN_00408150

/* AI guess (low): Stub_Empty_00408150 - empty body, returns immediately */

void FUN_00408150(void)

{
  return;
}



// ===== 00408160 FUN_00408160

/* AI guess (low): Stub_Empty - Empty body, no callees */

void FUN_00408160(void)

{
  return;
}



// ===== 00408190 FUN_00408190

/* AI guess (low): NoOp_Stub2 - empty body, no evident purpose */

void FUN_00408190(void)

{
  return;
}



// ===== 004081a0 FUN_004081a0

/* AI guess (low): Stub_NoOp - Empty body, returns void */

void FUN_004081a0(void)

{
  return;
}



// ===== 004081f0 FUN_004081f0

/* AI guess (low): Stub_NoOp_004081f0 - empty void body */

void FUN_004081f0(void)

{
  return;
}



// ===== 00408210 FUN_00408210

/* AI guess (low): Stub_NoOp_00408210 - empty void body */

void FUN_00408210(void)

{
  return;
}



// ===== 00408230 FUN_00408230

/* AI guess (low): Stub_NoOp - Empty body, returns void */

void FUN_00408230(void)

{
  return;
}



// ===== 00408270 FUN_00408270

/* AI guess (low): Wrap_TwoStepCleanup - Calls two unnamed cleanup routines in sequence */

void FUN_00408270(void)

{
  FUN_00712220();
  FUN_007127b0();
  return;
}



// ===== 00408350 FUN_00408350

/* AI guess (low): Scene_ApplyModeFlags - stores flags, virtual call, sets globals */

void FUN_00408350(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6,char param_7,undefined1 param_8)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0127967c;
  DAT_010fcebe = param_2;
  DAT_010fcebf = param_1;
  (**(code **)(*DAT_0127967c + 0x28))();
  if (param_6 != '\0') {
    DAT_01279731 = 1;
  }
  iVar1 = piVar3[0xd];
  iVar2 = piVar3[0xe];
  *(undefined1 *)(DAT_01279898 + 0x3c) = param_8;
  FUN_00732e60(0,iVar1,iVar2,param_3);
  DAT_01942f98 = param_7 == '\0';
  return;
}



// ===== 004089b0 FUN_004089b0

/* AI guess (low): Unk_IsActiveByFlags0x44_0x4e - returns 1 if either flag byte set */

undefined4 FUN_004089b0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x44) == '\0') && (*(char *)(in_ECX + 0x4e) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 00408bf0 FUN_00408bf0

/* AI guess (low): Ctor_SetHeader0x14 - writes type 0x14 header and one value field */

void FUN_00408bf0(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 00408d20 FUN_00408d20

/* AI guess (low): Query_GetPairFromHandle - Helper call; returns two out values on success */

int FUN_00408d20(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  Reset_ClearBuffer(&local_1c);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00408d80 FUN_00408d80

/* AI guess (low): Unk_TempObjCall_A - Two calls on local temporaries, purpose unclear */

void FUN_00408d80(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ResetAndStoreDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00409170 FUN_00409170

/* AI guess (low): Class_RegisterParamsAndSetFlag - Packs five params, calls external, sets flag
   0x34 */

int FUN_00409170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_14 = param_1;
  local_c = param_3;
  local_8 = param_4;
  local_4 = param_5;
  iVar1 = Registry_AddEntryChecked(&local_14,1);
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 0x34) = 1;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 004091d0 FUN_004091d0

/* AI guess (low): Unk_PackFiveArgsDispatch - packs five args, forwards to dispatcher */

void FUN_004091d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_14 = param_1;
  local_c = param_3;
  local_8 = param_4;
  local_4 = param_5;
  Registry_AddEntryChecked(&local_14,0);
  return;
}



// ===== 00409340 FUN_00409340

/* AI guess (low): Assign_FromOptionalField4 - Copies field+4 or zeroes output */

void FUN_00409340(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 00409420 FUN_00409420

/* AI guess (low): Unk_IsDefaultSentinelState - compares two fields to default sentinel values */

undefined4 FUN_00409420(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x48) == 0) && (*(int *)(in_ECX + 0x4c) == -0x80000000)) {
    return 1;
  }
  return 0;
}



// ===== 0040c000 FUN_0040c000

/* AI guess (low): Wrap_FatalFree - forwards to noreturn free helper with descriptor */

void FUN_0040c000(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_1,DAT_011e18b8);
}



// ===== 0040f8e0 FUN_0040f8e0

/* AI guess (low): Unk_CheckFlags0x6ccAnd0x6d6 - two byte flags tested at ECX offsets */

undefined4 FUN_0040f8e0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x6cc) == '\0') && (*(char *)(in_ECX + 0x6d6) == '\0')) {
    return 1;
  }
  return 0;
}



// ===== 00410180 FUN_00410180

/* AI guess (low): Unk_SetGlobalRectState - Writes four floats and a flag into global object */

void FUN_00410180(int param_1,int param_2,int param_3,int param_4)

{
  if (DAT_011b63d8 != 0) {
    *(float *)(DAT_011b63d8 + 0x48) = (float)param_3;
    *(float *)(DAT_011b63d8 + 0x4c) = (float)param_4;
    *(float *)(DAT_011b63d8 + 0x50) = (float)param_1;
    *(float *)(DAT_011b63d8 + 0x54) = (float)param_2;
    *(uint *)(DAT_011b63d8 + 0x58) = (uint)(DAT_010fcebf != '\0');
  }
  return;
}



// ===== 004101e0 FUN_004101e0

/* AI guess (low): Class_NotifyIfActiveTarget - compares global to this+0x68, calls 00408d80 */

void FUN_004101e0(void)

{
  int in_ECX;
  
  if ((DAT_011e5708 != 0) && (*(int *)(in_ECX + 0x68) == DAT_011e5708)) {
    FUN_00408d80(*(undefined4 *)(DAT_011e5708 + 0x15d0));
  }
  return;
}



// ===== 00410210 FUN_00410210

/* AI guess (low): Class_UpdateSubobjAndTime - calls subobject vtable slot, stores time double */

void FUN_00410210(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int *)(in_ECX + 0x68) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x68) + 0x44))();
  }
  if (DAT_01279030 != 0) {
    Audio_ResumeAll();
  }
  fVar1 = (float10)Timer_GetPerfCounterSeconds();
  DAT_011b6428 = (double)fVar1;
  return;
}



// ===== 00410280 FUN_00410280

/* AI guess (low): Unk_SetField0x6C - Stores parameter at offset 0x6C */

void FUN_00410280(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x6c) = param_1;
  return;
}



// ===== 00410290 FUN_00410290

/* AI guess (low): Unk_SetField0x70 - Stores parameter at this+0x70 */

void FUN_00410290(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x70) = param_1;
  return;
}



// ===== 004102a0 FUN_004102a0

/* AI guess (low): State_CanHandleCode0x37 - checks state at +0x70 and code 0x37 */

undefined4 FUN_004102a0(int param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x70) == 0) ||
     ((param_1 == 0x37 && (*(int *)(*(int *)(in_ECX + 0x70) + 0x54) != 0x37)))) {
    return 1;
  }
  return 0;
}



// ===== 00410320 FUN_00410320

/* AI guess (low): Ctl_ActivateCurrentItem - Activates child item via handle lookups; purpose
   unclear */

void FUN_00410320(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    if (*(int *)(in_ECX + 0x68) != 0) {
      iVar1 = FUN_00b82cd5(*(undefined4 *)(*(int *)(in_ECX + 0x68) + 4));
      if (iVar1 == 0) {
        FUN_00b84861(*(undefined4 *)(*(int *)(in_ECX + 0x68) + 4),1);
      }
    }
  }
  else {
    iVar1 = FUN_00b82cd5(*(undefined4 *)(*(int *)(in_ECX + 100) + 4));
    if (iVar1 == 0) {
      FUN_00b84861(*(undefined4 *)(*(int *)(in_ECX + 100) + 4),1);
      return;
    }
  }
  return;
}



// ===== 00410370 FUN_00410370

/* AI guess (low): Obj_UpdateChildStateAndSync - Nested owner checks; calls state sync helpers */

void FUN_00410370(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  if (*(int *)(in_ECX + 100) == 0) {
    if (*(int *)(in_ECX + 0x68) == 0) goto LAB_004103b1;
    iVar2 = FUN_00b82cd5(*(undefined4 *)(*(int *)(in_ECX + 0x68) + 4));
    if (iVar2 != 0) goto LAB_004103b1;
    iVar2 = *(int *)(in_ECX + 0x68);
  }
  else {
    iVar2 = FUN_00b82cd5(*(undefined4 *)(*(int *)(in_ECX + 100) + 4));
    if (iVar2 != 0) goto LAB_004103b1;
    iVar2 = *(int *)(in_ECX + 100);
  }
  FUN_00b84861(*(undefined4 *)(iVar2 + 4),1);
LAB_004103b1:
  if (*(int *)(in_ECX + 100) != 0) {
    Wrap_ZeroInitSetValue_00408cc0(local_18,0);
    Resource_InvokeChainForHandle(*(undefined4 *)(*(int *)(in_ECX + 100) + 4),local_14);
    return;
  }
  iVar2 = *(int *)(in_ECX + 0x68);
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x38);
    Wrap_ZeroInitSetValue_00408cc0(local_18,0);
    Resource_InvokeChainForHandle(*(undefined4 *)(iVar2 + 4),local_14);
    *(undefined4 *)(*(int *)(in_ECX + 0x68) + 0x38) = uVar1;
  }
  return;
}



// ===== 00411680 FUN_00411680

/* AI guess (low): List_RelinkNodeBeforeSentinel - unlinks node and reinserts using ECX sentinel */

void FUN_00411680(int *param_1)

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



// ===== 004126f0 FUN_004126f0

/* AI guess (low): Unk_InitSlotDefaults - Initializes fields and byte table; no clear purpose */

void FUN_004126f0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  *in_ECX = 2;
  in_ECX[0x332d] = 4;
  puVar1 = in_ECX + 0x332e;
  iVar2 = 0x31;
  do {
    *(undefined1 *)puVar1 = 1;
    puVar1 = (undefined4 *)((int)puVar1 + 10);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined1 *)(in_ECX + 0x9a68) = 1;
  memset((void *)((int)in_ECX + 0x269aa),0,0x208);
  return;
}



// ===== 00414420 FUN_00414420

/* AI guess (low): Unk_UpdateStateRetryCounter - state flags and retry counters, no strings */

void FUN_00414420(void)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  int in_ECX;
  byte bVar5;
  int iVar6;
  bool bVar7;
  uint local_4;
  
  bVar7 = DAT_0109ac44 != 2;
  if ((DAT_0194352c == 0) || (cVar3 = FUN_00734be0(), cVar3 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar7) {
    DAT_0109ac5c = 2;
    return;
  }
  if ((((!bVar1) && (DAT_0109ac5c != 0)) && ((-1 < DAT_0109ac58 || (DAT_0109ac5c == 2)))) &&
     (((local_4 = *(uint *)(DAT_01279fd8 + 0x2d0), local_4 < 4 && ((int)local_4 < 5)) &&
      ((&DAT_0153cdc0)[local_4] != 0)))) {
    Cache_GetOrCreateEntry(&local_4);
    cVar3 = FUN_0073ff70(4);
    if (cVar3 == '\0') {
      if ((DAT_0109ac5c == 2) && (cVar3 = FUN_0073ff70(local_4), cVar3 != '\0')) {
        DAT_0109ac5c = 0;
        return;
      }
      piVar2 = DAT_01279680;
      DAT_0109ac5c = 1;
      if (0 < DAT_0109ac58) {
        DAT_0109ac58 = DAT_0109ac58 + -1;
        return;
      }
      if ((DAT_01279680 != (int *)0x0) && (1 < DAT_01279680[0xc])) {
        bVar5 = 0;
        iVar6 = 0;
        if (0 < DAT_01279680[0xc] + -1) {
          do {
            bVar4 = (**(code **)(*piVar2 + 0x20))(iVar6);
            bVar5 = bVar5 | bVar4;
            iVar6 = iVar6 + 1;
          } while (iVar6 < piVar2[0xc] + -1);
          if (bVar5 != 0) {
            DAT_0109ac58 = 0xffffffff;
            return;
          }
        }
        if (*(int *)(in_ECX + 0x6c) == 0) {
          std::bad_alloc::ctor_dtor(0,0x39);
        }
        DAT_0109ac58 = 3;
        return;
      }
    }
  }
  return;
}



// ===== 00414590 FUN_00414590

/* AI guess (low): Sound_ResetListenerState - audio render call then resets listener globals */

void FUN_00414590(void)

{
  int iVar1;
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a9f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_12 + -6));
  uStack_10 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
  uStack_4 = 0;
  iVar1 = Cache_GetOrCreateEntry(&uStack_10);
  DAT_010c76bc = 0;
  DAT_010c76c4 = *(undefined4 *)(iVar1 + 0xf8);
  DAT_010c76cc = 0;
  DAT_010c76c0 = 0;
  DAT_010c76c8 = *(undefined4 *)(iVar1 + 0xfc);
  DAT_010c76d0 = 0;
  DAT_010e144c = 1;
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// ===== 00415000 FUN_00415000

/* AI guess (low): Wrap_Unk_411710 - calls one unnamed function */

void FUN_00415000(void)

{
  RbTree_IncrementIter();
  return;
}



// ===== 00415010 FUN_00415010

/* AI guess (low): Wrap_CallUnk00411760 - Single call wrapper, target unidentified */

void FUN_00415010(void)

{
  TreeIter_Increment();
  return;
}



// ===== 00415020 FUN_00415020

/* AI guess (low): Wrap_ReleaseMembers - single call to FUN_004117c0 */

void FUN_00415020(void)

{
  Tree_IterNext();
  return;
}



// ===== 00419da0 FUN_00419da0

/* AI guess (low): Wrap_Unk_00411760 - single call wrapper */

void FUN_00419da0(void)

{
  TreeIter_Increment();
  return;
}



// ===== 00419db0 FUN_00419db0

/* AI guess (low): Wrap_ReleaseMembers2 - single call to FUN_004117c0 */

void FUN_00419db0(void)

{
  Tree_IterNext();
  return;
}



// ===== 0041efd0 FUN_0041efd0

/* AI guess (low): GameState_UpdateFlags - Releases subobjects, updates global state flags */

void FUN_0041efd0(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x68) + 0x48))();
  }
  if (*(int *)(in_ECX + 0x6c) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x6c) + 0x48))();
  }
  if (*(int *)(in_ECX + 100) != 0) {
    (**(code **)(**(int **)(in_ECX + 100) + 0x48))();
  }
  if ((*(int *)(in_ECX + 0x70) == 0) && (*(int *)(in_ECX + 0x84) != 0)) {
    Queue_PopAndDispatchItem();
  }
  DAT_011b6404 = 0;
  if (DAT_0193e588 != 7) {
    switch(*(undefined4 *)(DAT_01277b7c + 0x1cc)) {
    case 0:
    case 2:
    case 3:
      goto switchD_0041f063_caseD_0;
    case 1:
      goto switchD_0041f063_caseD_1;
    default:
      goto switchD_0041f063_default;
    }
  }
  cVar1 = Query_IsListEmpty();
  if (cVar1 == '\0') {
    cVar1 = FUN_00682d10();
    DAT_011b63ee = 1;
    if (cVar1 != '\0') goto LAB_0041f052;
  }
  else {
LAB_0041f052:
    DAT_011b63ee = 0;
  }
  switch(DAT_0193e52c) {
  case 0:
  case 2:
  case 3:
switchD_0041f063_caseD_0:
    DAT_011b6404 = 1;
    break;
  case 1:
switchD_0041f063_caseD_1:
    if (*(uint *)(DAT_0153cb1c + 0xc) < 3) {
      DAT_011b6404 = *(uint *)(DAT_0153cb1c + 0xc) != 2;
    }
    else {
      DAT_011b6404 = 0;
    }
    break;
  default:
    break;
  }
switchD_0041f063_default:
  cVar1 = AudioRenderAndRelease();
  if (((cVar1 == '\0') || (cVar1 = Net_IsLoggedInUser(), cVar1 != '\0')) ||
     (DAT_011b63de = 1, DAT_0193e588 == 7)) {
    DAT_011b63de = 0;
  }
  return;
}



// ===== 0041f100 FUN_0041f100

/* AI guess (low): Wrap_Unk_004197a0 - Forwards call to unnamed routine */

void FUN_0041f100(void)

{
  Class_ClearCallbackQueue();
  return;
}



// ===== 0041f190 FUN_0041f190

/* AI guess (low): Obj_ResetThenFreeField4 - Calls helper then frees member pointer */

void FUN_0041f190(void)

{
  int in_ECX;
  
  List_ClearNodes();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0041f1b0 FUN_0041f1b0

/* AI guess (low): Class_ListInsertNode - allocates node and relinks list pointers */

void FUN_0041f1b0(undefined4 param_1)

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



// ===== 0041fea0 FUN_0041fea0

/* AI guess (low): Unk_GatedDispatch0x41fea0 - Structural only; gated call chain, no clear strings
    */

int FUN_0041fea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_011b63d8 == 0) {
    return 0;
  }
  iVar1 = LoadXuiScenePath(param_1,0,&param_1);
  if (-1 < iVar1) {
    local_8 = param_5;
    local_4 = param_6;
    iVar2 = FUN_00b83ec3(param_1,param_2,&local_8,&param_5,2);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_0041f1b0(&param_5);
    Mem_FreeIfNonNull(&param_1);
  }
  return iVar1;
}



// ===== 004224a0 FUN_004224a0

/* AI guess (low): Wrap_ForwardToLoad - forwards two args to FUN_0041f440 */

void FUN_004224a0(undefined4 param_1,undefined4 param_2)

{
  ReleaseRefArrayRange(param_1,param_2);
  return;
}



// ===== 00422740 FUN_00422740

/* AI guess (low): Wrap_Unk420280 - Forwards two args to FUN_00420280 only */

void FUN_00422740(undefined4 param_1,undefined4 param_2)

{
  ReleaseSlotArrayRefs(param_1,param_2);
  return;
}



// ===== 00422760 FUN_00422760

/* AI guess (low): Wrap_XuiButtonInit - thin wrapper forwarding to FUN_004202d0 */

void FUN_00422760(undefined4 param_1,undefined4 param_2)

{
  RefPairArray_ReleaseRange(param_1,param_2);
  return;
}



// ===== 00422b10 FUN_00422b10

/* AI guess (low): Dtor_ReleaseBufferAt4 - Iterator helper then frees buffer at offset 4 */

void FUN_00422b10(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  RbTree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004238c0 FUN_004238c0

/* AI guess (low): Menu_SetCurrentItem - swaps current item pointer and calls virtual 0x4c */

void FUN_004238c0(int *param_1)

{
  int *piVar1;
  int in_ECX;
  undefined1 uVar2;
  
  if (*(int *)(in_ECX + 100) == 0) {
    piVar1 = *(int **)(in_ECX + 0x70);
    if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
      XuiAlert_CreateAndRun(piVar1);
    }
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
        *(int **)(in_ECX + 0x68) = param_1;
        *(undefined4 *)(in_ECX + 100) = 0;
        FUN_00408d20(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
      }
    }
    else if (*(int **)(in_ECX + 100) != param_1) {
      *(int **)(in_ECX + 100) = param_1;
    }
    (**(code **)(*param_1 + 0x4c))();
    uVar2 = (undefined1)param_1[9];
  }
  else {
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      *(undefined4 *)(in_ECX + 100) = 0;
      (**(code **)(*param_1 + 0x4c))();
      *(undefined1 *)(in_ECX + 0xb4) = 0;
      return;
    }
    piVar1 = *(int **)(in_ECX + 0x70);
    if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
      XuiAlert_CreateAndRun(piVar1);
    }
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
        *(int **)(in_ECX + 0x68) = param_1;
        *(undefined4 *)(in_ECX + 100) = 0;
        FUN_00408d20(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
        (**(code **)(*param_1 + 0x4c))();
        uVar2 = (undefined1)param_1[9];
        goto LAB_004239ab;
      }
    }
    else if (*(int **)(in_ECX + 100) != param_1) {
      *(int **)(in_ECX + 100) = param_1;
    }
    (**(code **)(*param_1 + 0x4c))();
    uVar2 = (undefined1)param_1[9];
  }
LAB_004239ab:
  Thunk_00712180(1,uVar2);
  Xui_ApplyRectOrHide();
  *(undefined1 *)(in_ECX + 0xb4) = 0;
  return;
}



// ===== 00426430 FUN_00426430

/* AI guess (low): Wrap_Forward2Args - forwards two args to FUN_00425cf0 */

void FUN_00426430(undefined4 param_1,undefined4 param_2)

{
  Array_ClearRange18(param_1,param_2);
  return;
}



// ===== 00427340 FUN_00427340

/* AI guess (low): Init_ZeroAndSetPair - Memset-style init then stores two fields */

void FUN_00427340(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Init_ObjectHeader();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 004273a0 FUN_004273a0

/* AI guess (low): Wrap_ReadSettingValue - Calls two helpers, returns out value */

undefined4 FUN_004273a0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_ZeroAfterInit(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 004273d0 FUN_004273d0

/* AI guess (low): Xui_CallWithTempCtx_A - Builds temp object then forwards parameter to XUI call */

void FUN_004273d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetFirst(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00427400 FUN_00427400

/* AI guess (low): Xui_QueryPairOut - calls helper, writes second result to out pointer */

undefined4 FUN_00427400(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_InitAndZero(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00427470 FUN_00427470

/* AI guess (low): Unk_XuiQueryMasked - queries value via helper, masks by status */

uint FUN_00427470(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetFlag(local_20);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// ===== 004274b0 FUN_004274b0

/* AI guess (low): Unk_ScratchCall_004274b0 - local scratch object then generic helper call */

void FUN_004274b0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00427340(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00427560 FUN_00427560

/* AI guess (low): Wrap_ForwardFive_00427560 - thiscall forwarder of five args to member */

void FUN_00427560(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  FUN_00b81691(*in_ECX,param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00427700 FUN_00427700

/* AI guess (low): Wrap_SetFloatConst - Forwards param with fixed float constant */

void FUN_00427700(undefined4 param_1)

{
  Mem_AllocWithTlsHeap(param_1,0x24180000);
  return;
}



// ===== 00427780 FUN_00427780

/* AI guess (low): Class_ResetField38 - frees field 0x38 handle and zeroes it */

undefined4 FUN_00427780(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
    FUN_004238c0(*(int *)(in_ECX + 0x38));
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  return 0;
}



// ===== 00427ab0 FUN_00427ab0

/* AI guess (low): Iter_WalkChildrenRecursive - Recursive walk over child nodes, error 0x80300017 */

undefined4 FUN_00427ab0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  Handle_GetChildValue(param_1,&param_1);
  uVar2 = param_3;
  uVar1 = param_2;
  while( true ) {
    if (param_1 == 0) {
      return 0x80300017;
    }
    iVar3 = FUN_00b813d2(param_1,uVar1,uVar2);
    if ((iVar3 == 0) || (iVar3 = FUN_00427ab0(param_1,uVar1,uVar2), iVar3 == 0)) break;
    Xui_QueryNodeName(param_1,&param_1);
  }
  return 0;
}



// ===== 00427b20 FUN_00427b20

/* AI guess (low): Mgr_TryResolveAndLoad - Guarded check then two helper calls; structural */

undefined4 FUN_00427b20(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*param_2 != 0) {
    return 0;
  }
  iVar1 = FUN_00b813d2(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00427ab0(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  return uVar2;
}



// ===== 00427b70 FUN_00427b70

/* AI guess (low): Unk_PlayRangeOrStop - calls FUN_00b81691 range play or FUN_00b84354 stop */

void FUN_00427b70(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x3c) < 1) {
    FUN_00b84354(*(undefined4 *)(in_ECX + 4));
    return;
  }
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),0,0,*(int *)(in_ECX + 0x3c),0,0);
  return;
}



// ===== 00427bd0 FUN_00427bd0

/* AI guess (low): Ctrl_UpdateSelectionState - Flag and handle state machine, no strings */

void FUN_00427bd0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x25) == '\0') && (*(int *)(DAT_011b63d8 + 100) != 0)) {
    return;
  }
  if (*(char *)(in_ECX + 0x50) == '\0') {
    return;
  }
  if (*(int *)(in_ECX + 0x4c) == 0) {
    if ((*(int *)(in_ECX + 0x48) == 0) ||
       (iVar1 = FUN_004273a0(*(int *)(in_ECX + 0x48)), iVar1 == 0)) goto LAB_00427c68;
    iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x48));
    if ((iVar1 == 0) && (iVar1 = FUN_00b82cd5(*(undefined4 *)(in_ECX + 0x48)), iVar1 == 0)) {
      FUN_00b809bb(*(undefined4 *)(in_ECX + 0x48));
      goto LAB_00427c68;
    }
  }
  else {
    iVar1 = FUN_004273a0(*(int *)(in_ECX + 0x4c));
    if (iVar1 == 0) goto LAB_00427c68;
    iVar1 = FUN_00b80a16(*(undefined4 *)(in_ECX + 0x4c));
    if ((iVar1 == 0) && (iVar1 = FUN_00b82cd5(*(undefined4 *)(in_ECX + 0x4c)), iVar1 == 0)) {
      FUN_00b809bb(*(undefined4 *)(in_ECX + 0x4c));
      goto LAB_00427c68;
    }
  }
  *(undefined1 *)(in_ECX + 0x50) = 0;
LAB_00427c68:
  iVar1 = FUN_00b809a0(0xff);
  if ((((iVar1 == *(int *)(in_ECX + 0x14)) || (iVar1 == *(int *)(in_ECX + 0x18))) ||
      (iVar1 == *(int *)(in_ECX + 0x10))) || (iVar1 == *(int *)(in_ECX + 0xc))) {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// ===== 00427ca0 FUN_00427ca0

/* AI guess (low): Obj_SetFlagAndRefresh - stores field, sets flag byte, calls refresh */

void FUN_00427ca0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = param_1;
  *(undefined1 *)(in_ECX + 0x50) = 1;
  FUN_00427bd0();
  return;
}



// ===== 00427e70 FUN_00427e70

/* AI guess (low): Unk_QueryFlagToOutput - queries sub-object, sets output flag if zero */

undefined4 FUN_00427e70(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Xui_GetControlInt(*(undefined4 *)(in_ECX + 4));
  if (iVar1 == 0) {
    *param_2 = 1;
  }
  return 0;
}



// ===== 00428040 FUN_00428040

/* AI guess (low): Class_ForwardRecordToItem - handle lookup then forward struct */

int FUN_00428040(undefined8 *param_1)

{
  int iVar1;
  int in_ECX;
  int local_18;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_18 = 0;
  iVar1 = FUN_00b81065(*(undefined4 *)(in_ECX + 4),&local_18);
  if ((-1 < iVar1) && (local_18 != 0)) {
    local_14 = *param_1;
    local_4 = *(undefined4 *)(param_1 + 2);
    local_c = param_1[1];
    iVar1 = Resource_InvokeChainForHandle(local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// ===== 004280a0 FUN_004280a0

/* AI guess (low): Unk_QueryFlagPair - Query helper then writes two result flags */

undefined4 FUN_004280a0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_00b81065(*(undefined4 *)(in_ECX + 4),&local_4);
  if ((-1 < iVar1) && (local_4 != 0)) {
    iVar1 = FUN_00b80a16(local_4);
    if (iVar1 != 0) {
      *param_1 = 1;
      *param_2 = 1;
      return 0;
    }
  }
  *param_1 = 0;
  *param_2 = 1;
  return 0;
}



// ===== 00428100 FUN_00428100

/* AI guess (low): Unk_ApplyParamToHandle - queries handle, forwards copied struct to call */

int FUN_00428100(undefined8 *param_1)

{
  int iVar1;
  int in_ECX;
  int local_18;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_18 = 0;
  iVar1 = FUN_00b81065(*(undefined4 *)(in_ECX + 4),&local_18);
  if ((-1 < iVar1) && (local_18 != 0)) {
    local_14 = *param_1;
    local_4 = *(undefined4 *)(param_1 + 2);
    local_c = param_1[1];
    iVar1 = Resource_InvokeChainForHandle(local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// ===== 00428530 FUN_00428530

/* AI guess (low): Class_ResetState - base init then memset and FUN_00b7aeca call */

undefined4 FUN_00428530(void)

{
  int in_ECX;
  undefined1 local_14 [20];
  
  Init_ObjectHeader();
  w_memset();
  FUN_00b7aeca(*(undefined4 *)(in_ECX + 4),local_14);
  return 0;
}



// ===== 00428770 FUN_00428770

/* AI guess (low): Ctor_InitTypedHeader - zeroes fields, sets type 0x14 */

void FUN_00428770(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 004287e0 FUN_004287e0

/* AI guess (low): Unk_CallWithScratchRect - calls helper with scratch rect then Xui call */

void FUN_004287e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_InitZeroAndSet_004287b0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00428890 FUN_00428890

/* AI guess (low): Startup_AdvanceFlagStage - Two-stage flag progression with helper calls */

void FUN_00428890(void)

{
  char cVar1;
  
  if (DAT_011e1ac8 == '\0') {
    DAT_011e1ac8 = 1;
    Video_OpenLogoBik(0);
    return;
  }
  if (DAT_011e1ac9 == '\0') {
    DAT_011e1ac9 = '\x01';
    cVar1 = Notices_PlayStartupBik(0);
    if (cVar1 == '\0') {
      DAT_011e1aca = 1;
      Intro_PlayOpeningMovie(0);
      return;
    }
  }
  else if (DAT_011e1aca == '\0') {
    DAT_011e1aca = '\x01';
    Intro_PlayOpeningMovie(0);
  }
  return;
}



// ===== 00428ca0 FUN_00428ca0

/* AI guess (low): Init_TaggedDefault - Zeroes fields and stores tag 0x14 */

void FUN_00428ca0(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 00428cf0 FUN_00428cf0

/* AI guess (low): Thunk_B85cb4Invoke - Thin thunk to thunk_FUN_00b85cb4 */

void FUN_00428cf0(void)

{
  undefined4 in_ECX;
  
  Variant_ResetHandle(in_ECX);
  return;
}



// ===== 00428d70 FUN_00428d70

/* AI guess (low): Unk_Wrap_00428D10 - Calls 00428D10 then helper 00B7ADF4 */

void FUN_00428d70(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Class_ResetAndSetFirst(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004298f0 FUN_004298f0

/* AI guess (low): Init_ZeroAndSetFirst_A - Memset-style init then stores one field */

void FUN_004298f0(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00429920 FUN_00429920

/* AI guess (low): Init_ZeroAndSetFirst_B - Memset-style init then stores one field */

void FUN_00429920(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004299b0 FUN_004299b0

/* AI guess (low): Obj_ResetAndSetValueA - Resets via helper, memsets, stores value */

void FUN_004299b0(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004299e0 FUN_004299e0

/* AI guess (low): Obj_ResetAndClearState - calls init helper then memset */

void FUN_004299e0(void)

{
  Class_InitTaggedRecord();
  w_memset();
  return;
}



// ===== 00429a60 FUN_00429a60

/* AI guess (low): Obj_InitZeroSetHandle - Zero-fills buffer then stores parameter in first field */

void FUN_00429a60(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00429b50 FUN_00429b50

/* AI guess (low): Query_IsValueSet - helper reads value, returns masked flag */

uint FUN_00429b50(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  Class_Reset(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// ===== 00429b90 FUN_00429b90

/* AI guess (low): Class_SetValueById - builds value and calls FUN_00b7adf4 by id */

void FUN_00429b90(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroStructAndClear(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00429bd0 FUN_00429bd0

/* AI guess (low): Xui_QueryPairValues - Calls helper then copies two out values */

int FUN_00429bd0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  Obj_ResetAndZero(&local_1c);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00429c30 FUN_00429c30

/* AI guess (low): Get_ResolvedResult - calls two helpers, returns out value */

undefined4 FUN_00429c30(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Class_ResetAndClear(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00429c60 FUN_00429c60

/* AI guess (low): Xui_ReleaseWithScratch - scratch helper then handle release call */

void FUN_00429c60(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004298f0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00429c90 FUN_00429c90

/* AI guess (low): Wrap_CallWithResult_00429c90 - forwards helper result to FUN_00b7bdd2 */

void FUN_00429c90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Class_InitTaggedRecord();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// ===== 00429cb0 FUN_00429cb0

/* AI guess (low): Lookup_GetValueByKey - Calls lookup helper, returns output value */

undefined4 FUN_00429cb0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004299e0(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00429cf0 FUN_00429cf0

/* AI guess (low): Wrap_InitThenB7adf4 - calls init helper then shared B7adf4 routine */

void FUN_00429cf0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00429d20 FUN_00429d20

/* AI guess (low): Class_GetValueById - queries value by id and returns it */

undefined4 FUN_00429d20(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  ResetAndStoreHandle(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00429d50 FUN_00429d50

/* AI guess (low): Query_GetIntOrZero - Helper call; returns int, clamped to zero */

int FUN_00429d50(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00429a60(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00429d90 FUN_00429d90

/* AI guess (low): Unk_FormatHandleStringA - two helpers on local buffers, no strings */

void FUN_00429d90(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Class_InitQuad(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00429dd0 FUN_00429dd0

/* AI guess (low): Unk_TempBufCall_00429dd0 - Two helper calls with local temp buffers */

void FUN_00429dd0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004299b0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00429e00 FUN_00429e00

/* AI guess (low): Wrap_InitThenB7adf4Alt - same pattern as neighbour, other init helper */

void FUN_00429e00(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Class_ResetAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042a540 FUN_0042a540

/* AI guess (low): Query_BoolFromSubobjectA - calls helper on field 4, stores bool result */

undefined4 FUN_0042a540(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00429d50(*(undefined4 *)(in_ECX + 4));
  *param_1 = (uint)(iVar1 != 0);
  *param_2 = 1;
  return 0;
}



// ===== 0042a570 FUN_0042a570

/* AI guess (low): Stub_ReturnZero - constant return zero */

undefined4 FUN_0042a570(void)

{
  return 0;
}



// ===== 0042b570 FUN_0042b570

/* AI guess (low): State_TryAdvanceToLoading - checks state 7 and flags, moves to load path */

undefined4 FUN_0042b570(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  void **ppvVar5;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  void *apvStack_1c [5];
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b6e8;
  apvStack_1c[4] = ExceptionList;
  ExceptionList = apvStack_1c + 4;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_2e + -10));
  uStack_4 = 0;
  iVar2 = FUN_00680cd0();
  if (iVar2 != 0) {
    cVar1 = FUN_0063d190();
    if (cVar1 != '\0') {
      if (DAT_0193e588 == 7) {
        iVar3 = FUN_0063d950();
        if (*(int *)(iVar3 + 0xc0) != 0) {
          FUN_0074f540(&uStack_2c);
          cVar1 = Class_IsDefaultRange();
          if (cVar1 == '\0') {
            _vector_constructor_iterator_(&uStack_24,8,3,(_func_void_ptr_void_ptr *)&LAB_00410420);
            ppvVar5 = apvStack_1c;
            puVar4 = (undefined4 *)(iVar2 + 0x38);
            iVar2 = 2;
            do {
              *ppvVar5 = (void *)*puVar4;
              ppvVar5[1] = (void *)puVar4[1];
              puVar4 = puVar4 + 2;
              ppvVar5 = ppvVar5 + 2;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            uStack_24 = uStack_2c;
            uStack_20 = uStack_28;
            FUN_0068af90(&uStack_24);
            FUN_00712860(uStack_2c);
            *(undefined1 *)(in_ECX + 0x3518d) = 0;
            *(undefined1 *)(in_ECX + 0x3518e) = 0;
            uStack_4 = 0xffffffff;
            Network_CheckLockHoldTime();
            ExceptionList = apvStack_1c[4];
            return 1;
          }
          goto LAB_0042b6ae;
        }
      }
      *(undefined1 *)(in_ECX + 0x3518d) = 1;
      *(undefined1 *)(in_ECX + 0x3518e) = 1;
    }
  }
LAB_0042b6ae:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = apvStack_1c[4];
  return 0;
}



// ===== 0042b6d0 FUN_0042b6d0

/* AI guess (low): GetActiveSlotFlag0x106 - Reads byte 0x106 from active slot object */

undefined1 FUN_0042b6d0(void)

{
  undefined1 uVar1;
  int iVar2;
  int local_4;
  
  uVar1 = 0;
  if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
     (local_4 = *(int *)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[local_4] != 0)) {
    iVar2 = Cache_GetOrCreateEntry(&local_4);
    uVar1 = *(undefined1 *)(iVar2 + 0x106);
  }
  return uVar1;
}



// ===== 0042bbd0 FUN_0042bbd0

/* WARNING: Removing unreachable block (ram,0x0042bdab) */
/* WARNING: Removing unreachable block (ram,0x0042bdb0) */
/* WARNING: Removing unreachable block (ram,0x0042bdb8) */
/* WARNING: Removing unreachable block (ram,0x0042bdbd) */
/* WARNING: Removing unreachable block (ram,0x0042bdd6) */
/* WARNING: Removing unreachable block (ram,0x0042bdc7) */
/* WARNING: Removing unreachable block (ram,0x0042bdd2) */
/* WARNING: Removing unreachable block (ram,0x0042bddb) */
/* WARNING: Removing unreachable block (ram,0x0042bed0) */
/* WARNING: Removing unreachable block (ram,0x0042bede) */
/* AI guess (low): Unk_BuildSlotTableFromGlobals - fills struct from global tables, large branchy
   body */

undefined4 FUN_0042bbd0(char param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  wchar_t *pwVar9;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [16];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b720;
  local_c = ExceptionList;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(DAT_011b63d8 + 0x68);
    if (DAT_011e20f0 == uVar1) {
      uVar2 = DAT_011e20f0;
    }
    else {
      if (DAT_011e20f4 != uVar1) {
        return 0;
      }
      uVar2 = DAT_011e20f4;
    }
    if (uVar2 != 0) {
      uVar2 = DAT_011e20f0;
      if (DAT_011e20f0 != uVar1) {
        uVar2 = (DAT_011e20f4 != uVar1) - 1 & DAT_011e20f4;
      }
      local_34 = uVar2 + 0x58;
      ExceptionList = &local_c;
      *(uint *)(in_ECX + 0xc) = (uint)*(byte *)(in_ECX + 0x50) * 0x1a700 + 0xc + local_34;
      local_24 = in_ECX;
      uVar3 = Array_GetDwordAt((uint)*(byte *)(in_ECX + 0x50));
      *(undefined4 *)(in_ECX + 8) = uVar3;
      *(undefined8 *)(in_ECX + 0x10) = *(undefined8 *)(uVar2 + 0x34f24);
      *(undefined8 *)(in_ECX + 0x18) = *(undefined8 *)(uVar2 + 0x34f2c);
      *(undefined8 *)(in_ECX + 0x20) = *(undefined8 *)(uVar2 + 0x34f34);
      puVar6 = (uint *)(uVar2 + 0x34f44);
      *(undefined8 *)(in_ECX + 0x28) = *(undefined8 *)(uVar2 + 0x34f3c);
      iVar7 = in_ECX + 0x30;
      iVar8 = 2;
      do {
        iVar5 = 0;
        do {
          *(bool *)(iVar7 + iVar5) = *puVar6 < 4;
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 < 0x10);
        iVar7 = iVar7 + 0x10;
// ===== 0042bf60 FUN_0042bf60

/* AI guess (low): Menu_RefreshTransitionState - anim calls on several element handles */

undefined4 FUN_0042bf60(undefined4 param_1)

{
  int in_ECX;
  
  if ((char)param_1 == '\0') {
    FUN_00429c60(*(undefined4 *)(in_ECX + 0x35148));
    FUN_00429c60(*(undefined4 *)(in_ECX + 0x3514c));
  }
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x3512c),&DAT_011b61d0);
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x35134),&DAT_011b5fc8);
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x35138),&DAT_011b5dc0);
  FUN_00429cb0(*(undefined4 *)(in_ECX + 0x35148));
  FUN_00429cb0(*(undefined4 *)(in_ECX + 0x3514c));
  if (*(int *)(in_ECX + 0x35150) != 0) {
    FUN_0042bbd0(param_1);
  }
  if (*(int *)(in_ECX + 0x35154) != 0) {
    FUN_0042bbd0(param_1);
  }
  FUN_00429cf0(*(undefined4 *)(in_ECX + 0x35148));
  FUN_00429cf0(*(undefined4 *)(in_ECX + 0x3514c));
  return 0;
}



// ===== 0042c240 FUN_0042c240

/* AI guess (low): Init_Obj0x14WithOwner - Zeroes fields, sets type 0x14 and owner */

void FUN_0042c240(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 0042c2b0 FUN_0042c2b0

/* AI guess (low): Init_ZeroedWithValueA - Calls init helper, memset, stores value */

void FUN_0042c2b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042c240();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042c370 FUN_0042c370

/* AI guess (low): Wrap_XuiReleaseAlt - same pattern as Xui_ReleaseWithScratch */

void FUN_0042c370(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitZeroedWithValueA(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042c3a0 FUN_0042c3a0

/* AI guess (low): Unk_CallAndReturnFirst - calls helpers, returns first out value */

undefined4 FUN_0042c3a0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_ZeroAfterInit2(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 0042c3e0 FUN_0042c3e0

/* AI guess (low): Xui_ResolveAndQueryObject - resolves id then queries value via lookup */

void FUN_0042c3e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Vec4_Set(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 0042c420 FUN_0042c420

/* AI guess (low): Unk_CallWithScratch - two calls with stack scratch, purpose unclear */

void FUN_0042c420(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_InitPtrFieldA(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042c4e0 FUN_0042c4e0

/* AI guess (low): SetGlobalFlag_010ef760 - Sets global DAT_010ef760 to 1 */

void FUN_0042c4e0(void)

{
  DAT_010ef760 = 1;
  return;
}



// ===== 0042c620 FUN_0042c620

/* AI guess (low): Class_UpdateIfReady - Conditional call to helper after predicate */

void FUN_0042c620(void)

{
  char cVar1;
  
  cVar1 = FUN_0042b6d0();
  if (cVar1 == '\0') {
    return;
  }
  FUN_0042b570();
  return;
}



// ===== 0042d800 FUN_0042d800

/* AI guess (low): Unk_Wrap_0042D790 - Calls 0042D790 then helper 00B7ADF4 */

void FUN_0042d800(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStore(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042d830 FUN_0042d830

/* AI guess (low): Xui_RefreshHandleRect - builds rect then calls handle-based Xui function */

void FUN_0042d830(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Init_Quad4Fields(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 0042def0 FUN_0042def0

/* AI guess (low): Obj_ResetAndClearFlag - Calls reset helper, clears byte at offset 4 */

void FUN_0042def0(void)

{
  int in_ECX;
  
  Random_GenerateNonZeroToken();
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 0042e100 FUN_0042e100

/* AI guess (low): Init_ZeroedWithValueB - Calls init helper, memset, stores value */

void FUN_0042e100(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTagAndOwner();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042e190 FUN_0042e190

/* AI guess (low): Obj_ResetBufferA - Calls reset helper then memsets buffer */

void FUN_0042e190(void)

{
  Obj_InitTagAndOwner();
  w_memset();
  return;
}



// ===== 0042e260 FUN_0042e260

/* AI guess (low): GetPairFromLookup - lookup pair, copies two outputs or error code */

int FUN_0042e260(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  Wrap_ResetAndZero(&local_1c);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 0042e2c0 FUN_0042e2c0

/* AI guess (low): Unk_CallWithScratchB - same structure as 0042c420, purpose unclear */

void FUN_0042e2c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ClearAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042e2f0 FUN_0042e2f0

/* AI guess (low): Wrap_ReadSettingPair - Calls helper, writes second out value via ESI */

undefined4 FUN_0042e2f0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Class_ClearStateA(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 0042e330 FUN_0042e330

/* AI guess (low): Wrap_InitHelperPairA - calls two init helpers, no result */

void FUN_0042e330(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042e100(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042e360 FUN_0042e360

/* AI guess (low): Wrap_GetHelperValueA - calls helpers, returns stored local value */

undefined4 FUN_0042e360(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ClearStoreValue(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0042e410 FUN_0042e410

/* AI guess (low): GetIntOrNeg1 - Calls helper; returns value or -1 on failure */

undefined4 FUN_0042e410(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0042e190(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 0042e450 FUN_0042e450

/* AI guess (low): Wrap_InitThenDispatch - helper call then dispatch, purpose unclear */

void FUN_0042e450(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_InitPtrFieldB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042e480 FUN_0042e480

/* AI guess (low): Msg_ForwardToB7adf4 - Calls two helpers with scratch buffers */

void FUN_0042e480(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_ZeroAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042e4b0 FUN_0042e4b0

/* AI guess (low): Xui_GetPropertyWrapper - two XUI helper calls, result unused */

void FUN_0042e4b0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Init_PairStruct(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042e560 FUN_0042e560

/* AI guess (low): Unk_ProbeThenFallback - two-step query with fallback call */

int FUN_0042e560(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0042e330();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexValid(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0042e450();
  return iVar1;
}



// ===== 0042e9e0 FUN_0042e9e0

/* AI guess (low): Global_ClearFlag_011dcdcc - Sets global DAT_011dcdcc to zero */

undefined4 FUN_0042e9e0(void)

{
  DAT_011dcdcc = 0;
  return 0;
}



// ===== 0042ea70 FUN_0042ea70

/* AI guess (low): Unk_InitFloatAndFlag - Stores global float at +4, sets flag, returns 0 */

undefined4 FUN_0042ea70(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_011dcdcc;
  *param_2 = 1;
  return 0;
}



// ===== 0042ea90 FUN_0042ea90

/* AI guess (low): Table_LoadEntryAndSetFlag - table indexed load, sets output flag */

undefined4 FUN_0042ea90(int *param_1,undefined4 *param_2)

{
  param_1[1] = (&DAT_011b6848)[*param_1 * 0x106];
  *param_2 = 1;
  return 0;
}



// ===== 0042eac0 FUN_0042eac0

/* AI guess (low): Query_BoolFromSubobjectB - same shape as 0042a540 with different helper */

undefined4 FUN_0042eac0(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Xui_GetValueOrZero(*(undefined4 *)(in_ECX + 4));
  *param_1 = (uint)(iVar1 != 0);
  *param_2 = 1;
  return 0;
}



// ===== 0042fb40 FUN_0042fb40

/* AI guess (low): Init_ObjectHeaderB - duplicate of Init_ObjectHeader body */

void FUN_0042fb40(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 0042fba0 FUN_0042fba0

/* AI guess (low): Obj_ResetAndSetHandle - Calls init, memset, stores parameter value */

void FUN_0042fba0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fbd0 FUN_0042fbd0

/* AI guess (low): Init_ZeroedWithValueC - Calls init helper, memset, stores value */

void FUN_0042fbd0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fc00 FUN_0042fc00

/* AI guess (low): ResetAndStore_42fc00 - Calls reset helper, memsets, stores param */

void FUN_0042fc00(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fcb0 FUN_0042fcb0

/* AI guess (low): Init_ZeroAndSetFirst_C - Memset-style init then stores one field */

void FUN_0042fcb0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fd70 FUN_0042fd70

/* AI guess (low): Xui_QueryWithScratch - calls helper then status query, no result */

void FUN_0042fd70(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042fba0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042fde0 FUN_0042fde0

/* AI guess (low): Xui_ResetAndQuery_0042fde0 - init helper then XUI query, purpose unclear */

void FUN_0042fde0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_ZeroAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042fe10 FUN_0042fe10

/* AI guess (low): Unk_GetHandleValue - fetches value through FUN_00b7adf4 helper */

undefined4 FUN_0042fe10(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  InitZeroedWithValueB(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0042fe40 FUN_0042fe40

/* AI guess (low): Unk_GetClampedValue_0042FE40 - Queries helper, clamps result to nonnegative */

int FUN_0042fe40(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_0042fcb0(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 0042fe80 FUN_0042fe80

/* AI guess (low): Wrap_ProcessWithScratchBuf_0042fe80 - two helper calls sharing a local scratch
   buffer */

void FUN_0042fe80(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042feb0 FUN_0042feb0

/* AI guess (low): Xui_InvokeWithScratch - Two helper calls with local scratch buffers */

void FUN_0042feb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042fc00(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042fee0 FUN_0042fee0

/* AI guess (low): Wrap_ConvertValueTemp - wrapper calls two helpers with temp buffer */

void FUN_0042fee0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042ffd0 FUN_0042ffd0

/* AI guess (low): Unk_SetGlobalFromThis - Stores ECX into global, returns 0 */

undefined4 FUN_0042ffd0(void)

{
  undefined4 in_ECX;
  
  DAT_011e316c = in_ECX;
  return 0;
}



// ===== 0042ffe0 FUN_0042ffe0

/* AI guess (low): Menu_RebuildPanels - calls three panel refresh routines */

undefined4 FUN_0042ffe0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_0042fee0(*(undefined4 *)(in_ECX + 4));
  FUN_0042fde0(*(undefined4 *)(in_ECX + 4));
  FUN_0042fe80(*(undefined4 *)(in_ECX + 4));
  uVar1 = FUN_0042fe10(*(undefined4 *)(DAT_011e316c + 4));
  FUN_00b809bb(uVar1);
  return 0;
}



// ===== 00430090 FUN_00430090

/* AI guess (low): Obj_InitDefaultFlag - Stores global default into field, sets out flag */

undefined4 FUN_00430090(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010ba6dc;
  *param_2 = 1;
  return 0;
}



// ===== 004301d0 FUN_004301d0

/* AI guess (low): Unk_SetGlobal011e3170 - stores ECX into one global, returns 0 */

undefined4 FUN_004301d0(void)

{
  undefined4 in_ECX;
  
  DAT_011e3170 = in_ECX;
  return 0;
}



// ===== 004301e0 FUN_004301e0

/* AI guess (low): Unk_ApplyIndexedEntry - table lookup, sets flag, calls FUN_00427780 */

void FUN_004301e0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Xui_GetControlValuePair(*(undefined4 *)(in_ECX + 4));
  if (-1 < iVar1) {
    FUN_00712860((&DAT_010c7520)[iVar1]);
    *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
    FUN_00427780(0xff);
  }
  return;
}



// ===== 00430230 FUN_00430230

/* AI guess (low): Menu_FindAndSelectEntry - searches list for id, selects and sets flag */

undefined4 FUN_00430230(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e3170 + 4));
  if (0 < iVar1) {
    while (iVar1 = FUN_0042fe10(*(undefined4 *)(DAT_011e3170 + 4)), param_1 != iVar1) {
      iVar2 = iVar2 + 1;
      iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e3170 + 4));
      if (iVar1 <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      FUN_0042fde0(*(undefined4 *)(in_ECX + 4));
      FUN_00712860((&DAT_010c7520)[iVar2]);
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
      FUN_00427780(0xff);
      *param_3 = 1;
    }
  }
  return 0;
}



// ===== 004302e0 FUN_004302e0

/* AI guess (low): Class_ResetLobbyPanels - calls four sibling reset routines */

undefined4 FUN_004302e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_0042fee0(*(undefined4 *)(in_ECX + 4));
  FUN_0042fde0(*(undefined4 *)(in_ECX + 4));
  FUN_0042fe80(*(undefined4 *)(in_ECX + 4));
  uVar1 = FUN_0042fe10(*(undefined4 *)(DAT_011e3170 + 4));
  FUN_00b809bb(uVar1);
  return 0;
}



// ===== 00430370 FUN_00430370

/* AI guess (low): Init_SetDefaultAndFlag - stores global default, sets out flag to 1 */

undefined4 FUN_00430370(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010c76b0;
  *param_2 = 1;
  return 0;
}



// ===== 00430860 FUN_00430860

/* AI guess (low): Selector_FindAndActivate - Searches list for matching value, activates entry */

undefined4 FUN_00430860(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e316c + 4));
  if (0 < iVar1) {
    while (iVar1 = FUN_0042fe10(*(undefined4 *)(DAT_011e316c + 4)), param_1 != iVar1) {
      iVar3 = iVar3 + 1;
      iVar1 = FUN_0042fe40(*(undefined4 *)(DAT_011e316c + 4));
      if (iVar1 <= iVar3) {
        return 0;
      }
    }
    if (-1 < iVar3) {
      FUN_0042fde0(*(undefined4 *)(in_ECX + 4));
      if (DAT_010c76b0 == 1) {
        FUN_00712860((&DAT_010ba3bc)[iVar3]);
        *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
        FUN_00427780(*(undefined4 *)(DAT_01279fd8 + 0x2d0));
        *param_3 = 1;
        return 0;
      }
      puVar4 = (undefined4 *)(DAT_011e3170 + 4);
      FUN_0042fee0(*(undefined4 *)(DAT_011e3170 + 4));
      FUN_0042fde0(*puVar4);
      FUN_0042fe80(*puVar4);
      uVar2 = FUN_0042fe10(*(undefined4 *)(DAT_011e3170 + 4));
      FUN_00b809bb(uVar2);
      FUN_00b81691(*(undefined4 *)(DAT_011e3168 + 4),*(undefined4 *)(DAT_011e3168 + 0x5c),
                   *(undefined4 *)(DAT_011e3168 + 0x5c),*(undefined4 *)(DAT_011e3168 + 0x60),0,0);
      FUN_00427ca0(*(undefined4 *)(DAT_011e3170 + 4));
      *param_3 = 1;
    }
  }
  return 0;
}



// ===== 00430bd0 FUN_00430bd0

/* AI guess (low): Class_ResetViaBase - base reset then memset */

void FUN_00430bd0(void)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  return;
}



// ===== 00430c70 FUN_00430c70

/* AI guess (low): Class_ResetAndSet - base reset then memset and store param */

void FUN_00430c70(undefined4 *param_1,undefined4 param_2)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00430cf0 FUN_00430cf0

/* AI guess (low): ResetAndStore_430cf0 - Calls reset helper, memsets, stores param */

void FUN_00430cf0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00430d60 FUN_00430d60

/* AI guess (low): Wrap_GetHandleValue - helper returns value via local buffer */

undefined4 FUN_00430d60(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00430bd0(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00430d90 FUN_00430d90

/* AI guess (low): Unk_InitAndApplyStruct - init helper then forwards struct to handle call */

void FUN_00430d90(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStore_2(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00430dc0 FUN_00430dc0

/* AI guess (low): Unk_ReadPairReturnFirst - two helper reads, returns first value */

undefined4 FUN_00430dc0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_ResetThenMemset(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00430e00 FUN_00430e00

/* AI guess (low): Unk_CallHelpersWithParam - Two helper calls on stack buffers; no clear purpose */

void FUN_00430e00(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00430c70(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00430e30 FUN_00430e30

/* AI guess (low): Class_GetClampedIndex - queries value, clamps negatives to zero */

int FUN_00430e30(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ResetAndStoreDword(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00430e70 FUN_00430e70

/* AI guess (low): Lookup_GetValueOrNeg1 - Lookup helper; returns value or -1 on failure */

undefined4 FUN_00430e70(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ClearState(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 00430eb0 FUN_00430eb0

/* AI guess (low): Unk_CleanupAdf1 - Calls two helpers with local buffers */

void FUN_00430eb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00430cf0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00430ee0 FUN_00430ee0

/* AI guess (low): Unk_ConvertAndCall_00430ee0 - scratch init then convert and generic call */

void FUN_00430ee0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Vec4_InitAndClear(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00430f20 FUN_00430f20

/* AI guess (low): Wrap_FormatFromHandle - thin wrapper: lookup handle then format */

void FUN_00430f20(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Vec4_InitAndClear(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00431000 FUN_00431000

/* AI guess (low): Handle_CloseAndZero - Calls helper on handle then zeroes it */

void FUN_00431000(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = Handle_ValidateAndFinalize(*in_ECX);
  if (-1 < iVar1) {
    *in_ECX = 0;
  }
  return;
}



// ===== 004311e0 FUN_004311e0

/* AI guess (low): Unk_SetIndexedValue - index lookup then sets value via FUN_00b77cf1 */

void FUN_004311e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00b85c4f(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (-1 < iVar1) {
    FUN_00b85da5(local_14,*param_3);
    FUN_00b77cf1(param_1,local_18,0,local_14);
  }
  Variant_ResetHandle(local_14);
  return;
}



// ===== 00431240 FUN_00431240

/* AI guess (low): Unk_ApplyValueToObject - query, then applies value and writes object */

void FUN_00431240(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00b85c4f(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (iVar1 < 0) {
    Variant_ResetHandle(local_14);
    return;
  }
  Variant_SetKind4(local_14,*param_3);
  FUN_00b77cf1(param_1,local_18,0,local_14);
  Variant_ResetHandle(local_14);
  return;
}



// ===== 00431750 FUN_00431750

/* AI guess (low): Unk_SetVariantProp - variant setter via unnamed calls */

void FUN_00431750(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00b85c4f(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (-1 < iVar1) {
    FUN_00b85d54(local_14,*param_3);
    FUN_00b77cf1(param_1,local_18,0,local_14);
  }
  Variant_ResetHandle(local_14);
  return;
}



// ===== 00432100 FUN_00432100

/* AI guess (low): Ctor_InitTypedHeaderB - same as Ctor_InitTypedHeader */

void FUN_00432100(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 00432190 FUN_00432190

/* AI guess (low): Obj_InitWithValue - Calls init helpers then stores parameter */

void FUN_00432190(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004321c0 FUN_004321c0

/* AI guess (low): Wrap_ResetThenMemset_004321c0 - calls init helper then memset */

void FUN_004321c0(void)

{
  FUN_00432100();
  w_memset();
  return;
}



// ===== 004321e0 FUN_004321e0

/* AI guess (low): Struct_ResetAndSetValue - reset helper via FUN_00432100, memset, stores value */

void FUN_004321e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00432210 FUN_00432210

/* AI guess (low): Unk_GetOutValueViaAdapter - Helper calls, writes out-pointer, returns local */

undefined4 FUN_00432210(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ResetBuffersZero(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00432250 FUN_00432250

/* AI guess (low): Wrap_FormatParam - thin wrapper: init helper then format */

void FUN_00432250(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Class_ResetAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00432280 FUN_00432280

/* AI guess (low): Unk_ClampedResult - Helper result clamped to zero if negative */

int FUN_00432280(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00432190(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 004322c0 FUN_004322c0

/* AI guess (low): Lookup_GetValueOrNeg1_2 - Lookup helper; returns value or -1 on failure */

undefined4 FUN_004322c0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004321c0(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 00432300 FUN_00432300

/* AI guess (low): Unk_WrapB7adf4Call - Calls two helpers with local buffers */

void FUN_00432300(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004321e0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00432370 FUN_00432370

/* AI guess (low): Unk_TrySequence_00432370 - three-step fallback sequence, purpose unclear */

int FUN_00432370(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00432250();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexValid(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00432300();
  return iVar1;
}



// ===== 00432620 FUN_00432620

/* AI guess (low): Node_ForwardFlagToVtable - Invokes vtable slot 0xC with a byte flag */

void FUN_00432620(undefined1 param_1)

{
  int *in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  (**(code **)(*in_ECX + 0xc))(in_ECX[0x26],&param_1,&local_4);
  return;
}



// ===== 00432650 FUN_00432650

/* AI guess (low): Class_SetPendingState - flag branch, deferred call and alloc error */

void FUN_00432650(undefined4 param_1)

{
  int in_ECX;
  
  if (DAT_011e37a4 == '\0') {
    *(undefined1 *)(in_ECX + 0x88) = 1;
    *(undefined4 *)(in_ECX + 0x8c) = param_1;
    *(undefined8 *)(in_ECX + 0x90) = 0;
    FUN_00711d20(param_1,*(undefined4 *)(in_ECX + 0x2c));
    std::bad_alloc::ctor_dtor(0x17,0,*(undefined4 *)(in_ECX + 0x2c));
    return;
  }
  FUN_007129c0(DAT_010efab0 == '\0',param_1);
  DAT_0109ac39 = 1;
  FUN_00427780(0xff);
  return;
}



// ===== 00432dc0 FUN_00432dc0

/* AI guess (low): Obj_InitTaggedHeader - zeroes fields and sets tag 0x14 */

void FUN_00432dc0(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 00432e60 FUN_00432e60

/* AI guess (low): Class_ResetAndQuery - base reset then FUN_00b7adf4 query */

void FUN_00432e60(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_InitZeroAndSet_00432e00(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00433c90 FUN_00433c90

/* AI guess (low): Ctor_SetHeaderSize20 - Zeroes fields, stores size 0x14 and owner pointer */

void FUN_00433c90(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 00433d00 FUN_00433d00

/* AI guess (low): Obj_InitWithValue - calls 00433c90, memset, stores one value */

void FUN_00433d00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00433db0 FUN_00433db0

/* AI guess (low): Obj_InitZeroSetField0 - Zero-fills buffer then stores parameter in first field */

void FUN_00433db0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00433de0 FUN_00433de0

/* AI guess (low): Reset_ClearState_433de0 - Calls reset helper then memsets */

void FUN_00433de0(void)

{
  FUN_00433c90();
  w_memset();
  return;
}



// ===== 00433ed0 FUN_00433ed0

/* AI guess (low): Unk_QueryWithTempBufferA - Temp helper call then query; no clear use */

void FUN_00433ed0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Wrap_InitAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00433f00 FUN_00433f00

/* AI guess (low): Unk_GetFieldViaHelper - helper result plus conditional pointer store */

undefined4 FUN_00433f00(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ZeroInitAfterBase(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00433f40 FUN_00433f40

/* AI guess (low): Class_ResetAndForwardPacket - reset helper then forward call */

void FUN_00433f40(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_SetFirstField_00433d80(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00433fb0 FUN_00433fb0

/* AI guess (low): Unk_GetClampedIndex - calls helper, clamps result to nonnegative */

int FUN_00433fb0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  FUN_00433db0(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00434030 FUN_00434030

/* AI guess (low): Xui_GetInitState - helper call pair with XUI property query */

void FUN_00434030(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetValueB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00434060 FUN_00434060

/* AI guess (low): Class_ResetAndQueryB - base reset then FUN_00b7adf4 query */

void FUN_00434060(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_InitAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00434090 FUN_00434090

/* AI guess (low): Wrap_XuiResetRelease - reset helper then handle release call */

void FUN_00434090(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004340c0 FUN_004340c0

/* AI guess (low): Xui_ResetAndQuery_004340c0 - init helper then XUI query, purpose unclear */

void FUN_004340c0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Obj_InitPairMemset(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004340f0 FUN_004340f0

/* AI guess (low): Unk_QueryXuiByParam - Calls helper then XUI query with param */

void FUN_004340f0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Obj_InitFourFields(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00434170 FUN_00434170

/* AI guess (low): Probe_ResultOrFallback - tries three helper probes, returns first result */

int FUN_00434170(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00433f40();
  if ((iVar1 < 0) || (iVar2 = Range_ContainsIndex(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00434030();
  return iVar1;
}



// ===== 00434520 FUN_00434520

/* AI guess (low): Obj_CleanupByModeSwitch - Switch on mode field then repeated cleanup calls */

void FUN_00434520(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
    break;
  default:
    goto LAB_0043457e;
  case 2:
    break;
  case 4:
    break;
  case 6:
    break;
  case 9:
    break;
  case 0xc:
  }
  FUN_00434170();
LAB_0043457e:
  FUN_00434170();
  FUN_00434170();
  FUN_00434170();
  FUN_00434170();
  if (*(char *)(param_1 + 0x1c) == '\0') {
    FUN_00434170();
    return;
  }
  FUN_00434170();
  return;
}



// ===== 004350f0 FUN_004350f0

/* AI guess (low): Ctor_SetHeader0x14_2 - same 0x14 header init as 00408bf0 */

void FUN_004350f0(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 00435130 FUN_00435130

/* AI guess (low): Init_ZeroFromHelperA - Calls helper then memset */

void FUN_00435130(void)

{
  FUN_004350f0();
  w_memset();
  return;
}



// ===== 00435180 FUN_00435180

/* AI guess (low): Class_ResetViaBaseC - base reset then memset */

void FUN_00435180(void)

{
  FUN_004350f0();
  w_memset();
  return;
}



// ===== 00435280 FUN_00435280

/* AI guess (low): Obj_InitWithPair - calls 004350f0, memset, stores two values */

void FUN_00435280(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 004352e0 FUN_004352e0

/* AI guess (low): Lookup_ResultFromB7adf4 - calls helper, optional out-store, returns value */

undefined4 FUN_004352e0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00435180(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00435320 FUN_00435320

/* AI guess (low): Xui_ApplyFrom004351a0 - Helper call then Xui call with scratch buffer */

void FUN_00435320(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitSlot_ZeroAndStore_B(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00435350 FUN_00435350

/* AI guess (low): Query_ReadIntoResult - two helper calls, returns out-value */

undefined4 FUN_00435350(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ResetAndAssignValue(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00435380 FUN_00435380

/* AI guess (low): Query_GetIntOrZeroB - Helper call; returns int, clamped to zero */

int FUN_00435380(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ClearStoreValueB(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 004353c0 FUN_004353c0

/* AI guess (low): Xui_QueryIntOrZero - Queries XUI property, returns zero on failure */

int FUN_004353c0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ClearStoreValueB(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00435400 FUN_00435400

/* AI guess (low): GetValueOrMinusOne - Queries value, returns -1 on failure */

undefined4 FUN_00435400(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Class_ClearStateC(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 00435440 FUN_00435440

/* AI guess (low): Xui_ApplyFrom00435250 - Helper call then Xui call with scratch buffer */

void FUN_00435440(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  ResetAndStoreHandleB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00435470 FUN_00435470

/* AI guess (low): Wrap_XuiCall_00435280 - Calls helper pair with local scratch buffers */

void FUN_00435470(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00435280(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004355b0 FUN_004355b0

/* AI guess (low): Unk_StoreGlobalFromEcx - Stores ECX into global, returns 0 */

undefined4 FUN_004355b0(void)

{
  undefined4 in_ECX;
  
  DAT_011e41ec = in_ECX;
  return 0;
}



// ===== 004355c0 FUN_004355c0

/* AI guess (low): List_FindIndexAndSelect - searches list for value, sets output flag */

undefined4 FUN_004355c0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_00435380(*(undefined4 *)(DAT_011e41ec + 4));
  if (0 < iVar1) {
    while (iVar1 = FUN_00435350(*(undefined4 *)(DAT_011e41ec + 4)), param_1 != iVar1) {
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00435380(*(undefined4 *)(DAT_011e41ec + 4));
      if (iVar1 <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      FUN_00435320(*(undefined4 *)(in_ECX + 4));
      FUN_00b81691(*(undefined4 *)(DAT_011e41e8 + 4),*(undefined4 *)(DAT_011e41e8 + 0x6c),
                   *(undefined4 *)(DAT_011e41e8 + 0x6c),*(undefined4 *)(DAT_011e41e8 + 0x70),0,0);
      FUN_00427ca0(*(undefined4 *)(DAT_011e41f0 + 4));
      *param_3 = 1;
    }
  }
  return 0;
}



// ===== 004356a0 FUN_004356a0

/* AI guess (low): Table_AdvanceSlot - Advances table slot index and marks completion */

undefined4 FUN_004356a0(int *param_1,undefined4 *param_2)

{
  if (*param_1 < DAT_010ba6dc) {
    if (param_1[1] == 0) {
      param_1[3] = (int)(&DAT_0109ac9c + *param_1 * 0x418);
    }
    *param_2 = 1;
  }
  return 0;
}



// ===== 004356e0 FUN_004356e0

/* AI guess (low): Obj_InitHandleResult - stores global into param, sets flag to 1 */

undefined4 FUN_004356e0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010ba6dc;
  *param_2 = 1;
  return 0;
}



// ===== 00435700 FUN_00435700

/* AI guess (low): Singleton_RegisterSelf - Stores this into global, sets field to -1 */

undefined4 FUN_00435700(void)

{
  int in_ECX;
  
  DAT_011e41f0 = in_ECX;
  *(undefined4 *)(in_ECX + 8) = 0xffffffff;
  return 0;
}



// ===== 00435790 FUN_00435790

/* AI guess (low): Unk_SetFieldReturnOk - Stores constant into field, returns 1 */

undefined4 FUN_00435790(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010c76b0;
  *param_2 = 1;
  return 0;
}



// ===== 00436970 FUN_00436970

/* AI guess (low): Panel_SelectSlotByIndex - searches slot table, notifies via FUN_00b82f00 */

undefined4 FUN_00436970(int param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b9c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if ((DAT_011e41f0 == 0) || (iVar3 = FUN_00b82cd5(*(undefined4 *)(DAT_011e41f0 + 4)), iVar3 == 0))
  {
    uVar6 = *(undefined4 *)(in_ECX + 4);
    if ((char)param_2 != '\0') {
      iVar3 = 0;
      iVar5 = FUN_00435380(uVar6,uVar2);
      if (iVar5 < 1) {
        ExceptionList = local_c;
        return 0;
      }
      while (iVar5 = FUN_00435350(*(undefined4 *)(in_ECX + 4)), param_1 != iVar5) {
        iVar3 = iVar3 + 1;
        iVar5 = FUN_00435380(*(undefined4 *)(in_ECX + 4));
        if (iVar5 <= iVar3) {
          ExceptionList = local_c;
          return 0;
        }
      }
      goto LAB_004369c1;
    }
  }
  else {
    uVar6 = *(undefined4 *)(in_ECX + 4);
  }
  iVar3 = FUN_004352e0(uVar6);
LAB_004369c1:
  if (iVar3 != -1) {
    uVar6 = (&DAT_010ba54c)[iVar3];
    puVar1 = &DAT_010b74dc + iVar3 * 0x78;
    Xui_SetRangeChecked(*(undefined4 *)(DAT_011e41e8 + 0x5c),puVar1,puVar1,puVar1);
    param_2 = 0;
    local_4 = 0;
    IntToWString(&param_2,uVar6);
    Xui_SetRangeChecked(*(undefined4 *)(DAT_011e41e8 + 0x60),param_2,param_2,param_2);
    if ((param_2 != 0) && (LVar4 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 00436ac0 FUN_00436ac0

/* AI guess (low): Init_Obj0x14WithOwnerB - Same layout init as neighbour; owner pointer */

void FUN_00436ac0(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 00436e70 FUN_00436e70

/* AI guess (low): Obj_InitTypedHeader - writes header type 0x14 and field */

void FUN_00436e70(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 00436ed0 FUN_00436ed0

/* AI guess (low): Struct_ResetAndSetValueB - same pattern as 004321e0 with other reset */

void FUN_00436ed0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00436e70();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00436f30 FUN_00436f30

/* AI guess (low): Unk_CallHelperPair - two helper calls, no return value */

void FUN_00436f30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00436ed0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00437df0 FUN_00437df0

/* AI guess (low): Ctor_TypedContainer0x14 - zeroes members, stores type tag 0x14 */

void FUN_00437df0(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// ===== 00437ed0 FUN_00437ed0

/* AI guess (low): Obj_ResetAndSetValueB - Resets via helper, memsets, stores value */

void FUN_00437ed0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00437f00 FUN_00437f00

/* AI guess (low): Struct_ZeroAndSetFirst - reset helper, memset, stores first dword */

void FUN_00437f00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00437f60 FUN_00437f60

/* AI guess (low): Obj_ResetSetHandle - Resets helper, memset, stores one dword */

void FUN_00437f60(undefined4 *param_1,undefined4 param_2)

{
  FUN_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00438020 FUN_00438020

/* AI guess (low): Wrap_InitThenDispatch2 - helper call then dispatch, same as siblings */

void FUN_00438020(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetField(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00438050 FUN_00438050

/* AI guess (low): Wrap_GetResultWithOutParam - calls two helpers, writes out pointer, returns value
    */

undefined4 FUN_00438050(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroStruct(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00438090 FUN_00438090

/* AI guess (low): Unk_CleanupAdf2 - Calls two helpers with local buffers */

void FUN_00438090(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437ed0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004380c0 FUN_004380c0

/* AI guess (low): Xui_QueryValueReturn - query helper then returns stored value */

undefined4 FUN_004380c0(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00437f00(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 004380f0 FUN_004380f0

/* AI guess (low): Unk_GetClampedValue_004380F0 - Same pattern as 0042FE40 with other getter */

int FUN_004380f0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Obj_InitZeroAndSet_00437f30(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00438130 FUN_00438130

/* AI guess (low): Unk_ScratchCall_00438130 - scratch object then generic helper call */

void FUN_00438130(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437f60(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00438160 FUN_00438160

/* AI guess (low): Wrap_GetViaTempCtx - Helper into temp then XUI call, returns local */

undefined4 FUN_00438160(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Ctor_SetHandle(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00438190 FUN_00438190

/* AI guess (low): Unk_CallHelpersWithParam2 - Two helper calls on stack buffers; no clear purpose
    */

void FUN_00438190(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Struct_ClearAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004381f0 FUN_004381f0

/* AI guess (low): Unk_ReadFieldWrapper - helper call pair, no return value */

void FUN_004381f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetValue2(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00438220 FUN_00438220

/* AI guess (low): Xui_QueryAfterSetup - Initializes helper then queries XUI object */

void FUN_00438220(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Reset_InitAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004382c0 FUN_004382c0

/* AI guess (low): Flags_OrShiftedMask - ORs shifted 64-bit mask into member bitfield */

void FUN_004382c0(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  *in_ECX = *in_ECX | uVar1;
  return;
}



// ===== 00438380 FUN_00438380

/* AI guess (low): Unk_SetGlobal011E482C - stores this into global, returns 0 */

undefined4 FUN_00438380(void)

{
  undefined4 in_ECX;
  
  DAT_011e482c = in_ECX;
  return 0;
}



// ===== 00438390 FUN_00438390

/* AI guess (low): Unk_SetGlobal011e4830 - Stores ECX into a global, returns 0 */

undefined4 FUN_00438390(void)

{
  undefined4 in_ECX;
  
  DAT_011e4830 = in_ECX;
  return 0;
}



// ===== 00438ec0 FUN_00438ec0

/* AI guess (low): Unk_TestShiftedBitFlag - shift helper then tests bit against ECX field */

undefined4 FUN_00438ec0(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  if ((uVar1 & *in_ECX) == 0) {
    return 0;
  }
  return 1;
}



// ===== 00438fb0 FUN_00438fb0

/* AI guess (low): Unk_RefreshAndNotify - calls three helpers then notify call */

undefined4 FUN_00438fb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_00438220(*(undefined4 *)(in_ECX + 4));
  FUN_00438090(*(undefined4 *)(in_ECX + 4));
  FUN_00438130(*(undefined4 *)(in_ECX + 4));
  uVar1 = FUN_004380c0(*(undefined4 *)(DAT_011e482c + 4));
  FUN_00b809bb(uVar1);
  return 0;
}



// ===== 004392d0 FUN_004392d0

/* AI guess (low): Wrap_Unk004387e0 - single call wrapper */

void FUN_004392d0(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 00439af0 FUN_00439af0

/* AI guess (low): Thunk_Unk004387E0 - single call wrapper */

void FUN_00439af0(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 00439c60 FUN_00439c60

/* AI guess (low): Wrap_InitRange3 - forwards to FUN_00438c50 with repeated arg */

void FUN_00439c60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Refcounted_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 0043a050 FUN_0043a050

/* AI guess (low): Obj_CopyPairWithCall - Copies two dwords from this, calls helper with parameter
    */

void FUN_0043a050(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  BitCursor_Advance(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}



// ===== 0043a3b0 FUN_0043a3b0

/* AI guess (low): Pair_CopyFromMember - copies member value and zeroes second field */

void FUN_0043a3b0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 8);
  BitCursor_Advance(param_2);
  *param_1 = uVar1;
  param_1[1] = 0;
  return;
}



// ===== 0043a800 FUN_0043a800

/* AI guess (low): Vec_AssignFromRange - Vector range reassign with temporary buffer handling */

void FUN_0043a800(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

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
    BitCursor_Advance(*in_ECX);
  }
  Wrap_ForwardToA0e0(&param_2,param_4,param_5,iVar2,uVar3,iVar4,iVar5);
  Bitset_SetSize((param_2 - in_ECX[2] >> 2) * 0x20 + param_3);
  param_2 = in_ECX[2];
  param_3 = 0;
  BitCursor_Advance(iVar1);
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 0043b2b0 FUN_0043b2b0

/* AI guess (low): Wrap_Forward3Args - forwards three arguments to one helper */

void FUN_0043b2b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CopyRefcountedRange_0043a310(param_1,param_2,param_3);
  return;
}



// ===== 0043b2e0 FUN_0043b2e0

/* AI guess (low): Wrap_ForwardThree_0043b2e0 - forwards three args to copy helper */

void FUN_0043b2e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Ptr_CopyRangeAddRef(param_1,param_2,param_3);
  return;
}



// ===== 0043bbc0 FUN_0043bbc0

/* AI guess (low): Vec_InsertFillAt - reserves then inserts value at position */

void FUN_0043bbc0(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = BitVec_AppendBits(param_1,param_2,param_3);
  uVar1 = *(undefined4 *)(in_ECX + 8);
  BitCursor_Advance(iVar2 + param_3);
  BitCursor_Advance(iVar2);
  BitArray_FillRange(uVar1,0,uVar1,0,&param_4);
  return;
}



// ===== 0043bf50 FUN_0043bf50

/* AI guess (low): Tree_FindOrInsertPos - tree lookup/insert logic, exception symbols unreliable */

undefined4 * FUN_0043bf50(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      Tree_IteratorIncrement();
      cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      TreeIter_Increment();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_0043c0cb;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_0043c0cb:
  puVar4 = (undefined4 *)StringMap_Find(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 0043c1c0 FUN_0043c1c0

/* AI guess (low): Class_RebuildEntryList - Large loop rebuilding entry lists; truncated view */

void FUN_0043c1c0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  int in_ECX;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bc18;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_10 + -0x20);
  ExceptionList = &local_c;
  Node_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 0x210) + 4));
  *(int *)(*(int *)(in_ECX + 0x210) + 4) = *(int *)(in_ECX + 0x210);
  *(undefined4 *)(in_ECX + 0x214) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x210) = *(undefined4 *)(in_ECX + 0x210);
  *(int *)(*(int *)(in_ECX + 0x210) + 8) = *(int *)(in_ECX + 0x210);
  local_14 = 0;
  if (0 < *(int *)(in_ECX + 0x1e8)) {
    do {
      iVar1 = local_14;
      uVar3 = Obf_DecodeFieldValue(uVar2);
      WString_Assign(uVar3);
      local_4 = 0;
      piVar4 = (int *)Tree_LookupWideKey(local_10,&local_20);
      iVar7 = *piVar4;
      if (iVar7 == *(int *)(in_ECX + 0x210)) {
        iVar5 = StringMap_FindOrInsert(&local_20);
        iVar7 = *(int *)(iVar5 + 4);
        if ((iVar7 == 0) ||
           ((uint)(*(int *)(iVar5 + 0xc) - iVar7 >> 2) <= (uint)(*(int *)(iVar5 + 8) - iVar7 >> 2)))
        {
          Vector_ReserveAndInsert(*(undefined4 *)(iVar5 + 8),1,&local_14);
        }
        else {
          piVar4 = *(int **)(iVar5 + 8);
          *piVar4 = iVar1;
          *(int **)(iVar5 + 8) = piVar4 + 1;
        }
        Vec_PushBack(&local_20);
        local_1c = 0;
        local_4._0_1_ = 1;
        IntToWString(&local_1c,
                     *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x58 + iVar1 * 4) + 0x18) + 0x44));
        Vec_PushBack(&local_1c);
        String_AssignCStr(*(undefined4 *)
                           (*(int *)(*(int *)(in_ECX + 0x58 + iVar1 * 4) + 0x18) + 0x14));
        local_4 = CONCAT31(local_4._1_3_,2);
        Vec_PushBack(&local_18);
        if ((local_18 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar6 == 0))
        {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
        }
        if ((local_1c != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar6 == 0))
        {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
        }
      }
      else {
// ===== 0043c680 FUN_0043c680

/* AI guess (low): Bitset_TestFlagAt - reads flag array via helper and tests a bit */

uint FUN_0043c680(int param_1,int param_2)

{
  uint *puVar1;
  uint in_EAX;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) == '\0') {
    return in_EAX & 0xffffff00;
  }
  iVar2 = StringMap_FindOrInsert(*(int *)(in_ECX + 0x21c) + param_1 * 4);
  puVar1 = *(uint **)(in_ECX + 0x240);
  BitCursor_Advance(*(undefined4 *)(*(int *)(iVar2 + 4) + param_2 * 4));
  return (uint)((*puVar1 & 1) == 0);
}



// ===== 0043c7c0 FUN_0043c7c0

/* AI guess (low): Scene_GetChildField1C - indexed chain lookup, returns field 0x1c */

undefined4 FUN_0043c7c0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) == '\0') {
    return 0;
  }
  iVar1 = StringMap_FindOrInsert(*(int *)(in_ECX + 0x21c) + param_1 * 4);
  return *(undefined4 *)
          (*(int *)(in_ECX + 0x58 + *(int *)(*(int *)(iVar1 + 4) + param_2 * 4) * 4) + 0x1c);
}



// ===== 0043c940 FUN_0043c940

/* AI guess (low): Populate_CountedEntries - Loops count from table, calls per-entry helper */

undefined4 FUN_0043c940(int param_1,undefined4 *param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  if (*(char *)(DAT_011e4828 + 0x280) == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = StringMap_FindOrInsert(*(int *)(DAT_011e4828 + 0x21c) + *(int *)(in_ECX + 8) * 4);
    if (*(int *)(iVar1 + 4) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
    }
  }
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_0043c680(*(undefined4 *)(in_ECX + 8),iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(int *)(param_1 + 4) = iVar1;
  *param_2 = 1;
  return 0;
}



// ===== 0043c9c0 FUN_0043c9c0

/* AI guess (low): Wrap_Unk0043c700Forward - forwards fields to helper, sets out flag */

undefined4 FUN_0043c9c0(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  Item_SetEnabledFlagBit_0043c700(*(undefined4 *)(in_ECX + 8),*param_1,param_1[1] == 0);
  *param_2 = 1;
  return 0;
}



// ===== 0043c9f0 FUN_0043c9f0

/* AI guess (low): Unk_CheckFieldMatchSetFlag - compare helper result stored as flag */

undefined4 FUN_0043c9f0(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_0043c680(*(undefined4 *)(in_ECX + 8),*param_1);
  param_1[1] = (uint)(cVar1 == '\0');
  *param_2 = 1;
  return 0;
}



// ===== 0043ca30 FUN_0043ca30

/* AI guess (low): Class_CommitAndSetFlag - Calls member helper, sets out flag to 1 */

undefined4 FUN_0043ca30(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int in_ECX;
  
  Item_SetEnabledFlagBit_0043c700(*(undefined4 *)(in_ECX + 8),*param_2,param_2[1] == 0);
  *param_3 = 1;
  return 0;
}



// ===== 0043d1a0 FUN_0043d1a0

/* AI guess (low): ResetAndStoreValueA - reset helper, memset, stores parameter value */

void FUN_0043d1a0(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043d250 FUN_0043d250

/* AI guess (low): ResetAndStoreValueB - reset helper, memset, stores parameter value */

void FUN_0043d250(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043d2a0 FUN_0043d2a0

/* AI guess (low): Class_InitWithValue - memset then stores one dword */

void FUN_0043d2a0(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043d380 FUN_0043d380

/* AI guess (low): Unk_GetMaskedValue_0043D380 - Reads helper value, masks by status result */

uint FUN_0043d380(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  Wrap_ResetAndZeroA(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// ===== 0043d400 FUN_0043d400

/* AI guess (low): Query_ReadPairOut - Calls FUN_00b7adf4, copies two out values */

int FUN_0043d400(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  Reset_ClearState(&local_1c);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 0043d460 FUN_0043d460

/* AI guess (low): Unk_TempBufCall_0043d460 - Two helper calls with local temp buffers */

void FUN_0043d460(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Wrap_ZeroInitSetValue_0043d0f0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043d490 FUN_0043d490

/* AI guess (low): Unk_Wrap_0043D490 - Calls 0043D090 then passes result to 00B7BDD2 */

void FUN_0043d490(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Obj_InitTypeTag14();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// ===== 0043d4b0 FUN_0043d4b0

/* AI guess (low): Unk_GetWithScratch_0043d4b0 - scratch helper with optional out pointer */

undefined4 FUN_0043d4b0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_InitZeroed(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 0043d4f0 FUN_0043d4f0

/* AI guess (low): Wrap_InitHelperPairB - calls two init helpers, no result */

void FUN_0043d4f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Class_ResetAndSetDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043d520 FUN_0043d520

/* AI guess (low): Unk_GetFieldViaHelper - Calls two helpers and returns one field */

undefined4 FUN_0043d520(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_InitAndSetValue(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0043d5d0 FUN_0043d5d0

/* AI guess (low): GetValueOrNeg1 - Returns local value or -1 on failure */

undefined4 FUN_0043d5d0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_InitAndZero2(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 0043d610 FUN_0043d610

/* AI guess (low): Xui_ReadValueDiscard - reads Xui value into temp, result unused */

void FUN_0043d610(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d2a0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043d640 FUN_0043d640

/* AI guess (low): Com_ReadWrappedValue - wrapper read via FUN_00b7adf4 result */

undefined4 FUN_0043d640(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Struct_InitVec3Neg1(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 0043d680 FUN_0043d680

/* AI guess (low): Xui_QueryResultValue - helper call pair returns out value */

undefined4 FUN_0043d680(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Class_ResetZeroed(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0043d6b0 FUN_0043d6b0

/* AI guess (low): Util_InitAndQuery - Two helper calls, no clear purpose */

void FUN_0043d6b0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d1a0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043d6e0 FUN_0043d6e0

/* AI guess (low): Unk_QueryWithScratch_0043d6e0 - scratch helper; returns value if nonnegative */

uint FUN_0043d6e0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetByte(local_20);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// ===== 0043d720 FUN_0043d720

/* AI guess (low): Xui_QueryAfterSetupB - Initializes helper then queries XUI object */

void FUN_0043d720(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  InitZeroedPairA(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}




// ===== 00405aa0 FUN_00405aa0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_LargeStackParser - large stack frame; body truncated, only params visible
   AI guess (low): Unk_LargeStackParser - Body truncated; only large stack frame visible */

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
// ===== 00407ad0 FUN_00407ad0

/* AI guess (low): Unk_GetField0x20 - Returns dword at this+0x20, no other evidence */

undefined4 FUN_00407ad0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x20);
}



// ===== 004089b0 FUN_004089b0

/* AI guess (low): Unk_IsActiveByFlags0x44_0x4e - returns 1 if either flag byte set
   AI guess (low): Unk_IsFlag0x44Or0x4e - Returns 1 if either byte flag 0x44 or 0x4e set */

undefined4 FUN_004089b0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x44) == '\0') && (*(char *)(in_ECX + 0x4e) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 00408d80 FUN_00408d80

/* AI guess (low): Unk_TempObjCall_A - Two calls on local temporaries, purpose unclear
   AI guess (low): Xui_CallWithScratch_00408d80 - Two calls on local temporaries, purpose unclear */

void FUN_00408d80(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ResetAndStoreDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00409420 FUN_00409420

/* AI guess (low): Unk_IsDefaultSentinelState - compares two fields to default sentinel values
   AI guess (low): Unk_IsDefaultSentinelState - Compares fields +0x48 and +0x4c to default sentinels
    */

undefined4 FUN_00409420(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x48) == 0) && (*(int *)(in_ECX + 0x4c) == -0x80000000)) {
    return 1;
  }
  return 0;
}



// ===== 0040f8e0 FUN_0040f8e0

/* AI guess (low): Unk_CheckFlags0x6ccAnd0x6d6 - two byte flags tested at ECX offsets
   AI guess (low): Unk_BothFlags0x6ccAnd0x6d6Clear - Returns 1 if byte flags at 0x6cc and 0x6d6
   clear */

undefined4 FUN_0040f8e0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x6cc) == '\0') && (*(char *)(in_ECX + 0x6d6) == '\0')) {
    return 1;
  }
  return 0;
}



// ===== 00410280 FUN_00410280

/* AI guess (low): Unk_SetField0x6C - Stores parameter at offset 0x6C
   AI guess (low): Unk_SetField0x6C - Stores parameter at this+0x6C */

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



// ===== 00414420 FUN_00414420

/* AI guess (low): Unk_UpdateStateRetryCounter - state flags and retry counters, no strings
   AI guess (low): State_UpdateRetryCounters - State flags and retry counters; no strings */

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



// ===== 00427340 FUN_00427340

/* AI guess (low): Init_ZeroAndSetPair - Memset-style init then stores two fields
   AI guess (low): Init_ZeroFillStore_00427340 - Header init, memset, stores two dword fields */

void FUN_00427340(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Init_ObjectHeader();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 004273a0 FUN_004273a0

/* AI guess (low): Wrap_ReadSettingValue - Calls two helpers, returns out value
   AI guess (low): Handle_QueryValue_004273a0 - Calls two helpers, returns out value */

undefined4 FUN_004273a0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_ZeroAfterInit(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 004273d0 FUN_004273d0

/* AI guess (low): Xui_CallWithTempCtx_A - Builds temp object then forwards parameter to XUI call
   AI guess (low): Xui_CallWithScratch_004273d0 - Temp object then forwards parameter to handle call
    */

void FUN_004273d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetFirst(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00427400 FUN_00427400

/* AI guess (low): Xui_QueryPairOut - calls helper, writes second result to out pointer
   AI guess (low): Handle_QueryPairOut_00427400 - Helper call; writes second result to out pointer
    */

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

/* AI guess (low): Unk_XuiQueryMasked - queries value via helper, masks by status
   AI guess (low): Unk_XuiQueryMasked - Queries helper value, masks by status result */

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

/* AI guess (low): Unk_ScratchCall_004274b0 - local scratch object then generic helper call
   AI guess (low): Xui_CallWithScratch_004274b0 - Scratch object then generic handle helper call */

void FUN_004274b0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00427340(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00427b20 FUN_00427b20

/* AI guess (low): Mgr_TryResolveAndLoad - Guarded check then two helper calls; structural
   AI guess (low): Mgr_TryResolveAndLoad - Guarded check, then two helper calls */

undefined4 FUN_00427b20(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*param_2 != 0) {
    return 0;
  }
  iVar1 = Xui_FindNamedEntryChecked(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Iter_WalkChildrenRecursive(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  return uVar2;
}



// ===== 00427bd0 FUN_00427bd0

/* AI guess (low): Ctrl_UpdateSelectionState - Flag and handle state machine, no strings
   AI guess (low): Ctrl_UpdateSelectionState - Flag and handle state machine; no strings */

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
    iVar1 = Class_FindTypeIn4Slots(*(undefined4 *)(in_ECX + 0x48));
    if ((iVar1 == 0) &&
       (iVar1 = Handle_FindSlotForValue(*(undefined4 *)(in_ECX + 0x48)), iVar1 == 0)) {
      FUN_00b809bb(*(undefined4 *)(in_ECX + 0x48));
      goto LAB_00427c68;
    }
  }
  else {
    iVar1 = FUN_004273a0(*(int *)(in_ECX + 0x4c));
    if (iVar1 == 0) goto LAB_00427c68;
    iVar1 = Class_FindTypeIn4Slots(*(undefined4 *)(in_ECX + 0x4c));
    if ((iVar1 == 0) &&
       (iVar1 = Handle_FindSlotForValue(*(undefined4 *)(in_ECX + 0x4c)), iVar1 == 0)) {
      FUN_00b809bb(*(undefined4 *)(in_ECX + 0x4c));
      goto LAB_00427c68;
    }
  }
  *(undefined1 *)(in_ECX + 0x50) = 0;
LAB_00427c68:
  iVar1 = Input_ReadSlotValue(0xff);
  if ((((iVar1 == *(int *)(in_ECX + 0x14)) || (iVar1 == *(int *)(in_ECX + 0x18))) ||
      (iVar1 == *(int *)(in_ECX + 0x10))) || (iVar1 == *(int *)(in_ECX + 0xc))) {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// ===== 00427e70 FUN_00427e70

/* AI guess (low): Unk_QueryFlagToOutput - queries sub-object, sets output flag if zero
   AI guess (low): Unk_QueryFlagToOutput - Queries control int; sets output flag if zero */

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



// ===== 004280a0 FUN_004280a0

/* AI guess (low): Unk_QueryFlagPair - Query helper then writes two result flags
   AI guess (low): Unk_QueryFlagPair - Query helper, then writes two result flags */

undefined4 FUN_004280a0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  local_4 = 0;
  iVar1 = Obj_QueryStringProperty(*(undefined4 *)(in_ECX + 4),&local_4);
  if ((-1 < iVar1) && (local_4 != 0)) {
    iVar1 = Class_FindTypeIn4Slots(local_4);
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

/* AI guess (low): Unk_ApplyParamToHandle - queries handle, forwards copied struct to call
   AI guess (low): Unk_ForwardRecordToHandle - Handle query, then forwards copied struct to call */

int FUN_00428100(undefined8 *param_1)

{
  int iVar1;
  int in_ECX;
  int local_18;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_18 = 0;
  iVar1 = Obj_QueryStringProperty(*(undefined4 *)(in_ECX + 4),&local_18);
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



// ===== 004287e0 FUN_004287e0

/* AI guess (low): Unk_CallWithScratchRect - calls helper with scratch rect then Xui call
   AI guess (low): Xui_CallWithScratch_004287e0 - Helper with scratch rect, then Xui call */

void FUN_004287e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_InitZeroAndSet_004287b0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00428d70 FUN_00428d70

/* AI guess (low): Unk_Wrap_00428D10 - Calls 00428D10 then helper 00B7ADF4
   AI guess (low): Xui_CallWithScratch_00428d70 - Class_ResetAndSetFirst then B7ADF4 helper call */

void FUN_00428d70(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Class_ResetAndSetFirst(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004298f0 FUN_004298f0

/* AI guess (low): Init_ZeroAndSetFirst_A - Memset-style init then stores one field
   AI guess (low): Init_ZeroFillStore_004298f0 - Reset helper, memset, stores one field */

void FUN_004298f0(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00429920 FUN_00429920

/* AI guess (low): Init_ZeroAndSetFirst_B - Memset-style init then stores one field
   AI guess (low): Init_ZeroFillStore_00429920 - Reset helper, memset, stores one field */

void FUN_00429920(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004299b0 FUN_004299b0

/* AI guess (low): Obj_ResetAndSetValueA - Resets via helper, memsets, stores value
   AI guess (low): Init_ZeroFillStore_004299b0 - Reset helper, memset, stores one field */

void FUN_004299b0(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004299e0 FUN_004299e0

/* AI guess (low): Obj_ResetAndClearState - calls init helper then memset
   AI guess (low): Init_ZeroFillOnly_004299e0 - Reset helper then memset; no store */

void FUN_004299e0(void)

{
  Class_InitTaggedRecord();
  w_memset();
  return;
}



// ===== 00429a60 FUN_00429a60

/* AI guess (low): Obj_InitZeroSetHandle - Zero-fills buffer then stores parameter in first field
   AI guess (low): Init_ZeroFillStore_00429a60 - Reset helper, memset, stores one dword */

void FUN_00429a60(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00429b50 FUN_00429b50

/* AI guess (low): Query_IsValueSet - helper reads value, returns masked flag
   AI guess (low): Query_IsValueSetMasked - Helper reads value, returns status-masked flag */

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
  iVar2 = Tree_VisitAncestorsCallback(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// ===== 00429b90 FUN_00429b90

/* AI guess (low): Class_SetValueById - builds value and calls FUN_00b7adf4 by id
   AI guess (low): Class_SetValueById - Builds value and calls helper by id */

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



// ===== 00429c30 FUN_00429c30

/* AI guess (low): Get_ResolvedResult - calls two helpers, returns out value
   AI guess (low): Get_ResolvedResult - Two helpers, returns out value */

undefined4 FUN_00429c30(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Class_ResetAndClear(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00429c60 FUN_00429c60

/* AI guess (low): Xui_ReleaseWithScratch - scratch helper then handle release call
   AI guess (low): Xui_ReleaseWithScratch - Scratch helper then handle release call */

void FUN_00429c60(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004298f0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00429cb0 FUN_00429cb0

/* AI guess (low): Lookup_GetValueByKey - Calls lookup helper, returns output value
   AI guess (low): Lookup_GetValueByKey - Lookup helper, returns output value */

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

/* AI guess (low): Wrap_InitThenB7adf4 - calls init helper then shared B7adf4 routine
   AI guess (low): Wrap_InitThenB7adf4 - Init helper, then shared B7adf4 routine */

void FUN_00429cf0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00429d20 FUN_00429d20

/* AI guess (low): Class_GetValueById - queries value by id and returns it
   AI guess (low): Class_GetValueById - Queries value by id and returns it */

undefined4 FUN_00429d20(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  ResetAndStoreHandle(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00429d90 FUN_00429d90

/* AI guess (low): Unk_FormatHandleStringA - two helpers on local buffers, no strings
   AI guess (low): Unk_HandleTempBufCall_A - Two helpers on local buffers; no strings */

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

/* AI guess (low): Unk_TempBufCall_00429dd0 - Two helper calls with local temp buffers
   AI guess (low): Xui_CallWithScratch_00429dd0 - Two helper calls with local temp buffers */

void FUN_00429dd0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004299b0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00429e00 FUN_00429e00

/* AI guess (low): Wrap_InitThenB7adf4Alt - same pattern as neighbour, other init helper
   AI guess (low): Xui_CallWithScratch_00429e00 - Same pattern as neighbours, other init helper */

void FUN_00429e00(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Class_ResetAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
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
   body
   AI guess (low): Unk_BuildSlotTableFromGlobals - Fills struct from global tables; large branchy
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
// ===== 0042c2b0 FUN_0042c2b0

/* AI guess (low): Init_ZeroedWithValueA - Calls init helper, memset, stores value
   AI guess (low): Init_ZeroFillStore_0042c2b0 - Init helper, memset, stores value */

void FUN_0042c2b0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042c240();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042c370 FUN_0042c370

/* AI guess (low): Wrap_XuiReleaseAlt - same pattern as Xui_ReleaseWithScratch
   AI guess (low): Xui_CallWithScratch_0042c370 - Init helper then generic handle call */

void FUN_0042c370(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitZeroedWithValueA(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042c3a0 FUN_0042c3a0

/* AI guess (low): Unk_CallAndReturnFirst - calls helpers, returns first out value
   AI guess (low): Unk_CallAndReturnFirst - Calls helpers, returns first out value */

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



// ===== 0042c420 FUN_0042c420

/* AI guess (low): Unk_CallWithScratch - two calls with stack scratch, purpose unclear
   AI guess (low): Xui_CallWithScratch_0042c420 - Two calls with stack scratch; purpose unclear */

void FUN_0042c420(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_InitPtrFieldA(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042d800 FUN_0042d800

/* AI guess (low): Unk_Wrap_0042D790 - Calls 0042D790 then helper 00B7ADF4
   AI guess (low): Xui_CallWithScratch_0042d800 - Helper with local buffer, then handle call */

void FUN_0042d800(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStore(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042d830 FUN_0042d830

/* AI guess (low): Xui_RefreshHandleRect - builds rect then calls handle-based Xui function
   AI guess (low): Xui_RefreshHandleRect - Builds rect, calls handle-based Xui function */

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



// ===== 0042e100 FUN_0042e100

/* AI guess (low): Init_ZeroedWithValueB - Calls init helper, memset, stores value
   AI guess (low): Init_ZeroFillStore_0042e100 - Init helper, memset, stores value */

void FUN_0042e100(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTagAndOwner();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042e190 FUN_0042e190

/* AI guess (low): Obj_ResetBufferA - Calls reset helper then memsets buffer
   AI guess (low): Obj_ResetBufferA - Init helper then memset; no store */

void FUN_0042e190(void)

{
  Obj_InitTagAndOwner();
  w_memset();
  return;
}



// ===== 0042e2c0 FUN_0042e2c0

/* AI guess (low): Unk_CallWithScratchB - same structure as 0042c420, purpose unclear
   AI guess (low): Xui_CallWithScratch_0042e2c0 - Same structure as 0042c420; purpose unclear */

void FUN_0042e2c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ClearAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042e2f0 FUN_0042e2f0

/* AI guess (low): Wrap_ReadSettingPair - Calls helper, writes second out value via ESI
   AI guess (low): Handle_ReadSettingPair - Calls helper, writes second out value via ESI */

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

/* AI guess (low): Wrap_InitHelperPairA - calls two init helpers, no result
   AI guess (low): Xui_InitHelperPairA - Two init helpers, no result */

void FUN_0042e330(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042e100(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042e360 FUN_0042e360

/* AI guess (low): Wrap_GetHelperValueA - calls helpers, returns stored local value
   AI guess (low): Xui_GetHelperValueA - Helpers called; returns stored local value */

undefined4 FUN_0042e360(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ClearStoreValue(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0042e450 FUN_0042e450

/* AI guess (low): Wrap_InitThenDispatch - helper call then dispatch, purpose unclear
   AI guess (low): Xui_InitThenDispatch - Helper call then dispatch; purpose unclear */

void FUN_0042e450(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_InitPtrFieldB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042e480 FUN_0042e480

/* AI guess (low): Msg_ForwardToB7adf4 - Calls two helpers with scratch buffers
   AI guess (low): Msg_ForwardToB7adf4 - Two helpers with scratch buffers */

void FUN_0042e480(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_ZeroAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042e4b0 FUN_0042e4b0

/* AI guess (low): Xui_GetPropertyWrapper - two XUI helper calls, result unused
   AI guess (low): Xui_GetPropertyWrapper - Two XUI helper calls; result unused */

void FUN_0042e4b0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Init_PairStruct(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042e560 FUN_0042e560

/* AI guess (low): Unk_ProbeThenFallback - two-step query with fallback call
   AI guess (low): Unk_ProbeThenFallback - Two-step query with fallback call */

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



// ===== 0042ea70 FUN_0042ea70

/* AI guess (low): Unk_InitFloatAndFlag - Stores global float at +4, sets flag, returns 0
   AI guess (low): Unk_InitFloatAndFlag - Stores global at +4, sets flag, returns 0 */

undefined4 FUN_0042ea70(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_011dcdcc;
  *param_2 = 1;
  return 0;
}



// ===== 0042fba0 FUN_0042fba0

/* AI guess (low): Obj_ResetAndSetHandle - Calls init, memset, stores parameter value
   AI guess (low): Init_ZeroFillStore_0042fba0 - Init helper, memset, stores parameter value */

void FUN_0042fba0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fbd0 FUN_0042fbd0

/* AI guess (low): Init_ZeroedWithValueC - Calls init helper, memset, stores value
   AI guess (low): Init_ZeroFillStore_0042fbd0 - Init helper, memset, stores value */

void FUN_0042fbd0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fc00 FUN_0042fc00

/* AI guess (low): ResetAndStore_42fc00 - Calls reset helper, memsets, stores param
   AI guess (low): Init_ZeroFillStore_0042fc00 - Reset helper, memsets, stores param */

void FUN_0042fc00(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fcb0 FUN_0042fcb0

/* AI guess (low): Init_ZeroAndSetFirst_C - Memset-style init then stores one field
   AI guess (low): Init_ZeroFillStore_0042fcb0 - Memset-style init, then stores one field */

void FUN_0042fcb0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042fd70 FUN_0042fd70

/* AI guess (low): Xui_QueryWithScratch - calls helper then status query, no result
   AI guess (low): Xui_QueryWithScratch - Helper then status query; no result */

void FUN_0042fd70(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042fba0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042fde0 FUN_0042fde0

/* AI guess (low): Xui_ResetAndQuery_0042fde0 - init helper then XUI query, purpose unclear
   AI guess (low): Xui_ResetAndQueryC - Init helper then XUI query; purpose unclear */

void FUN_0042fde0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_ZeroAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0042fe10 FUN_0042fe10

/* AI guess (low): Unk_GetHandleValue - fetches value through FUN_00b7adf4 helper
   AI guess (low): Unk_GetHandleValue - Fetches value through FUN_00b7adf4 helper */

undefined4 FUN_0042fe10(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  InitZeroedWithValueB(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0042fe80 FUN_0042fe80

/* AI guess (low): Wrap_ProcessWithScratchBuf_0042fe80 - two helper calls sharing a local scratch
   buffer
   AI guess (low): Wrap_ProcessWithScratchBuf - Two helper calls sharing a local scratch buffer */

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

/* AI guess (low): Wrap_ConvertValueTemp - wrapper calls two helpers with temp buffer
   AI guess (low): Wrap_ConvertValueTemp - Two helpers with temp buffer */

void FUN_0042fee0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00430bd0 FUN_00430bd0

/* AI guess (low): Class_ResetViaBase - base reset then memset
   AI guess (low): Init_ZeroFillStore_00430bd0 - Base reset then memset; no store */

void FUN_00430bd0(void)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  return;
}



// ===== 00430c70 FUN_00430c70

/* AI guess (low): Class_ResetAndSet - base reset then memset and store param
   AI guess (low): Init_ZeroFillStore_00430c70 - Base reset, memset, stores param */

void FUN_00430c70(undefined4 *param_1,undefined4 param_2)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00430cf0 FUN_00430cf0

/* AI guess (low): ResetAndStore_430cf0 - Calls reset helper, memsets, stores param
   AI guess (low): Init_ZeroFillStore_00430cf0 - Reset helper, memset, stores param */

void FUN_00430cf0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00430d90 FUN_00430d90

/* AI guess (low): Unk_InitAndApplyStruct - init helper then forwards struct to handle call
   AI guess (low): Unk_InitAndApplyStruct - Init helper, then forwards struct to handle call */

void FUN_00430d90(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStore_2(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00430dc0 FUN_00430dc0

/* AI guess (low): Unk_ReadPairReturnFirst - two helper reads, returns first value
   AI guess (low): Unk_ReadPairReturnFirst - Two helper reads; returns first value */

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

/* AI guess (low): Unk_CallHelpersWithParam - Two helper calls on stack buffers; no clear purpose
   AI guess (low): Xui_CallWithScratch_00430e00 - Two helper calls on stack buffers */

void FUN_00430e00(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00430c70(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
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

/* AI guess (low): Unk_ConvertAndCall_00430ee0 - scratch init then convert and generic call
   AI guess (low): Unk_ConvertAndCall_00430ee0 - Scratch init, then convert and generic call */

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

/* AI guess (low): Wrap_FormatFromHandle - thin wrapper: lookup handle then format
   AI guess (low): Wrap_FormatFromHandle - Thin wrapper: lookup handle, then format */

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



// ===== 00432190 FUN_00432190

/* AI guess (low): Obj_InitWithValue - Calls init helpers then stores parameter
   AI guess (low): Init_ZeroFillStore_00432190 - Init helpers, then stores parameter */

void FUN_00432190(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004321c0 FUN_004321c0

/* AI guess (low): Wrap_ResetThenMemset_004321c0 - calls init helper then memset
   AI guess (low): Init_ZeroFillOnly_004321c0 - Init helper then memset; no store */

void FUN_004321c0(void)

{
  Ctor_SetTypeTag14_00432100();
  w_memset();
  return;
}



// ===== 004321e0 FUN_004321e0

/* AI guess (low): Struct_ResetAndSetValue - reset helper via FUN_00432100, memset, stores value
   AI guess (low): Init_ZeroFillStore_004321e0 - Reset helper, memset, stores value */

void FUN_004321e0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00432100();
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

/* AI guess (low): Wrap_FormatParam - thin wrapper: init helper then format
   AI guess (low): Wrap_FormatParam - Thin wrapper: init helper, then format */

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

/* AI guess (low): Lookup_GetValueOrNeg1_2 - Lookup helper; returns value or -1 on failure
   AI guess (low): Lookup_GetValueOrNeg1B - Lookup helper; returns value or -1 on failure */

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

/* AI guess (low): Unk_WrapB7adf4Call - Calls two helpers with local buffers
   AI guess (low): Unk_WrapB7adf4Call - Two helper calls with local buffers */

void FUN_00432300(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004321e0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00432370 FUN_00432370

/* AI guess (low): Unk_TrySequence_00432370 - three-step fallback sequence, purpose unclear
   AI guess (low): Unk_TrySequence - Three-step fallback sequence; purpose unclear */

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



// ===== 00432e60 FUN_00432e60

/* AI guess (low): Class_ResetAndQuery - base reset then FUN_00b7adf4 query
   AI guess (low): Class_ResetAndQuery - Base reset, then FUN_00b7adf4 query */

void FUN_00432e60(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_InitZeroAndSet_00432e00(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00433d00 FUN_00433d00

/* AI guess (low): Obj_InitWithValue - calls 00433c90, memset, stores one value
   AI guess (low): Init_ZeroFillStore_00433d00 - Calls 00433c90, memset, stores one value */

void FUN_00433d00(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00433db0 FUN_00433db0

/* AI guess (low): Obj_InitZeroSetField0 - Zero-fills buffer then stores parameter in first field
   AI guess (low): Init_ZeroFillStore_00433db0 - Zero-fills buffer, stores parameter in first field
    */

void FUN_00433db0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00433de0 FUN_00433de0

/* AI guess (low): Reset_ClearState_433de0 - Calls reset helper then memsets
   AI guess (low): Init_ZeroFillOnly_00433de0 - Reset helper then memset; no store */

void FUN_00433de0(void)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  return;
}



// ===== 00433ed0 FUN_00433ed0

/* AI guess (low): Unk_QueryWithTempBufferA - Temp helper call then query; no clear use
   AI guess (low): Xui_CallWithScratch_00433ed0 - Temp helper call, then query; no clear use */

void FUN_00433ed0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Wrap_InitAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00433f00 FUN_00433f00

/* AI guess (low): Unk_GetFieldViaHelper - helper result plus conditional pointer store
   AI guess (low): Unk_GetFieldViaHelper - Helper result, plus conditional pointer store */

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

/* AI guess (low): Class_ResetAndForwardPacket - reset helper then forward call
   AI guess (low): Class_ResetAndForwardPacket - Reset helper, then forward call */

void FUN_00433f40(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_SetFirstField_00433d80(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00433fb0 FUN_00433fb0

/* AI guess (low): Unk_GetClampedIndex - calls helper, clamps result to nonnegative
   AI guess (low): Unk_GetClampedIndex - Calls helper, clamps result to nonnegative */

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

/* AI guess (low): Xui_GetInitState - helper call pair with XUI property query
   AI guess (low): Xui_GetInitState - Helper call pair with XUI property query */

void FUN_00434030(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetValueB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00434060 FUN_00434060

/* AI guess (low): Class_ResetAndQueryB - base reset then FUN_00b7adf4 query
   AI guess (low): Class_ResetAndQueryB - Base reset, then FUN_00b7adf4 query */

void FUN_00434060(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_InitAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00434090 FUN_00434090

/* AI guess (low): Wrap_XuiResetRelease - reset helper then handle release call
   AI guess (low): Wrap_XuiResetRelease - Reset helper, then handle release call */

void FUN_00434090(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004340c0 FUN_004340c0

/* AI guess (low): Xui_ResetAndQuery_004340c0 - init helper then XUI query, purpose unclear
   AI guess (low): Xui_ResetAndQueryD - Init helper, then XUI query; purpose unclear */

void FUN_004340c0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Obj_InitPairMemset(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004340f0 FUN_004340f0

/* AI guess (low): Unk_QueryXuiByParam - Calls helper then XUI query with param
   AI guess (low): Unk_QueryXuiByParam - Calls helper, then XUI query with param */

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

/* AI guess (low): Probe_ResultOrFallback - tries three helper probes, returns first result
   AI guess (low): Probe_ResultOrFallback - Tries three helper probes, returns first result */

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



// ===== 00435130 FUN_00435130

/* AI guess (low): Init_ZeroFromHelperA - Calls helper then memset
   AI guess (low): Init_ZeroFromHelperA - Calls helper, then memset */

void FUN_00435130(void)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  return;
}



// ===== 00435180 FUN_00435180

/* AI guess (low): Class_ResetViaBaseC - base reset then memset
   AI guess (low): Init_ZeroFillOnly_00435180 - Base reset, then memset; no store */

void FUN_00435180(void)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  return;
}



// ===== 00435280 FUN_00435280

/* AI guess (low): Obj_InitWithPair - calls 004350f0, memset, stores two values
   AI guess (low): Init_ZeroFillStore_00435280 - Base init, memset, stores two values */

void FUN_00435280(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 004352e0 FUN_004352e0

/* AI guess (low): Lookup_ResultFromB7adf4 - calls helper, optional out-store, returns value
   AI guess (low): Lookup_ResultFromB7adf4 - Calls helper, optional out-store, returns value */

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

/* AI guess (low): Xui_ApplyFrom004351a0 - Helper call then Xui call with scratch buffer
   AI guess (low): Xui_ApplyFrom004351a0 - Helper call, then Xui call with scratch buffer */

void FUN_00435320(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitSlot_ZeroAndStore_B(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00435350 FUN_00435350

/* AI guess (low): Query_ReadIntoResult - two helper calls, returns out-value
   AI guess (low): Query_ReadIntoResult - Two helper calls, returns out-value */

undefined4 FUN_00435350(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ResetAndAssignValue(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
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

/* AI guess (low): Xui_ApplyFrom00435250 - Helper call then Xui call with scratch buffer
   AI guess (low): Xui_ApplyFrom00435250 - Helper call, then Xui call with scratch buffer */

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



// ===== 00436ed0 FUN_00436ed0

/* AI guess (low): Struct_ResetAndSetValueB - same pattern as 004321e0 with other reset
   AI guess (low): Init_ZeroFillStore_00436ed0 - Init helper, memset, stores param */

void FUN_00436ed0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00436e70();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00436f30 FUN_00436f30

/* AI guess (low): Unk_CallHelperPair - two helper calls, no return value
   AI guess (low): Xui_CallHelperPair - Two helper calls, no return value */

void FUN_00436f30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00436ed0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00437ed0 FUN_00437ed0

/* AI guess (low): Obj_ResetAndSetValueB - Resets via helper, memsets, stores value
   AI guess (low): Init_ZeroFillStore_00437ed0 - Reset helper, memset, stores value */

void FUN_00437ed0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00437f00 FUN_00437f00

/* AI guess (low): Struct_ZeroAndSetFirst - reset helper, memset, stores first dword
   AI guess (low): Init_ZeroFillStore_00437f00 - Reset helper, memset, stores first dword */

void FUN_00437f00(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00437f60 FUN_00437f60

/* AI guess (low): Obj_ResetSetHandle - Resets helper, memset, stores one dword
   AI guess (low): Init_ZeroFillStore_00437f60 - Reset helper, memset, stores one dword */

void FUN_00437f60(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00438020 FUN_00438020

/* AI guess (low): Wrap_InitThenDispatch2 - helper call then dispatch, same as siblings
   AI guess (low): Xui_InitThenDispatch2 - Helper call then dispatch; same as siblings */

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
   AI guess (low): Wrap_GetResultWithOutParam - Two helpers, writes out pointer, returns value */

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

/* AI guess (low): Unk_CleanupAdf2 - Calls two helpers with local buffers
   AI guess (low): Xui_CallWithScratch_00438090 - Two helpers with local buffers */

void FUN_00438090(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437ed0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004380c0 FUN_004380c0

/* AI guess (low): Xui_QueryValueReturn - query helper then returns stored value
   AI guess (low): Xui_QueryValueReturn - Query helper, then returns stored value */

undefined4 FUN_004380c0(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00437f00(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00438130 FUN_00438130

/* AI guess (low): Unk_ScratchCall_00438130 - scratch object then generic helper call
   AI guess (low): Xui_CallWithScratch_00438130 - Scratch object, then generic helper call */

void FUN_00438130(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437f60(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00438160 FUN_00438160

/* AI guess (low): Wrap_GetViaTempCtx - Helper into temp then XUI call, returns local
   AI guess (low): Wrap_GetViaTempCtx - Helper into temp, then XUI call, returns local */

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
   AI guess (low): Xui_CallWithScratch_00438190 - Two helper calls on stack buffers; purpose unclear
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

/* AI guess (low): Unk_ReadFieldWrapper - helper call pair, no return value
   AI guess (low): Xui_CallWithScratch_004381f0 - Helper call pair, no return value */

void FUN_004381f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetValue2(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00438220 FUN_00438220

/* AI guess (low): Xui_QueryAfterSetup - Initializes helper then queries XUI object
   AI guess (low): Xui_QueryAfterSetup - Initializes helper, then queries XUI object */

void FUN_00438220(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Reset_InitAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043d1a0 FUN_0043d1a0

/* AI guess (low): ResetAndStoreValueA - reset helper, memset, stores parameter value
   AI guess (low): Init_ZeroFillStore_0043d1a0 - Reset helper, memset, stores parameter value */

void FUN_0043d1a0(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043d250 FUN_0043d250

/* AI guess (low): ResetAndStoreValueB - reset helper, memset, stores parameter value
   AI guess (low): Init_ZeroFillStore_0043d250 - Reset helper, memset, stores parameter value */

void FUN_0043d250(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043d2a0 FUN_0043d2a0

/* AI guess (low): Class_InitWithValue - memset then stores one dword
   AI guess (low): Init_ZeroFillStore_0043d2a0 - Memset then stores one dword */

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
  iVar2 = Tree_VisitAncestorsCallback(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// ===== 0043d460 FUN_0043d460

/* AI guess (low): Unk_TempBufCall_0043d460 - Two helper calls with local temp buffers
   AI guess (low): Xui_CallWithScratch_0043d460 - Two helper calls with local temp buffers */

void FUN_0043d460(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Wrap_ZeroInitSetValue_0043d0f0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043d4b0 FUN_0043d4b0

/* AI guess (low): Unk_GetWithScratch_0043d4b0 - scratch helper with optional out pointer
   AI guess (low): Unk_GetWithScratch - Scratch helper with optional out pointer */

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

/* AI guess (low): Wrap_InitHelperPairB - calls two init helpers, no result
   AI guess (low): Wrap_InitHelperPairB - Calls two init helpers, no result */

void FUN_0043d4f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Class_ResetAndSetDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043d520 FUN_0043d520

/* AI guess (low): Unk_GetFieldViaHelper - Calls two helpers and returns one field
   AI guess (low): Unk_GetFieldViaHelper_B - Calls two helpers, returns one field */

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

/* AI guess (low): Xui_ReadValueDiscard - reads Xui value into temp, result unused
   AI guess (low): Xui_ReadValueDiscard - Reads Xui value into temp; result unused */

void FUN_0043d610(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d2a0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043d640 FUN_0043d640

/* AI guess (low): Com_ReadWrappedValue - wrapper read via FUN_00b7adf4 result
   AI guess (low): Com_ReadWrappedValue - Wrapper read via FUN_00b7adf4 result */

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

/* AI guess (low): Xui_QueryResultValue - helper call pair returns out value
   AI guess (low): Xui_QueryResultValue - Helper call pair returns out value */

undefined4 FUN_0043d680(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Class_ResetZeroed(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0043d6b0 FUN_0043d6b0

/* AI guess (low): Util_InitAndQuery - Two helper calls, no clear purpose
   AI guess (low): Util_InitAndQuery - Two helper calls; no clear purpose */

void FUN_0043d6b0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043d1a0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043d6e0 FUN_0043d6e0

/* AI guess (low): Unk_QueryWithScratch_0043d6e0 - scratch helper; returns value if nonnegative
   AI guess (low): Unk_QueryWithScratch - Scratch helper; returns value if nonnegative */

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

/* AI guess (low): Xui_QueryAfterSetupB - Initializes helper then queries XUI object
   AI guess (low): Xui_QueryAfterSetupB - Initializes helper, then queries XUI object */

void FUN_0043d720(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  InitZeroedPairA(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043d750 FUN_0043d750

/* AI guess (low): Unk_GetResultViaTempObj - Temp objects, returns out-value, purpose unclear
   AI guess (low): Resource_ReadOutValueByHandle - Temp object init, handle invoke, returns out
   value */

undefined4 FUN_0043d750(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Struct_InitVec3Neg1(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 0043d7d0 FUN_0043d7d0

/* AI guess (low): Xui_GetValueOrFallback - returns first value or fallback path result
   AI guess (low): Slots_GetFirstOrFallback - Tries first helper, falls back to second on failure */

int FUN_0043d7d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0043d4f0();
  if ((iVar1 < 0) || (iVar2 = IsIndexInRange(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0043d610();
  return iVar1;
}



// ===== 0043dd10 FUN_0043dd10

/* AI guess (low): Unk_SetupWithMask - Stores field, mask 0xff, calls three helpers
   AI guess (low): Obj_StoreParamInitHelpers - Stores field, mask 0xff, calls three helpers */

void FUN_0043dd10(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80) = param_1;
  uVar1 = Input_ReadSlotValue(0xff);
  *(undefined4 *)(in_ECX + 0x84) = uVar1;
  FUN_0043d4f0(*(undefined4 *)(in_ECX + 0x54));
  FUN_0043d610(*(undefined4 *)(in_ECX + 0x54));
  FUN_0043d520(*(undefined4 *)(in_ECX + 0x54));
  FUN_00b809bb();
  return;
}



// ===== 0043e6a0 FUN_0043e6a0

/* AI guess (low): Xui_ApplyFrom0043e640 - Helper call then Xui call with scratch buffer
   AI guess (low): Obj_ResetThenInvokeHandle - Scratch reset helper then handle invoke */

void FUN_0043e6a0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStoreKey(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043e6d0 FUN_0043e6d0

/* AI guess (low): Query_ReadUintOut - Calls FUN_00b7adf4, returns masked value
   AI guess (low): Query_ReadMaskedUintByHandle - Handle query, returns masked uint result */

uint FUN_0043e6d0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  Ctor_SetByteAt04(local_20);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// ===== 0043ee70 FUN_0043ee70

/* AI guess (low): Init_ClearAfterHelper - Calls helper then memset; structural
   AI guess (low): Struct_ZeroAfterTagInit - Calls tag-14 init helper then memset */

void FUN_0043ee70(void)

{
  Ctor_InitTag14();
  w_memset();
  return;
}



// ===== 0043efb0 FUN_0043efb0

/* AI guess (low): Xui_QueryWrapper - helper call pair, no result
   AI guess (low): Query_SetHandleAndInvoke - Helper init then handle invoke, no result */

void FUN_0043efb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_SetHandleB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043efe0 FUN_0043efe0

/* AI guess (low): Unk_SelectByCompareResult - helper compare selects masked value
   AI guess (low): Query_ReadMaskedByCompare - Compare helper selects masked value */

uint FUN_0043efe0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  Struct_ClearAndSetByte(local_20);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// ===== 00440500 FUN_00440500

/* AI guess (low): ResetAndStore_440500 - Calls reset helper, memsets, stores param
   AI guess (low): Obj_ResetAndStoreParam - Reset helper, memset, stores parameter */

void FUN_00440500(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitWithTypeTag();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00440570 FUN_00440570

/* AI guess (low): Unk_CallAdfWithParam - helper call pair, purpose unclear
   AI guess (low): Obj_ResetThenInvokeHandleB - Scratch init then handle invoke, purpose unclear */

void FUN_00440570(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00440500(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004405a0 FUN_004405a0

/* AI guess (low): Wrap_ResolveAndDispatch - resolve helper then dispatch, no strings
   AI guess (low): Resource_ResolveAndInvoke - Resolve helper then dispatch on handle */

void FUN_004405a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Obj_InitFourDwords(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00440f90 FUN_00440f90

/* AI guess (low): Class_ResetViaBaseD - base reset then memset
   AI guess (low): Struct_ZeroAfterBaseInitD - Base reset then memset */

void FUN_00440f90(void)

{
  Struct_InitHeader0x14();
  w_memset();
  return;
}



// ===== 00441140 FUN_00441140

/* AI guess (low): Class_ResetViaBaseE - base reset then memset
   AI guess (low): Struct_ZeroAfterBaseInitE - Base reset then memset */

void FUN_00441140(void)

{
  Struct_InitHeader0x14();
  w_memset();
  return;
}



// ===== 00441220 FUN_00441220

/* AI guess (low): Unk_QueryBoolFromHandle - queries handle, returns masked boolean result
   AI guess (low): Query_GetMaskedBoolByHandle - Handle query, returns masked boolean result */

uint FUN_00441220(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  InitSlot_ZeroClear(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Tree_VisitAncestorsCallback(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// ===== 00441260 FUN_00441260

/* AI guess (low): Unk_TextTempCall_00441260 - Helper with local buffer, then text lookup call
   AI guess (low): Resource_SetValueAndInvoke - Stores param in temp then handle invoke */

void FUN_00441260(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_InitAndZeroValue(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00441300 FUN_00441300

/* AI guess (low): Util_GetQueryValue - Helper calls then returns local value
   AI guess (low): Query_GetValueByHandle - Helper calls then returns local value */

undefined4 FUN_00441300(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ClearBlock(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00441330 FUN_00441330

/* AI guess (low): Wrap_QueryThenRelease - Calls query helper then release helper
   AI guess (low): Query_InitAndInvokeHandle - Query helper then release helper on handle */

void FUN_00441330(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ClearStoreValueC(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00441360 FUN_00441360

/* AI guess (low): Xui_SetValueFromHelper - Gets helper value then forwards to Xui setter
   AI guess (low): Xui_ForwardValueToSetter - Gets helper value then forwards to setter */

void FUN_00441360(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Struct_InitHeader0x14();
  Tree_RefcountWalkByHandle(param_1,uVar1);
  return;
}



// ===== 004413c0 FUN_004413c0

/* AI guess (low): Unk_ScratchCall_004413c0 - scratch object then generic helper call
   AI guess (low): Resource_InvokeWithScratch - Scratch object then generic helper call */

void FUN_004413c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Struct_ClearAndSetDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004413f0 FUN_004413f0

/* AI guess (low): Lookup_GetValueByKey - lookup helper then returns resolved value
   AI guess (low): Lookup_GetValueByHandle - Lookup helper then returns resolved value */

undefined4 FUN_004413f0(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Struct_ZeroInitSetFirst(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 004414e0 FUN_004414e0

/* AI guess (low): Xui_QueryAfterSetupC - Initializes helper then queries XUI object
   AI guess (low): Struct_InitAndInvokeHandle - Initializes helper then invokes handle */

void FUN_004414e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Struct_InitWithDwordFieldB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00441510 FUN_00441510

/* AI guess (low): Wrap_LookupThenConvert - init helper then lookup and conversion call
   AI guess (low): Resource_ConvertLookupResult - Init helper, lookup, then conversion call */

void FUN_00441510(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Init_Vec4Struct(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00441550 FUN_00441550

/* AI guess (low): Unk_QueryValueFromHandle - queries handle, returns value from local
   AI guess (low): Query_ReadFloatByHandle - Queries handle, returns value from local */

undefined4 FUN_00441550(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Vec3_InitDefaultsNegOne(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 004415d0 FUN_004415d0

/* AI guess (low): Unk_TryInitChain_004415D0 - Tries primary init, falls back to second init
   AI guess (low): Probe_TryPrimaryThenSecondary - Tries primary init, falls back to second init */

int FUN_004415d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004413c0();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexInSpan(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_004414e0();
  return iVar1;
}



// ===== 00444930 FUN_00444930

/* AI guess (low): Obj_InitWithTag14 - Zeroes fields, sets tag 0x14, stores ECX
   AI guess (low): Obj_InitTag14StoreOwner - Zeroes fields, sets tag 0x14, stores owner */

void FUN_00444930(void)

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



// ===== 004449d0 FUN_004449d0

/* AI guess (low): Class_ResetAndNotify - two sibling calls on handle
   AI guess (low): Class_ResetAndInvokeHandle - Reset helper then sibling handle call */

void FUN_004449d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitSlot_ZeroAndStore_C(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00445540 FUN_00445540

/* AI guess (low): Obj_InitTypeTag0x14 - zeroes fields and stores constant 0x14
   AI guess (low): Obj_InitTag14StoreOwnerB - Zeroes fields and stores constant 0x14 */

void FUN_00445540(void)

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



// ===== 00445640 FUN_00445640

/* AI guess (low): Get_FieldViaHandle - calls helpers to fetch a value by handle
   AI guess (low): Vec3_GetFieldByHandle - Helpers fetch Vec3 value by handle */

undefined4 FUN_00445640(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Vec3_InitWithDefaults(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 00445680 FUN_00445680

/* AI guess (low): Query_ReadValueById - helper chain reads value by id
   AI guess (low): Query_InvokeWithZeroedStruct - Zeroed four-field struct then handle invoke */

void FUN_00445680(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Init_ZeroedFourFieldStruct(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 004456c0 FUN_004456c0

/* AI guess (low): Wrap_ConvertValueTempB - helper call then conversion, sibling wrapper
   AI guess (low): Resource_InvokeAfterZeroSet - Helper call then conversion, sibling wrapper */

void FUN_004456c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Wrap_ZeroInitSetValue_00445580(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004489f0 FUN_004489f0

/* AI guess (low): Wrap_InitRange3B - forwards to FUN_004480d0 with repeated arg
   AI guess (low): Wrap_CopyRecord18Backward - Forwards to backward record copy helper */

void FUN_004489f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Record18_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00449a10 FUN_00449a10

/* AI guess (low): Wrap_Forward3ArgsB - forwards three arguments to one helper
   AI guess (low): Wrap_CopyRecords6 - Forwards three arguments to one helper */

void FUN_00449a10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords6(param_1,param_2,param_3);
  return;
}



// ===== 0044e540 FUN_0044e540

/* AI guess (low): Init_Obj0x14WithOwnerC - Same layout init as neighbour; owner pointer
   AI guess (low): Obj_InitTag14StoreOwnerC - Same layout init as neighbour, owner pointer */

void FUN_0044e540(void)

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



// ===== 0044e5e0 FUN_0044e5e0

/* AI guess (low): Unk_InitAndApplyParam - init helper then forwards param to handle call
   AI guess (low): Obj_InitAndInvokeHandle - Init helper then forwards param to handle call */

void FUN_0044e5e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_SetFirstField_0044e580(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0044eb40 FUN_0044eb40

/* AI guess (low): Unk_QueryWithTempBufferB - Temp helper call then query; no clear use
   AI guess (low): Obj_InitAndInvokeHandleB - Temp helper call then query, no clear use */

void FUN_0044eb40(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0044eb70 FUN_0044eb70

/* AI guess (low): Com_ReadResultValue - wrapper read via FUN_00b7adf4 result
   AI guess (low): Query_ResetAndReadResult - Reads helper result via scratch helper call */

undefined4 FUN_0044eb70(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_ResetAndSetA(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0044f770 FUN_0044f770

/* AI guess (low): Unk_ReadValueWrapper - Wrapper calling two unnamed helpers
   AI guess (low): Obj_SetValueAndInvoke - Reset helper, then handle invoke */

void FUN_0044f770(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_SetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0044fc20 FUN_0044fc20

/* AI guess (low): Unk_ZeroAndAssign - zero-fills via memset then stores value
   AI guess (low): Obj_ZeroAndStoreValue - Zero-fills via memset then stores value */

void FUN_0044fc20(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitKindHeader14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0044fc70 FUN_0044fc70

/* AI guess (low): Wrap_ResetAndSetField - Calls reset helper, memset, stores parameter
   AI guess (low): Obj_ZeroAndStoreValueB - Reset helper, memset, stores parameter */

void FUN_0044fc70(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitKindHeader14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0044fca0 FUN_0044fca0

/* AI guess (low): Wrap_GetFieldViaHelper - Calls helper and returns one field
   AI guess (low): Query_GetFieldViaHandle - Helper call returns one field */

undefined4 FUN_0044fca0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroAfterReset(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0044fcd0 FUN_0044fcd0

/* AI guess (low): Xui_ReadValueDiscardB - reads Xui value into temp, result unused
   AI guess (low): Obj_ZeroAndInvokeHandle - Reads into temp then invokes handle, result unused */

void FUN_0044fcd0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044fc20(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0044fd00 FUN_0044fd00

/* AI guess (low): Query_ReadCachedValue - helper fills local, then value read by id
   AI guess (low): Query_ReadValueCached - Helper fills local, then value read by id */

undefined4 FUN_0044fd00(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Ctor_ResetState(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0044fd30 FUN_0044fd30

/* AI guess (low): Com_ReadResultVoid - wrapper read via FUN_00b7adf4, no return
   AI guess (low): Obj_ZeroAndInvokeHandleB - Reads via scratch helper, no return */

void FUN_0044fd30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044fc70(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004503f0 FUN_004503f0

/* AI guess (low): Wrap_ProcessWithScratchBuf_004503f0 - two helper calls sharing a local scratch
   buffer
   AI guess (low): Resource_InvokeWithScratchB - Two helper calls sharing a scratch buffer */

void FUN_004503f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetFirst(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00450460 FUN_00450460

/* AI guess (low): Unk_ProcessWithLocal - Two helper calls on local buffer
   AI guess (low): Resource_InvokeWithLocalBufC - Two helper calls on local buffer */

void FUN_00450460(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ResetAndStoreDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00450510 FUN_00450510

/* AI guess (low): Msg_ForwardToB7adf4B - Calls scratch helper then forwards to B7ADF4
   AI guess (low): Struct_ClearInvokeDword - Scratch helper then forwards to handle call */

void FUN_00450510(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Struct_ClearAndSetDword2(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00450580 FUN_00450580

/* AI guess (low): Probe_TwoStageThenFallback - Tries three helpers in sequence
   AI guess (low): Probe_TryStagedInit - Tries three helpers in sequence */

int FUN_00450580(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00450460();
  if ((iVar1 < 0) || (iVar2 = Index_InRangeCheck(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00450510();
  return iVar1;
}



// ===== 00450d30 FUN_00450d30

/* AI guess (low): Init_ZeroAndSetFirst_D - Memset-style init then stores one field
   AI guess (low): Class_InitTaggedRecordSetFirst - Memset-style init then stores one field */

void FUN_00450d30(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord_B();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00450d60 FUN_00450d60

/* AI guess (low): Wrap_ResetThenMemset_00450d60 - calls init helper then memset
   AI guess (low): Class_InitTaggedRecordZeroed - Calls init helper then memset */

void FUN_00450d60(void)

{
  Class_InitTaggedRecord_B();
  w_memset();
  return;
}



// ===== 00450de0 FUN_00450de0

/* AI guess (low): Init_ZeroFromHelperB - Calls helper then memset
   AI guess (low): Class_InitTaggedRecordZeroedB - Calls helper then memset */

void FUN_00450de0(void)

{
  Class_InitTaggedRecord_B();
  w_memset();
  return;
}



// ===== 00450ec0 FUN_00450ec0

/* AI guess (low): Wrap_ReadSettingPair2 - Same shape as Wrap_ReadSettingPair
   AI guess (low): Query_ReadPairWithOptionalOut - Same shape as Wrap_ReadSettingPair */

undefined4 FUN_00450ec0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00450d60(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00450f00 FUN_00450f00

/* AI guess (low): Unk_CallHelperPairB - same shape as Unk_CallHelperPair
   AI guess (low): Obj_ZeroAndInvokeHandleC - Init helper then store and handle invoke */

void FUN_00450f00(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitSlot_ZeroAndStore_D(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00450fb0 FUN_00450fb0

/* AI guess (low): Unk_DiscardHandleResult - calls helper then FUN_00b7adf4 wrapper
   AI guess (low): Resource_InvokeAfterResetB - Helper call then handle wrapper, no return */

void FUN_00450fb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_SetFirstField_00450e00(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00450fe0 FUN_00450fe0

/* AI guess (low): Unk_TempObjCall_B - Temp object init, value lookup, then call
   AI guess (low): Resource_InvokeVec4Temp - Temp object init, value lookup, then call */

void FUN_00450fe0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Class_InitVec4Zeroed(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00451020 FUN_00451020

/* AI guess (low): Handle_ReadStringById - Resolves handle to string via helper calls
   AI guess (low): Query_ReadVec3ResultByHandle - Vec3 init then handle helper chain */

undefined4 FUN_00451020(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Vec3_InitAndMarkW(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 004510a0 FUN_004510a0

/* AI guess (low): Select_PrimaryOrFallback - Chooses between two helper results
   AI guess (low): Probe_TryPrimaryThenFallbackB - Chooses between two helper results */

int FUN_004510a0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00450f00();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexVisible(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00450fb0();
  return iVar1;
}



// ===== 004518c0 FUN_004518c0

/* AI guess (low): Ctor_TypedContainer0x14Alt - same body as 00437df0
   AI guess (low): Obj_InitTag14StoreOwnerD - Same body as neighbouring tag-14 init */

void FUN_004518c0(void)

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



// ===== 00451900 FUN_00451900

/* AI guess (low): Ctor_ZeroInitWrap - calls init helper then memset
   AI guess (low): Struct_ZeroAfterTag14Init - Calls init helper then memset */

void FUN_00451900(void)

{
  FUN_004518c0();
  w_memset();
  return;
}



// ===== 00451980 FUN_00451980

/* AI guess (low): Class_ResetViaBaseF - base reset then memset
   AI guess (low): Struct_ZeroAfterTag14InitB - Base reset then memset */

void FUN_00451980(void)

{
  FUN_004518c0();
  w_memset();
  return;
}



// ===== 004519d0 FUN_004519d0

/* AI guess (low): Unk_GetPairViaHelper - Calls helper, writes optional out param, returns field
   AI guess (low): Query_GetValueWithOptOutB - Calls helper, optional out store, returns field */

undefined4 FUN_004519d0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00451900(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00451a10 FUN_00451a10

/* AI guess (low): Wrap_InitAndFormat - thin wrapper: init helper then format
   AI guess (low): Struct_InitDwordAndInvoke - Init helper then format call on handle */

void FUN_00451a10(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Struct_InitWithDwordFieldC(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00451ac0 FUN_00451ac0

/* AI guess (low): Unk_TempObjCall_C - Temp object init then call on param value
   AI guess (low): Reset_InitAndInvokeHandle - Temp object init then call on param value */

void FUN_00451ac0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_InitAndSetValueB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00451b30 FUN_00451b30

/* AI guess (low): Unk_TryStagedInit - Chain of three helpers with early exits
   AI guess (low): Probe_TryStagedInitB - Chain of three helpers with early exits */

int FUN_00451b30(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00451a10();
  if ((iVar1 < 0) || (iVar2 = Range_ContainsIndex(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00451ac0();
  return iVar1;
}



// ===== 00451d70 FUN_00451d70

/* AI guess (low): Init_ZeroAll - Memset-style init only
   AI guess (low): Msg_InitHeaderZeroed - Header init helper then memset only */

void FUN_00451d70(void)

{
  Msg_InitHeader();
  w_memset();
  return;
}



// ===== 00451d90 FUN_00451d90

/* AI guess (low): Init_SetFirstField_A - Init helper, memset, stores one field
   AI guess (low): Msg_InitHeaderSetFirst - Header init, memset, stores one field */

void FUN_00451d90(undefined4 *param_1,undefined4 param_2)

{
  Msg_InitHeader();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00451dc0 FUN_00451dc0

/* AI guess (low): Init_SetFirstField_B - Same shape as sibling init function
   AI guess (low): Msg_InitHeaderSetFirstB - Same shape as sibling header init function */

void FUN_00451dc0(undefined4 *param_1,undefined4 param_2)

{
  Msg_InitHeader();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00451e80 FUN_00451e80

/* AI guess (low): Unk_CallWithScratchC - scratch-buffer call pattern, purpose unclear
   AI guess (low): Resource_InvokeAfterSetFirst - Scratch-buffer call pattern, purpose unclear */

void FUN_00451e80(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00451d90(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00451f30 FUN_00451f30

/* AI guess (low): Class_ResetAndNotify2 - same shape as 004449d0
   AI guess (low): Obj_InitValueAndInvoke - Memset init then handle invoke, same as 004449d0 */

void FUN_00451f30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_InitValueMemset(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00451fa0 FUN_00451fa0

/* AI guess (low): Select_FirstValidResult - Chains three calls, returns first valid result
   AI guess (low): Probe_TryFirstValidResult - Chains three calls, returns first valid result */

int FUN_00451fa0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00451e80();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexValid(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00451f30();
  return iVar1;
}



// ===== 00452530 FUN_00452530

/* AI guess (low): Xui_ResetAndQuery_00452530 - init helper then XUI query, purpose unclear
   AI guess (low): Obj_ResetAndInvokeHandleC - Init helper then XUI query, purpose unclear */

void FUN_00452530(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStoreA(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00453360 FUN_00453360

/* AI guess (low): InitTaggedStruct20 - Initializes header with type tag 0x14
   AI guess (low): Obj_InitTaggedHeader14 - Initializes header with type tag 0x14 */

void FUN_00453360(void)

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



// ===== 004534b0 FUN_004534b0

/* AI guess (low): Obj_InitWithValue2 - calls 00453360, memset, stores one value
   AI guess (low): Obj_InitTaggedHeader14StoreValue - Tagged init, memset, stores one value */

void FUN_004534b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00453600 FUN_00453600

/* AI guess (low): Wrap_SendValueMsg - Builds value and forwards through message helpers
   AI guess (low): Resource_SendValueByHandle - Builds value and forwards through message helpers */

void FUN_00453600(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ZeroInitClear(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00453640 FUN_00453640

/* AI guess (low): Xui_CallWithTempCtx_B - Temp init helper then forwards parameter to XUI call
   AI guess (low): Wrap_ResetAndInvokeHandle - Temp init helper then forwards parameter to call */

void FUN_00453640(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Wrap_ResetAndSetB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00453670 FUN_00453670

/* AI guess (low): Wrap_CallHelperWithResult - forwards helper result to another helper
   AI guess (low): Wrap_ForwardHelperResult - Forwards helper result to another helper */

void FUN_00453670(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00453360();
  Tree_RefcountWalkByHandle(param_1,uVar1);
  return;
}



// ===== 00453690 FUN_00453690

/* AI guess (low): Unk_QueryPairIntoOut - queries pair, writes second value to output pointer
   AI guess (low): Query_ReadPairIntoOutPtr - Queries pair, writes second value to pointer */

undefined4 FUN_00453690(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ResetZeroed(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 004536d0 FUN_004536d0

/* AI guess (low): Wrap_XuiCall_00453480 - Calls helper pair with local scratch buffers
   AI guess (low): Obj_ResetStoreInvokeHandle - Calls helper pair with local scratch buffers */

void FUN_004536d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStore(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00453700 FUN_00453700

/* AI guess (low): Unk_ScratchCallReturn_00453700 - scratch helper then returns converted field
   AI guess (low): Query_ReturnFieldAfterScratch - Scratch helper then returns converted field */

undefined4 FUN_00453700(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004534b0(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00453770 FUN_00453770

/* AI guess (low): Unk_TempObjCallRet - Temp object init, returns out-value
   AI guess (low): Query_ReadVec3ByHandleB - Temp object init, returns out-value */

undefined4 FUN_00453770(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Struct_InitVec3Neg1Alt(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 004537b0 FUN_004537b0

/* AI guess (low): Unk_FormatThenCallB7 - Formats value via helper then calls FUN_00b7adf4
   AI guess (low): Resource_InvokeQuad5Temp - Formats value via helper then handle call */

void FUN_004537b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Init_Quad5Fields(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 004537f0 FUN_004537f0

/* AI guess (low): Unk_CallWithLocalCtx - unnamed helper calls with local context
   AI guess (low): Resource_InvokeWithPtrFieldC - Unnamed helper calls with local context */

void FUN_004537f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_InitPtrFieldC(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00453820 FUN_00453820

/* AI guess (low): Xui_QueryWithInit - Initializes helper then queries control, discards result
   AI guess (low): Query_InitPairAndInvoke - Initializes helper then queries control, discards
   result */

void FUN_00453820(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Ctor_SetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00453850 FUN_00453850

/* AI guess (low): Unk_DiscardHandleResult2 - calls helper then FUN_00b7adf4 wrapper
   AI guess (low): Query_ZeroPairAndInvoke - Calls helper then handle wrapper, discards result */

void FUN_00453850(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Obj_ZeroInitSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004554e0 FUN_004554e0

/* AI guess (low): Obj_CopyFieldFromThis - Copies this-object field to output, returns success
   AI guess (low): Obj_CopyFieldAndSucceed - Copies this-object field to output, returns success */

undefined4 FUN_004554e0(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(in_ECX + 0x18);
  *param_2 = 1;
  return 0;
}



// ===== 00455500 FUN_00455500

/* AI guess (low): Unk_ConstructCopy0x455500 - Constructs std object from two params, returns first
   AI guess (low): Str_ConstructFromTwoParams - Constructs std object from two params, returns first
    */

undefined4 FUN_00455500(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,*param_3);
  return param_1;
}



// ===== 0045b510 FUN_0045b510

/* AI guess (low): Struct_InitHeaderSize20 - zeroes fields, stores size 0x14
   AI guess (low): Obj_InitHeaderSize14 - Zeroes fields, stores size 0x14 */

void FUN_0045b510(void)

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



// ===== 0045b5b0 FUN_0045b5b0

/* AI guess (low): Struct_ZeroAndSetFirst_2 - same reset-memset-store pattern as 00437f00
   AI guess (low): Struct_ZeroAndSetFirstB - Reset, memset, then stores one value */

void FUN_0045b5b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045b510();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045b670 FUN_0045b670

/* AI guess (low): Wrap_GetFieldViaHelper2 - Calls helper with local buffer then utility
   AI guess (low): Obj_ResetAndInvokeHandleD - Local buffer helper then handle invoke */

void FUN_0045b670(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStoreB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045b6a0 FUN_0045b6a0

/* AI guess (low): Xui_QueryAttrInt - helper calls, returns out dword
   AI guess (low): Query_GetVec3NegOneByHandle - Helper calls with -1 init, returns out dword */

undefined4 FUN_0045b6a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Wrap_InitVec3NegOne(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 0045b6e0 FUN_0045b6e0

/* AI guess (low): Id_BuildStringAndStore - Formats value to string, stores result
   AI guess (low): Resource_ResetVec4AndInvoke - Vec4 reset helper then handle invoke */

void FUN_0045b6e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Wrap_ResetAndSetVec4(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 0045b720 FUN_0045b720

/* AI guess (low): Unk_TempBufCall_0045b720 - Two helper calls with local temp buffers
   AI guess (low): Struct_ZeroAndInvokeHandle - Two helper calls with local temp buffers */

void FUN_0045b720(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045b5b0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045b750 FUN_0045b750

/* AI guess (low): Xui_ResetAndQuery_0045b750 - init helper then XUI query, purpose unclear
   AI guess (low): Obj_InitZeroedAndInvoke - Init helper then XUI query, purpose unclear */

void FUN_0045b750(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitZeroedWithValueC(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045c1c0 FUN_0045c1c0

/* AI guess (low): Ctor_InitEntry14 - zeroes fields and sets tag 0x14
   AI guess (low): Entry_InitTag14 - Zeroes fields and sets tag 0x14 */

void FUN_0045c1c0(void)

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



// ===== 0045d180 FUN_0045d180

/* AI guess (low): Obj_InitWithPair2 - calls 0045d0c0, memset, stores two values
   AI guess (low): Node_InitTag14StorePair - Node init, memset, stores two values */

void FUN_0045d180(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Node_InitTag14();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 0045d230 FUN_0045d230

/* AI guess (low): Class_GetPairValue - queries pair via FUN_00b7adf4, returns first
   AI guess (low): Query_ReadPairFirstValue - Queries pair via helper, returns first value */

undefined4 FUN_0045d230(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ResetZeroBuffer(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 0045d270 FUN_0045d270

/* AI guess (low): Unk_Wrap_0045D120 - Calls 0045D120 then helper 00B7ADF4
   AI guess (low): Resource_ResetAndInvokeHandle - Reset helper then handle helper call */

void FUN_0045d270(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_InitAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045d2e0 FUN_0045d2e0

/* AI guess (low): Unk_ScratchConvertCall_0045d2e0 - scratch helper, convert, generic call, returns
   field
   AI guess (low): Query_Vec4NegOneThenInvoke - Scratch helper, convert, generic call, returns field
    */

undefined4 FUN_0045d2e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Init_Vec4WithNegOneW(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 0045d320 FUN_0045d320

/* AI guess (low): Wrap_InitThenDispatch3 - helper call then dispatch
   AI guess (low): Node_InitTagAndInvokeHandle - Helper call then dispatch on handle */

void FUN_0045d320(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0045d180(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045d350 FUN_0045d350

/* AI guess (low): Unk_CleanupAdf3 - Calls helper with local buffer then FUN_00b7adf4
   AI guess (low): Query_InitPairZeroedAndInvoke - Helper with local buffer then handle call */

void FUN_0045d350(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Wrap_InitPairZeroed(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045e880 FUN_0045e880

/* AI guess (low): Ctx_FlushEntry - calls three helpers on stored context
   AI guess (low): Ctx_FlushEntry - Calls three helpers on stored context */

void FUN_0045e880(int param_1)

{
  int in_ECX;
  
  Deque_CopyAssign(param_1);
  Xui_ReadIntOrZeroB(*(undefined4 *)(in_ECX + 4));
  FUN_0045d350(*(undefined4 *)(in_ECX + 4));
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0045d320(*(undefined4 *)(in_ECX + 4));
    return;
  }
  FUN_0045d320(*(undefined4 *)(in_ECX + 4));
  return;
}



// ===== 0045f660 FUN_0045f660

/* AI guess (low): Obj_InitTypedHeaderB - writes header type 0x14 and field
   AI guess (low): Obj_InitHeaderTypedB - Writes header type 0x14 and one field */

void FUN_0045f660(void)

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



// ===== 0045f6d0 FUN_0045f6d0

/* AI guess (low): ResetAndStore_45f6d0 - Calls reset helper, memsets, stores param
   AI guess (low): Obj_ResetAndStoreTyped - Reset helper, memset, stores parameter */

void FUN_0045f6d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045f830 FUN_0045f830

/* AI guess (low): Wrap_Unk_0045f660 - passes unnamed call result to another function
   AI guess (low): Wrap_ForwardHeaderResult - Passes unnamed call result to another function */

void FUN_0045f830(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0045f660();
  Tree_RefcountWalkByHandle(param_1,uVar1);
  return;
}



// ===== 0045f850 FUN_0045f850

/* AI guess (low): Xui_QueryAfterSetupD - Initializes helper then queries XUI object
   AI guess (low): Query_InitFromDwordAndInvoke - Initializes helper then queries XUI object */

void FUN_0045f850(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitFromDwordZeroedB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045f900 FUN_0045f900

/* AI guess (low): Wrap_XuiResetRelease2 - reset helper then handle release call
   AI guess (low): Obj_ResetAndInvokeHandleE - Reset helper then handle release call */

void FUN_0045f900(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_SetValue1(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045f930 FUN_0045f930

/* AI guess (low): Unk_FormatHandleStringB - same shape as Unk_FormatHandleStringA
   AI guess (low): Resource_Init4FieldsAndInvoke - Four-field init helper then handle call */

void FUN_0045f930(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Ctor_Init4Fields(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 0045f970 FUN_0045f970

/* AI guess (low): Unk_ReadFieldHelper - helper pair reading into local buffers
   AI guess (low): Obj_ResetAndInvokeHandleF - Helper pair reading into local buffers */

void FUN_0045f970(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045f6d0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045f9e0 FUN_0045f9e0

/* AI guess (low): Unk_TrySequence_0045f9e0 - three-step fallback sequence, purpose unclear
   AI guess (low): Probe_TryThreeStepSequence - Three-step fallback sequence, purpose unclear */

int FUN_0045f9e0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0045f850();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexVisible(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0045f900();
  return iVar1;
}



// ===== 00463c30 FUN_00463c30

/* AI guess (low): Class_AssignAndSetValue - Copies pointer from parameter then calls setter helper
   AI guess (low): Class_AssignPtrCopyFrom - Copies pointer from parameter then calls setter helper
    */

void FUN_00463c30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  Vector_CopyConstructFrom(param_2);
  return;
}



// ===== 00469e40 FUN_00469e40

/* AI guess (low): Wrap_AssignWString - forwards to string assign helper
   AI guess (low): Wrap_FindStringEntry - Forwards to string-entry lookup helper */

undefined4 FUN_00469e40(undefined4 param_1,undefined4 *param_2)

{
  Table_FindStringEntry_00469d70(param_1,*param_2);
  return param_1;
}



// ===== 0046a2d0 FUN_0046a2d0

/* AI guess (low): Wrap_ReleaseFirstReturn - calls cleanup on params, returns first arg
   AI guess (low): Obj_CtorDtorReturnFirst - Calls ctor_dtor helper on params, returns first arg */

undefined4 FUN_0046a2d0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,*param_3);
  return param_1;
}



// ===== 0046a300 FUN_0046a300

/* AI guess (low): Wrap_CtorDtorForward - forwards to ctor_dtor helper, returns first arg
   AI guess (low): Obj_CtorDtorReturnFirstB - Forwards to ctor_dtor helper, returns first arg */

undefined4 FUN_0046a300(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// ===== 00477160 FUN_00477160

/* AI guess (low): Wrap_ConstructAndReturn - calls constructor helper, returns first param
   AI guess (low): Obj_CtorDtorReturnFirstC - Calls constructor helper, returns first param */

undefined4 FUN_00477160(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// ===== 00490fa0 FUN_00490fa0

/* AI guess (low): Init_FieldPairZero - stores helper result, zeroes next field
   AI guess (low): Obj_StoreResultZeroNext - Stores helper result, zeroes next field */

void FUN_00490fa0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00495880 FUN_00495880

/* AI guess (low): Wrap_CallWithRefCopy - copies refcounted pointer around helper call
   AI guess (low): Str_ProbeFlagsRefCopy - Copies refcounted pointer around flag probe helper */

undefined1 FUN_00495880(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e303c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = Config_ProbeStringFlags(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 004993d0 FUN_004993d0

/* AI guess (low): Pair_InitDefault - sets first field from ctor, second to zero
   AI guess (low): Pair_InitDefault - Stores ctor result at +4, zero at +8 */

void FUN_004993d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0049a220 FUN_0049a220

/* AI guess (low): Collection_CompareAll - iterates items calling compare helper
   AI guess (low): Range_AcquireAll_0049a220 - Loops range calling pool acquire, returns 0 or 1 */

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
    RefTable_ReleaseThis(uVar2);
  }
  RefTable_ReleaseThis(uVar2);
  ExceptionList = local_c;
  return 1;
}



// ===== 0049a580 FUN_0049a580

/* AI guess (low): Container_CountFiltered - iterates container counting matching entries
   AI guess (low): Ring_CountAcquired - Loops ring entries counting successful acquires */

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
      RefTable_ReleaseThis();
    }
    else {
      local_18 = local_18 + 1;
      uVar3 = uVar3 + 1;
      RefTable_ReleaseThis();
    }
  }
  return local_18;
}



// ===== 0049b540 FUN_0049b540

/* AI guess (low): Unk_CallCleanupIfValid - Calls 0047C770 on both branches, table check
   AI guess (low): Handle_AssignNodeRefChecked - Table check then Handle_AssignNodeRef on both paths
    */

void FUN_0049b540(uint *param_1)

{
  if ((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] == *param_1) {
    Handle_AssignNodeRef();
    return;
  }
  Handle_AssignNodeRef();
  return;
}



// ===== 0049b780 FUN_0049b780

/* AI guess (low): Wrap_HeapRelease - single call wrapper to heap helper
   AI guess (low): Wrap_TreeIterAdvance_49b780 - Single call wrapper, purpose unclear */

void FUN_0049b780(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 0049b8d0 FUN_0049b8d0

/* AI guess (low): Wrap_ResetSubsystem - thin wrapper around reset helper
   AI guess (low): Wrap_TreeIterAdvance_49b8d0 - Single call wrapper, purpose unclear */

void FUN_0049b8d0(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 0049bbb0 FUN_0049bbb0

/* AI guess (low): Unk_CleanupTwoStep - stack buffer, two calls then cleanup, purpose unclear
   AI guess (low): Class_ClearTwoArraysRelease - Two array clears then pool slot release */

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
  Queue_DrainItems(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  Class_ClearPtrArray();
  Class_ClearPtrArray();
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// ===== 004a1220 FUN_004a1220

/* AI guess (low): Unk_GetField0x24 - returns field at offset 0x24
   AI guess (low): Unk_GetField0x24 - Returns field at offset 0x24 */

undefined4 FUN_004a1220(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x24);
}



// ===== 004a1350 FUN_004a1350

/* AI guess (low): Wrap_VtblCall18 - vtable slot 0x18 call with fixed argument
   AI guess (low): Wrap_VCall18_Arg4_004a1350 - Virtual slot 0x18 call with constant 4 */

void FUN_004a1350(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a2830 FUN_004a2830

/* AI guess (low): Wrap_VCall18_Arg4 - virtual slot 0x18 call with arg 4
   AI guess (low): Wrap_VCall18_Arg4_004a2830 - Virtual slot 0x18 call with constant 4 */

void FUN_004a2830(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a2850 FUN_004a2850

/* AI guess (low): Wrap_VCall1C_004a2850 - Single virtual call at slot 0x1c with constant 4
   AI guess (low): Wrap_VCall1C_Arg4_004a2850 - Virtual slot 0x1c call with constant 4 */

void FUN_004a2850(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004a2870 FUN_004a2870

/* AI guess (low): Obj_VCallSlot18Arg1 - virtual slot 0x18 call with arg 1
   AI guess (low): Wrap_VCall18_Arg1_004a2870 - Virtual slot 0x18 call with constant 1 */

void FUN_004a2870(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,1);
  return;
}



// ===== 004a2890 FUN_004a2890

/* AI guess (low): Class_CallVirt1C_Arg1 - vtable slot 0x1c call with 1
   AI guess (low): Wrap_VCall1C_Arg1_004a2890 - Virtual slot 0x1c call with constant 1 */

void FUN_004a2890(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,1);
  return;
}



// ===== 004a2f90 FUN_004a2f90

/* AI guess (low): Wrap_FreeViaVtable - Vtable call with flag 1 on parameter
   AI guess (low): Wrap_VCall1C_Arg1_004a2f90 - Virtual slot 0x1c call with constant 1 */

void FUN_004a2f90(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,1);
  return;
}



// ===== 004a37d0 FUN_004a37d0

/* AI guess (low): Wrap_VtblCall1c - vtable slot 0x1c call with fixed argument
   AI guess (low): Wrap_VCall1C_Arg4_004a37d0 - Virtual slot 0x1c call with constant 4 */

void FUN_004a37d0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004a37f0 FUN_004a37f0

/* AI guess (low): Wrap_VirtualSlot18 - calls virtual slot 0x18 with constant 4
   AI guess (low): Wrap_VCall18_Arg4_004a37f0 - Virtual slot 0x18 call with constant 4 */

void FUN_004a37f0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a3810 FUN_004a3810

/* AI guess (low): Wrap_FreeViaVtable - Vtable call with flag 4 on parameter
   AI guess (low): Wrap_VCall1C_Arg4_004a3810 - Virtual slot 0x1c call with constant 4 */

void FUN_004a3810(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004a3850 FUN_004a3850

/* AI guess (low): Unk_IsState0x24Is6 - Returns true when field at +0x24 equals 6
   AI guess (low): Unk_IsField0x24Eq6 - Returns whether field at 0x24 equals 6 */

bool FUN_004a3850(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x24) == 6;
}



// ===== 004a3860 FUN_004a3860

/* AI guess (low): Unk_GetFlagA4 - returns byte at offset 0xa4
   AI guess (low): Unk_GetByteA4 - Returns byte at offset 0xa4 */

undefined1 FUN_004a3860(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xa4);
}



// ===== 004a3870 FUN_004a3870

/* AI guess (low): Class_GetField0x38 - returns field at offset 0x38
   AI guess (low): Unk_GetField0x38 - Returns field at offset 0x38 */

undefined4 FUN_004a3870(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x38);
}



// ===== 004a38c0 FUN_004a38c0

/* AI guess (low): Obj_CallVtable18 - vtable slot 0x18 call with constant 4
   AI guess (low): Wrap_VCall18_Arg4_004a38c0 - Virtual slot 0x18 call with constant 4 */

void FUN_004a38c0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a38e0 FUN_004a38e0

/* AI guess (low): Thunk_VCall1C_Arg4 - Virtual call slot 0x1c with constant 4
   AI guess (low): Wrap_VCall1C_Arg4_004a38e0 - Virtual slot 0x1c call with constant 4 */

void FUN_004a38e0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 004a3900 FUN_004a3900

/* AI guess (low): Class_SetBoundsPair - Stores two fields at +0x3c and +0x40
   AI guess (low): Obj_SetBoundsPair - Stores two fields at 0x3c and 0x40 */

void FUN_004a3900(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3c) = param_1;
  *(undefined4 *)(in_ECX + 0x40) = param_2;
  return;
}



// ===== 004a3a40 FUN_004a3a40

/* AI guess (low): Obj_GetField0x0D - Returns byte at offset 0x0D
   AI guess (low): Unk_GetByte0x0D - Returns byte at offset 0x0D */

undefined1 FUN_004a3a40(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xd);
}



// ===== 004a3aa0 FUN_004a3aa0

/* AI guess (low): GetFlagByte0x0E - returns byte at offset 0x0E
   AI guess (low): Unk_GetByte0x0E - Returns byte at offset 0x0E */

undefined1 FUN_004a3aa0(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xe);
}



// ===== 004a4050 FUN_004a4050

/* AI guess (low): Obj_SetPairField40And94 - stores same value at two structural offsets
   AI guess (low): Unk_SetField40And94 - Stores same value at offsets 0x40 and 0x94 */

void FUN_004a4050(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_1;
  return;
}



// ===== 004a4640 FUN_004a4640

/* AI guess (low): Getter_Field0x44 - Returns field at offset 0x44
   AI guess (low): Unk_GetField0x44 - Returns field at offset 0x44 */

undefined4 FUN_004a4640(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x44);
}



// ===== 004a4780 FUN_004a4780

/* AI guess (low): Thunk_Unk4a3880 - Forwards two args to FUN_004a3880
   AI guess (low): Thunk_VCall18B_004a4780 - Forwards two args to one helper */

void FUN_004a4780(undefined4 param_1,undefined4 param_2)

{
  Wrap_VCall18B(param_1,param_2);
  return;
}



// ===== 004a47a0 FUN_004a47a0

/* AI guess (low): Wrap_Call004a38c0 - Forwards two parameters to unidentified routine
   AI guess (low): Wrap_Forward_004a47a0 - Forwards two parameters to FUN_004a38c0 */

void FUN_004a47a0(undefined4 param_1,undefined4 param_2)

{
  FUN_004a38c0(param_1,param_2);
  return;
}



// ===== 004a47c0 FUN_004a47c0

/* AI guess (low): Wrap_ForwardTwoArgs_004a37b0 - Forwards two args to FUN_004a37b0
   AI guess (low): Wrap_Forward_004a47c0 - Forwards two parameters to virtual-slot helper */

void FUN_004a47c0(undefined4 param_1,undefined4 param_2)

{
  Wrap_VirtualCall0x18(param_1,param_2);
  return;
}



// ===== 004a4800 FUN_004a4800

/* AI guess (low): Wrap_Forward38e0 - single forwarding call with two args
   AI guess (low): Wrap_Forward_004a4800 - Single forwarding call with two args */

void FUN_004a4800(undefined4 param_1,undefined4 param_2)

{
  FUN_004a38e0(param_1,param_2);
  return;
}



// ===== 004a4820 FUN_004a4820

/* AI guess (low): Wrap_Forward2_004a4820 - forwards two args to helper
   AI guess (low): Wrap_Forward_004a4820 - Forwards two args to helper */

void FUN_004a4820(undefined4 param_1,undefined4 param_2)

{
  FUN_004a37d0(param_1,param_2);
  return;
}



// ===== 004a4880 FUN_004a4880

/* AI guess (low): Wrap_ForwardTwoArgs - Thin wrapper forwarding to 004a37f0
   AI guess (low): Wrap_Forward_004a4880 - Thin wrapper forwarding two args */

void FUN_004a4880(undefined4 param_1,undefined4 param_2)

{
  FUN_004a37f0(param_1,param_2);
  return;
}



// ===== 004a48a0 FUN_004a48a0

/* AI guess (low): Wrap_Unk_004a3810 - forwards two args to one call
   AI guess (low): Wrap_Forward_004a48a0 - Forwards two args to one call */

void FUN_004a48a0(undefined4 param_1,undefined4 param_2)

{
  FUN_004a3810(param_1,param_2);
  return;
}



// ===== 004a6dd0 FUN_004a6dd0

/* AI guess (low): Thunk_00409340 - Forwards param to helper, returns this pointer
   AI guess (low): Ctor_ForwardReturnThis - Forwards param to helper, returns this pointer */

undefined4 FUN_004a6dd0(undefined4 param_1)

{
  undefined4 in_ECX;
  
  Assign_FromOptionalField4(param_1);
  return in_ECX;
}



// ===== 004ab420 FUN_004ab420

/* AI guess (low): Setter_Field24 - Stores parameter at offset 0x24
   AI guess (low): Unk_SetField0x24 - Stores parameter at offset 0x24 */

void FUN_004ab420(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = param_1;
  return;
}



// ===== 004ab570 FUN_004ab570

/* AI guess (low): Unk_GetField0x18 - returns member at offset 0x18
   AI guess (low): Unk_GetField0x18 - Returns member at offset 0x18 */

undefined4 FUN_004ab570(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x18);
}



// ===== 004ab5b0 FUN_004ab5b0

/* AI guess (low): Accessor_GetField4 - returns field at offset 4
   AI guess (low): Unk_GetField0x04 - Returns field at offset 4 */

undefined4 FUN_004ab5b0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 004af700 FUN_004af700

/* AI guess (low): Wrap_CallVtbl0x74 - Null-checked vtable call at slot 0x74
   AI guess (low): Wrap_VCall74_NullGuard - Null-checked vtable call at slot 0x74 */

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



// ===== 004af890 FUN_004af890

/* AI guess (low): Cam_CheckVisibilityState - Virtual calls on child objects deciding return flag
   AI guess (low): Obj_CheckVisibilityState - Virtual calls on child objects decide flag */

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

/* AI guess (low): Class_GetStateFlagByte - checks state and returns flag byte
   AI guess (low): Obj_GetActiveFlagByte - Checks state and returns flag byte */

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



// ===== 004b5140 FUN_004b5140

/* AI guess (low): Table_ApplyRangeLocked - Loops table entries under locks
   AI guess (low): Range_AcquireAll_004b5140 - Loops range calling pool acquire, returns 0 or 1 */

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
    RefTable_ReleaseThis(uVar2);
  }
  RefTable_ReleaseThis(uVar2);
  ExceptionList = local_c;
  return 1;
}



// ===== 004b89f0 FUN_004b89f0

/* AI guess (low): Unk_TableOffset2x - computes offset from table entry times two
   AI guess (low): Unk_TableOffset2x - Computes table offset from entry times two */

int FUN_004b89f0(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x14) + *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4) * 2;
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
/* AI guess (low): Unk_FloatMath_004c1a00 - large float math body, cut off, purpose unclear
   AI guess (low): Unk_FloatMath_004c1a00 - Large float math body, cut off, purpose unclear */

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
// ===== 004c5c20 FUN_004c5c20

/* AI guess (low): Mesh_ProcessTriangleBatch - large float/short geometry loop, truncated body
   AI guess (low): Mesh_ProcessTriangleBatch - Large float and short geometry loop, truncated body
    */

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
// ===== 004c7090 FUN_004c7090

/* AI guess (low): Unk_ProcessSkinnedGeometry - large float math, structural only
   AI guess (low): Unk_ProcessSkinnedGeometry - Large float math, structural only */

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
// ===== 004cadd0 FUN_004cadd0

/* AI guess (low): Getter_Field0xAc - Returns field at offset 0xAC or 0xB0
   AI guess (low): Obj_GetFieldByIndexAC - Returns field 0xAC, 0xB0 or 0xB4 by index */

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




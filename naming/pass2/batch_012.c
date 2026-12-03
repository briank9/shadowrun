// ===== 00877ca0 FUN_00877ca0

/* AI guess (low): Emitter_SpawnAlongPath - random-indexed samples along path spawn points */

void FUN_00877ca0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint3 uVar4;
  int iVar5;
  int iVar6;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(param_1 + 0x14c);
  local_20 = *(int *)(param_1 + 0x140);
  local_1c = *(int *)(param_1 + 0x144);
  fVar2 = *(float *)(param_1 + 0x150);
  iVar6 = *(int *)(param_1 + 0x148);
  uVar4 = Rand_NextWord();
  iVar3 = *(int *)(param_2 + 0x15c);
  fVar1 = (float)uVar4 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  if ((((local_20 != DAT_01277b08) || (local_1c != DAT_01277b0c)) && (0.0 < fVar1)) && (0 < iVar6))
  {
    do {
      iVar5 = Rand_NextWord();
      iVar5 = *(int *)(*(int *)(param_2 + 0x158) + 4 + (iVar5 % (iVar3 + -1)) * 4);
      local_c = *(float *)(iVar5 + 0xb4);
      local_8 = *(float *)(iVar5 + 0xb8);
      local_4 = *(float *)(iVar5 + 0xbc);
      local_18 = local_c - *param_3;
      local_14 = local_8 - param_3[1];
      local_10 = local_4 - param_3[2];
      FUN_008f9b70(&local_20,0,0xffffffff,&local_c,0,0xffffffff,&local_18,fVar1);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}



// ===== 0087b520 FUN_0087b520

/* AI guess (low): Wrap_DestroyFreeA - calls FUN_0087a520 then frees this */

void FUN_0087b520(void)

{
  int in_ECX;
  
  List_ClearAndFreeHead();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0087b5b0 FUN_0087b5b0

/* AI guess (low): Wrap_DestroyFreeB - calls FUN_0087a580 then frees this */

void FUN_0087b5b0(void)

{
  int in_ECX;
  
  List_ClearAndFreeSentinel();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0087be50 FUN_0087be50

/* AI guess (low): Obj_ProcessPendingEntries - Walks entry list, calls virtual and removes each
   entry */

void FUN_0087be50(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') &&
     (piVar6 = (int *)**(int **)(in_ECX + 0xdc), piVar6 != *(int **)(in_ECX + 0xdc))) {
    do {
      piVar1 = piVar6 + 2;
      piVar6 = (int *)*piVar6;
      uVar5 = *(uint *)*piVar1 & 0xffff;
      piVar2 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
      if (((&DAT_011e8cf4)[uVar5 * 2] == *(uint *)*piVar1) && (piVar2 != (int *)0x0)) {
        uVar4 = (&DAT_011e8cf0)[(piVar2[7] & 0xffffU) * 2];
        if ((&DAT_011e8cf4)[(piVar2[7] & 0xffffU) * 2] != piVar2[7]) {
          uVar4 = 0;
        }
        cVar3 = Class_CheckThresholdActive(uVar4);
        if (((cVar3 != '\0') &&
            (uVar5 = *(uint *)(in_ECX + 0x1c) & 0xffff,
            (&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX + 0x1c))) &&
           ((&DAT_011e8cf0)[uVar5 * 2] != 0)) {
          (**(code **)(*piVar2 + 0x1d4))(0);
        }
        List_RemoveByHandleId(piVar2);
      }
    } while (piVar6 != (int *)*(int *)(in_ECX + 0xdc));
  }
  return;
}



// ===== 0087c2f0 FUN_0087c2f0

/* AI guess (low): List_ResetThenInsert - resets list then inserts value */

void FUN_0087c2f0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  List_ClearAndFreeSentinel();
  List_CopyRangeInsert(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// ===== 0087c400 FUN_0087c400

/* AI guess (low): Obj_ForwardToSubsystem - calls helper then forwards to subsystem with arguments
    */

void FUN_0087c400(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  List_ClearAndFreeSentinel();
  List_CopyRangeInsert(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// ===== 0087c430 FUN_0087c430

/* AI guess (low): Obj_UpdateFromSubstate - calls helpers and forwards to update function */

void FUN_0087c430(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  List_ClearAndFreeSentinel();
  puVar1 = *(undefined4 **)(in_ECX + 0xe8);
  uVar2 = *puVar1;
  List_ClearAndFreeSentinel();
  List_CopyRangeInsert(**(undefined4 **)(param_1 + 4),uVar2,puVar1,param_1);
  return;
}



// ===== 0087cb20 FUN_0087cb20

/* AI guess (low): Obj_ChangeLinkedTarget_0087cb20 - releases old linked handle and binds new target
    */

void FUN_0087cb20(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int local_10;
  
  uVar2 = *(uint *)(in_ECX + 0xb0) & 0xffff;
  local_10 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xb0)) {
    local_10 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x38)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
       ) && (local_10 != 0)) &&
     ((piVar3 = (int *)Table_GetEntryIfValidB(), piVar3 != (int *)0x0 &&
      (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0')))) {
    FUN_007c5910(local_10);
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 4);
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0xf90) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1 + 0xf90)) && (piVar3 != (int *)0x0)) &&
      ((cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0' &&
       (cVar1 = (**(code **)(*piVar3 + 0x4c))(), cVar1 != '\0')))) &&
     ((*(int *)(iVar4 + 0xf0) != DAT_01277b08 || (*(int *)(iVar4 + 0xf4) != DAT_01277b0c)))) {
    if (local_10 == 0) {
      local_10 = Connect::ParamErrorBase::ctor_dtor(iVar4 + 0xf0,piVar3);
      Node_CopyValueOrNull(local_10);
      if (local_10 == 0) {
        return;
      }
    }
    piVar3 = (int *)Table_GetEntryIfValidB();
    if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0')) {
      FUN_007c9540(local_10);
    }
  }
  return;
}



// ===== 0087cd20 FUN_0087cd20

/* AI guess (low): Wrap_CallAfterLookup - calls FUN_004ea990 in both branches of lookup */

void FUN_0087cd20(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x1c) & 0xffff) * 2] == *(int *)(in_ECX + 0x1c)) {
    Obf_DecodeFieldValue();
    return;
  }
  Obf_DecodeFieldValue();
  return;
}



// ===== 0087cd80 FUN_0087cd80

/* AI guess (low): Timer_GetProgressFraction - Progress from state and elapsed ticks, states 0 and 5
    */

float10 FUN_0087cd80(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  if (*(int *)(in_ECX + 0x28) == 0) {
    iVar1 = Table_LookupValueById_007d1880();
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34));
    return (float10)(1.0 - (float)local_4 / *(float *)(iVar1 + 0x88));
  }
  if (*(int *)(in_ECX + 0x28) == 5) {
    return (float10)0;
  }
  return (float10)1;
}



// ===== 0087cdd0 FUN_0087cdd0

/* AI guess (low): Prop_GetProgressFraction - switch on state, returns fraction or constant */

float10 FUN_0087cdd0(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  switch(*(undefined4 *)(in_ECX + 0x28)) {
  case 0:
  case 1:
  case 2:
  case 4:
    return (float10)0;
  default:
    return (float10)1;
  case 5:
    iVar1 = Table_LookupValueById_007d1880();
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34));
    return (float10)(1.0 - (float)local_4 / *(float *)(iVar1 + 0x8c));
  }
}



// ===== 0087ce40 FUN_0087ce40

/* AI guess (low): Audio_SetFadeByTime - computes fade value from time factor and sets it */

void FUN_0087ce40(float param_1)

{
  int iVar1;
  int in_ECX;
  float fVar2;
  
  if (*(int *)(in_ECX + 0x28) == 5) {
    if (param_1 < 1.0) {
      iVar1 = Table_LookupValueById_007d1880();
      fVar2 = (param_1 - 1.0) * *(float *)(iVar1 + 0x8c);
    }
    else {
      fVar2 = 0.0;
    }
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34),fVar2);
  }
  return;
}



// ===== 0087d020 FUN_0087d020

/* AI guess (low): Unk_BitCount_0087d020 - Counts bits from masked fields */

float10 FUN_0087d020(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return (float10)(int)(~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x78) |
                       ~*(uint *)(iVar2 + 0x78) & *(uint *)(iVar2 + 0x10));
}



// ===== 0087d8a0 FUN_0087d8a0

/* AI guess (low): Obj_ApplyFlagsToHandler - Calls handler virtual with computed flag value */

void FUN_0087d8a0(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    param_1 = (int *)HandleTable_ResolvePtr();
  }
  if (param_2 == 0) {
    param_2 = Table_LookupValueById_007d1880();
  }
  (**(code **)(*param_1 + 0x2c0))
            ((float)(int)(~*(uint *)(param_2 + 0x10) & *(uint *)(param_2 + 0x78) |
                         ~*(uint *)(param_2 + 0x78) & *(uint *)(param_2 + 0x10)),0,1);
  return;
}



// ===== 0087d900 FUN_0087d900

/* AI guess (low): Obj_ApplyXorValueToTarget - forwards xor-merged value via vtable 0x2b8 */

void FUN_0087d900(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
    param_1 = (int *)HandleTable_ResolvePtr();
  }
  if (param_2 == 0) {
    param_2 = Table_LookupValueById_007d1880();
  }
  (**(code **)(*param_1 + 0x2b8))
            ((float)(int)(~*(uint *)(param_2 + 0x10) & *(uint *)(param_2 + 0x78) |
                         ~*(uint *)(param_2 + 0x78) & *(uint *)(param_2 + 0x10)),1);
  return;
}



// ===== 0087d960 FUN_0087d960

/* AI guess (low): Obj_ApplyScaleToTransform - scales transform with float and flag bits */

void FUN_0087d960(int *param_1,int param_2,float param_3)

{
  if (param_1 == (int *)0x0) {
    param_1 = (int *)HandleTable_ResolvePtr();
  }
  if (param_2 == 0) {
    param_2 = Table_LookupValueById_007d1880();
  }
  if (ABS(param_3) <= 0.0001) {
    param_3 = (float)*(double *)(DAT_0126deec + 0x40);
  }
  (**(code **)(*param_1 + 0x2c0))
            ((float)(~*(uint *)(param_2 + 0x10) & *(uint *)(param_2 + 0x7c) |
                    ~*(uint *)(param_2 + 0x7c) & *(uint *)(param_2 + 0x10)) * param_3,1,1);
  return;
}



// ===== 0087da10 FUN_0087da10

/* AI guess (low): Unit_ApplySpeedIfClear - calls virtuals, applies scaled move when thresholds pass
    */

void FUN_0087da10(int *param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)HandleTable_ResolvePtr();
  }
  if (param_2 == 0) {
    param_2 = Table_LookupValueById_007d1880();
  }
  if (ABS(param_3) <= 0.0001) {
    param_3 = (float)*(double *)(DAT_0126deec + 0x40);
  }
  fVar3 = (float10)(**(code **)(*param_1 + 0x214))();
  iVar1 = (**(code **)(*param_1 + 0x2e4))();
  iVar2 = (**(code **)(*param_1 + 0x2e0))();
  fVar4 = (float10)(**(code **)(*param_1 + 0x210))();
  fVar5 = (float10)(**(code **)(*param_1 + 0x2d8))();
  if ((((float)fVar5 <= *(float *)(param_2 + 0x80)) ||
      (0.5 <= (float)((float10)((double)fVar3 - (double)(iVar1 + iVar2)) - fVar4))) &&
     ((float)param_1[0x25c] <= 0.0)) {
    (**(code **)(*param_1 + 0x2c0))(*(float *)(param_2 + 0x80) * param_3,1,0);
  }
  return;
}



// ===== 0087e7d0 FUN_0087e7d0

/* AI guess (low): List_ForEachCallback - Loops list invoking callback per entry */

void FUN_0087e7d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Iter_InitRange(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    FUN_00982c30(in_ECX,param_1,param_2);
  }
  return;
}



// ===== 0087e830 FUN_0087e830

/* AI guess (low): ForEach_CallOnItems - loops items calling helper with context */

void FUN_0087e830(void)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Iter_InitRange(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    FUN_00982500(in_ECX);
  }
  return;
}



// ===== 00880090 FUN_00880090

/* AI guess (low): Unk_ReleaseGlobal01959d00 - Releases global object DAT_01959D00 */

void FUN_00880090(void)

{
  if (DAT_01959d00 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d00)(1);
  }
  DAT_01959d00 = (undefined4 *)0x0;
  return;
}



// ===== 00880a10 FUN_00880a10

/* AI guess (low): Timer_GetElapsedRatioB - Returns one minus elapsed over duration, zero when
   inactive */

float10 FUN_00880a10(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  double dVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    return (float10)0.0;
  }
  if (*(float *)(iVar2 + 0x98) == 0.0) {
    dVar3 = 0.0;
  }
  else {
    dVar3 = (double)*(float *)(in_ECX + 0x3c) / (double)*(float *)(iVar2 + 0x98);
  }
  return (float10)(float)(1.0 - dVar3);
}



// ===== 00880dc0 FUN_00880dc0

/* AI guess (low): Table_GetMaskedValue - table lookup, returns xor-select of two fields */

uint FUN_00880dc0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x78) |
         ~*(uint *)(iVar2 + 0x78) & *(uint *)(iVar2 + 0x10);
}



// ===== 00881290 FUN_00881290

/* AI guess (low): Singleton_ReleaseI - Deletes global object via vtable and clears pointer */

void FUN_00881290(void)

{
  if (DAT_01959d04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d04)(1);
  }
  DAT_01959d04 = (undefined4 *)0x0;
  return;
}



// ===== 00881550 FUN_00881550

/* AI guess (low): Wrap_0065d700B - Forwards to FUN_0065d700 */

void FUN_00881550(undefined4 param_1,undefined4 param_2)

{
  Bitstream_WriteBits(&param_2,0x20);
  return;
}



// ===== 00881570 FUN_00881570

/* AI guess (low): Alloc_ReturnHandle32 - allocates 0x20 block via helper, returns pointer */

void FUN_00881570(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  BitStream_ReadBitsChecked(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// ===== 00881d60 FUN_00881d60

/* AI guess (low): Singleton_Release01959d0c - Releases global object if set, clears pointer */

void FUN_00881d60(void)

{
  if (DAT_01959d0c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d0c)(1);
  }
  DAT_01959d0c = (undefined4 *)0x0;
  return;
}



// ===== 00882bd0 FUN_00882bd0

/* AI guess (low): Unk_Leaf_00882bd0 - Small leaf, no callees or strings */

void FUN_00882bd0(void)

{
  if (DAT_01959d14 != (int *)0x0) {
    (**(code **)(*DAT_01959d14 + 8))(1);
  }
  DAT_01959d14 = (int *)0x0;
  if (DAT_01959d18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d18)(1);
  }
  DAT_01959d18 = (undefined4 *)0x0;
  return;
}



// ===== 008832b0 FUN_008832b0

/* AI guess (low): Lookup_GetValue - Global table lookup returns value */

undefined4 FUN_008832b0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008833c0 FUN_008833c0

/* AI guess (low): Wrap_Forward00882e90 - Thin wrapper forwarding to 00882e90 */

void FUN_008833c0(void)

{
  Tree_IterIncrement();
  return;
}



// ===== 00883410 FUN_00883410

/* AI guess (low): Wrap_CallF2f30 - single forwarding call */

void FUN_00883410(void)

{
  Tree_DecrementIterator();
  return;
}



// ===== 00883810 FUN_00883810

/* AI guess (low): Unk_SetField0x74FromId - stores id-derived value into fields */

void FUN_00883810(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  if (*(int *)(in_ECX + 0x70) != 0) {
    iVar1 = FUN_008832b0();
    uVar2 = (uint)*(ushort *)(param_1 + 4) << 0x10 | *(uint *)(iVar1 + 0x70);
    *(uint *)(in_ECX + 0x74) = uVar2;
    *(uint *)(*(int *)(in_ECX + 0x70) + 0x2c) = uVar2;
  }
  return;
}



// ===== 00883870 FUN_00883870

/* AI guess (low): Wrap_ForwardStep - forwards to FUN_00882e90 */

void FUN_00883870(void)

{
  Tree_IterIncrement();
  return;
}



// ===== 008838f0 FUN_008838f0

/* AI guess (low): Wrap_Unk00882f30 - Tiny wrapper around unnamed helper */

void FUN_008838f0(void)

{
  Tree_DecrementIterator();
  return;
}



// ===== 00883900 FUN_00883900

/* AI guess (low): Wrap_883420 - Forwards to FUN_00883420 */

void FUN_00883900(void)

{
  int in_ECX;
  
  Tree_DestroyNodes_883420(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00883b80 FUN_00883b80

/* AI guess (low): Wrap_Unk_00882e90 - single call wrapper */

void FUN_00883b80(void)

{
  Tree_IterIncrement();
  return;
}



// ===== 00883f00 FUN_00883f00

/* AI guess (low): Map_EraseRangeIdx21 - erases tree range by iterator pair */

void FUN_00883f00(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroyNodes_883420(piVar6[1]);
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



// ===== 008845b0 FUN_008845b0

/* AI guess (low): Obj_DestroyMemberAndFree2 - destructor helper then frees member object */

void FUN_008845b0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00883f00(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008857b0 FUN_008857b0

/* AI guess (low): Global_ReleaseObj959D20 - releases global object via vtable slot 0 */

void FUN_008857b0(void)

{
  if (DAT_01959d20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d20)(1);
  }
  DAT_01959d20 = (undefined4 *)0x0;
  return;
}



// ===== 00885d70 FUN_00885d70

/* AI guess (low): Unk_Leaf_00885d70 - Large leaf, no callees or strings */

void FUN_00885d70(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined2 unaff_SI;
  undefined2 *puVar2;
  undefined2 uStack_50;
  undefined4 uStack_4c;
  undefined4 **ppuStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 **ppuStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 **ppuStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  undefined4 local_4;
  
  iVar1 = param_1;
  uStack_10 = 1;
  puVar2 = (undefined2 *)(param_1 * 0x20 + *(int *)(in_ECX + 0xf0));
  puStack_14 = &local_4;
  puStack_18 = &param_1;
  local_4 = 0;
  uStack_1c = 0x885da1;
  D3DXFloat32To16Array();
  uStack_1c = 1;
  puStack_20 = &uStack_10;
  iStack_24 = (int)register0x00000010 + -8;
  *puVar2 = unaff_SI;
  uStack_10 = 0;
  uStack_28 = 0x885dc8;
  D3DXFloat32To16Array();
  uStack_28 = 1;
  puStack_2c = &uStack_1c;
  ppuStack_30 = &puStack_14;
  puVar2[1] = puStack_14._0_2_;
  uStack_1c = 0;
  uStack_34 = 0x885df0;
  D3DXFloat32To16Array();
  uStack_34 = 1;
  puStack_38 = &uStack_28;
  ppuStack_3c = &puStack_20;
  puVar2[2] = puStack_20._0_2_;
  *(undefined4 *)(puVar2 + 0xc) = 0x42c80000;
  uStack_28 = 0;
  uStack_40 = 0x885e25;
  D3DXFloat32To16Array();
  uStack_40 = 1;
  puStack_44 = &uStack_34;
  ppuStack_48 = &puStack_2c;
  puVar2[4] = puStack_2c._0_2_;
  uStack_34 = 0;
  uStack_4c = 0x885e4d;
  D3DXFloat32To16Array();
  uStack_4c = 1;
  puVar2[5] = puStack_38._0_2_;
  uStack_40 = 0;
  D3DXFloat32To16Array(&puStack_38);
  puVar2[6] = puStack_44._0_2_;
  *(undefined4 *)(puVar2 + 8) = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  *(undefined4 *)(puVar2 + 0xe) = 0;
  uStack_4c = *(undefined4 *)(&DAT_01104a58 + (iVar1 % 6) * 4);
  D3DXFloat32To16Array(&puStack_44,&uStack_4c,1);
  uStack_50 = SUB42(&uStack_40,0);
  puVar2[3] = uStack_50;
  return;
}
// ===== 008862c0 FUN_008862c0

/* AI guess (low): Obj_ResetField0xF8 - Writes field at offset 0xF8 */

void FUN_008862c0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(param_1 * 0x2c + *(int *)(in_ECX + 0xf8));
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  puVar1[1] = DAT_01279040;
  puVar1[2] = DAT_01279044;
  puVar1[3] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  puVar1[4] = DAT_01279040;
  puVar1[5] = DAT_01279044;
  puVar1[6] = DAT_01279048;
  puVar1[8] = 0;
  puVar1[7] = 0;
  *puVar1 = 0;
  puVar1[9] = 0xffffffff;
  puVar1[10] = 0xffffffff;
  return;
}



// ===== 008866f0 FUN_008866f0

/* AI guess (low): Wrap_47c770 - Forwards to FUN_0047c770 */

void FUN_008866f0(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xe0) = *param_1;
  *(undefined4 *)(in_ECX + 0xe4) = param_1[1];
  Handle_AssignNodeRef(param_2);
  return;
}



// ===== 00887830 FUN_00887830

/* AI guess (low): Setter_SetFlag0x40c - sets one byte flag at offset 0x40c */

void FUN_00887830(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x40c) = 1;
  return;
}



// ===== 008878d0 FUN_008878d0

/* AI guess (low): Unk_ForwardOrdinal - Ordinal import forwarded to helper */

void FUN_008878d0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    uVar1 = w_Ordinal_5020();
    FUN_00863070(param_1,uVar1);
  }
  return;
}



// ===== 00887900 FUN_00887900

/* AI guess (low): Gated_OrdinalCall - Calls ordinal import and helper when param set */

void FUN_00887900(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    uVar1 = w_Ordinal_5020(param_1);
    FUN_00863070(uVar1,param_1);
  }
  return;
}



// ===== 00887930 FUN_00887930

/* AI guess (low): Wrap_Forward_8630f0 - Forwards to FUN_008630f0 */

undefined1 FUN_00887930(int param_1)

{
  undefined1 uVar1;
  
  if (param_1 == 0) {
    return 1;
  }
  uVar1 = FUN_008630f0();
  return uVar1;
}



// ===== 00887950 FUN_00887950

/* AI guess (low): Obj_SetDoubleField470 - Stores double from helper result at offset 0x470 */

void FUN_00887950(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)Timer_GetPerfCounterSeconds();
  *(double *)(in_ECX + 0x470) = (double)fVar1;
  return;
}



// ===== 00887980 FUN_00887980

/* AI guess (low): Obj_GetFlag426 - returns byte at +0x426 */

undefined1 FUN_00887980(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x426);
}



// ===== 008879f0 FUN_008879f0

/* AI guess (low): Obj_SetFlag427 - Stores byte flag at offset 0x427 */

void FUN_008879f0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x427) = param_1;
  return;
}



// ===== 00887a00 FUN_00887a00

/* AI guess (low): Unk_SetByte - Stores byte argument, no callees */

void FUN_00887a00(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4a4) = param_1;
  *(undefined1 *)(in_ECX + 0x429) = param_2;
  return;
}



// ===== 00887a40 FUN_00887a40

/* AI guess (low): Class_SetHoldTimer - Sets timer to parameter plus 0.1 in two states */

void FUN_00887a40(float param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x78) == 7) || (*(int *)(in_ECX + 0x78) == 8)) {
    *(float *)(in_ECX + 0x358) = param_1 + 0.1;
  }
  return;
}



// ===== 00887a70 FUN_00887a70

/* AI guess (low): Unk_Leaf_00887a70 - Small leaf, no callees or strings */

void FUN_00887a70(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x408) = param_1;
  return;
}



// ===== 00887a80 FUN_00887a80

/* AI guess (low): Actor_HasActiveEffect - Returns true if effect timer or flag set */

undefined4 FUN_00887a80(void)

{
  int in_ECX;
  
  if ((*(float *)(in_ECX + 0x524) == 0.0) && (*(char *)(in_ECX + 0x42e) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 00887b30 FUN_00887b30

/* AI guess (low): Obj_SelectSlotByState - Returns slot pointer chosen by state value 2 */

int FUN_00887b30(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = in_ECX + 0x390;
  if (*(int *)(in_ECX + 0x404) != 2) {
    iVar1 = in_ECX + 0x36c;
  }
  return iVar1;
}



// ===== 00888110 FUN_00888110

/* AI guess (low): Tree_FindNextNonSentinel - walks tree until sentinel flag found */

void FUN_00888110(int param_1)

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



// ===== 00888130 FUN_00888130

/* AI guess (low): Tree_WalkLeftToSentinel - Walks links until sentinel flag */

void FUN_00888130(int *param_1)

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



// ===== 008886b0 FUN_008886b0

/* AI guess (low): Class_NotifyIfStateActive - on state 7 or 8 calls virtual 0xdc */

void FUN_008886b0(void)

{
  int *in_ECX;
  
  if ((in_ECX[0x1e] == 7) || (in_ECX[0x1e] == 8)) {
    (**(code **)(*in_ECX + 0xdc))(2,0);
  }
  return;
}



// ===== 008886d0 FUN_008886d0

/* AI guess (low): Table_ValidateIndex - checks param fields and index validity */

int FUN_008886d0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((((*(int *)(param_3 + 0x5a8) < 0) || (iVar1 = *(int *)(param_3 + 0x5f0), iVar1 < 1)) ||
      (*(int *)(param_2 + 0x98c) <= iVar1)) ||
     (*(int *)(*(int *)(param_2 + 0x988) + iVar1 * 4) == -1)) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00888710 FUN_00888710

/* AI guess (low): State_IsActiveOrFlagged - Returns true for states 2, 5, 6 or flag set */

int FUN_00888710(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x78);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 == 2) || (iVar1 == 5)) || (iVar1 == 6)) || (*(char *)(in_ECX + 0x423) != '\0')) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 00888740 FUN_00888740

/* AI guess (low): Obj_IsStateActiveOrReady - returns true for states 5, 6 or 2 with flag */

int FUN_00888740(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x78);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((iVar1 == 5) || (iVar1 == 6)) || ((iVar1 == 2 && (*(char *)(in_ECX + 0x423) != '\0')))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 00888790 FUN_00888790

/* AI guess (low): Obj_NotifyIfTypeMatch_00888790 - virtual notify when type is 7 or 8 */

void FUN_00888790(void)

{
  int *in_ECX;
  
  if ((in_ECX[0x1e] == 7) || (in_ECX[0x1e] == 8)) {
    (**(code **)(*in_ECX + 0xdc))(2,0);
  }
  return;
}



// ===== 008887b0 FUN_008887b0

/* AI guess (low): Unk_LockedUpdate - Locked helper update on global table */

void FUN_008887b0(void)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  
  uVar4 = *(uint *)(in_ECX + 0x60) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX + 0x60)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*DAT_012799ac + 0xc))(piVar1);
    cVar3 = Tree_IsAncestorOf(DAT_01279334);
    if ((cVar3 != '\0') && (iVar8 = 1, 1 < *(int *)(in_ECX + 0x4e0))) {
      iVar7 = 0x30;
      do {
        iVar5 = *(int *)(in_ECX + 0x4e4);
        iVar6 = piVar1[0x98];
        *(undefined4 *)(iVar6 + iVar7) = *(undefined4 *)(iVar5 + iVar7);
        iVar5 = iVar5 + iVar7;
        iVar6 = iVar6 + iVar7;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + 4);
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x30;
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
      } while (iVar8 < *(int *)(in_ECX + 0x4e0));
    }
    pcVar2 = *(code **)(*piVar1 + 0x5c);
    piVar1[0x21] = piVar1[0x21] | 2;
    (*pcVar2)(0xffffffff);
  }
  uVar4 = *(uint *)(in_ECX + 0x3f4) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX + 0x3f4)) && (piVar1 != (int *)0x0)) {
    (**(code **)(*DAT_012799ac + 0xc))(piVar1);
    cVar3 = Tree_IsAncestorOf(DAT_01279334);
    if ((cVar3 != '\0') && (iVar8 = 1, 1 < *(int *)(in_ECX + 0x4e0))) {
      iVar7 = 0x30;
      do {
        iVar5 = *(int *)(in_ECX + 0x4f0);
        iVar6 = piVar1[0x98];
        *(undefined4 *)(iVar6 + iVar7) = *(undefined4 *)(iVar5 + iVar7);
        iVar5 = iVar5 + iVar7;
        iVar6 = iVar6 + iVar7;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar5 + 4);
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x30;
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar5 + 8);
        *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
        *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar5 + 0x18);
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar5 + 0x1c);
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar5 + 0x20);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar5 + 0x24);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
      } while (iVar8 < *(int *)(in_ECX + 0x4e0));
    }
    pcVar2 = *(code **)(*piVar1 + 0x5c);
    piVar1[0x21] = piVar1[0x21] | 2;
    (*pcVar2)(0xffffffff);
  }
// ===== 00888ac0 FUN_00888ac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_CreateDefault - Creates default object via helper */

undefined4 * FUN_00888ac0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x60)) && (iVar1 != 0)) &&
     (cVar2 = Tree_IsAncestorOf(DAT_01279334), cVar2 != '\0')) {
    return (undefined4 *)(iVar1 + 0x1e0);
  }
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  return &DAT_01279af0;
}



// ===== 00888c90 FUN_00888c90

/* AI guess (low): Obj_SetLinkAndFlag - Stores linked pointer and flag byte */

void FUN_00888c90(int param_1,undefined1 param_2)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(undefined1 *)(in_ECX + 100) = param_2;
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)(in_ECX + 100) = param_2;
  return;
}



// ===== 00889200 FUN_00889200

/* AI guess (low): Tree_RelinkNodeOrder - Tree node unlink and relink, parent pointer fixups */

void FUN_00889200(int *param_1)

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



// ===== 008893d0 FUN_008893d0

/* AI guess (low): Wrap_Unk_888240 - calls one unnamed function */

void FUN_008893d0(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 008893e0 FUN_008893e0

/* AI guess (low): Thunk_00888290 - tail-calls FUN_00888290 only */

void FUN_008893e0(void)

{
  RBTree_Decrement();
  return;
}



// ===== 008894b0 FUN_008894b0

/* AI guess (low): Math_ClampRange - Clamps float to range via helper */

float10 FUN_008894b0(float param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = in_ECX[1];
  iVar8 = 0;
  if (3 < iVar7) {
    pfVar5 = (float *)(*in_ECX + 8);
    iVar6 = (iVar7 - 4U >> 2) + 1;
    iVar8 = iVar6 * 4;
    do {
      pfVar1 = pfVar5 + -2;
      pfVar2 = pfVar5 + -1;
      fVar4 = *pfVar5;
      pfVar3 = pfVar5 + 1;
      pfVar5 = pfVar5 + 4;
      iVar6 = iVar6 + -1;
      param_1 = *pfVar1 + param_1 + *pfVar2 + fVar4 + *pfVar3;
    } while (iVar6 != 0);
  }
  if (iVar8 < iVar7) {
    pfVar5 = (float *)(*in_ECX + iVar8 * 4);
    iVar7 = iVar7 - iVar8;
    do {
      param_1 = *pfVar5 + param_1;
      pfVar5 = pfVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return (float10)param_1;
}



// ===== 00889770 FUN_00889770

/* AI guess (low): Transform_InitDefaults - zeroes fields, sets default values from globals */

void FUN_00889770(void)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 3;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0x80000000;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  in_ECX[5] = 0xff;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x14) = DAT_01279040;
  *(undefined4 *)(in_ECX + 0x18) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0x1c) = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x20) = DAT_01279040;
  *(undefined4 *)(in_ECX + 0x24) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0x28) = DAT_01279048;
  return;
}



// ===== 008899f0 FUN_008899f0

/* AI guess (low): Class_ConditionalCall - calls helper on both branches of a compare */

void FUN_008899f0(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x1c) & 0xffff) * 2] == *(int *)(in_ECX + 0x1c)) {
    Obf_DecodeFieldValue();
    return;
  }
  Obf_DecodeFieldValue();
  return;
}



// ===== 0088a1f0 FUN_0088a1f0

/* AI guess (low): Calc_TransformAndTestCandidate - float transform of two table entries then test
    */

void FUN_0088a1f0(int param_1)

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
  int iVar14;
  int iVar15;
  int in_ECX;
  uint uVar16;
  uint *puVar17;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar16 = *(uint *)(param_1 + 0x4f8) & 0xffff;
  iVar14 = (&DAT_011e8cf0)[uVar16 * 2];
  if ((&DAT_011e8cf4)[uVar16 * 2] != *(int *)(param_1 + 0x4f8)) {
    iVar14 = 0;
  }
  uVar16 = *(uint *)(in_ECX + 0x380) & 0xffff;
  iVar15 = (&DAT_011e8cf0)[uVar16 * 2];
  if ((&DAT_011e8cf4)[uVar16 * 2] != *(int *)(in_ECX + 0x380)) {
    iVar15 = 0;
  }
  uVar16 = *(uint *)(in_ECX + 0x3f4) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar16 * 2] == *(int *)(in_ECX + 0x3f4)) &&
       ((&DAT_011e8cf0)[uVar16 * 2] != 0)) && (iVar15 != 0)) && (iVar14 != 0)) {
    Mat4_MultiplyByLookup(&local_70);
    Obj_CopyState12(iVar15 + 0x10);
    iVar14 = Table_GetEntryField_00528970();
    puVar17 = (uint *)(iVar14 + 0x10);
    iVar15 = Handle_ResolveObject();
// ===== 0088aaf0 FUN_0088aaf0

/* AI guess (low): Mat_ComputeBlendedTransform - long float math building transform into local frame
    */

void FUN_0088aaf0(int param_1)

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
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  uint *puVar19;
  int local_230;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  uint local_1bc;
  float local_1b8;
  uint local_1b4;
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
// ===== 0088c460 FUN_0088c460

/* AI guess (low): Obj_ComputeAimTransform - Vector math building transform, truncated body */

void FUN_0088c460(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *in_ECX;
  undefined1 *puVar11;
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
  int *local_108;
  undefined4 local_104;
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
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  if ((((*(int *)(param_3 + 0x5a8) < 0) || (iVar7 = *(int *)(param_3 + 0x5f0), iVar7 < 1)) ||
      (*(int *)(param_2 + 0x98c) <= iVar7)) ||
     (*(int *)(iVar7 * 4 + *(int *)(param_2 + 0x988)) == -1)) {
    uVar9 = *(uint *)(param_1 + 0x4e4) & 0xffff;
    local_108 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
    local_104 = (&DAT_011e8cf4)[uVar9 * 2];
    iVar7 = *in_ECX;
    puVar11 = local_40;
  }
// ===== 0088ce00 FUN_0088ce00

/* AI guess (low): Obj_UpdateFlagFromTimer - Resets state or sets flag from float field */

void FUN_0088ce00(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x51c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x51c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    if (param_1 != '\0') {
      *(undefined4 *)(in_ECX + 0x520) = 0;
      *(undefined1 *)(in_ECX + 0x42d) = 0;
      Class_ResetStateFlags();
      return;
    }
    if (*(float *)(in_ECX + 0x520) != 0.0) {
      *(undefined1 *)(in_ECX + 0x42d) = 1;
    }
  }
  return;
}



// ===== 0088cea0 FUN_0088cea0

/* AI guess (low): Lookup_GetFlag - Global table lookup returns flag */

undefined4 FUN_0088cea0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x51c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x51c)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),(&DAT_011e8cf0)[uVar1 * 2] != 0);
  }
  return 0;
}



// ===== 0088d170 FUN_0088d170

/* AI guess (low): Thunk_Unk_0088d090 - Forwards field at offset 0x410 to helper */

void FUN_0088d170(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  Value_AdjustClamp150(*(undefined4 *)(iVar2 + 0x410));
  return;
}



// ===== 0088d320 FUN_0088d320

/* AI guess (low): Scale_PercentToVec2Pair - clamps percent 0-100 and scales two vector pairs */

void FUN_0088d320(float *param_1,float *param_2)

{
  float in_ECX;
  float local_4;
  
  if (*(char *)((int)in_ECX + 0x490) == '\0') {
    local_4 = (float)(~*(uint *)((int)in_ECX + 0x48c) & *(uint *)((int)in_ECX + 0x4a0) |
                     ~*(uint *)((int)in_ECX + 0x4a0) & *(uint *)((int)in_ECX + 0x48c));
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(*(undefined4 *)((int)in_ECX + 0x498),*(undefined4 *)((int)in_ECX + 0x49c),&local_4)
    ;
  }
  if (local_4 < 0.0) {
    local_4 = 0.0;
  }
  if (100.0 < local_4) {
    local_4 = 100.0;
  }
  local_4 = local_4 / 100.0;
  Lerp_Vec2Pair(&local_4,param_1,param_2);
  *param_1 = *param_1 * *(float *)((int)in_ECX + 0x39c);
  param_1[1] = param_1[1] * *(float *)((int)in_ECX + 0x39c);
  *param_2 = *param_2 * *(float *)((int)in_ECX + 0x39c);
  param_2[1] = *(float *)((int)in_ECX + 0x39c) * param_2[1];
  return;
}



// ===== 0088d440 FUN_0088d440

/* AI guess (low): Geom_ApplyOffsetClamp_0088d440 - adds object offsets then clamps to range */

void FUN_0088d440(float *param_1,float *param_2)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  FUN_0088d320(param_1,param_2);
  *param_1 = *(float *)(iVar2 + 0x3cc) + *param_1;
  param_1[1] = *(float *)(iVar2 + 0x3d0) + param_1[1];
  *param_2 = *(float *)(iVar2 + 0x3d4) + *param_2;
  param_2[1] = *(float *)(iVar2 + 0x3d8) + param_2[1];
  if ((*(int *)(iVar2 + 0x38c) != 0) && (*(int *)(iVar2 + 0x38c) - 1U < 2)) {
    *param_1 = *param_1 - *(float *)(iVar2 + 0x3ac);
    param_1[1] = param_1[1] + *(float *)(iVar2 + 0x3ac);
    *param_2 = *param_2 - *(float *)(iVar2 + 0x3ac);
    param_2[1] = *(float *)(iVar2 + 0x3ac) + param_2[1];
  }
  return;
}



// ===== 0088d5b0 FUN_0088d5b0

/* AI guess (low): Wrap_CallWithZeroLocal - Calls helper with zeroed local argument */

void FUN_0088d5b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  Lerp_Vec2Pair(&local_4,param_1,param_2);
  return;
}



// ===== 0088d5e0 FUN_0088d5e0

/* AI guess (low): Obj_ShouldTriggerTimed - Timed check with flag at 0x4CE fallback */

undefined1 FUN_0088d5e0(void)

{
  double dVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  float10 extraout_ST0;
  
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x44c)) ||
     ((int *)(&DAT_011e8cf0)[uVar2 * 2] == (int *)0x0)) {
    return 0;
  }
  if (*(char *)(iVar3 + 0x346) != '\0') {
    dVar1 = *(double *)(DAT_0126deec + 0x30);
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x264))();
    if ((*(int *)(in_ECX + 0x3a0) == 0) &&
       (*(float *)(iVar3 + 0x42c) < (float)((float10)dVar1 - extraout_ST0))) {
      return 1;
    }
  }
  return *(undefined1 *)(iVar3 + 0x4ce);
}



// ===== 0088d6d0 FUN_0088d6d0

/* AI guess (low): State_IsFlagSetOrClear - returns flag at offset 0x346 or calls fallback check */

bool FUN_0088d6d0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  if (*(char *)(iVar3 + 0x346) == '\0') {
    cVar1 = FUN_0088d5e0();
    return cVar1 == '\0';
  }
  return true;
}



// ===== 0088d730 FUN_0088d730

/* AI guess (low): Class_GetFlagByHandle - handle lookup returns flag byte or default */

uint FUN_0088d730(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),
                    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x4cd));
  }
  return (uint)bRam000004cd;
}



// ===== 0088d7f0 FUN_0088d7f0

/* AI guess (low): Ai_UpdateTargetState - Large target and state update with sound checks */

void FUN_0088d7f0(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined1 *puStack_148;
  float *pfStack_144;
  float *pfStack_140;
  float *pfStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float local_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  int local_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  int local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined1 *puStack_cc;
  undefined1 local_c0 [12];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [44];
  undefined1 auStack_84 [44];
  undefined1 auStack_58 [60];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e61abf;
  local_1c = ExceptionList;
  uStack_134 = DAT_01106d90 ^ (uint)(auStack_f0 + -0x40);
  ExceptionList = &local_1c;
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_e8 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_e8 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x44c)) && (piVar1 != (int *)0x0)) &&
      ((float)piVar1[0x261] <= 0.05)) && (*(char *)(param_1 + 4) == '\0')) {
    piStack_138 = (int *)0x88d8e3;
    piVar4 = (int *)Handle_ResolveSelfC();
    if (piVar4 != (int *)0x0) {
      piStack_138 = (int *)DAT_01279f44;
      pfStack_13c = (float *)0x88d8fc;
      cVar2 = Tree_IsAncestorOf();
      if (cVar2 != '\0') {
        if (*(char *)(in_ECX + 0x428) == '\0') {
          piStack_138 = (int *)0x88d91d;
          Table_GetEntryIfValidB();
          piStack_138 = (int *)DAT_019579e8;
          pfStack_13c = (float *)0x88d92c;
          cVar2 = Tree_IsAncestorOf();
// ===== 0088deb0 FUN_0088deb0

/* AI guess (low): Class_BuildAimRecord - fills record from position offsets and handle data */

undefined4 FUN_0088deb0(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar6 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar7 = 0;
  }
  if ((*(char *)(iVar7 + 0x4cd) == '\0') || (iVar7 = HandleTable_ResolvePtr(), iVar7 == 0)) {
    return 0;
  }
  iVar7 = Handle_ResolveObject();
  fVar1 = *(float *)(iVar7 + 0xb4);
  fVar2 = *(float *)(iVar7 + 0xb8);
  fVar3 = *(float *)(iVar7 + 0xbc);
  Entity_GetPositionWithOffset(&local_c);
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0xff;
  *(undefined4 *)(param_1 + 0x20) = local_c;
  *(undefined4 *)(param_1 + 0x24) = local_8;
  *(undefined4 *)(param_1 + 0x28) = local_4;
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - fVar1;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - fVar2;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) - fVar3;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined4 *)(param_1 + 8) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined4 *)(in_ECX + 0x4ac) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x4b0) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x4b4) = *(undefined4 *)(param_1 + 0x28);
  if (param_2 != 0) {
    iVar7 = Handle_ResolveObject();
    uVar4 = *(undefined4 *)(iVar7 + 0xb8);
    uVar5 = *(undefined4 *)(iVar7 + 0xbc);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar7 + 0xb4);
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
  }
  return 1;
}



// ===== 0088e060 FUN_0088e060

/* AI guess (low): State_ApplyModeEight - virtual call with mode 8 then reset */

void FUN_0088e060(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xdc))(8,0);
  Actor_SetActiveFlag(0);
  return;
}



// ===== 0088e080 FUN_0088e080

/* AI guess (low): Obj_SendStateChangeMessage - sends message with mode codes via vtable 0x40 */

void FUN_0088e080(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61ae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x422) != '\0') {
    piVar3 = (int *)Table_GetEntryPtrByKey_005bb620(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
    if (piVar3 != (int *)0x0) {
      Sync_ResetEventAndEnter();
      uVar2 = DAT_012790c4;
      local_4 = 0;
      iVar4 = HandleTable_ResolvePtr();
      if (iVar4 == 0) {
        FUN_00618ae0();
        Init_OnceFlag();
        uVar1 = *(undefined2 *)(in_ECX + 4);
        uVar5 = 0xe;
      }
      else {
        Obj_MarkDirtyOnce();
        FUN_00618b20();
        uVar1 = *(undefined2 *)(iVar4 + 4);
        uVar5 = 0x1f;
      }
      (**(code **)(*piVar3 + 0x40))(uVar2,uVar5,uVar1);
      *(undefined1 *)(in_ECX + 0x422) = 0;
      local_4 = 0xffffffff;
      CriticalSection_ReleaseSignal();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0088e160 FUN_0088e160

/* AI guess (low): Class_HasValidHandle44c - handle lookup returns whether entry is valid */

int FUN_0088e160(void)

{
  uint uVar1;
  uint3 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  uVar2 = (uint3)((uint)(&DAT_011e8cf4)[uVar1 * 2] >> 8);
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x44c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 0088e2b0 FUN_0088e2b0

/* AI guess (low): GetHandleField4C8 - Resolves handle, returns field at 0x4c8 */

undefined4 FUN_0088e2b0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x4c8);
  }
  return uRam000004c8;
}



// ===== 0088e310 FUN_0088e310

/* AI guess (low): Obj_UpdateCameraState - conditional camera state update via helpers */

void FUN_0088e310(char param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    Effect_ResetAndApplyDuration();
  }
  else if ((*(char *)(in_ECX + 0x42e) == '\0') && (*(float *)(in_ECX + 0x524) == 0.0)) {
    iVar1 = Table_LookupIdValue_5();
    *(undefined4 *)(in_ECX + 0x528) = 0;
    Class_ResetStateFlags(0);
    *(undefined4 *)(in_ECX + 0x524) = *(undefined4 *)(iVar1 + 0x500);
    return;
  }
  return;
}



// ===== 0088e3e0 FUN_0088e3e0

/* AI guess (low): Obj_GetFlagValue - Returns flag value field */

undefined4 FUN_0088e3e0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x3a4) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x3a4)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 0088e610 FUN_0088e610

/* AI guess (low): Unk_ProcessFloatSet - Float set on global DAT_01277b08 */

void FUN_0088e610(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float *pfVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  code *pcVar20;
  undefined4 uVar21;
  undefined1 auStack_72 [2];
  undefined4 local_70;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61b6e;
  local_1c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_72 + -0xe);
  fVar11 = param_1[8];
  if ((fVar11 == 5.60519e-45) || (fVar11 == 7.00649e-45)) {
    local_58 = param_1[0xc];
    local_54 = param_1[0xd];
    if ((local_58 == DAT_01277b08) && (local_54 == DAT_01277b0c)) {
      return;
    }
    fVar3 = param_1[0xb];
    local_70 = 0;
    if (fVar11 == 5.60519e-45) {
      if (((int)fVar3 < 0) && (*(int *)(in_ECX + 0x3d0) <= (int)fVar3)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x3cc) + (int)fVar3 * 4);
    }
    else {
      iVar10 = (int)fVar3 - *(int *)(in_ECX + 0x3d0);
      if ((iVar10 < 0) && (*(int *)(in_ECX + 0x3d8) <= iVar10)) {
        return;
      }
    }
    fVar11 = param_1[1];
    fVar3 = *param_1;
// ===== 0088eb60 FUN_0088eb60

/* AI guess (low): Unk_FloatRange_0088eb60 - Float range/timeline update */

void FUN_0088eb60(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float *pfVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  code *pcVar20;
  undefined4 uVar21;
  undefined1 auStack_72 [2];
  undefined4 local_70;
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
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61bae;
  local_1c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_72 + -0xe);
  fVar11 = param_1[8];
  if ((fVar11 == 5.60519e-45) || (fVar11 == 7.00649e-45)) {
    local_58 = param_1[0xc];
    local_54 = param_1[0xd];
    if ((local_58 == DAT_01277b08) && (local_54 == DAT_01277b0c)) {
      return;
    }
    fVar3 = param_1[0xb];
    local_70 = 0;
    if (fVar11 == 5.60519e-45) {
      if (((int)fVar3 < 0) && (*(int *)(in_ECX + 1000) <= (int)fVar3)) {
        return;
      }
      local_70 = *(undefined4 *)(*(int *)(in_ECX + 0x3e4) + (int)fVar3 * 4);
    }
    else {
      iVar10 = (int)fVar3 - *(int *)(in_ECX + 1000);
      if ((iVar10 < 0) && (*(int *)(in_ECX + 0x3f0) <= iVar10)) {
        return;
      }
    }
    fVar11 = param_1[1];
    fVar3 = *param_1;
// ===== 0088f0b0 FUN_0088f0b0

/* AI guess (low): Obj_GetUnkValue - Returns value field */

undefined4 FUN_0088f0b0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 00890860 FUN_00890860

/* AI guess (low): Handle_GetValueOrDefault - resolves handle, returns value or masked default */

uint FUN_00890860(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar1 = FUN_00863950();
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// ===== 00890b30 FUN_00890b30

/* AI guess (low): Table_GetViaGatedHandle - gated table lookup then forwards to helper */

uint FUN_00890b30(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar1 = FUN_00862dd0();
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// ===== 00890b90 FUN_00890b90

/* AI guess (low): Handle_CallGetter0x448 - validates handle, calls getter helper */

undefined4 FUN_00890b90(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_00862ea0();
    return uVar2;
  }
  return 0;
}



// ===== 00890bf0 FUN_00890bf0

/* AI guess (low): Handle_CallIfValid - Calls helper when handle is valid, else zero */

undefined4 FUN_00890bf0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_00862f00();
    return uVar2;
  }
  return 0;
}



// ===== 00890c50 FUN_00890c50

/* AI guess (low): Handle_CallIfResolved - resolves handle, calls helper if present */

undefined4 FUN_00890c50(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = FUN_00863000();
    return uVar2;
  }
  return 0;
}



// ===== 00890cb0 FUN_00890cb0

/* AI guess (low): Wrap_GetOrdinal5020Value - Returns Ordinal_5020 result when handle valid */

undefined4 FUN_00890cb0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = w_Ordinal_5020();
    return uVar2;
  }
  return 0;
}



// ===== 00890d70 FUN_00890d70

/* AI guess (low): Handle_QueryOrdinal - resolves handle then queries ordinal value */

undefined4 FUN_00890d70(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = w_Ordinal_5020();
    return uVar2;
  }
  return 0;
}



// ===== 00890dd0 FUN_00890dd0

/* AI guess (low): Timer_CheckExpiredAndCount - compares timer to threshold then counts entries */

bool FUN_00890dd0(void)

{
  int iVar1;
  int in_ECX;
  float10 extraout_ST0;
  
  Timer_GetPerfCounterSeconds();
  if (extraout_ST0 - (float10)*(double *)(in_ECX + 0x470) < (float10)1) {
    return false;
  }
  iVar1 = FUN_00890d70();
  return 0 < iVar1;
}



// ===== 00891090 FUN_00891090

/* AI guess (low): Actor_ComputeRelativePos - Computes relative position vector from two sources */

undefined4 FUN_00891090(int param_1)

{
  undefined2 uVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_ECX;
  undefined1 auStack_2a6 [10];
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  int local_260;
  uint local_25c;
  uint local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  undefined1 local_230 [16];
  undefined1 local_220 [16];
  undefined1 local_210 [16];
  undefined1 local_200 [16];
  undefined1 local_1f0 [48];
  undefined1 local_1c0 [208];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61c91;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_2a6 + -10);
  ExceptionList = &local_1c;
  puVar5 = (uint *)FUN_0093f190(in_ECX);
  local_260 = (&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
  local_25c = (&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2];
  if ((local_25c == *puVar5) && (local_260 != 0)) {
    iVar6 = Mat4_MultiplyByLookup(local_1f0);
    local_290 = *(float *)(iVar6 + 0x24);
    local_28c = *(float *)(iVar6 + 0x28);
    local_288 = *(float *)(iVar6 + 0x2c);
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0.0;
      DAT_012779ac = 0.0;
      DAT_012779b0 = 0.0;
    }
    local_284 = DAT_012779a8;
    local_280 = DAT_012779ac;
    local_27c = DAT_012779b0;
  }
  else {
    Entity_GetPositionWithOffset(&local_290);
    iVar6 = Handle_ResolveObject(uVar4);
    local_284 = local_290 - *(float *)(iVar6 + 0xb4);
// ===== 00891640 FUN_00891640

/* AI guess (low): Obj_UpdateAttackState - updates combat state from target and flags */

undefined4 FUN_00891640(void)

{
  double dVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 local_1c;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61ccb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  dVar1 = *(double *)(DAT_0126deec + 0x40);
  local_1c = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    local_1c = 0;
  }
  cVar2 = FUN_0088d5e0(DAT_01106d90 ^ (uint)(local_10 + -0x1c));
  if (cVar2 == '\0') {
    iVar3 = HandleTable_ResolvePtr();
    if (iVar3 == 0) {
      uVar12 = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0x109) = 1;
      Timer_DecayCooldown((void *)(float)dVar1);
      cVar2 = FUN_009402d0();
      if (cVar2 != '\0') {
        if (*(char *)((int)in_ECX + 0x425) == '\0') {
          ExceptionList = local_c;
          return 0;
        }
        *(undefined1 *)(iVar3 + 0x830) = 0;
        *(undefined1 *)(iVar3 + 0x831) = 0;
        ExceptionList = local_c;
        return 0;
      }
      if (((in_ECX[0x1e] == 2) && ((float)in_ECX[0x10e] == 0.0)) &&
         (((*(uint *)(local_1c + 0x36c) & 1) == 0 ||
          ((*(char *)((int)in_ECX + 0x425) != '\0' || (*(char *)(iVar3 + 0x832) != '\0')))))) {
        if (((*(uint *)(local_1c + 0x36c) & 2) == 0) ||
           ((*(char *)((int)in_ECX + 0x425) != '\0' || (*(char *)(iVar3 + 0x832) != '\0')))) {
          cVar2 = FUN_0093fcf0();
          if ((cVar2 != '\0') &&
             ((*(undefined1 *)(iVar3 + 0x832) = 0, (float)in_ECX[0x14a] == 0.0 &&
              ((float)in_ECX[0x149] == 0.0)))) {
            if ((*(char *)((int)in_ECX + 0x42e) == '\0') && (*(float *)(local_1c + 0x500) != 0.0)) {
              in_ECX[0x149] = (int)*(float *)(local_1c + 0x500);
            }
            else {
              cVar2 = FUN_00940b20();
              if ((cVar2 == '\0') || (cVar2 = FUN_00891090(iVar3), cVar2 == '\0')) {
                in_ECX[0x12a] = 0;
                if (*(int *)(local_1c + 0x3a0) == 0) {
                  in_ECX[0x12a] = 1;
LAB_0089187a:
                  if (((*(byte *)(local_1c + 0x36c) & 1) != 0) &&
                     (*(char *)((int)in_ECX + 0x426) == '\x01')) {
                    *(undefined1 *)((int)in_ECX + 0x425) = 0;
                  }
                  in_ECX[0x10d] = in_ECX[0x10d] + 1;
                  if ((((*(byte *)(local_1c + 0x36c) & 2) != 0) &&
// ===== 008919c0 FUN_008919c0

/* AI guess (low): Obj_GetResolvedStateFlag - resolves two table entries and tests flag */

uint FUN_008919c0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x448)) {
    iVar3 = 0;
  }
  uVar1 = FUN_00890c50();
  if ((((uVar1 == 0) || (*(int *)(in_ECX + 0x78) == 7)) || (*(int *)(in_ECX + 0x78) == 8)) ||
     (iVar3 == 0)) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = FUN_008631c0(*(undefined4 *)(iVar2 + 0x3a0),0);
  return (uint)(iVar2 == 0);
}



// ===== 00891a90 FUN_00891a90

/* AI guess (low): Obj_TryComputeIfNotState7 - checks state not 7, calls two helpers */

uint FUN_00891a90(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x78) != 7) {
    iVar1 = FUN_0088f0b0();
    in_EAX = 0;
    if (iVar1 != 0) {
      uVar2 = Flags_HasPendingDiff();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 00891ab0 FUN_00891ab0

/* AI guess (low): Session_MatchesOrdinal - compares session value with ordinal 5020 */

bool FUN_00891ab0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = FUN_00862f00();
    iVar3 = w_Ordinal_5020();
    return iVar2 == iVar3;
  }
  return false;
}



// ===== 00891ca0 FUN_00891ca0

/* AI guess (low): Obj_UpdateStateMachine - state 7/8 handling, calls helpers */

void FUN_00891ca0(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if ((in_ECX[0x1e] == 7) || (in_ECX[0x1e] == 8)) {
    FUN_00863640();
    in_ECX[0x116] = *(int *)(param_1 + 0x370);
    iVar1 = w_Ordinal_5020();
    iVar2 = FUN_00862f00();
    if ((iVar1 == iVar2) || (iVar1 = w_Ordinal_5020(), iVar1 == 0)) {
      (**(code **)(*in_ECX + 0xdc))(2,0);
      iVar1 = (&DAT_011e8cf0)[(in_ECX[0x113] & 0xffffU) * 2];
      if (((&DAT_011e8cf4)[(in_ECX[0x113] & 0xffffU) * 2] == in_ECX[0x113]) && (iVar1 != 0)) {
        *(undefined1 *)(iVar1 + 0x830) = 0;
        *(undefined1 *)(iVar1 + 0x831) = 0;
      }
    }
  }
  return;
}



// ===== 00891da0 FUN_00891da0

/* AI guess (low): Wrap_ForwardLookupObj - looks up object and forwards to FUN_00891ca0 */

void FUN_00891da0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    FUN_00891ca0((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  FUN_00891ca0(0);
  return;
}



// ===== 00891e80 FUN_00891e80

/* AI guess (low): Entity_UpdateLinkedRefs - Looks up two handles, calls virtual hooks with
   refcounts */

void FUN_00891e80(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  LONG LVar5;
  int *in_ECX;
  undefined4 uVar6;
  undefined1 auStackY_b4 [128];
  int iStack_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61d30;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  uVar3 = *(uint *)(param_1 + 0xc4) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(param_1 + 0xc4)) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(param_1 + 0xcc) & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar3 * 2];
  local_10 = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_10 == *(int *)(param_1 + 0xcc)) {
    uVar6 = local_14;
  }
  else {
    uVar6 = 0;
  }
  if (iVar4 != 0) {
    w_InterlockedIncrement(&param_1);
    local_4 = 0;
    iVar4 = (**(code **)(*in_ECX + 0x1a8))(&param_1);
    if (iVar4 != 0) {
      FUN_006a5bb0(iVar4,uVar6);
    }
    local_4 = 0xffffffff;
    if ((param_1 != 0) && (LVar5 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
    }
  }
  uVar3 = *(uint *)(iVar1 + 200) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(iVar1 + 200)) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(iVar1 + 0xd0) & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar3 * 2];
  local_10 = (&DAT_011e8cf4)[uVar3 * 2];
  if (local_10 == *(int *)(iVar1 + 0xd0)) {
    uVar6 = local_14;
  }
  else {
    uVar6 = 0;
  }
  if (iVar4 != 0) {
    w_InterlockedIncrement(&iStack_18);
    local_4 = 1;
    iVar4 = (**(code **)(*in_ECX + 0x1ac))(&iStack_18,uVar2);
    if (iVar4 != 0) {
      FUN_006a5bf0(iVar4,uVar6);
    }
    if ((iStack_18 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_18 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_18 + -4,DAT_011e86d8);
    }
// ===== 00892090 FUN_00892090

/* AI guess (low): Unk_HandleThenCall00863070 - checks handle, calls helper with zeros */

void FUN_00892090(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x448) & 0xffff) * 2] == *(int *)(in_ECX + 0x448)) {
    FUN_00863070(0,0);
    return;
  }
  FUN_00863070(0,0);
  return;
}



// ===== 00894fc0 FUN_00894fc0

/* AI guess (low): State_SetModeAndApply - updates mode field, applies state to subsystems */

void FUN_00894fc0(int param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    return;
  }
  if ((&DAT_011e8cf0)[uVar2 * 2] == 0) {
    return;
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279328);
  if (cVar1 == '\0') {
    return;
  }
  if ((*(int *)(in_ECX + 0x404) == param_1) && (param_2 == '\0')) {
    return;
  }
  *(int *)(in_ECX + 0x404) = param_1;
  iVar3 = HandleTable_ResolvePtr();
  param_1 = 0;
  if (iVar3 != 0) {
    param_1 = HandleTable_ResolveE();
    iVar4 = Slots_GetCurrentPtr();
    if ((iVar4 != 0) && (iVar4 = HandleTable_Lookup(), iVar4 == in_ECX)) {
      FUN_00961540(iVar4);
    }
  }
  Handle_ResolveObject();
  Handle_ResolveObject();
  _param_2 = 4;
  if ((iVar3 == 0) || (_param_2 = *(int *)(iVar3 + 0xf98), _param_2 != 6)) {
    iVar3 = *(int *)(in_ECX + 0x404);
    if (iVar3 == 1) {
      FUN_00517ec0(0,0xffffffff);
      FUN_00517ec0(0xffff,0xffffffff);
      FUN_00517ec0(0xffff,0xffffffff);
      if (_param_2 == 2) {
        FUN_00517ec0(0xffff,*(undefined4 *)(in_ECX + 0x410));
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
LAB_00895121:
        FUN_00517ec0(0,uVar5);
        Obj_SetFlagBitsAndRefresh(0x10);
        goto LAB_008952c6;
      }
      Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
      if (_param_2 != 3) goto LAB_008952c6;
      uVar5 = *(undefined4 *)(in_ECX + 0x410);
    }
    else {
      if (iVar3 != 2) {
        if (iVar3 != 3) {
          if (iVar3 != 4) goto LAB_008952c6;
          FUN_0088ce00(1);
          Effect_ResetAndApplyDuration();
          if ((_param_2 != 2) && (_param_2 != 3)) {
            if (*(char *)(param_1 + 0x9c8) == '\0') {
              FUN_00517ec0(0,0xffffffff);
              FUN_00517ec0(0xffff,0xffffffff);
              FUN_00517ec0(0xffff,0xffffffff);
              Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
            }
            else {
              FUN_00517ec0(0xffff,0xffffffff);
              FUN_00517ec0(0xffff,0xffffffff);
              FUN_00517ec0(0,0xffffffff);
              Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
            }
            goto LAB_008952c6;
          }
          goto LAB_0089529c;
// ===== 00895860 FUN_00895860

/* AI guess (low): Buf_FreeAndResetD - Frees pointer at +4 and zeroes fields */

void FUN_00895860(void)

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



// ===== 008958b0 FUN_008958b0

/* AI guess (low): List_ClearWithDestroy - destroys sentinel node chain and resets */

void FUN_008958b0(void)

{
  int in_ECX;
  
  Tree_DestroySubtree_2(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00895b70 FUN_00895b70

/* AI guess (low): Unk_Dispatch_00895b70 - Many helper calls, state dispatch */

void FUN_00895b70(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  int local_10;
  int local_c;
  
  iVar3 = *(int *)(in_ECX + 0x408);
  if (iVar3 < 1) {
    return;
  }
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) || ((&DAT_011e8cf0)[uVar2 * 2] == 0)
       ) || (cVar1 = Tree_IsAncestorOf(DAT_01279328), cVar1 == '\0')) ||
     (*(int *)(in_ECX + 0x404) == iVar3)) goto LAB_00895e91;
  *(int *)(in_ECX + 0x404) = iVar3;
  iVar3 = HandleTable_ResolvePtr();
  local_c = 0;
  if (iVar3 != 0) {
    local_c = HandleTable_ResolveE();
    iVar4 = Slots_GetCurrentPtr();
    if ((iVar4 != 0) && (iVar4 = HandleTable_Lookup(), iVar4 == in_ECX)) {
      FUN_00961540(iVar4);
    }
  }
  Handle_ResolveObject();
  Handle_ResolveObject();
  local_10 = 4;
  if ((iVar3 == 0) || (local_10 = *(int *)(iVar3 + 0xf98), local_10 != 6)) {
    iVar3 = *(int *)(in_ECX + 0x404);
    if (iVar3 == 1) {
      FUN_00517ec0(0,0xffffffff);
      FUN_00517ec0(0xffff,0xffffffff);
      FUN_00517ec0(0xffff,0xffffffff);
      if (local_10 != 2) {
        Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
        if (local_10 != 3) goto LAB_00895e79;
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
        goto LAB_00895e6f;
      }
      FUN_00517ec0(0xffff,*(undefined4 *)(in_ECX + 0x410));
      uVar5 = *(undefined4 *)(in_ECX + 0x410);
LAB_00895cd4:
      FUN_00517ec0(0,uVar5);
      Obj_SetFlagBitsAndRefresh(0x10);
    }
    else if (iVar3 == 2) {
      FUN_00517ec0(0xffff,0xffffffff);
      FUN_00517ec0(0xffff,0xffffffff);
      FUN_00517ec0(0,0xffffffff);
      if (local_10 == 2) {
        FUN_00517ec0(0xffff,*(undefined4 *)(in_ECX + 0x410));
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
        goto LAB_00895cd4;
      }
      Obj_SetFlagBitsAndRefresh(*(undefined4 *)(in_ECX + 0x3c0));
      if (local_10 == 3) {
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
        goto LAB_00895e6f;
      }
    }
    else {
      if (iVar3 == 3) {
        FUN_0088ce00(1);
        Effect_ResetAndApplyDuration();
        FUN_00517ec0(0xffff,0xffffffff);
        goto LAB_00895e5f;
      }
      if (iVar3 == 4) {
        FUN_0088ce00(1);
        Effect_ResetAndApplyDuration();
        if ((local_10 == 2) || (local_10 == 3)) goto LAB_00895e4f;
// ===== 00895eb0 FUN_00895eb0

/* AI guess (low): Lookup_ApplyInstanceAction - looks up two instances, dispatches calls 0x11 and
   0x13 */

void FUN_00895eb0(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  code *pcVar16;
  undefined4 uVar17;
  undefined1 auStack_82 [2];
  int local_80;
  int local_78;
  undefined1 auStack_74 [4];
  int local_70;
  int local_6c;
  int *local_68;
  int local_64;
  undefined1 local_60 [8];
  undefined1 local_58 [4];
  undefined1 auStack_54 [4];
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e61f63;
  local_1c = ExceptionList;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_80 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_80 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_64 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_64 != *(int *)(in_ECX + 0x44c)) {
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_1c;
  local_68 = piVar1;
  iVar3 = HandleTable_ResolveE(DAT_01106d90 ^ (uint)(auStack_82 + -0xe));
  if (*(int *)(local_80 + 0x438) == 4) {
    WString_Assign(&DAT_00f0d35c);
    uVar6 = *(undefined4 *)(iVar3 + 0x338);
    uVar17 = 0;
    piVar5 = &local_78;
    uVar15 = 0;
    uVar14 = 0x13;
    uVar12 = 0;
    uVar11 = 0xffffffff;
    uVar10 = 0xffffffff;
    uVar9 = 0;
    uVar7 = 0x11;
    local_14 = 0;
    piVar8 = piVar1;
    FUN_008a3160(0x11,piVar1,0,0xffffffff,uVar6,0xffffffff,0,0x13,0,piVar5,0);
    FUN_008ab490(uVar7,piVar8,uVar9,uVar10,uVar6,uVar11,uVar12,uVar14,uVar15,piVar5,uVar17);
    local_14 = 0xffffffff;
    if ((local_78 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_78 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
// ===== 00896190 FUN_00896190

/* AI guess (low): Calc_LargeFloatPipeline - large float math, body truncated */

undefined4 FUN_00896190(undefined1 *param_1)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int in_ECX;
  float10 fVar11;
  undefined1 auStack_292 [17];
  undefined1 local_281;
  int local_280;
  int local_27c;
  float *local_274;
  float local_270;
  uint local_26c;
  float local_268;
  int *local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  int local_22c;
  float local_228;
  float local_224;
  float local_220;
  int local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  undefined4 uStack_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  float local_198;
  float local_194;
  float local_190;
// ===== 00897400 FUN_00897400

/* AI guess (low): Class_TrySetStateFromFlag - Calls virtual with state 2 or 6 based on flag */

undefined4 FUN_00897400(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  iVar1 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (iVar1 != in_ECX[7]) {
    iVar2 = 0;
  }
  if (*(int *)(iVar2 + 0x388) == 0) {
    (**(code **)(*in_ECX + 0xdc))(2,0);
    return 0;
  }
  (**(code **)(*in_ECX + 0xdc))(6,0);
  std::bad_alloc::ctor_dtor(iVar1);
  return 1;
}



// ===== 00897480 FUN_00897480

/* AI guess (low): Ai_UpdateMovement - updates movement with speed and collision helpers */

void FUN_00897480(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int in_ECX;
  int local_14;
  
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_14 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x44c)) && (piVar1 != (int *)0x0)) {
    uVar4 = HandleTable_ResolveE();
    cVar2 = FUN_008dc7e0(uVar4);
    if (cVar2 == '\0') {
      if (*(char *)(param_1 + 2) != '\0') {
        FUN_0088d7f0(param_1);
        return;
      }
      iVar5 = FUN_0088f0b0();
      if (iVar5 != 0) {
        uVar3 = *(uint *)(local_14 + 0x3a0);
        uVar6 = w_Ordinal_5020();
        uVar7 = w_Ordinal_5020();
        if (uVar3 < uVar7) {
          iVar5 = uVar7 - uVar3;
        }
        else {
          iVar5 = 0;
          if (uVar3 - uVar7 < uVar6) {
            uVar6 = uVar6 - (uVar3 - uVar7);
          }
          else {
            uVar6 = 0;
          }
        }
        FUN_00863070(uVar6,iVar5);
      }
      FUN_00897400(param_1);
      (**(code **)(*piVar1 + 600))(uVar4);
    }
  }
  return;
}



// ===== 008975e0 FUN_008975e0

/* AI guess (low): List_ForEachCtorCall - loops list entries calling constructor helper */

void FUN_008975e0(undefined4 param_1)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Class_CopyPairFrom(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    std::bad_alloc::ctor_dtor(param_1);
  }
  return;
}



// ===== 00897620 FUN_00897620

/* AI guess (low): Iter_ForEachEntryCall - iterates range calling helper per entry */

void FUN_00897620(void)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Class_CopyPairFrom(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 4) {
    Bitstreams_ClearAll();
  }
  return;
}



// ===== 008976b0 FUN_008976b0

/* AI guess (low): Check_FatalOnNull_008976b0 - Calls no-return helper on failure */

void FUN_008976b0(void)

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



// ===== 008977f0 FUN_008977f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Level_ResetState - resets level state fields, calls helpers */

void FUN_008977f0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  
  *(undefined1 *)((int)in_ECX + 0x422) = 1;
  if (param_1 == 0) {
    FUN_00897620();
    in_ECX[0x104] = -1;
    FUN_008887b0();
    Game_SwitchStateEvents(0);
    FUN_0088ce00(1);
    pcVar1 = *(code **)(*in_ECX + 0xdc);
    *(undefined1 *)((int)in_ECX + 0x423) = 0;
    *(undefined1 *)(in_ECX + 0x109) = 0;
    in_ECX[0x12a] = 0;
    in_ECX[0xd7] = 0;
    in_ECX[0x149] = 0;
    in_ECX[0x14a] = 0;
    (*pcVar1)(2,0);
    iVar4 = HandleTable_ResolvePtr();
    if (iVar4 != 0) {
      Vec_ResizeTwoIndexArrays(in_ECX,0);
    }
    if ((_DAT_01279310 & 1) == 0) {
      _DAT_01279310 = _DAT_01279310 | 1;
      DAT_01279300 = 0x3f800000;
      DAT_01279304 = 0x3f800000;
      DAT_01279308 = 0x3f800000;
      DAT_0127930c = 0x3f800000;
    }
    (**(code **)(*in_ECX + 0x174))(&DAT_01279300);
    iVar4 = HandleTable_ResolvePtr();
    if (iVar4 != 0) {
      in_ECX[0x114] = *(int *)(iVar4 + 4);
      goto LAB_008978ce;
    }
  }
  else {
    if ((char)in_ECX[0x124] == '\0') {
      in_ECX[0x128] = ~in_ECX[0x123] & 0x42c80000U | in_ECX[0x123] & 0xbd37ffffU;
    }
    else {
      Ordinal_5021(in_ECX[0x126],in_ECX[0x127],0x42c80000);
    }
    piVar5 = in_ECX;
    uVar2 = HandleTable_ResolveE();
    FUN_00943850(uVar2,piVar5);
    uVar2 = Handle_ResolveObject();
    uVar3 = Handle_ResolveObject();
    (**(code **)(*DAT_012799ac + 8))(uVar3,uVar2);
    iVar4 = FUN_007adea0();
    in_ECX[0x104] = iVar4;
    FUN_0088ce00(1);
    *(undefined1 *)((int)in_ECX + 0x423) = 0;
    *(undefined1 *)(in_ECX + 0x109) = 0;
    in_ECX[0x12a] = 0;
    in_ECX[0xd7] = 0;
    in_ECX[0x149] = 0;
    in_ECX[0x14a] = 0;
  }
  in_ECX[0x114] = 0;
LAB_008978ce:
  if (param_1 == 0) {
    in_ECX[0x113] = 0;
    in_ECX[0x1b] = 0;
    FUN_0088e080();
    return;
  }
  in_ECX[0x113] = *(int *)(param_1 + 4);
  in_ECX[0x1b] = *(int *)(param_1 + 4);
// ===== 00897f20 FUN_00897f20

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Motion_UpdateLargeState - large function building motion and collision state */

void FUN_00897f20(undefined4 param_1,int *param_2,char param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int in_ECX;
  code *pcVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined4 uVar17;
  float fVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  float *pfVar24;
  undefined4 uVar25;
  undefined4 uStack_6814;
  char cStack_680d;
  undefined4 uStack_680c;
  int *local_6808;
  int local_6804;
  int local_6800;
  int local_67fc;
  int *local_67f8;
  int iStack_67f4;
  int local_67f0;
  int local_67ec;
  uint *local_67e8;
  int *piStack_67e4;
  uint local_67e0;
  undefined1 auStack_67dc [4];
  int local_67d8;
  int local_67d4;
  undefined1 local_67d0 [4];
  undefined4 *local_67cc;
  undefined4 *local_67c8;
  undefined4 local_67c4;
  undefined4 uStack_67c0;
  float fStack_67bc;
  float fStack_67b8;
  float fStack_67b4;
  float fStack_67b0;
  float fStack_67ac;
  float local_67a8;
  uint *local_67a4;
  uint *local_67a0;
  float local_679c;
  int *local_6798;
  uint local_6794;
  int iStack_6790;
  undefined4 local_678c [2];
  undefined4 uStack_6784;
  undefined4 uStack_6780;
  undefined4 uStack_677c;
  undefined1 auStack_6768 [16];
  undefined1 local_6758 [8];
  undefined1 local_6750 [8];
  undefined1 local_6748 [8];
  undefined1 local_6740 [8];
  undefined1 auStack_6738 [52];
  undefined1 auStack_6704 [4];
  undefined1 local_6700 [44];
  undefined1 auStack_66d4 [4];
// ===== 00898a40 FUN_00898a40

/* AI guess (low): Obj_ScalarDeleteOwned - releases owned payload then frees */

void FUN_00898a40(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008994e0 FUN_008994e0

/* AI guess (low): Obj_InitWithCheck - Init with bad_alloc and fatal path */

undefined4 FUN_008994e0(void)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  undefined1 auStack_72 [6];
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [4];
  uint *local_50;
  uint *local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62380;
  local_c = ExceptionList;
  uVar4 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x44c)) || ((&DAT_011e8cf0)[uVar4 * 2] == 0))
  {
    return 0;
  }
  ExceptionList = &local_c;
  local_1c = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_72 + -0x12));
  *(undefined1 *)(local_1c + 0x15) = 1;
  *(int *)(local_1c + 4) = local_1c;
  *(int *)local_1c = local_1c;
  *(int *)(local_1c + 8) = local_1c;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  local_30 = (undefined4 *)std::bad_alloc::ctor_dtor();
  *(undefined1 *)((int)local_30 + 0x15) = 1;
  local_30[1] = local_30;
  *local_30 = local_30;
  local_30[2] = local_30;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_50 = (uint *)0x0;
  local_4c = (uint *)0x0;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_4._0_1_ = 3;
  FUN_00943210(local_54,local_44,local_20,local_34);
  puVar2 = local_4c;
  if ((local_50 == (uint *)0x0) || (puVar1 = local_50, (int)local_4c - (int)local_50 >> 2 == 0)) {
    if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_40,DAT_011e86d8);
    }
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
// ===== 00899a20 FUN_00899a20

/* AI guess (low): Global_ReleaseObj1959d84 - Releases global pointer via vtable slot 0 */

void FUN_00899a20(void)

{
  if (DAT_01959d84 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d84)(1);
  }
  DAT_01959d84 = (undefined4 *)0x0;
  return;
}



// ===== 0089a3a0 FUN_0089a3a0

/* AI guess (low): Global_ReleaseObj1959d94 - Releases global pointer via vtable slot 0 */

void FUN_0089a3a0(void)

{
  if (DAT_01959d94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d94)(1);
  }
  DAT_01959d94 = (undefined4 *)0x0;
  return;
}



// ===== 0089a950 FUN_0089a950

/* AI guess (low): Global_ReleaseSlot1959da4 - Calls release on global slot and nulls it */

void FUN_0089a950(void)

{
  if (DAT_01959da4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959da4)(1);
  }
  DAT_01959da4 = (undefined4 *)0x0;
  return;
}



// ===== 0089c2f0 FUN_0089c2f0

/* AI guess (low): Shutdown_ReleaseObj1959DC8 - releases global object via vtable */

void FUN_0089c2f0(void)

{
  if (DAT_01959dc8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dc8)(1);
  }
  DAT_01959dc8 = (undefined4 *)0x0;
  return;
}



// ===== 0089db00 FUN_0089db00

/* AI guess (low): Unk_CopyFieldsFromPtr - Copies fields from pointer */

void FUN_0089db00(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0089dde0 FUN_0089dde0

/* AI guess (low): Wrap_AdvanceAfterCall - Calls helper then returns offset pointer */

int FUN_0089dde0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0089db00(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 0089deb0 FUN_0089deb0

/* AI guess (low): Wrap_Unk_89d820 - calls one unnamed function */

void FUN_0089deb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_DwordRange_0089d820(param_1,param_2,param_3);
  return;
}



// ===== 0089f730 FUN_0089f730

/* AI guess (low): Copy_PairRange - Copies 8-byte pairs across a range */

void FUN_0089f730(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// ===== 008a0a30 FUN_008a0a30

/* AI guess (low): Thunk_0089fcb0 - Forwards to FUN_0089fcb0 with repeated arg */

void FUN_008a0a30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Entry32_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 008a0ac0 FUN_008a0ac0

/* AI guess (low): Vec_TransformHelper - Transforms vectors via helper */

void FUN_008a0ac0(undefined4 *param_1,float *param_2,float *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  
  pfVar9 = param_2 + (((int)param_3 - (int)param_2 >> 4) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1) * 4;
  Sort_MedianPartition(param_2,pfVar9,param_3 + -4);
  pfVar7 = pfVar9 + 4;
  for (; param_2 < pfVar9; pfVar9 = pfVar9 + -4) {
    if ((*pfVar9 < pfVar9[-4]) || (pfVar9[-4] < *pfVar9)) break;
  }
  pfVar8 = pfVar7;
  pfVar4 = pfVar9;
  if (pfVar7 < param_3) {
    do {
      pfVar8 = pfVar7;
      if ((*pfVar9 < *pfVar7) || (*pfVar7 < *pfVar9)) break;
      pfVar7 = pfVar7 + 4;
      pfVar8 = pfVar7;
    } while (pfVar7 < param_3);
  }
joined_r0x008a0b62:
  do {
    pfVar3 = pfVar9;
    if (param_3 <= pfVar7) {
joined_r0x008a0bb6:
      for (; param_2 < pfVar3; pfVar3 = pfVar3 + -4) {
        pfVar6 = pfVar9 + -4;
        pfVar5 = pfVar4;
        if (*pfVar6 <= *pfVar4) {
          if (*pfVar6 < *pfVar4) break;
          uVar1 = *(undefined8 *)(pfVar4 + -4);
          uVar2 = *(undefined8 *)(pfVar4 + -2);
          pfVar5 = pfVar4 + -4;
          *(undefined8 *)pfVar5 = *(undefined8 *)pfVar6;
          *(undefined8 *)(pfVar4 + -2) = *(undefined8 *)(pfVar9 + -2);
          *(undefined8 *)pfVar6 = uVar1;
          *(undefined8 *)(pfVar9 + -2) = uVar2;
        }
        pfVar9 = pfVar6;
        pfVar4 = pfVar5;
      }
      if (pfVar3 == param_2) {
        if (pfVar7 == param_3) {
          param_1[1] = pfVar8;
          *param_1 = pfVar4;
          return;
        }
        if (pfVar8 != pfVar7) {
          uVar1 = *(undefined8 *)pfVar4;
          uVar2 = *(undefined8 *)(pfVar4 + 2);
          *(undefined8 *)pfVar4 = *(undefined8 *)pfVar8;
          *(undefined8 *)(pfVar4 + 2) = *(undefined8 *)(pfVar8 + 2);
          *(undefined8 *)pfVar8 = uVar1;
          *(undefined8 *)(pfVar8 + 2) = uVar2;
        }
        uVar1 = *(undefined8 *)pfVar4;
        uVar2 = *(undefined8 *)(pfVar4 + 2);
        *(undefined8 *)pfVar4 = *(undefined8 *)pfVar7;
        *(undefined8 *)(pfVar4 + 2) = *(undefined8 *)(pfVar7 + 2);
        *(undefined8 *)pfVar7 = uVar1;
        *(undefined8 *)(pfVar7 + 2) = uVar2;
        pfVar7 = pfVar7 + 4;
        pfVar8 = pfVar8 + 4;
        pfVar9 = pfVar3;
        pfVar4 = pfVar4 + 4;
      }
      else {
// ===== 008a0d40 FUN_008a0d40

/* AI guess (low): Vec_CopyBlocks32 - copies 32-byte vector blocks in a loop, body cut */

void FUN_008a0d40(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  
  iVar2 = (int)param_3 - (int)param_1 >> 5;
  if (iVar2 < 0x29) {
    if (*param_1 < *param_2) {
      Record32_Swap(param_2,param_1);
    }
    if (*param_2 < *param_3) {
      Record32_Swap(param_3,param_2);
    }
    if (*param_1 < *param_2) {
      Record32_Swap(param_2,param_1);
      return;
    }
  }
  else {
    iVar2 = iVar2 + 1;
    iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
    pfVar1 = param_1 + iVar2 * 8;
    if (*param_1 < param_1[iVar2 * 8]) {
      Record32_Swap(pfVar1,param_1);
    }
    if (*pfVar1 < param_1[iVar2 * 0x10]) {
      Record32_Swap(param_1 + iVar2 * 0x10,pfVar1);
    }
    if (*param_1 < *pfVar1) {
      Record32_Swap(pfVar1,param_1);
    }
    pfVar3 = param_2 + iVar2 * -8;
    if (*pfVar3 < *param_2) {
      Record32_Swap(param_2,pfVar3);
    }
    if (*param_2 < param_2[iVar2 * 8]) {
      Record32_Swap(param_2 + iVar2 * 8,param_2);
    }
    if (*pfVar3 < *param_2) {
      Record32_Swap(param_2,pfVar3);
    }
    pfVar4 = param_3 + iVar2 * -8;
    pfVar3 = param_3 + iVar2 * -0x10;
    if (*pfVar3 < *pfVar4) {
      Record32_Swap(pfVar4,pfVar3);
    }
    if (*pfVar4 < *param_3) {
      Record32_Swap(param_3,pfVar4);
    }
    if (*pfVar3 < *pfVar4) {
      Record32_Swap(pfVar4,pfVar3);
    }
    if (*pfVar1 < *param_2) {
      Record32_Swap(param_2,pfVar1);
    }
    if (*param_2 < *pfVar4) {
      Record32_Swap(pfVar4,param_2);
    }
    if (*pfVar1 < *param_2) {
      Record32_Swap(param_2,pfVar1);
    }
  }
  return;
}



// ===== 008a1290 FUN_008a1290

/* AI guess (low): Unk_CopyPairs_008a1290 - Copies 8-byte pairs via helper */

void FUN_008a1290(int param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  
  iVar3 = param_2;
  while( true ) {
    iVar1 = iVar3 * 2 + 2;
    if (param_3 <= iVar1) break;
    if (*(float *)(iVar1 * 0x10 + -0x10 + param_1) < *(float *)(iVar1 * 0x10 + param_1)) {
      iVar1 = iVar3 * 2 + 1;
    }
    puVar2 = (undefined8 *)(iVar3 * 0x10 + param_1);
    *puVar2 = *(undefined8 *)(iVar1 * 0x10 + param_1);
    puVar2[1] = *(undefined8 *)(iVar1 * 0x10 + param_1 + 8);
    iVar3 = iVar1;
  }
  if (iVar1 == param_3) {
    puVar2 = (undefined8 *)(iVar3 * 0x10 + param_1);
    *puVar2 = *(undefined8 *)(param_3 * 0x10 + -0x10 + param_1);
    puVar2[1] = *(undefined8 *)(param_3 * 0x10 + param_1 + -8);
    iVar3 = param_3 + -1;
  }
  Heap_PushFloatKey(param_1,iVar3,param_2,param_4,param_5);
  return;
}



// ===== 008a1350 FUN_008a1350

/* AI guess (low): Array_CopyHeaderThenInit - copies header fields, calls init helper */

void FUN_008a1350(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  param_3[6] = param_1[6];
  param_3[7] = param_1[7];
  Heap_SiftDown32ByteEntries(param_1,0,param_2 - (int)param_1 >> 5,param_4,param_5,param_6);
  return;
}



// ===== 008a1480 FUN_008a1480

/* AI guess (low): Class_FreeMemberIfSet4 - Frees member via FUN_00466680 */

void FUN_008a1480(void)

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



// ===== 008a14b0 FUN_008a14b0

/* AI guess (low): Field_AssignUintRealloc - Conditional reassignment with helper, stores value */

void FUN_008a14b0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = Array_CopyRecords32(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 008a1580 FUN_008a1580

/* AI guess (low): Wrap_ForwardThreeArgs - Forwards three arguments to helper */

void FUN_008a1580(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0089f730(param_1,param_2,param_3);
  return;
}



// ===== 008a21f0 FUN_008a21f0

/* AI guess (low): Vec_InsertLengthCheck - Inserts with length check */

void FUN_008a21f0(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_44;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e62b40;
  local_10 = ExceptionList;
  uStack_44 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_30 = param_3[1];
  local_2c = param_3[2];
  local_34 = *param_3;
  local_1c = param_3[6];
  local_24 = param_3[4];
  local_20 = param_3[5];
  local_18 = param_3[7];
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 5;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    puVar1 = &uStack_44;
    if (0x7ffffffU - iVar5 < param_2) {
      iVar2 = std::length_error::ctor_dtor();
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    if (uVar6 < iVar5 + param_2) {
      if (0x7ffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
      }
      if (uVar6 < iVar5 + param_2) {
        if (iVar2 == 0) {
// ===== 008a2720 FUN_008a2720

/* AI guess (low): Wrap_CallWithFlags - forwards with constant arguments */

void FUN_008a2720(undefined4 param_1)

{
  Vector16_Resize(param_1,0x270f00000000,0xffffffff00000000);
  return;
}



// ===== 008a2860 FUN_008a2860

/* AI guess (low): Wrap_WaitDefaultTimeout - calls FUN_008a2180 with fixed timeout */

void FUN_008a2860(undefined4 param_1)

{
  Vector16_Resize(param_1,0x270f00000000,0xffffffff00000000);
  return;
}



// ===== 008a2ba0 FUN_008a2ba0

/* AI guess (low): Wrap_CallWithRange9999 - calls helper with fixed range 0 to 9999 */

void FUN_008a2ba0(undefined4 param_1)

{
  Vec32_ResizeTo(param_1,0,9999,0);
  return;
}



// ===== 008a3160 FUN_008a3160

/* AI guess (low): Getter_GlobalValue_008a3160 - returns global DAT_01959de8 */

undefined4 FUN_008a3160(void)

{
  return DAT_01959de8;
}



// ===== 008a3190 FUN_008a3190

/* AI guess (low): Global_ReleaseObj1959dec - Releases global pointer via vtable slot 0 */

void FUN_008a3190(void)

{
  if (DAT_01959dec != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dec)(1);
  }
  DAT_01959dec = (undefined4 *)0x0;
  return;
}



// ===== 008a3dd0 FUN_008a3dd0

/* AI guess (low): Unk_ReturnZero_008a3dd0 - Tiny body, no callees */

undefined4 FUN_008a3dd0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008a4980 FUN_008a4980

/* AI guess (low): Str_ParseFormatAndResolve - parses format specifiers and resolves values */

int FUN_008a4980(undefined4 *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  wchar_t *pwVar1;
  wchar_t *_Src;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  _Src = (wchar_t *)*param_1;
  sVar3 = wcsnlen(_Src,0x7fffffff);
  iVar6 = 0;
  param_1 = (undefined4 *)0x0;
  if (0 < (int)sVar3) {
    do {
      if (_Src[iVar6] == L'%') {
        iVar7 = iVar6 + 1;
        if (_Src[iVar6 + 1] == L't') {
          iVar7 = iVar6 + 2;
          while( true ) {
            if ((int)sVar3 <= iVar7) goto LAB_008a4a58;
            iVar6 = isdigit((uint)(byte)_Src[iVar7]);
            if (iVar6 == 0) break;
            iVar7 = iVar7 + 1;
          }
        }
        else {
          iVar6 = isdigit((uint)(ushort)_Src[iVar6 + 1]);
          if (iVar6 != 0) {
            iVar6 = 0;
            while ((iVar7 < (int)sVar3 && (iVar4 = isdigit((uint)(ushort)_Src[iVar7]), iVar4 != 0)))
            {
              pwVar1 = _Src + iVar7;
              iVar7 = iVar7 + 1;
              iVar6 = ((ushort)*pwVar1 - 0x30) + iVar6 * 10;
            }
            switch(iVar6) {
            case 1:
            case 5:
            case 7:
            case 8:
            case 9:
              param_1 = (undefined4 *)iVar6;
            }
          }
        }
      }
      else {
        iVar7 = iVar6 + 1;
      }
      iVar6 = iVar7;
    } while (iVar7 < (int)sVar3);
  }
LAB_008a4a58:
  piVar2 = DAT_0127905c;
  (**(code **)(*DAT_0127905c + 0x100))();
  piVar8 = (int *)0x0;
  if (param_2 != 0) {
    piVar8 = (int *)HandleTable_ResolvePtr();
  }
  switch(param_1) {
  case (undefined4 *)0x1:
    break;
  default:
    goto switchD_008a4a93_caseD_2;
  case (undefined4 *)0x5:
    piVar8 = param_3;
    break;
  case (undefined4 *)0x7:
    (**(code **)(*piVar2 + 0x25c))(0);
    piVar8 = (int *)HandleTable_Lookup();
    break;
  case (undefined4 *)0x8:
// ===== 008a4f40 FUN_008a4f40

/* AI guess (low): Copy_BackwardRecords16 - Copies 16-byte records backward through range */

void FUN_008a4f40(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// ===== 008a4f70 FUN_008a4f70

/* AI guess (low): Array_FillCopy16 - Copies four-field records across a range */

void FUN_008a4f70(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 6;
    } while (param_2 != 0);
  }
  return;
}



// ===== 008a53c0 FUN_008a53c0

/* AI guess (low): Unk_TryProcess - Returns success via helper chain */

undefined4 FUN_008a53c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x10) == 8) {
    return 1;
  }
  if (*(double *)(&DAT_00f5ace0 + *(int *)(param_1 + 0x10) * 8) < 0.0) {
    return 0;
  }
  if (param_2 == 0) {
    return 1;
  }
  if (*(double *)(&DAT_00f5ace0 + *(int *)(param_1 + 0x10) * 8) <=
      *(double *)(DAT_0126deec + 0x30) - *(double *)(param_2 + 0x280)) {
    iVar2 = Handle_ResolveSelfPtr();
    if ((iVar2 != 0) &&
       ((cVar1 = Tree_IsAncestorOf(DAT_01959df8), cVar1 == '\0' ||
        ((*(int *)(param_1 + 0x10) <= *(int *)(iVar2 + 0x10) && (*(int *)(param_1 + 0x10) != 7))))))
    {
      return 0;
    }
    iVar2 = *(int *)(in_ECX + 0x88);
    if (iVar2 != *(int *)(in_ECX + 0x8c)) {
      do {
        iVar3 = Handle_ResolveObjectC();
        if ((((iVar3 == param_2) && (iVar3 = FUN_008a3dd0(), iVar3 != 0)) &&
            (*(int *)(param_1 + 0x10) <= *(int *)(iVar3 + 0x10))) && (*(int *)(param_1 + 0x10) != 7)
           ) {
          return 0;
        }
        iVar2 = iVar2 + 0x34;
      } while (iVar2 != *(int *)(in_ECX + 0x8c));
    }
    return 1;
  }
  return 0;
}



// ===== 008a5bb0 FUN_008a5bb0

/* AI guess (low): Wrap_Forward8A46D0 - Forwards arguments to helper with repeated value */

void FUN_008a5bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_MoveBackward18(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 008a5ec0 FUN_008a5ec0

/* AI guess (low): Vec_EmplaceIndex0x18 - helper call then base plus index times 0x18 */

int FUN_008a5ec0(int param_1,int param_2,undefined4 param_3)

{
  FUN_008a4f70(param_1,param_2,param_3);
  return param_1 + param_2 * 0x18;
}



// ===== 008a5f50 FUN_008a5f50

/* AI guess (low): Wrap_Forward8a5020 - single forwarding call with two args */

int FUN_008a5f50(int param_1,int param_2,undefined4 param_3)

{
  Array_Copy16ByteN(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 008a6060 FUN_008a6060

/* AI guess (low): Wrap_8a5090 - Forwards to FUN_008a5090 */

void FUN_008a6060(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    Record_AssignWithRefcountedStr(param_3);
  }
  return;
}



// ===== 008a61f0 FUN_008a61f0

/* AI guess (low): Obj_ReleaseOrFail2 - Releases object, fails on error */

void FUN_008a61f0(void)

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



// ===== 008a6480 FUN_008a6480

/* AI guess (low): Vec_CopyRangeAppend - copies element range, updates end pointer */

void FUN_008a6480(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int in_ECX;
  undefined8 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined8 **)(in_ECX + 8);
    puVar2 = param_2;
    for (; param_3 != puVar1; param_3 = param_3 + 2) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2 = puVar2 + 2;
    }
    *(undefined8 **)(in_ECX + 8) = puVar2;
  }
  *param_1 = param_2;
  return;
}



// ===== 008a6500 FUN_008a6500

/* AI guess (low): Wrap_8a47a0 - Forwards to FUN_008a47a0 */

void FUN_008a6500(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRange24(param_1,param_2,param_3);
  return;
}



// ===== 008a65b0 FUN_008a65b0

/* AI guess (low): Wrap_8a4e90 - Forwards to FUN_008a4e90 */

void FUN_008a65b0(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != 0) {
        Struct_CopyWithRef(param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x34;
    } while (param_2 != 0);
  }
  return;
}



// ===== 008a68f0 FUN_008a68f0

/* AI guess (low): Vec4_PtrToIndexReserveB - converts pointer to index, reserves element */

void FUN_008a68f0(int *param_1,int param_2,undefined4 param_3)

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



// ===== 008a7020 FUN_008a7020

/* AI guess (low): Thunk_ReleaseRange - Single forwarding call to FUN_008a6560 */

void FUN_008a7020(undefined4 param_1,undefined4 param_2)

{
  Array_ReleaseRangeRefs(param_1,param_2);
  return;
}



// ===== 008a7090 FUN_008a7090

/* AI guess (low): Wrap_8a65b0 - Forwards to FUN_008a65b0 */

int FUN_008a7090(int param_1,int param_2,undefined4 param_3)

{
  FUN_008a65b0(param_1,param_2,param_3);
  return param_2 * 0x34 + param_1;
}



// ===== 008a7270 FUN_008a7270

/* AI guess (low): Vector_AssignRange34 - Assigns 0x34-byte elements, adjusts end pointer */

void FUN_008a7270(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_2;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = param_2;
  for (; param_3 != iVar1; param_3 = param_3 + 0x34) {
    Record_AssignWithRefcountedStr(param_3);
    iVar2 = iVar2 + 0x34;
  }
  Array_ReleaseRangeRefs(iVar2,*(undefined4 *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = iVar2;
  *param_1 = param_2;
  return;
}



// ===== 008a72e0 FUN_008a72e0

/* AI guess (low): Thunk_008a6180 - tail-calls FUN_008a6180 only */

void FUN_008a72e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Class_MoveRangeElements(param_1,param_2,param_3);
  return;
}



// ===== 008a7c80 FUN_008a7c80

/* WARNING: Removing unreachable block (ram,0x008a8c72) */
/* WARNING: Removing unreachable block (ram,0x008a8acc) */
/* WARNING: Removing unreachable block (ram,0x008a89b2) */
/* WARNING: Removing unreachable block (ram,0x008a7fe4) */
/* WARNING: Removing unreachable block (ram,0x008a7ead) */
/* WARNING: Removing unreachable block (ram,0x008a7dbd) */
/* WARNING: Removing unreachable block (ram,0x008a7e35) */
/* WARNING: Removing unreachable block (ram,0x008a7f6f) */
/* WARNING: Removing unreachable block (ram,0x008a84b1) */
/* WARNING: Removing unreachable block (ram,0x008a8b44) */
/* WARNING: Removing unreachable block (ram,0x008a8bb9) */
/* WARNING: Removing unreachable block (ram,0x008a8ce7) */
/* AI guess (low): Ctx_ProcessPendingRequests - Very large routine with vtable calls and locals */

void FUN_008a7c80(int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 int *param_6,int param_7,int *param_8,int param_9,undefined4 *param_10)

{
  undefined4 uVar1;
  int iVar2;
  LONG LVar3;
  uint *puVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 unaff_retaddr;
  undefined1 *puVar7;
  int **ppiVar8;
  int aiStack_2c4 [3];
  int local_2b8;
  int iStack_2b4;
  int *local_2b0;
  int iStack_2ac;
  int aiStack_2a8 [2];
  int aiStack_2a0 [2];
  int aiStack_298 [2];
  int aiStack_290 [2];
  int aiStack_288 [2];
  int aiStack_280 [2];
  int iStack_278;
  int iStack_274;
  int aiStack_270 [2];
  int iStack_268;
  int iStack_264;
  int iStack_260;
  int iStack_25c;
  undefined1 auStack_258 [4];
  undefined1 auStack_254 [4];
  undefined1 auStack_250 [4];
  undefined1 auStack_24c [4];
  undefined1 auStack_248 [4];
  undefined1 auStack_244 [4];
  undefined1 auStack_240 [4];
  undefined1 auStack_23c [4];
  int aiStack_238 [2];
  undefined1 auStack_230 [4];
  undefined1 auStack_22c [4];
  undefined1 auStack_228 [4];
  undefined1 auStack_224 [4];
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [4];
  undefined1 auStack_20c [4];
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [4];
  int *piStack_1fc;
  uint uStack_1f8;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e631e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_2b0 = DAT_0127905c;
// ===== 008a95c0 FUN_008a95c0

/* AI guess (low): Wrap_Call_008a7770 - Thin wrapper around one helper */

void FUN_008a95c0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x34 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x34;
  }
  Vector52_InsertRange(param_2,1,param_3);
  *param_1 = iVar3 * 0x34 + *(int *)(in_ECX + 4);
  return;
}



// ===== 008a99e0 FUN_008a99e0

/* AI guess (low): Order_HandleEventDispatch - large order event dispatcher with callbacks */

void FUN_008a99e0(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  LONG LVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined1 auStack_82 [10];
  int *piStack_78;
  int iStack_74;
  undefined4 local_70;
  int iStack_6c;
  int *piStack_68;
  undefined4 local_64;
  undefined1 local_60 [8];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e63293;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_82 + -0xe);
  ExceptionList = &local_1c;
  local_70 = DAT_01959e38;
  local_64 = 3;
  piVar4 = (int *)FUN_008aea30(local_60,param_2,param_4);
  if ((*piVar4 != DAT_01277b08) || (piVar4[1] != DAT_01277b0c)) {
    cVar2 = FUN_008b9c20();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*param_3 + 0x4c))(uVar3);
      if (cVar2 == '\0') {
        cVar2 = Tree_IsAncestorOf();
        if (cVar2 != '\0') {
          puVar5 = (undefined4 *)Handle_ResolveAndQuery();
          local_64 = *puVar5;
        }
        piStack_68 = (int *)std::bad_alloc::ctor_dtor();
        uStack_14 = 0;
        if (piStack_68 == (int *)0x0) {
          piStack_68 = (int *)0x0;
        }
        else {
          uVar13 = 0x7fc34000000000;
          uVar12 = 0;
          uVar11 = 0;
          uVar10 = 3;
          puVar5 = &local_64;
          uVar6 = FUN_008aea30(local_60,param_2,param_4);
          piStack_68 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                        (uVar6,puVar5,uVar10,uVar11,uVar12,uVar13);
        }
        uStack_14 = 0xffffffff;
        (**(code **)(*piStack_68 + 0x20))();
        piStack_78[6] = (int)param_3;
// ===== 008aa690 FUN_008aa690

/* AI guess (low): Stream_ProcessPendingLocked - Critical section plus timing; large state update,
   no clear API */

void FUN_008aa690(int param_1,int param_2,int param_3,int *param_4,int *param_5,uint param_6,
                 int param_7,float param_8,int param_9,int param_10,undefined4 param_11,
                 undefined4 param_12,int *param_13)

{
  byte bVar1;
  ulonglong uVar2;
  double dVar3;
  char cVar4;
  uint3 uVar5;
  uint uVar6;
  int iVar7;
  double *pdVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  LONG LVar13;
  int in_ECX;
  double *pdVar14;
  double *pdVar15;
  char *pcVar16;
  float fVar17;
  int *piVar18;
  double dVar19;
  double dVar20;
  LPCRITICAL_SECTION lpCriticalSection;
  int local_254;
  int *piStack_250;
  int *local_24c;
  int iStack_248;
  int local_244;
  float local_240;
  int iStack_23c;
  int local_238;
  int iStack_234;
  int *local_230;
  int local_22c;
  LPCRITICAL_SECTION local_228;
  int local_224;
  float fStack_220;
  undefined4 local_21c;
  undefined4 local_218;
  LPCRITICAL_SECTION local_214;
  double adStack_208 [53];
  double local_60;
  char acStack_54 [8];
  undefined1 auStack_4c [40];
  int iStack_24;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  iVar7 = DAT_01959e38;
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e63333;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&local_254;
  uVar6 = DAT_01106d90 ^ (uint)(adStack_208 + -0xb);
  ExceptionList = &local_14;
  local_224 = param_3;
  local_244 = param_2;
  local_240 = param_8;
  local_60 = *(double *)(DAT_0126deec + 0x30);
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x1c);
  local_24c = param_4;
  local_230 = param_5;
  local_21c = param_11;
  local_218 = param_12;
  local_22c = DAT_01959e38;
  local_254 = in_ECX;
  local_228 = lpCriticalSection;
  local_214 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  piVar18 = DAT_0127905c;
// ===== 008aaff0 FUN_008aaff0

/* AI guess (low): Pipeline_UpdateEntries - Locks section, updates entry timestamps and state */

void FUN_008aaff0(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int in_ECX;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *local_34;
  undefined1 local_24 [4];
  int local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  int local_10;
  uint local_c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x6c));
  puVar13 = *(uint **)(in_ECX + 0x88);
  if (puVar13 != *(uint **)(in_ECX + 0x8c)) {
    do {
      local_20 = (&DAT_011e8cf0)[(*puVar13 & 0xffff) * 2];
      local_1c = (&DAT_011e8cf4)[(*puVar13 & 0xffff) * 2];
      if (local_1c == *puVar13) {
        iVar11 = local_20;
      }
      else {
        iVar11 = 0;
      }
      if ((iVar11 != 0) || (puVar13[2] == 5)) {
        piVar9 = (int *)(&DAT_011e8cf0)[(puVar13[4] & 0xffff) * 2];
        local_14 = (&DAT_011e8cf4)[(puVar13[4] & 0xffff) * 2];
        local_18 = piVar9;
        if ((local_14 == puVar13[4]) && (piVar9 != (int *)0x0)) {
          local_34 = (uint *)0x0;
          if (iVar11 == 0) {
LAB_008ab114:
            if (puVar13[2] != 5) goto LAB_008ab243;
          }
          else {
            uVar2 = *(uint *)(iVar11 + 0x11c) & 0xffff;
            local_10 = (&DAT_011e8cf0)[uVar2 * 2];
            local_c = (&DAT_011e8cf4)[uVar2 * 2];
            if (local_c != *(uint *)(iVar11 + 0x11c)) {
              local_34 = (uint *)0x0;
              goto LAB_008ab114;
            }
            local_34 = (uint *)local_10;
            if (local_10 == 0) goto LAB_008ab114;
          }
          if (puVar13[1] != 0xffffffff) {
            *(undefined8 *)(in_ECX + 0xa8 + (puVar13[2] * 9 + piVar9[4]) * 8) =
                 *(undefined8 *)(DAT_0126deec + 0x30);
            if (iVar11 != 0) {
              Obj_CompactEntryList(iVar11);
              *(undefined8 *)(iVar11 + 0x280) = *(undefined8 *)(DAT_0126deec + 0x30);
              *(undefined4 *)(iVar11 + 0x288) = 0;
            }
            iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 0x10);
            if (iVar3 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14) - iVar3 >> 2;
            }
            *(undefined8 *)((puVar13[2] * iVar3 + piVar9[0x14]) * 0x10 + *(int *)(in_ECX + 0x5c)) =
                 *(undefined8 *)(DAT_0126deec + 0x30);
            if (iVar11 == 0) {
// ===== 008ab3f0 FUN_008ab3f0

/* AI guess (low): Event_BuildAndDispatch - resolves handles and dispatches event */

void FUN_008ab3f0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0;
  uVar1 = 0;
  uVar3 = 0;
  if (param_2 != 0) {
    uVar2 = HandleTable_ResolvePtr();
  }
  if (param_3 != 0) {
    uVar1 = HandleTable_ResolvePtr();
  }
  if (param_11 != 0) {
    uVar3 = HandleTable_ResolvePtr();
  }
  FUN_008aa690(param_1,uVar2,uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10,param_11,uVar3);
  return;
}



// ===== 008ab490 FUN_008ab490

/* AI guess (low): Order_ResolveAndForward - resolves three optional ids then forwards */

void FUN_008ab490(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0;
  uVar1 = 0;
  uVar3 = 0;
  if (param_2 != 0) {
    uVar2 = Table_GetEntryIfValidB();
  }
  if (param_3 != 0) {
    uVar1 = Table_GetEntryIfValidB();
  }
  if (param_11 != 0) {
    uVar3 = Table_GetEntryIfValidB();
  }
  FUN_008aa690(param_1,param_2,param_3,uVar2,uVar1,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10,uVar3,param_11);
  return;
}



// ===== 008ab530 FUN_008ab530

/* AI guess (low): AI_FindNearestTargetDistance - scans players for closest enemy distance */

void FUN_008ab530(int param_1,float param_2,char param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  LONG LVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int aiStack_44 [2];
  int iStack_3c;
  int iStack_38;
  float fStack_34;
  int *local_30;
  int iStack_2c;
  int iStack_28;
  float fStack_24;
  float fStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e63388;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30 = DAT_0127905c;
  iStack_48 = (**(code **)(*DAT_0127905c + 0xd0))(DAT_01106d90 ^ (uint)(aiStack_44 + -8));
  iStack_50 = 0;
  fStack_54 = 3.4028235e+38;
  if (DAT_01959e38 != 0) {
    fStack_34 = *(float *)(DAT_01959e38 + 0x2c);
    iStack_38 = 0;
    if (0 < iStack_48) {
      do {
        iVar5 = iStack_38;
        iStack_2c = HandleTable_ResolveIndexed(iStack_38);
        iStack_2c = iStack_2c + 0x1c;
        iStack_28 = Pool_ReleaseInactiveNodes();
        iVar10 = 0;
        if (0 < iStack_28) {
          do {
            iVar5 = List_GetNthValidEntry(iVar10);
            pcVar6 = (char *)FUN_0077ee60(param_2);
            if (pcVar6 != (char *)0x0) {
              if (*pcVar6 != '\0') {
                uVar7 = *(uint *)(iVar5 + 0x11c) & 0xffff;
                iVar2 = (&DAT_011e8cf0)[uVar7 * 2];
                iStack_18 = (&DAT_011e8cf4)[uVar7 * 2];
                iStack_1c = iVar2;
                if (iStack_18 == *(int *)(iVar5 + 0x11c)) {
                  if (iVar2 != 0) {
                    cVar4 = HandleTable_QueryObject();
                    if (cVar4 == '\0') {
                      fVar1 = *(float *)(pcVar6 + 0x2c);
                      if (fVar1 <= fStack_34) {
                        if (fVar1 < fStack_54) {
                          fStack_54 = fVar1;
                          iStack_50 = iVar2;
                        }
                      }
                    }
// ===== 008ac960 FUN_008ac960

/* AI guess (low): Class_FreeMemberIfSet5 - Frees member via FUN_00466680 */

void FUN_008ac960(void)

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



// ===== 008ae890 FUN_008ae890

/* AI guess (low): Unk_CallsOne_008ae890 - Calls one helper, no strings */

void FUN_008ae890(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e63902;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  Obf_StoreEncodedValue(0);
  local_4 = 0;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 1;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 2;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 3;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 4;
  Obf_StoreEncodedValue(0);
  local_4 = CONCAT31(local_4._1_3_,5);
  Obf_StoreEncodedValue(0);
  ExceptionList = local_c;
  return;
}



// ===== 008ae950 FUN_008ae950

/* AI guess (low): Check_TruthyHelper - Calls same helper for three codes; returns nonzero result */

bool FUN_008ae950(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 1) {
    iVar1 = Obf_DecodeFieldValue();
    return iVar1 != 0;
  }
  if (param_2 == 2) {
    iVar1 = Obf_DecodeFieldValue();
    return iVar1 != 0;
  }
  iVar1 = Obf_DecodeFieldValue();
  return iVar1 != 0;
}



// ===== 008ae9c0 FUN_008ae9c0

/* AI guess (low): Check_ModeAllowedByFlag - Bool via helper for modes 1 and 2, body cut */

bool FUN_008ae9c0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 1) {
    iVar1 = Obf_DecodeFieldValue();
    return iVar1 != 0;
  }
  if (param_2 == 2) {
    iVar1 = Obf_DecodeFieldValue();
    return iVar1 != 0;
  }
  iVar1 = Obf_DecodeFieldValue();
  return iVar1 != 0;
}



// ===== 008aea30 FUN_008aea30

/* AI guess (low): Obj_CopyCoordinates - Copies coordinate fields */

void FUN_008aea30(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  if (param_3 == 1) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + param_2 * 4);
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    *param_1 = *(undefined4 *)(iVar1 + 8);
    param_1[1] = uVar2;
    return;
  }
  if (param_3 == 2) {
    puVar3 = *(undefined4 **)(*(int *)(in_ECX + 0x10) + param_2 * 4);
    uVar2 = puVar3[1];
    *param_1 = *puVar3;
    param_1[1] = uVar2;
    return;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x10) + param_2 * 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  *param_1 = *(undefined4 *)(iVar1 + 0x10);
  param_1[1] = uVar2;
  return;
}



// ===== 008aeaa0 FUN_008aeaa0

/* AI guess (low): Lookup_PairMatchesMapped - checks mapped pair against stored globals */

bool FUN_008aeaa0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined1 local_8 [8];
  
  piVar2 = (int *)FUN_008aea30(local_8,param_1,param_2);
  if ((*piVar2 == DAT_01277b08) && (piVar2[1] == DAT_01277b0c)) {
    cVar1 = FUN_008ae950(param_1,param_2);
    if (cVar1 == '\0') {
      cVar1 = FUN_008ae9c0(param_1,param_2);
      return cVar1 != '\0';
    }
  }
  return true;
}



// ===== 008af8f0 FUN_008af8f0

/* AI guess (low): Vec_IndexFromIterator - Computes element index from iterator then helper call */

void FUN_008af8f0(int *param_1,int param_2,undefined4 param_3)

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
  Vec4_InsertFillRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 008aff80 FUN_008aff80

/* AI guess (low): Unk_RecurseNoopB - Recursive self-call */

void FUN_008aff80(int *param_1)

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



// ===== 008affb0 FUN_008affb0

/* AI guess (low): Tree_RemoveAndRelink - relinks tree node on removal */

void FUN_008affb0(int *param_1)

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



// ===== 008b0050 FUN_008b0050

/* AI guess (low): TreeIter_SeekFlaggedB - walks links until flag at +0x15 is set */

void FUN_008b0050(int param_1)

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



// ===== 008b0150 FUN_008b0150

/* AI guess (low): Obj_InitViaHelper - Calls helper and fails on error */

void FUN_008b0150(byte param_1)

{
  undefined4 in_ECX;
  
  Stub_ReturnVoid3();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 008b02e0 FUN_008b02e0

/* AI guess (low): Tree_RotateNodeLinks - relinks tree node pointers */

void FUN_008b02e0(int param_1)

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



// ===== 008b0330 FUN_008b0330

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_008b00a0 */

void FUN_008b0330(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 008b0440 FUN_008b0440

/* AI guess (low): Wrap_Unk008b0280 - single call wrapper */

void FUN_008b0440(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 008b0480 FUN_008b0480

/* AI guess (low): Wrap_Unk008b00a0 - Tiny wrapper around unnamed helper */

void FUN_008b0480(void)

{
  Tree_IteratorIncrement();
  return;
}



// ===== 008b05d0 FUN_008b05d0

/* AI guess (low): Wrap_Unk008b0280 - single forwarding call */

void FUN_008b05d0(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 008b05f0 FUN_008b05f0

/* AI guess (low): Wrap_008b0200 - Forwards to FUN_008b0200 */

void FUN_008b05f0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = WStrMap_LowerBound(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_008b0636:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_008b063b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_008b0636;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_008b063b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 008b0d90 FUN_008b0d90

/* AI guess (low): Set_EntityGroupState - sets group pointer, updates entity state values */

void FUN_008b0d90(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x84) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0x84) + 0x233) = 0;
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    if (iVar2 != 0) {
      do {
        Pool_ReleaseNodes();
        cVar1 = Tree_IsAncestorOf(DAT_01957a30);
        if (cVar1 != '\0') {
          Class_ClearPendingFlag();
          uVar3 = *(uint *)(iVar2 + 0x11c) & 0xffff;
          if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar2 + 0x11c)) &&
             ((&DAT_011e8cf0)[uVar3 * 2] != 0)) {
            *(undefined4 *)((&DAT_011e8cf0)[uVar3 * 2] + 0xf9c) = 2;
          }
        }
        iVar2 = Cache_FindNextEntry();
      } while (iVar2 != 0);
    }
  }
  *(int *)(in_ECX + 0x84) = param_1;
  if (param_1 != 0) {
    *(undefined1 *)(param_1 + 0x233) = 1;
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    while (iVar2 != 0) {
      Pool_ReleaseNodes();
      cVar1 = Tree_IsAncestorOf(DAT_01957a30);
      if (cVar1 != '\0') {
        FUN_00797670();
        uVar3 = *(uint *)(iVar2 + 0x11c) & 0xffff;
        if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar2 + 0x11c)) &&
           ((&DAT_011e8cf0)[uVar3 * 2] != 0)) {
          *(undefined4 *)((&DAT_011e8cf0)[uVar3 * 2] + 0xf9c) = 4;
        }
      }
      iVar2 = Cache_FindNextEntry();
    }
  }
  return;
}



// ===== 008b0fd0 FUN_008b0fd0

/* AI guess (low): Obj_ResetFlagsForList - clears flag, updates matching list entries */

void FUN_008b0fd0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x84) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0x84) + 0x233) = 0;
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    while (iVar2 != 0) {
      Pool_ReleaseNodes();
      cVar1 = Tree_IsAncestorOf(DAT_01957a30);
      if (cVar1 != '\0') {
        Class_ClearPendingFlag();
        uVar3 = *(uint *)(iVar2 + 0x11c) & 0xffff;
        if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar2 + 0x11c)) &&
           ((&DAT_011e8cf0)[uVar3 * 2] != 0)) {
          *(undefined4 *)((&DAT_011e8cf0)[uVar3 * 2] + 0xf9c) = 2;
        }
      }
      iVar2 = Cache_FindNextEntry();
    }
  }
  *(undefined4 *)(in_ECX + 0x84) = 0;
  return;
}



// ===== 008b1360 FUN_008b1360

/* AI guess (low): Wrap_Unk_008b0280 - forwards to 008b0280 */

void FUN_008b1360(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 008b1a00 FUN_008b1a00

/* AI guess (low): Pair_ConstructFromSource - initializes pair fields from helper result */

int * FUN_008b1a00(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_008b05f0(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 008b1fb0 FUN_008b1fb0

/* AI guess (low): Cache_GetOrCreateLargeObject - Lazily creates 0x340-byte object stored in cache
   slot */

undefined4 FUN_008b1fb0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_18 [2];
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e63b9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar5 = 0;
  cVar1 = Str_IsBlankWide(DAT_01106d90 ^ (uint)(local_18 + -0xc));
  if (cVar1 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  piVar2 = (int *)FUN_008b1a00(local_18,param_1);
  if (*piVar2 != 0) {
    iVar5 = piVar2[1];
  }
  if (*(int *)(iVar5 + 0x10) == 0) {
    iVar3 = std::bad_alloc::ctor_dtor(0x340);
    local_4 = 0;
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = Obj_ResetSubsystemArrays();
    }
    local_4 = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x10) = uVar4;
    FUN_00978960();
  }
  ExceptionList = local_c;
  return *(undefined4 *)(iVar5 + 0x10);
}



// ===== 008b2e70 FUN_008b2e70

/* AI guess (low): Unk_ConstructWithAllocs - Constructs object with allocation and helper calls */

void FUN_008b2e70(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    Array_GrowAndPush(0x3f800000);
    FUN_004ba8b0(0x3f800000,*(undefined4 *)(in_ECX + 0x18));
    Obj_ClearField0x24();
    Vec_ResizeEhVector();
    std::bad_alloc::ctor_dtor();
    *param_1 = *(undefined4 *)(in_ECX + 0x50);
    param_1[1] = *(undefined4 *)(in_ECX + 0x54);
    param_1[2] = *(undefined4 *)(in_ECX + 0x58);
    *param_2 = *(undefined4 *)(in_ECX + 0x60);
    param_2[1] = *(undefined4 *)(in_ECX + 100);
    param_2[2] = *(undefined4 *)(in_ECX + 0x68);
    param_2[3] = *(undefined4 *)(in_ECX + 0x6c);
  }
  return;
}



// ===== 008b3790 FUN_008b3790

/* AI guess (low): Unk_Alloc_008b3790 - Allocation and fatal path, no other evidence */

void FUN_008b3790(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *local_c;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar5 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x18,*(int *)((int)pvVar2 + -4),FUN_004bf3c0);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x18 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x18);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    local_c = (uint *)0x0;
  }
  else {
    local_c = puVar3 + 1;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_(local_c,0x18,uVar1,TestNode_Release,FUN_004bf3c0);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar5) {
      iVar5 = in_ECX[3];
    }
    if (iVar5 != 0) {
      puVar3 = local_c + iVar5 * 6 + 2;
      while( true ) {
        puVar7 = puVar3 + -6;
        iVar6 = in_ECX[2] + (-8 - (int)local_c) + (int)puVar7;
        iVar5 = iVar5 + -1;
        FUN_0049b540(iVar6);
        *(undefined1 *)(puVar3 + -7) = *(undefined1 *)(iVar6 + 4);
        *puVar7 = *(uint *)(iVar6 + 8);
        FUN_0049b540(iVar6 + 0xc);
        *(undefined1 *)(puVar3 + -4) = *(undefined1 *)(iVar6 + 0x10);
        puVar3[-3] = *(uint *)(iVar6 + 0x14);
        if (iVar5 == 0) break;
        puVar3 = puVar7;
      }
    }
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x18,*(int *)((int)pvVar2 + -4),FUN_004bf3c0);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = (int)local_c;
  in_ECX[3] = uVar1;
// ===== 008b6990 FUN_008b6990

/* AI guess (low): Obj_FlushIfPending - calls helper and notifies when field set */

void FUN_008b6990(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1ec) != 0) {
    uVar1 = Table_LookupIdValue_2();
    Collection_ForEachSubset(uVar1);
  }
  return;
}



// ===== 008b6d70 FUN_008b6d70

/* AI guess (low): Wrap_CallCleanup_008b6d70 - forwards to cleanup helper */

void FUN_008b6d70(void)

{
  Pool_ReleaseNodeByKey();
  return;
}



// ===== 008b7880 FUN_008b7880

/* AI guess (low): Vec_EmplaceIndex0x10 - helper call then base plus index times 0x10 */

int FUN_008b7880(int param_1,int param_2,undefined4 param_3)

{
  Copy_Dword3Count(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 008b7aa0 FUN_008b7aa0

/* AI guess (low): Wrap_Unk008b7320 - single forwarding call */

void FUN_008b7aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Range_CopyRecords16(param_1,param_2,param_3);
  return;
}



// ===== 008b7be0 FUN_008b7be0

/* AI guess (low): List_InsertAfterNode_2 - Inserts new node after current list head */

void FUN_008b7be0(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x1c4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 008b9240 FUN_008b9240

/* AI guess (low): Table_CheckThresholdEntry - indexed table lookup compared against threshold */

uint FUN_008b9240(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  puVar1 = (uint *)*param_2;
  iVar2 = *(int *)(in_ECX + 0x9c);
  if ((iVar2 != 0) && (param_2 = (uint *)(*(int *)(in_ECX + 0xa0) - iVar2 >> 4), puVar1 < param_2))
  {
    if ((param_1 == 4) || (iVar3 = param_1, param_1 == 5)) {
      iVar3 = 2;
    }
    param_2 = DAT_0126deec;
    if (*(double *)(*(int *)(in_ECX + 0x7c) + param_1 * 8) <=
        *(double *)(DAT_0126deec + 0xc) -
        *(double *)(*(int *)((int)puVar1 * 0x10 + 4 + iVar2) + iVar3 * 0x10)) {
      return CONCAT31((int3)((uint)DAT_0126deec >> 8),1);
    }
  }
  return (uint)param_2 & 0xffffff00;
}



// ===== 008b92b0 FUN_008b92b0

/* AI guess (low): Unk_Calls_8a3160 - Calls two helpers, purpose unclear */

void FUN_008b92b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008a3160();
  if (iVar1 != 0) {
    iVar1 = param_1 + 0x224;
    param_1 = param_1 + 0x128;
    uVar2 = 0x6b;
    FUN_008a3160(0x6b,param_1,iVar1);
    Scene_CullExpiredEntries(uVar2,param_1,iVar1);
  }
  return;
}



// ===== 008b92e0 FUN_008b92e0

/* AI guess (low): Wrap_ForwardIfAvailable - calls helper only when available */

void FUN_008b92e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008a3160();
  if (iVar1 != 0) {
    iVar1 = param_1 + 0x224;
    param_1 = param_1 + 0x128;
    uVar2 = 0x6c;
    FUN_008a3160(0x6c,param_1,iVar1);
    Scene_CullExpiredEntries(uVar2,param_1,iVar1);
  }
  return;
}



// ===== 008b9c20 FUN_008b9c20

/* AI guess (low): Unk_ProcessWithCallbacks - Several helper and callback calls */

undefined4 FUN_008b9c20(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_c;
  
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_c = 0;
  if (iVar2 < 1) {
    return 0;
  }
  do {
    iVar3 = HandleTable_ResolveIndexed(iStack_c);
    if (iVar3 != 0) {
      iVar3 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          piVar4 = (int *)List_GetNthValidEntry(iVar5);
          cVar1 = (**(code **)(*piVar4 + 0x4c))();
          if ((cVar1 != '\0') && (cVar1 = FUN_0050e9b0(param_1), cVar1 != '\0')) {
            return 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
    }
    iStack_c = iStack_c + 1;
    if (iVar2 <= iStack_c) {
      return 0;
    }
  } while( true );
}



// ===== 008b9ce0 FUN_008b9ce0

/* AI guess (low): Search_FindMatchingEntry - scans entries for predicate match */

undefined4 FUN_008b9ce0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_c;
  
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_c = 0;
  if (iVar2 < 1) {
    return 0;
  }
  do {
    iVar3 = HandleTable_ResolveIndexed(iStack_c);
    if (iVar3 != 0) {
      iVar3 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          piVar4 = (int *)List_GetNthValidEntry(iVar5);
          cVar1 = (**(code **)(*piVar4 + 0x4c))();
          if ((cVar1 != '\0') && (cVar1 = FUN_0050e8e0(param_1), cVar1 != '\0')) {
            return 1;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
    }
    iStack_c = iStack_c + 1;
    if (iVar2 <= iStack_c) {
      return 0;
    }
  } while( true );
}



// ===== 008b9da0 FUN_008b9da0

/* AI guess (low): Obj_GetChildValue - calls helper, returns sub-object value */

undefined4 FUN_008b9da0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = Table_LookupByHandle_C();
    if (iVar1 != 0) {
      uVar2 = Map_LookupTwoByteKey(iVar1 + 0x128);
      return uVar2;
    }
  }
  return 0;
}



// ===== 008b9dd0 FUN_008b9dd0

/* AI guess (low): Getter_LookupFieldValue - looks up object, returns field value */

undefined4 FUN_008b9dd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = Table_LookupByHandle_C();
    if (iVar1 != 0) {
      uVar2 = Map_LookupTwoByteKey(iVar1 + 0x128);
      return uVar2;
    }
  }
  return 0;
}



// ===== 008b9e60 FUN_008b9e60

/* AI guess (low): Class_UpdateAndDispatch - calls update helpers and conditional virtual dispatch
    */

void FUN_008b9e60(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = DAT_0127905c;
  FUN_008a3160();
  FUN_008aaff0();
  (**(code **)(*in_ECX + 0x3c))();
  if (*(char *)(iVar1 + 0x5b) == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008b9e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x44))();
  return;
}



// ===== 008b9ea0 FUN_008b9ea0

/* AI guess (low): Table_UpdateEntryFromQuery - updates indexed table entry from virtual query */

void FUN_008b9ea0(int param_1,int *param_2)

{
  undefined8 uVar1;
  uint *puVar2;
  int *piVar3;
  int in_ECX;
  
  if ((param_1 == 4) || (param_1 == 5)) {
    param_1 = 2;
  }
  puVar2 = (uint *)(**(code **)(*param_2 + 0x154))();
  if ((*(int *)(in_ECX + 0x9c) != 0) &&
     (*puVar2 < (uint)(*(int *)(in_ECX + 0xa0) - *(int *)(in_ECX + 0x9c) >> 4))) {
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    piVar3 = (int *)(**(code **)(*param_2 + 0x154))();
    *(undefined8 *)(param_1 * 0x10 + *(int *)(*piVar3 * 0x10 + 4 + *(int *)(in_ECX + 0x9c))) = uVar1
    ;
    piVar3 = (int *)(**(code **)(*param_2 + 0x154))();
    *(int *)(*(int *)(*piVar3 * 0x10 + 4 + *(int *)(in_ECX + 0x9c)) + 8 + param_1 * 0x10) =
         param_2[1];
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    piVar3 = (int *)(**(code **)(*param_2 + 0x154))();
    *(undefined8 *)(*(int *)(in_ECX + 0x8c) + *piVar3 * 8) = uVar1;
  }
  return;
}



// ===== 008ba010 FUN_008ba010

/* WARNING: Removing unreachable block (ram,0x008ba18c) */
/* AI guess (low): Class_QueueSlotEvents - iterates objects, queues events with float constants */

void FUN_008ba010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_64;
  
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_64 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = HandleTable_ResolveIndexed(iStack_64);
      if (iVar3 != 0) {
        iVar3 = Pool_ReleaseInactiveNodes();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            piVar4 = (int *)List_GetNthValidEntry(iVar5);
            cVar1 = (**(code **)(*piVar4 + 0x4c))();
            if ((((cVar1 != '\0') && (cVar1 = Tree_IsAncestorOf(DAT_01957a30), cVar1 != '\0')) &&
                (cVar1 = FUN_0050e9b0(param_1), cVar1 == '\0')) &&
               (((&DAT_011e8cf4)[(piVar4[0x1a4] & 0xffffU) * 2] == piVar4[0x1a4] &&
                ((&DAT_011e8cf0)[(piVar4[0x1a4] & 0xffffU) * 2] != 0)))) {
              if ((DAT_01942bf0 & 1) == 0) {
                DAT_01942bf0 = DAT_01942bf0 | 1;
                DAT_01942be0 = 0;
                DAT_01942be4 = 0;
                DAT_01942be8 = 0;
                DAT_01942bec = 0;
              }
              std::bad_alloc::ctor_dtor
                        (0,param_3,param_4,param_2,param_5,param_5,&DAT_01942be0,&DAT_01942be0,
                         0x4014000000000000,0,0x4014000000000000,0x3fe0000000000000,0,1);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
      }
      iStack_64 = iStack_64 + 1;
    } while (iStack_64 < iVar2);
  }
  return;
}



// ===== 008ba230 FUN_008ba230

/* AI guess (low): Loop_DispatchFilteredEntities - loops entities filtered by flags, calls dispatch
   helper */

void FUN_008ba230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_58;
  
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_58 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = HandleTable_ResolveIndexed();
      if (iVar3 != 0) {
        iVar3 = Pool_ReleaseInactiveNodes();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            piVar4 = (int *)List_GetNthValidEntry();
            cVar1 = (**(code **)(*piVar4 + 0x4c))();
            if ((((cVar1 != '\0') && (cVar1 = Tree_IsAncestorOf(), cVar1 != '\0')) &&
                (cVar1 = FUN_0050e9b0(), cVar1 == '\0')) &&
               (((&DAT_011e8cf4)[(piVar4[0x1a4] & 0xffffU) * 2] == piVar4[0x1a4] &&
                ((&DAT_011e8cf0)[(piVar4[0x1a4] & 0xffffU) * 2] != 0)))) {
              List_FindAndNotify(param_2,param_3,param_4,param_5);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
      }
      iStack_58 = iStack_58 + 1;
    } while (iStack_58 < iVar2);
  }
  return;
}



// ===== 008ba360 FUN_008ba360

/* AI guess (low): Units_BroadcastToMatching - Iterates units and forwards event when filters pass
    */

void FUN_008ba360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_58;
  
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_58 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = HandleTable_ResolveIndexed();
      if (iVar3 != 0) {
        iVar3 = Pool_ReleaseInactiveNodes();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            piVar4 = (int *)List_GetNthValidEntry();
            cVar1 = (**(code **)(*piVar4 + 0x4c))();
            if ((((cVar1 != '\0') && (cVar1 = Tree_IsAncestorOf(), cVar1 != '\0')) &&
                (cVar1 = FUN_0050e9b0(), cVar1 == '\0')) &&
               (((&DAT_011e8cf4)[(piVar4[0x1a4] & 0xffffU) * 2] == piVar4[0x1a4] &&
                ((&DAT_011e8cf0)[(piVar4[0x1a4] & 0xffffU) * 2] != 0)))) {
              List_DispatchToMatchingEntity(param_2,param_3,param_4,param_5,param_6);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
      }
      iStack_58 = iStack_58 + 1;
    } while (iStack_58 < iVar2);
  }
  return;
}



// ===== 008ba5d0 FUN_008ba5d0

/* AI guess (low): Ctl_RefreshIfEnabled - checks entry flags, calls refresh helpers */

void FUN_008ba5d0(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0xf90) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(param_1 + 0xf90)) && (piVar1 != (int *)0x0)) &&
      (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) &&
     ((cVar2 = (**(code **)(*piVar1 + 0x4c))(), cVar2 != '\0' &&
      (iVar4 = IdTable_LookupValue(), iVar4 != 0)))) {
    Find_ObjectByKey(6);
    Class_InitTimestamp();
  }
  return;
}



// ===== 008ba660 FUN_008ba660

/* AI guess (low): Trigger_CheckAndFire - checks virtual predicates, then calls FUN_0078e260 */

void FUN_008ba660(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(param_1 + 0xf90) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(param_1 + 0xf90)) && (piVar1 != (int *)0x0)) &&
      (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) &&
     (((cVar2 = FUN_007821d0(*(undefined4 *)(in_ECX + 0x50)), cVar2 == '\0' &&
       (cVar2 = (**(code **)(*piVar1 + 0x4c))(), cVar2 != '\0')) &&
      (iVar4 = IdTable_LookupValue(), iVar4 != 0)))) {
    Find_ObjectByKey(6);
    Obj_SetTimestampNow();
  }
  return;
}



// ===== 008baf10 FUN_008baf10

/* AI guess (low): Pool_RebalanceChannels - Iterates channels with counts, truncated body */

void FUN_008baf10(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  LONG LVar8;
  int in_ECX;
  undefined4 *puVar9;
  undefined1 auStack_b6 [2];
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int *local_8c;
  int local_88;
  undefined4 local_84;
  void *local_4c;
  undefined1 *puStack_48;
  int iStack_44;
  
  iStack_44 = 0xffffffff;
  puStack_48 = &LAB_00e64380;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  local_88 = DAT_01279074 + 0x9c;
  local_84 = 0;
  Cache_ReclaimStaleNodes(DAT_01106d90 ^ (uint)(auStack_b6 + -10));
  iVar4 = Cache_FindNextEntry();
  do {
    if (iVar4 == 0) {
      if (0 < *(int *)(in_ECX + 0x54)) {
        iVar4 = **(int **)(in_ECX + 0x6c);
        iVar6 = 0;
        if (0 < *(int *)(in_ECX + 0x54)) {
          do {
            iVar7 = *(int *)(*(int *)(in_ECX + 0x6c) + iVar6 * 4);
            if (iVar7 < 2) {
              iVar2 = *(int *)(*(int *)(in_ECX + 0x5c) + iVar6 * 4);
              if ((*(char *)(iVar2 + 0x221) == '\0') && (*(char *)(iVar2 + 0x21a) == '\0')) {
                if (iVar7 < iVar4) {
                  do {
                    WString_Assign();
                    iStack_44 = 3;
                    FUN_008ba230(0,3,&iStack_98,1,0xbff0000000000000);
                    iStack_44 = 0xffffffff;
                    if ((iStack_98 != 0) &&
                       (LVar8 = InterlockedDecrement((LONG *)(iStack_98 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
                      Mem_FreeOrRelease(iStack_98 + -4,DAT_011e86d8);
                    }
                    iVar4 = iVar4 + -1;
                  } while (*(int *)(*(int *)(in_ECX + 0x6c) + iVar6 * 4) < iVar4);
                }
                WString_Assign();
                iStack_44 = 4;
                FUN_00455500(&iStack_90,&iStack_94);
                iStack_44 = CONCAT31(iStack_44._1_3_,6);
                if ((iStack_94 != 0) &&
                   (LVar8 = InterlockedDecrement((LONG *)(iStack_94 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
                  Mem_FreeOrRelease(iStack_94 + -4,DAT_011e86d8);
                }
                FUN_008ba230(iVar2,3,&iStack_90,1,0xbff0000000000000);
                if (iVar6 != *(int *)(in_ECX + 0x54) + -1) {
                  iVar4 = iVar4 + -1;
                }
                iStack_44 = 0xffffffff;
                if ((iStack_90 != 0) &&
                   (LVar8 = InterlockedDecrement((LONG *)(iStack_90 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
                  Mem_FreeOrRelease(iStack_90 + -4,DAT_011e86d8);
                }
              }
// ===== 008bb4f0 FUN_008bb4f0

/* AI guess (low): Class_FreeAndClearB - frees first field and zeroes three fields */

void FUN_008bb4f0(void)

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



// ===== 008bb6d0 FUN_008bb6d0

/* AI guess (low): Obj_ShutdownAndRelease - Runs teardown hooks and conditional release calls */

void FUN_008bb6d0(void)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  
  if ((char)in_ECX[6] == '\0') {
    piVar2 = in_ECX + 4;
    *(undefined1 *)(in_ECX + 6) = 1;
    FUN_008a3160(piVar2);
    Connect::ParamErrorBase::ctor_dtor(piVar2);
  }
  Scene_FindUniqueMatch();
  iVar1 = DAT_0127905c;
  (**(code **)(*in_ECX + 0x38))();
  if (*(char *)(iVar1 + 0x5b) != '\0') {
    (**(code **)(*in_ECX + 0x40))();
  }
  FUN_008baf10();
  return;
}



// ===== 008bb870 FUN_008bb870

/* AI guess (low): Wrap_Unk008baee0 - single call wrapper */

void FUN_008bb870(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Records12Bytes(param_1,param_2,param_3);
  return;
}



// ===== 008bbaa0 FUN_008bbaa0

/* AI guess (low): Unk_Vector_008bbaa0 - length_error check then one helper */

void FUN_008bbaa0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e643a0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0xfffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = uVar3 * 0x10 + iVar1;
    local_8 = 0;
    uVar2 = Copy_Records12(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 008bbb70 FUN_008bbb70

/* AI guess (low): Wrap_IndexAfterForward - forwards to FUN_008bb670, returns computed index */

int FUN_008bbb70(int param_1,int param_2,undefined4 param_3)

{
  Algo_CopyElements12(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 008bbd20 FUN_008bbd20

/* AI guess (low): Obj_ForwardIfNonNull - forwards argument to helper when pointer nonzero */

void FUN_008bbd20(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e643d1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_008bbaa0(param_2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 008bbe70 FUN_008bbe70

/* AI guess (low): Wrap_Call8BAEE0 - thin wrapper calling one routine */

void FUN_008bbe70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Records12Bytes(param_1,param_2,param_3);
  return;
}



// ===== 008bc220 FUN_008bc220

/* AI guess (low): Range_ForEachStride16 - loops range calling FUN_008bbbe0 */

void FUN_008bc220(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    Vector_CopyAssignRecords16(param_3);
  }
  return;
}



// ===== 008bc440 FUN_008bc440

/* AI guess (low): Wrap_Call8BC250Zeroed - wrapper calling helper with zero arguments */

void FUN_008bc440(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_ReverseSwap16(param_1,param_2,param_3,0,0,0);
  return;
}



// ===== 008bc4e0 FUN_008bc4e0

/* AI guess (low): Wrap_Forward_8bbaa0 - Forwards to FUN_008bbaa0 */

void FUN_008bc4e0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e64461;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_008bbaa0(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 008bc5d0 FUN_008bc5d0

/* AI guess (low): Wrap_Unk008bc2e0 - Tiny wrapper forwarding three arguments */

void FUN_008bc5d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_SwapRecords16(param_1,param_2,param_3);
  return;
}



// ===== 008bc630 FUN_008bc630

/* AI guess (low): Wrap_ForwardTwoArgs - Forwards two arguments to helper */

void FUN_008bc630(undefined4 param_1,undefined4 param_2)

{
  Vec_DestroyRange16(param_1,param_2);
  return;
}



// ===== 008bd8e0 FUN_008bd8e0

/* AI guess (low): Global_ResetAndDestroy_008bd8e0 - clears global flag then calls destroy helper */

void FUN_008bd8e0(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e646a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  DAT_01959e4c = 0;
  TableRef_ReleaseEntry(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  TableRef_ReleaseEntry();
  ExceptionList = local_c;
  return;
}



// ===== 008bd9d0 FUN_008bd9d0

/* AI guess (low): Unk_BuildContactSet - large body truncated, builds contact set */

void FUN_008bd9d0(void)

{
  undefined4 uVar1;
  int *******pppppppiVar2;
  uint uVar3;
  int ******ppppppiVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *******pppppppiVar8;
  int *******pppppppiStack_14c;
  float fStack_148;
  int *******pppppppiStack_144;
  undefined4 uStack_140;
  int *******pppppppiStack_13c;
  int *******pppppppiStack_138;
  int *******pppppppiStack_134;
  undefined4 uStack_130;
  int *******pppppppiStack_12c;
  int iStack_128;
  int *******pppppppiStack_124;
  int *******pppppppiStack_120;
  int *******pppppppiStack_11c;
  float fStack_118;
  int *******pppppppiStack_114;
  undefined4 uStack_110;
  int ******ppppppiStack_10c;
  int iStack_108;
  int *******pppppppiStack_104;
  int iStack_100;
  int *******pppppppiStack_fc;
  int iStack_f8;
  int *******pppppppiStack_f4;
  undefined4 uStack_f0;
  float *pfStack_ec;
  undefined4 uStack_e8;
  int *******pppppppiStack_e4;
  int iStack_e0;
  int *******pppppppiStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  float fStack_cc;
  uint uStack_c8;
  int ******ppppppiStack_c4;
  int iStack_b4;
  float afStack_ac [2];
  int *******pppppppiStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int aiStack_8c [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  int local_60;
  int local_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  uVar3 = *(uint *)(in_ECX + 4) & 0xffff;
  local_60 = (&DAT_011e8cf0)[uVar3 * 2];
  local_5c = (&DAT_011e8cf4)[uVar3 * 2];
  if ((local_5c != *(int *)(in_ECX + 4)) || (local_60 == 0)) {
// ===== 008be180 FUN_008be180

/* AI guess (low): Render_DrawFrameCamera - camera and render setup via vtable calls */

void FUN_008be180(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int unaff_EDI;
  float10 fVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  undefined1 auStack_a2 [2];
  float local_a0;
  float local_9c;
  int local_98;
  int local_94;
  undefined1 auStack_90 [12];
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  uVar4 = *(uint *)(in_ECX + 4) & 0xffff;
  local_98 = (&DAT_011e8cf0)[uVar4 * 2];
  local_94 = (&DAT_011e8cf4)[uVar4 * 2];
  if ((local_94 != *(int *)(in_ECX + 4)) || (local_98 == 0)) {
    Connect_EnsureInitAndGet();
    iVar5 = Connect_InitParamError();
    Handle_AssignNodeRef(iVar5);
    if (iVar5 == 0) {
      return;
    }
  }
  FUN_0055fbf0(0xe);
  iVar5 = Handle_SetFloatOne();
  uVar1 = *(undefined4 *)(iVar5 + 0x18);
  local_9c = (float)HandleTable_Lookup();
  iVar6 = (**(code **)(*DAT_0127967c + 0x180))();
  iVar7 = Table_LookupByKeyWord();
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar7 + 0x44));
  (**(code **)(*DAT_0127967c + 0x98))(0,*(undefined4 *)(iVar6 + 4),*(undefined1 *)(iVar6 + 0x10));
  FPState_SetActiveSaver(uVar1,**(undefined4 **)(iVar5 + 0x24));
  FPStateSaver::ctor_dtor(uVar1,0);
  piVar2 = (int *)DAT_0127967c[1];
  uStack_24 = *(undefined4 *)
               ((0x25 - *(int *)(unaff_EDI + 0x10)) * 0xa0 + 4 + *(int *)(DAT_01279898 + 8));
  iVar7 = (*(int *)(unaff_EDI + 0x10) * 5 + 0xb4) * 0x20 + *(int *)(DAT_01279898 + 8);
  iVar6 = Handle_GetValueIfValid();
  iVar5 = *(int *)(iVar6 + 0x44);
  if (iVar5 == 0) {
    iVar5 = *(int *)(iVar6 + 0x40);
  }
  uStack_30 = *(undefined4 *)(iVar5 + 4);
  Handle_GetValueIfValid();
  iVar6 = Handle_GetValueIfValid();
  iVar5 = *(int *)(iVar6 + 0x44);
  if (iVar5 == 0) {
// ===== 008be6e0 FUN_008be6e0

/* AI guess (low): Mat_ComputeLargeTransform - large float and stack-array math, body cut */

void FUN_008be6e0(undefined4 param_1,int param_2,char param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  uint *puVar8;
  uint *puStack_1f0;
  uint *puStack_1ec;
  float *pfStack_1e8;
  int iStack_1e4;
  uint *puStack_1e0;
  undefined4 uStack_1dc;
  float *pfStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  int iStack_1c4;
  int iStack_1b4;
  int local_1b0;
  int local_1ac;
  undefined4 uStack_1a8;
  undefined4 local_1a4;
  float fStack_1a0;
  float fStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float afStack_180 [5];
  float fStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
// ===== 008befb0 FUN_008befb0

/* AI guess (low): Render_BuildViewTransform - builds view transform from projection values
   (partial) */

void FUN_008befb0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  float *in_ECX;
  int iVar12;
  int *piVar13;
  float local_b4;
  float fStack_b0;
  float local_ac;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  float *local_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [8];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  fVar6 = (float)(&DAT_011e8cf0)[((uint)*in_ECX & 0xffff) * 2];
  local_b4 = (float)(&DAT_011e8cf4)[((uint)*in_ECX & 0xffff) * 2];
  if ((local_b4 != *in_ECX) || (local_ac = fVar6, fVar6 == 0.0)) {
    local_98 = in_ECX;
    Connect_EnsureInitAndGet();
    fVar6 = (float)FUN_0072f840();
    local_ac = fVar6;
    Handle_AssignNodeRef(fVar6);
    if (fVar6 == 0.0) goto LAB_008bf482;
  }
  iVar7 = FUN_0055fbf0(0);
  piVar3 = DAT_01279898;
  if (iVar7 == 0) {
    return;
  }
  (**(code **)(*DAT_01279898 + 0x10))(param_1,0x21,2);
  iVar11 = piVar3[2];
  iVar8 = Pool_AllocNextSlot0x38(0);
  if (iVar8 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar11 + 0x104);
  fVar6 = (float)iVar1;
  if (iVar1 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar4 = (float)*(int *)(iVar11 + 0x1504);
  if (*(int *)(iVar11 + 0x1504) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
// ===== 008bf4b0 FUN_008bf4b0

/* AI guess (low): Obj_DumpStateToLog - serializes object state through virtual calls */

void FUN_008bf4b0(int *param_1)

{
  undefined1 auStack_186 [2];
  undefined1 auStack_184 [4];
  undefined1 local_180 [352];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e646db;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Obj_InitDefaultTransform(DAT_01106d90 ^ (uint)(auStack_186 + -10));
  local_14 = 0;
  (**(code **)(*param_1 + 0x18))(local_180);
  FUN_008befb0(param_1,auStack_184);
  puStack_18 = (undefined1 *)0xffffffff;
  Obj_ReleaseChildAndDestroy();
  ExceptionList = pvStack_20;
  return;
}



// ===== 008c0120 FUN_008c0120

/* AI guess (low): Global_ReleaseObj1959e5c - Releases global pointer via vtable slot 0 */

void FUN_008c0120(void)

{
  if (DAT_01959e5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e5c)(1);
  }
  DAT_01959e5c = (undefined4 *)0x0;
  return;
}



// ===== 008c0520 FUN_008c0520

/* AI guess (low): Stack_TopValueAboveThreshold - Compares top entry value against threshold */

undefined4 FUN_008c0520(void)

{
  int iVar1;
  int in_ECX;
  float10 extraout_ST0;
  
  if (-1 < *(int *)(in_ECX + 0x28)) {
    iVar1 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4);
    (**(code **)(**(int **)(iVar1 + 0x14) + 0x38))();
    if (*(float *)(iVar1 + 0x10) <= (float)extraout_ST0) {
      return 1;
    }
  }
  return 0;
}



// ===== 008c0550 FUN_008c0550

/* AI guess (low): Iter_NextIndexOrWrap - advances index, wraps by flag at end */

uint FUN_008c0550(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(int *)(in_ECX + 0x28) + 1;
  if (*(int *)(in_ECX + 0x1c) <= (int)uVar1) {
    uVar1 = (uint)(*(char *)(in_ECX + 0x25) != '\0');
  }
  return uVar1;
}



// ===== 008c0ad0 FUN_008c0ad0

/* AI guess (low): Unk_ProcessFour - Four helper calls, no clear purpose */

void FUN_008c0ad0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = FUN_007a96f0();
  if (cVar1 == '\0') {
    if (*(char *)(in_ECX + 0x30) != '\0') {
      return;
    }
  }
  else if (*(char *)(in_ECX + 0x30) == '\0') {
    return;
  }
  iVar2 = Slots_GetCurrentPtr();
  if ((iVar2 == 0) || (iVar2 = HandleTable_Lookup(), iVar2 == 0)) {
    return;
  }
  FUN_00895eb0();
  return;
}



// ===== 008c0b20 FUN_008c0b20

/* AI guess (low): Wrap_Call_008c0ad0 - Thin wrapper around one helper */

void FUN_008c0b20(void)

{
  float fVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  
  iVar7 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4);
  piVar6 = *(int **)(iVar7 + 0x14);
  uVar4 = *(uint *)(in_ECX + 0x34) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x34)) {
    iVar5 = 0;
  }
  fVar8 = (float10)(**(code **)(*piVar6 + 0x38))();
  if ((float)fVar8 < *(float *)(iVar7 + 0x10)) goto LAB_008c0c57;
  iVar2 = *(int *)(in_ECX + 0x38);
  if (iVar2 == 1) {
LAB_008c0ba6:
    *(undefined1 *)(iVar5 + 0x617) = 0;
  }
  else if (iVar2 == 2) {
    *(undefined1 *)(iVar5 + 0x615) = 0;
  }
  else if (iVar2 == 3) goto LAB_008c0ba6;
  iVar2 = *(int *)(in_ECX + 0x38);
  if (iVar2 == 1) {
LAB_008c0bc6:
    cVar3 = *(char *)(iVar5 + 0x616);
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) goto LAB_008c0c57;
      goto LAB_008c0bc6;
    }
    cVar3 = *(char *)(iVar5 + 0x614);
  }
  if (cVar3 == '\0') goto LAB_008c0c57;
  if (iVar2 == 1) {
LAB_008c0be6:
    *(undefined1 *)(iVar5 + 0x617) = 1;
  }
  else if (iVar2 == 2) {
    *(undefined1 *)(iVar5 + 0x615) = 1;
  }
  else if (iVar2 == 3) goto LAB_008c0be6;
  iVar7 = *(int *)(in_ECX + 0x38);
  if (iVar7 == 1) {
LAB_008c0bff:
    *(undefined1 *)(iVar5 + 0x616) = 0;
  }
  else if (iVar7 == 2) {
    *(undefined1 *)(iVar5 + 0x614) = 0;
  }
  else if (iVar7 == 3) goto LAB_008c0bff;
  iVar7 = *(int *)(in_ECX + 0x28);
  if ((iVar7 == *(int *)(in_ECX + 0x1c) + -1) && (*(char *)(in_ECX + 0x24) == '\0')) {
    return;
  }
  *(int *)(in_ECX + 0x2c) = iVar7;
  uVar4 = iVar7 + 1;
  if (*(int *)(in_ECX + 0x1c) <= (int)uVar4) {
    uVar4 = (uint)(*(char *)(in_ECX + 0x25) != '\0');
  }
  *(uint *)(in_ECX + 0x28) = uVar4;
  FUN_008c0ad0(iVar5);
  iVar7 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4);
  piVar6 = *(int **)(iVar7 + 0x14);
  (**(code **)(*piVar6 + 0x3c))(*(undefined4 *)(iVar7 + 0xc),0);
LAB_008c0c57:
// ===== 008c0fc0 FUN_008c0fc0

/* AI guess (low): Class_SetActiveStateSlot - updates state flags and selects indexed entry */

void FUN_008c0fc0(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x34) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x34)) {
    iVar4 = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x38);
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      *(undefined1 *)(iVar4 + 0x615) = 1;
      goto LAB_008c101d;
    }
    if (iVar1 != 3) goto LAB_008c101d;
  }
  *(undefined1 *)(iVar4 + 0x617) = 1;
LAB_008c101d:
  if (-1 < *(int *)(in_ECX + 0x28)) {
    *(undefined4 *)(*(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4) + 0x18) = 0;
  }
  *(int *)(in_ECX + 0x28) = param_1;
  if (*(int *)(in_ECX + 0x1c) <= param_1) {
    uVar3 = param_1 + 1;
    if (*(int *)(in_ECX + 0x1c) <= (int)uVar3) {
      uVar3 = (uint)(*(char *)(in_ECX + 0x25) != '\0');
    }
    *(uint *)(in_ECX + 0x28) = uVar3;
  }
  *(undefined4 *)(*(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4) + 0x18) = 0x3f800000;
  cVar2 = FUN_007a96f0();
  if (cVar2 == '\0') {
    if (*(char *)(in_ECX + 0x30) != '\0') {
      return;
    }
  }
  else if (*(char *)(in_ECX + 0x30) == '\0') {
    return;
  }
  iVar4 = Slots_GetCurrentPtr();
  if ((iVar4 == 0) || (iVar4 = HandleTable_Lookup(), iVar4 == 0)) {
    return;
  }
  FUN_00895eb0();
  return;
}



// ===== 008c1350 FUN_008c1350

/* AI guess (low): Input_IsReservedKey - Checks key codes against fixed set */

uint FUN_008c1350(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_004af700();
  iVar2 = Obj_GetActiveIndex();
  uVar3 = FUN_004af720();
  if (((((iVar1 == -1) && (iVar2 == -1)) || (uVar3 == 0x13)) ||
      (((uVar3 == 0x17 || (uVar3 = iVar1 - 7, uVar3 < 8)) ||
       ((iVar1 == 0x40 || ((iVar1 == 0x18 || (iVar1 == 0x19)))))))) ||
     ((iVar1 == 10 ||
      (((((iVar1 == 0xb || (iVar2 - 7U < 8)) || (iVar2 == 0x40)) ||
        ((iVar2 == 0x18 || (iVar2 == 0x19)))) || ((iVar2 == 10 || (iVar2 == 0xb)))))))) {
    return uVar3 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



// ===== 008c13d0 FUN_008c13d0

/* AI guess (low): Obj_IsTypeOneOfPair - checks type field equals 0x13 or 0x17 */

uint FUN_008c13d0(int param_1)

{
  uint uVar1;
  int in_ECX;
  bool bVar2;
  
  uVar1 = 0;
  if ((*(int *)(in_ECX + 100) == 0) ||
     ((uVar1 = *(uint *)(*(int *)(in_ECX + 100) + 0x34), uVar1 != 0x13 && (uVar1 != 0x17)))) {
    return uVar1 & 0xffffff00;
  }
  if (param_1 != 0) {
    bVar2 = uVar1 == 0x17;
    uVar1 = CONCAT31((int3)(uVar1 >> 8),bVar2);
    *(bool *)param_1 = bVar2;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}



// ===== 008c1400 FUN_008c1400

/* AI guess (low): Check_IsModeCodePair - tests two state codes against fixed values */

undefined4 FUN_008c1400(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004af700();
  iVar2 = Obj_GetActiveIndex();
  if (((((iVar1 == 0x18) || (iVar1 == 0x19)) || (iVar1 == 10)) ||
      ((iVar1 == 0xb || (iVar2 == 0x18)))) || ((iVar2 == 0x19 || ((iVar2 == 10 || (iVar2 == 0xb)))))
     ) {
    return 1;
  }
  return 0;
}



// ===== 008c1450 FUN_008c1450

/* AI guess (low): Class_IsStateSeven - returns whether state from helper equals 7 */

bool FUN_008c1450(void)

{
  int iVar1;
  
  iVar1 = FUN_004af700();
  Obj_GetActiveIndex();
  return iVar1 == 7;
}



// ===== 008c1470 FUN_008c1470

/* AI guess (low): Getter_HasValue94 - Returns whether field at offset 0x94 is nonzero */

bool FUN_008c1470(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x94) != 0;
}



// ===== 008c1840 FUN_008c1840

/* AI guess (low): Obj_LookupAndNotify - Looks up object, notifies children via virtual calls */

int * FUN_008c1840(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  int *unaff_EBP;
  int unaff_ESI;
  
  piVar4 = (int *)Table_FindByKeyAt28(param_2);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  cVar3 = FUN_004a3a40();
  if (cVar3 == '\0') {
    (**(code **)(*piVar4 + 0x3c))();
  }
  if (((param_2 != 0xf) && (param_2 != 0x10)) ||
     (cVar3 = Tree_IsAncestorOf(DAT_012779ec), cVar3 == '\0')) {
    (**(code **)(*in_ECX + 0x5c))(param_2,param_1 + 0x43c,param_1 + 0x440,0,0,0);
    return piVar4;
  }
  piVar1 = (int *)piVar4[9];
  (**(code **)(*piVar1 + 0x88))(in_ECX + 0x3a,0,0);
  iVar5 = 0;
  if (piVar1[0xb] < 1) {
    return piVar4;
  }
  piVar4 = piVar1 + 2;
  do {
    piVar2 = *(int **)(*piVar4 + 8);
    cVar3 = Tree_IsAncestorOf(DAT_012779e8);
    if (cVar3 != '\0') {
      (**(code **)(*piVar2 + 0x88))(unaff_ESI + 0x43c,unaff_ESI + 0x440,0);
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < piVar1[0xb]);
  return unaff_EBP;
}



// ===== 008c1940 FUN_008c1940

/* AI guess (low): Anim_InitSubObjectSlots - Creates animation sub-objects in fixed slot order */

void FUN_008c1940(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  undefined4 uVar7;
  int iStack_8;
  
  iVar6 = (int)param_1;
  if (in_ECX[0x1d] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0xf);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      cVar3 = Tree_IsAncestorOf(DAT_012779ec);
      if (cVar3 == '\0') {
        (**(code **)(*in_ECX + 0x5c))(0xf,(int)param_1 + 0x43c,(int)param_1 + 0x440,0,0,0);
      }
      else {
        piVar1 = (int *)piVar4[9];
        (**(code **)(*piVar1 + 0x88))(in_ECX + 0x3a);
        iStack_8 = 0;
        if (0 < piVar1[0xb]) {
          param_1 = piVar1 + 2;
          do {
            piVar2 = *(int **)(*param_1 + 8);
            cVar3 = Tree_IsAncestorOf(DAT_012779e8);
            if (cVar3 != '\0') {
              (**(code **)(*piVar2 + 0x88))(iVar6 + 0x43c,iVar6 + 0x440,0);
            }
            param_1 = param_1 + 1;
            iStack_8 = iStack_8 + 1;
          } while (iStack_8 < piVar1[0xb]);
        }
      }
    }
    in_ECX[0x1d] = (int)piVar4;
  }
  if (in_ECX[0x1e] == 0) {
    iVar5 = FUN_008c1840(iVar6,0x10);
    in_ECX[0x1e] = iVar5;
  }
  if (in_ECX[0x1f] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x11);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x11,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x1f] = (int)piVar4;
  }
  if (in_ECX[0x20] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x14);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x14,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x20] = (int)piVar4;
  }
  if (in_ECX[0x21] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x15);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
// ===== 008c2390 FUN_008c2390

/* AI guess (low): Check_ObjTypeAndFlag - checks object type 0x13 or 0x17 and flag */

undefined4 FUN_008c2390(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 100);
  if ((iVar1 != 0) &&
     (((*(int *)(iVar1 + 0x34) == 0x13 || (*(int *)(iVar1 + 0x34) == 0x17)) &&
      (*(int *)(iVar1 + 0x38) != 0)))) {
    cVar2 = Tree_IsAncestorOf(DAT_01959e54);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}



// ===== 008c23d0 FUN_008c23d0

/* AI guess (low): Objs_SetWeightOne - calls vtable 0x34 on four objects */

void FUN_008c23d0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x94);
  if (piVar1 != (int *)0x0) {
    Array_GrowAndPush(param_2);
    (**(code **)(*piVar1 + 0x34))(param_1,0x3f800000,0);
    Obj_ClearField0x24();
  }
  piVar1 = *(int **)(in_ECX + 0x98);
  if (piVar1 != (int *)0x0) {
    Array_GrowAndPush(param_2);
    (**(code **)(*piVar1 + 0x34))(param_1,0x3f800000,0);
    Obj_ClearField0x24();
  }
  piVar1 = *(int **)(in_ECX + 0x9c);
  if (piVar1 != (int *)0x0) {
    Array_GrowAndPush(param_2);
    (**(code **)(*piVar1 + 0x34))(param_1,0x3f800000,0);
    Obj_ClearField0x24();
  }
  piVar1 = *(int **)(in_ECX + 0x90);
  if (piVar1 != (int *)0x0) {
    Array_GrowAndPush(param_2);
    (**(code **)(*piVar1 + 0x34))(param_1,0x3f800000,0);
    Obj_ClearField0x24();
  }
  return;
}



// ===== 008c25a0 FUN_008c25a0

/* AI guess (low): Unk_Calls_4a4620 - Calls helper, purpose unclear */

undefined4 FUN_008c25a0(undefined1 *param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x5c) == 0x12) {
    return 1;
  }
  iVar2 = *(int *)(in_ECX + 100);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(int *)(iVar2 + 0x34) == 0x12) && (*(int *)(iVar2 + 0x24) < 5)) break;
    iVar2 = Getter_Parent();
  }
  fVar3 = (float10)(**(code **)(**(int **)(iVar2 + 0x38) + 0x38))();
  *param_2 = (float)fVar3;
  cVar1 = Tree_IsAncestorOf(DAT_01959e5c);
  if (cVar1 != '\0') {
    *param_1 = 1;
  }
  return 1;
}



// ===== 008c2610 FUN_008c2610

/* AI guess (low): Obj_PropagateOwnerField - Propagates owner value through linked child objects */

void FUN_008c2610(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + local_8 * 4);
      if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x24), iVar1 != 0)) {
        cVar3 = Tree_IsAncestorOf(DAT_01959e5c);
        if (cVar3 == '\0') {
          cVar3 = Tree_IsAncestorOf(DAT_012779cc);
          if ((cVar3 != '\0') && (iVar4 = 0, 0 < *(int *)(iVar1 + 0x1c))) {
            piVar5 = (int *)(iVar1 + 8);
            do {
              iVar2 = *(int *)(*piVar5 + 8);
              if ((iVar2 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01959e5c), cVar3 != '\0')) {
                *(undefined4 *)(iVar2 + 0x38) = param_1;
              }
              iVar4 = iVar4 + 1;
              piVar5 = piVar5 + 1;
            } while (iVar4 < *(int *)(iVar1 + 0x1c));
          }
        }
        else {
          *(undefined4 *)(iVar1 + 0x38) = param_1;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x30));
  }
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + local_8 * 4);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x34) == 0x12)) && (*(int *)(iVar1 + 0x38) != 0)) {
        cVar3 = Tree_IsAncestorOf(DAT_01959e5c);
        if (cVar3 == '\0') {
          cVar3 = Tree_IsAncestorOf(DAT_012779cc);
          if (cVar3 != '\0') {
            iVar1 = *(int *)(iVar1 + 0x38);
            iVar4 = 0;
            if (0 < *(int *)(iVar1 + 0x1c)) {
              piVar5 = (int *)(iVar1 + 8);
              do {
                iVar2 = *(int *)(*piVar5 + 8);
                if ((iVar2 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01959e5c), cVar3 != '\0')) {
                  *(undefined4 *)(iVar2 + 0x38) = param_1;
                }
                iVar4 = iVar4 + 1;
                piVar5 = piVar5 + 1;
              } while (iVar4 < *(int *)(iVar1 + 0x1c));
            }
          }
        }
        else {
          *(undefined4 *)(*(int *)(iVar1 + 0x38) + 0x38) = param_1;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x40));
  }
  return;
}



// ===== 008c2da0 FUN_008c2da0

/* AI guess (low): Scene_PropagateTargetToChildren - Sets target fields on child objects from param
    */

void FUN_008c2da0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    do {
      iVar5 = 0;
      iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + local_8 * 4);
      if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x24), iVar1 != 0)) {
        cVar3 = Tree_IsAncestorOf(DAT_01959e5c);
        if (cVar3 != '\0') {
          if (param_1 == 0) {
            *(undefined4 *)(iVar1 + 0x34) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 4);
          }
          if (*(char *)(in_ECX + 0xf8) != '\0') {
            *(undefined1 *)(iVar1 + 0x30) = 1;
          }
        }
        cVar3 = Tree_IsAncestorOf(DAT_01959e54);
        if (cVar3 == '\0') {
          cVar3 = Tree_IsAncestorOf(DAT_012779cc);
          if ((cVar3 != '\0') && (0 < *(int *)(iVar1 + 0x1c))) {
            piVar4 = (int *)(iVar1 + 8);
            do {
              iVar2 = *(int *)(*piVar4 + 8);
              if ((iVar2 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01959e5c), cVar3 != '\0')) {
                if (param_1 == 0) {
                  *(undefined4 *)(iVar2 + 0x34) = 0;
                }
                else {
                  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 4);
                }
              }
              iVar5 = iVar5 + 1;
              piVar4 = piVar4 + 1;
            } while (iVar5 < *(int *)(iVar1 + 0x1c));
          }
        }
        else {
          if (param_1 == 0) {
            *(undefined4 *)(iVar1 + 0x2c) = 0;
          }
          else {
            *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 4);
          }
          if (*(char *)(in_ECX + 0xf8) != '\0') {
            *(undefined1 *)(iVar1 + 0x28) = 1;
          }
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x30));
  }
  return;
}



// ===== 008c3140 FUN_008c3140

/* AI guess (low): Order_DispatchFormEvent - Handles order form event codes, sends order event to
   server */

void FUN_008c3140(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int in_ECX;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  code *pcVar15;
  undefined4 local_24;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar9 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6491b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((3 < param_1) && (param_1 < 7)) || (param_1 - 0x41U < 3)) {
    uVar2 = HandleTable_ResolvePtr();
    iVar3 = Slots_GetCurrentPtr();
    param_1 = 0;
    local_24 = 0;
    if ((iVar3 != 0) && (param_1 = HandleTable_Lookup(), param_1 != 0)) {
      local_24 = Table_LookupIdValue_5();
    }
    if (((iVar9 == 4) || (iVar9 == 0x41)) &&
       ((*(int *)(in_ECX + 0x94) != 0 && (*(char *)(in_ECX + 0x100) != '\0')))) {
      if (param_1 == 0) goto LAB_008c3317;
      *(undefined1 *)(in_ECX + 0x100) = 0;
      cVar1 = Pair_CompareNotEqual(&DAT_01277b08);
      if (cVar1 != '\0') {
        Class_GetSubobjectByMode();
        iVar3 = Handle_ResolveSlotD();
        Get_Subobject378();
        uVar4 = Handle_ResolveSlotD();
        cVar1 = FUN_007a96f0();
        if ((cVar1 == *(char *)(in_ECX + 0xf8)) && (iVar3 != 0)) {
          iVar5 = std::bad_alloc::ctor_dtor(0x100);
          local_4 = 0;
          if (iVar5 == 0) {
            piVar7 = (int *)0x0;
          }
          else {
            pcVar15 = FUN_007fc340;
            uVar14 = 0;
            uVar13 = 0;
            uVar12 = 0;
            uVar11 = 0;
            uVar10 = 3;
            uVar6 = Handle_ResolveAndQuery(local_10);
            piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                      (local_24 + 0x480,uVar6,uVar10,uVar11,uVar12,uVar13,uVar14,
                                       pcVar15);
          }
          local_4 = 0xffffffff;
          (**(code **)(*piVar7 + 0x18))(0,uVar2,uVar2,iVar3,0,uVar4,0,1,0);
          (**(code **)(*piVar7 + 8))();
        }
      }
    }
    if ((param_1 != 0) &&
       (((uVar8 = *(uint *)(local_24 + 0x36c) & 1, uVar8 != 0 && ((iVar9 == 5 || (iVar9 == 0x42))))
        || ((uVar8 != 1 && ((iVar9 == 4 || (iVar9 == 0x41)))))))) {
// ===== 008c3490 FUN_008c3490

/* AI guess (low): Ai_UpdateActionState - state machine dispatching action codes to helper */

void FUN_008c3490(char param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  bool bVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  uVar3 = *(uint *)(in_ECX + 0xf4) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xf4)) {
    iVar4 = 0;
  }
  iVar1 = *(int *)(iVar4 + 0x494);
  iVar4 = *(int *)(iVar4 + 0x78);
  if (*(char *)(in_ECX + 0xf8) == '\0') {
    if (iVar4 != 5) {
      if ((iVar4 != 6) && (iVar4 != 7)) {
        return;
      }
      if ((param_1 == '\0') || (*(char *)(in_ECX + 0x101) == '\0')) {
        if (*(char *)(in_ECX + 0x102) == '\0') {
          Anim_SetStateWithOverride(0x13,1);
          return;
        }
        Anim_SetStateWithOverride(0x13,2);
        return;
      }
      if (*(char *)(in_ECX + 0x103) == '\0') {
        Anim_SetStateWithOverride(0x17,1);
        return;
      }
      Anim_SetStateWithOverride(0x17,2);
      return;
    }
    if ((param_1 != '\0') && (*(char *)(in_ECX + 0x101) != '\0')) {
      Anim_SetStateWithOverride(0x17,1);
      return;
    }
    uVar8 = 0x13;
    goto LAB_008c370a;
  }
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  if (param_1 == '\0') {
    uVar8 = 0x13;
    goto LAB_008c370a;
  }
  piVar2 = *(int **)(in_ECX + 0x60);
  _param_1 = -1.0;
  if (piVar2 != (int *)0x0) {
    fVar7 = (float10)(**(code **)(*piVar2 + 0x2c))();
    _param_1 = (float)fVar7;
  }
  if (iVar4 == 5) {
    if (0 < iVar1) {
      if (iVar1 < 3) {
        FUN_008c3140(0x3d);
        piVar5 = *(int **)(in_ECX + 0x60);
        if ((piVar5 != (int *)0x0) && (piVar2 != (int *)0x0)) {
          bVar6 = piVar2[10] == 0x12;
          goto LAB_008c36e7;
        }
      }
      else if (iVar1 == 3) {
        FUN_008c3140(0x3b);
        piVar5 = *(int **)(in_ECX + 0x60);
        if (((piVar5 != (int *)0x0) && (piVar2 != (int *)0x0)) && (piVar2[10] == 1)) {
          piVar5[7] = piVar2[7];
          (**(code **)(*piVar5 + 0x30))(_param_1,0);
        }
      }
// ===== 008c3a10 FUN_008c3a10

/* AI guess (low): Scene_ConfigureObjects - Configures scene objects via many helpers */

void FUN_008c3a10(undefined4 param_1)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int in_ECX;
  int iVar11;
  float10 fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  code *pcVar19;
  undefined4 uStack_28;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6494b;
  local_c = ExceptionList;
  uVar3 = *(uint *)(in_ECX + 0xf4) & 0xffff;
  iVar9 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xf4)) {
    iVar9 = 0;
  }
  piVar10 = *(int **)(in_ECX + 0x94);
  if (piVar10 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_c;
  fVar12 = (float10)(**(code **)(*piVar10 + 0x2c))(DAT_01106d90 ^ (uint)(auStack_10 + -0x28));
  fVar1 = (float)fVar12;
  uStack_28 = -1.0;
  fVar13 = (float)piVar10[0xe];
  if ((fVar13 <= 0.0) || (fVar1 < fVar13)) {
    if (1.0 <= fVar1) {
      uStack_28 = fVar1 - 1.0;
    }
  }
  else {
    uStack_28 = fVar1 - fVar13;
  }
  iVar4 = Slots_GetCurrentPtr();
  iVar11 = 0;
  if (iVar4 != 0) {
    iVar11 = HandleTable_Lookup();
  }
  if (((0.14 <= fVar1) && (iVar11 != 0)) && (*(char *)(in_ECX + 0x100) != '\0')) {
    iVar4 = Table_LookupIdValue_5();
    uVar3 = *(uint *)(iVar4 + 0x36c) & 1;
    if (((uVar3 != 0) && ((piVar10[10] == 5 || (piVar10[10] == 0x42)))) ||
       ((uVar3 != 1 && ((piVar10[10] == 4 || (piVar10[10] == 0x41)))))) {
      *(undefined1 *)(in_ECX + 0x100) = 0;
      cVar2 = Pair_CompareNotEqual(&DAT_01277b08);
      if (cVar2 != '\0') {
        Class_GetSubobjectByMode();
        iVar11 = Handle_ResolveSlotD();
        Get_Subobject378();
        uVar5 = Handle_ResolveSlotD();
        cVar2 = FUN_007a96f0();
        if ((cVar2 == *(char *)(in_ECX + 0xf8)) && (iVar11 != 0)) {
          iVar6 = std::bad_alloc::ctor_dtor(0x100);
          uStack_4 = 0;
          if (iVar6 == 0) {
            piVar8 = (int *)0x0;
// ===== 008c3eb0 FUN_008c3eb0

/* AI guess (low): Ai_UpdateSubtasks - Per-frame update calling subtask virtuals; truncated */

void FUN_008c3eb0(undefined4 param_1)

{
  uint *puVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  
  iVar7 = (&DAT_011e8cf0)[(in_ECX[0x3d] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x3d] & 0xffffU) * 2] != in_ECX[0x3d]) {
    iVar7 = 0;
  }
  if (*(char *)(iVar7 + 0x834) != '\a') {
    if (*(char *)(iVar7 + 0x849) == '\0') {
      uVar9 = 0xe;
    }
    else {
      uVar9 = 0x40;
    }
    FUN_008c3140(uVar9);
  }
  FUN_008c3a10(param_1);
  piVar3 = (int *)in_ECX[0x27];
  if (piVar3 != (int *)0x0) {
    fVar8 = (float10)(**(code **)(*piVar3 + 0x2c))();
    fVar2 = (float)fVar8;
    if ((((0.0 < (float)piVar3[0xe]) && ((float)piVar3[0xe] <= fVar2)) || (1.0 <= fVar2)) ||
       (fVar2 < 0.0)) {
      in_ECX[0x27] = 0;
    }
    else {
      (**(code **)(*piVar3 + 0x38))(param_1);
    }
  }
  piVar3 = (int *)in_ECX[0x24];
  if (piVar3 != (int *)0x0) {
    fVar8 = (float10)(**(code **)(*piVar3 + 0x2c))();
    fVar2 = (float)fVar8;
    if (((0.0 < (float)piVar3[0xe]) && ((float)piVar3[0xe] <= fVar2)) ||
       ((1.0 <= fVar2 || (fVar2 < 0.0)))) {
      in_ECX[0x24] = 0;
    }
    else {
      (**(code **)(*piVar3 + 0x38))(param_1);
    }
  }
  cVar5 = FUN_008c1350();
  if (((cVar5 == '\0') || (0.05 < *(float *)(iVar7 + 0x984))) ||
     (cVar5 = FUN_007adb30(), cVar5 != '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (((in_ECX[0x15] == -1) || (in_ECX[0x15] == -2)) && (in_ECX[0x19] == 0)) {
    piVar3 = (int *)in_ECX[0x18];
    if (piVar3 != (int *)0x0) {
      if (*(char *)((int)piVar3 + 0x2d) == '\0') {
        fVar8 = (float10)(**(code **)(*piVar3 + 0x2c))();
        fVar2 = (float)fVar8;
        if (((0.0 < (float)piVar3[0xe]) && ((float)piVar3[0xe] <= fVar2)) ||
           ((1.0 <= fVar2 || (fVar2 < 0.0)))) goto LAB_008c4078;
      }
      goto LAB_008c4074;
    }
  }
  else {
LAB_008c4074:
    if (!bVar4) goto LAB_008c4081;
  }
LAB_008c4078:
// ===== 008c47e0 FUN_008c47e0

/* AI guess (low): Obj_SetOwnerAndNotify - Sets owner field, calls virtuals 0x58 twice, then helper
    */

void FUN_008c47e0(int param_1)

{
  int *in_ECX;
  
  if (param_1 == 0) {
    in_ECX[0x3d] = 0;
  }
  else {
    in_ECX[0x3d] = *(int *)(param_1 + 4);
  }
  (**(code **)(*in_ECX + 0x58))(0x18,param_1 + 0x478,0,0);
  (**(code **)(*in_ECX + 0x58))(0x19,param_1 + 0x478,0,0);
  FUN_008c2da0(param_1);
  return;
}



// ===== 008c4b10 FUN_008c4b10

/* AI guess (low): Array_BuildSlotPointers27 - fills 27-slot pointer array from object fields,
   partial */

void FUN_008c4b10(float param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int *piVar7;
  int unaff_EDI;
  float10 fVar8;
  undefined4 uVar9;
  undefined1 auStack_86 [6];
  int local_80;
  int local_7c;
  int *local_78 [12];
  int local_48;
  int local_44;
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
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e64ae8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_86 + -0x12);
  ExceptionList = &local_c;
  local_80 = 0;
  local_7c = 0;
  local_4 = 0;
  iVar3 = std::bad_alloc::ctor_dtor(0x1b,&DAT_011e86e0,uVar2);
  if (local_80 == 0) {
    local_7c = 0x1b;
    iVar5 = 0;
    do {
      local_78[iVar5] = (int *)0x0;
      *(undefined1 *)(iVar3 + iVar5) = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x1b);
    if (*(char *)(in_ECX + 0xf8) == '\0') {
      local_78[1] = *(int **)(in_ECX + 0xec);
      local_78[2] = *(int **)(in_ECX + 0xf0);
    }
    else {
      if (*(int *)(in_ECX + 0x74) != 0) {
        local_78[1] = *(int **)(*(int *)(in_ECX + 0x74) + 0x24);
      }
      if (*(int *)(in_ECX + 0x78) != 0) {
        local_78[2] = *(int **)(*(int *)(in_ECX + 0x78) + 0x24);
      }
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      local_78[3] = *(int **)(*(int *)(in_ECX + 0x7c) + 0x24);
    }
    if (*(int *)(in_ECX + 0x80) != 0) {
      local_78[4] = *(int **)(*(int *)(in_ECX + 0x80) + 0x24);
    }
    if (*(int *)(in_ECX + 0x84) != 0) {
      local_78[5] = *(int **)(*(int *)(in_ECX + 0x84) + 0x24);
    }
    if (*(int *)(in_ECX + 0x88) != 0) {
      local_78[6] = *(int **)(*(int *)(in_ECX + 0x88) + 0x24);
    }
// ===== 008c5330 FUN_008c5330

/* AI guess (low): Anim_ForwardStateEngine - Calls AnimStateEngine vtable slot 1C */

void FUN_008c5330(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004af700();
  Anim::AnimStateEngine::vf1C(param_1,uVar1);
  return;
}



// ===== 008c5570 FUN_008c5570

/* AI guess (low): State_IsNotFive - Compares state to 5 */

bool FUN_008c5570(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  float10 extraout_ST0;
  
  iVar2 = *(int *)(in_ECX + 100);
  if (iVar2 == 0) {
    iVar2 = *(int *)(in_ECX + 0x5c);
    if ((0x4c < iVar2) && ((iVar2 < 0x57 || (iVar2 == 0x5b)))) {
      return true;
    }
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x34);
    if ((0x4c < iVar3) && ((iVar3 < 0x57 || (iVar3 == 0x5b)))) {
      fVar4 = (float10)(**(code **)(**(int **)(iVar2 + 0x38) + 0x48))();
      fVar1 = *(float *)(iVar2 + 0x98);
      (**(code **)(**(int **)(iVar2 + 0x38) + 0x38))();
      if (*(int *)(iVar2 + 0x24) != 4) {
        return *(int *)(iVar2 + 0x24) != 5;
      }
      if ((float)extraout_ST0 < fVar1 - (float)((float10)0.10000000149011612 / fVar4)) {
        return true;
      }
    }
  }
  return false;
}



// ===== 008c5620 FUN_008c5620

/* AI guess (low): Scene_SetOwnerForChildren_008c5620 - walks two child lists and sets owner field
    */

void FUN_008c5620(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + local_8 * 4);
      if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x24), iVar1 != 0)) {
        cVar3 = Tree_IsAncestorOf(DAT_01959e5c);
        if (cVar3 == '\0') {
          cVar3 = Tree_IsAncestorOf(DAT_012779cc);
          if ((cVar3 != '\0') && (iVar4 = 0, 0 < *(int *)(iVar1 + 0x1c))) {
            piVar5 = (int *)(iVar1 + 8);
            do {
              iVar2 = *(int *)(*piVar5 + 8);
              if ((iVar2 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01959e5c), cVar3 != '\0')) {
                *(undefined4 *)(iVar2 + 0x38) = param_1;
              }
              iVar4 = iVar4 + 1;
              piVar5 = piVar5 + 1;
            } while (iVar4 < *(int *)(iVar1 + 0x1c));
          }
        }
        else {
          *(undefined4 *)(iVar1 + 0x38) = param_1;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x30));
  }
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + local_8 * 4);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x34) == 0x38)) && (*(int *)(iVar1 + 0x38) != 0)) {
        cVar3 = Tree_IsAncestorOf(DAT_01959e5c);
        if (cVar3 == '\0') {
          cVar3 = Tree_IsAncestorOf(DAT_012779cc);
          if (cVar3 != '\0') {
            iVar1 = *(int *)(iVar1 + 0x38);
            iVar4 = 0;
            if (0 < *(int *)(iVar1 + 0x1c)) {
              piVar5 = (int *)(iVar1 + 8);
              do {
                iVar2 = *(int *)(*piVar5 + 8);
                if ((iVar2 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01959e5c), cVar3 != '\0')) {
                  *(undefined4 *)(iVar2 + 0x38) = param_1;
                }
                iVar4 = iVar4 + 1;
                piVar5 = piVar5 + 1;
              } while (iVar4 < *(int *)(iVar1 + 0x1c));
            }
          }
        }
        else {
          *(undefined4 *)(*(int *)(iVar1 + 0x38) + 0x38) = param_1;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x40));
  }
  return;
}



// ===== 008c6ed0 FUN_008c6ed0

/* AI guess (low): Class_FreeAndClearC - frees first field and zeroes three fields */

void FUN_008c6ed0(void)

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



// ===== 008c8510 FUN_008c8510

/* AI guess (low): Class_FreeMemberIfSet6 - Frees member via FUN_00466680 */

void FUN_008c8510(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 008c9480 FUN_008c9480

/* AI guess (low): Mat_TransformPointCross - cross product of offsets plus translation fields */

void FUN_008c9480(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  
  fVar3 = *param_1 - *(float *)(in_ECX + 0x60);
  fVar4 = param_1[1] - *(float *)(in_ECX + 100);
  fVar5 = param_1[2] - *(float *)(in_ECX + 0x68);
  fVar1 = *(float *)(in_ECX + 0xf8);
  fVar6 = fVar1 * fVar3 - *(float *)(in_ECX + 0xf0) * fVar5;
  fVar2 = *(float *)(in_ECX + 0xf4);
  fVar3 = *(float *)(in_ECX + 0xf0) * fVar4 - fVar2 * fVar3;
  param_2[2] = fVar3;
  *param_2 = fVar2 * fVar5 - fVar1 * fVar4;
  param_2[3] = 0.0;
  param_2[1] = fVar6;
  *param_2 = *(float *)(in_ECX + 0xe0) + *param_2;
  param_2[1] = *(float *)(in_ECX + 0xe4) + fVar6;
  param_2[2] = *(float *)(in_ECX + 0xe8) + fVar3;
  param_2[3] = *(float *)(in_ECX + 0xec) + 0.0;
  return;
}



// ===== 008c9830 FUN_008c9830

/* AI guess (low): Obj_InitRecordFromParams - Initialises record fields from parameters */

void FUN_008c9830(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  
  FUN_004e8df0(0xff);
  uVar2 = 0;
  in_ECX[6] = 0;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  uVar1 = *param_2;
  in_ECX[5] = param_4;
  in_ECX[3] = uVar1;
  in_ECX[4] = param_3;
  if (param_5 != 0) {
    uVar2 = *(undefined4 *)(param_5 + 4);
  }
  in_ECX[6] = uVar2;
  return;
}



// ===== 008c98d0 FUN_008c98d0

/* AI guess (low): Geom_UpdateBoundsAndSubmit_008c98d0 - offsets two world points then submits
   bounds */

void FUN_008c98d0(int param_1)

{
  int in_ECX;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [44];
  
  if (*(int *)(in_ECX + 0xb4) != 0) {
    local_48 = *(float *)(param_1 + 0x24) + *(float *)(in_ECX + 0xb8);
    local_44 = *(float *)(param_1 + 0x28) + *(float *)(in_ECX + 0xbc);
    local_40 = *(float *)(param_1 + 0x2c) + *(float *)(in_ECX + 0xc0);
    local_3c = *(float *)(param_1 + 0x24) + *(float *)(in_ECX + 0xc4);
    local_38 = *(float *)(param_1 + 0x28) + *(float *)(in_ECX + 200);
    local_34 = *(float *)(param_1 + 0x2c) + *(float *)(in_ECX + 0xcc);
    Struct_CopyResetFlags(local_30,&local_48);
    Setter_Copy8DwordsAndRefresh(local_30);
  }
  return;
}



// ===== 008c9aa0 FUN_008c9aa0

/* AI guess (low): Class_UpdateAttachedPoint - computes vector from fields and calls helper */

void FUN_008c9aa0(int param_1)

{
  int in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [28];
  
  if (*(int *)(in_ECX + 0xe0) != 0) {
    local_2c = *(undefined4 *)(param_1 + 0x24);
    local_28 = *(undefined4 *)(param_1 + 0x28);
    local_24 = *(undefined4 *)(param_1 + 0x2c);
    Struct_CopyWithZeroTail(local_20,&local_2c);
    FUN_00aaeb40(local_20,0);
  }
  return;
}



// ===== 008c9b10 FUN_008c9b10

/* AI guess (low): Anim_SetPoseFromTable - pose transform with lock helpers */

void FUN_008c9b10(int param_1)

{
  int *piVar1;
  float *pfVar2;
  int in_ECX;
  undefined1 auStackY_d8 [128];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e64fa8;
  local_1c = ExceptionList;
  if (*(char *)(in_ECX + 0x1f) == '\0') {
    *(int *)(in_ECX + 0xdc) = param_1;
    return;
  }
  if (((*(int *)(in_ECX + 0xdc) != param_1) && (*(int *)(in_ECX + 0x68) != 0)) &&
     (*(int *)(in_ECX + 0xd0 + param_1 * 4) != 0)) {
    piVar1 = *(int **)(in_ECX + 0x18);
    ExceptionList = &local_1c;
    Sync_ResetEventAndEnter(DAT_01106d90 ^ (uint)(auStackY_d8 + 0x88));
    local_14 = 0;
    pfVar2 = (float *)FUN_00b58fb0();
    local_2c = pfVar2[1] + 0.0;
    local_28 = pfVar2[2] + 0.0;
    local_30 = *pfVar2 + 0.0;
    local_24 = pfVar2[3] + 0.0;
    FUN_00ac1810();
    Class_RemoveListener(piVar1);
    (**(code **)(*piVar1 + 8))(*(undefined4 *)(*(int *)(in_ECX + 0xd0 + param_1 * 4) + 0x10));
    Obj_RegisterChild(piVar1);
    Obj_DecrementRefAndRelease();
    FUN_00b58fc0(&local_30);
    *(int *)(in_ECX + 0xdc) = param_1;
    local_14 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  ExceptionList = local_1c;
  return;
}



// ===== 008cbba0 FUN_008cbba0

/* AI guess (low): Obj_CloseThenFreeField4B - Calls helper then frees member pointer */

void FUN_008cbba0(void)

{
  int in_ECX;
  
  List_ClearAndFree();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008cbd90 FUN_008cbd90

/* AI guess (low): Class_InitAlloc_008cbd90 - Allocation constructor, no other clues */

void FUN_008cbd90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 008cd1a0 FUN_008cd1a0

/* AI guess (low): Rand_SetFloatPairOffset - Random float offsets, loops four slots */

void FUN_008cd1a0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint3 uVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  
  fVar1 = *(float *)(in_ECX + 0xc);
  fVar2 = *(float *)(in_ECX + 0x10);
  uVar5 = Rand_NextWord();
  fVar3 = *(float *)(in_ECX + 0x14);
  fVar4 = *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x24) = (float)uVar5 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  uVar5 = Rand_NextWord();
  *(float *)(in_ECX + 0x28) = (float)uVar5 * DAT_0126e4b8 * (fVar4 - fVar3) + fVar3;
  iVar7 = 4;
  do {
    uVar6 = *(uint *)(*(int *)(in_ECX + 0x1c) + iVar7) & 0xffff;
    if (((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(*(int *)(in_ECX + 0x1c) + iVar7)) &&
       ((&DAT_011e8cf0)[uVar6 * 2] != 0)) {
      Random_LerpRangeFields();
    }
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0x20);
  return;
}



// ===== 008ce330 FUN_008ce330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Serial_WriteVectorBlock - calls vtable writes for params, body cut */

void FUN_008ce330(int *param_1,undefined4 param_2)

{
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined1 auStack_6c [2];
  undefined1 auStack_6a [6];
  undefined1 auStack_64 [7];
  undefined1 local_5d;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_4c;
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
  
  uStack_74 = param_2;
  piStack_78 = param_1;
  uStack_7c = 0x8ce347;
  FUN_008dc220();
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_40 = 0x3f800000;
  local_30 = 0x3f800000;
  local_20 = 0x3f800000;
  local_5d = 0;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  local_4c = CONCAT44(DAT_0127931c,DAT_01279318);
  uStack_74 = 0x30;
  piStack_78 = &local_40;
  local_44 = DAT_01279320;
  local_5c = 0;
  local_58 = 0;
  uStack_7c = 0x8ce409;
  (**(code **)(*param_1 + 0x1c))();
  uStack_7c = 0x30;
  iStack_80 = (int)&local_4c + 4;
  uStack_84 = 0x8ce419;
  (**(code **)(*param_1 + 0x1c))();
  uStack_84 = 1;
  puStack_88 = auStack_6c + -1;
  uStack_8c = 0x8ce429;
  (**(code **)(*param_1 + 0x1c))();
  uStack_8c = 0xc;
  puStack_90 = auStack_64;
  uStack_94 = 0x8ce439;
// ===== 008ceb10 FUN_008ceb10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_CopyVec3OrDefault - copies vec3 from source or uses default when zero */

void FUN_008ceb10(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 1000) = *(undefined8 *)(DAT_0126deec + 0x30);
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (*(float *)(iVar2 + 0x348) == 0.0) {
    *(undefined4 *)(in_ECX + 0x3b4) = *(undefined4 *)(in_ECX + 0x3c0);
    *(undefined4 *)(in_ECX + 0x3b8) = *(undefined4 *)(in_ECX + 0x3c4);
    *(undefined4 *)(in_ECX + 0x3bc) = *(undefined4 *)(in_ECX + 0x3c8);
    return;
  }
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3b4) = DAT_01279318;
  *(undefined4 *)(in_ECX + 0x3b8) = DAT_0127931c;
  *(undefined4 *)(in_ECX + 0x3bc) = DAT_01279320;
  return;
}



// ===== 008cef30 FUN_008cef30

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_00480d20 */

void FUN_008cef30(void)

{
  Pool_ReleaseNodes();
  return;
}



// ===== 008cf150 FUN_008cf150

/* AI guess (low): Wrap_WriteWithFlag20 - forwards to write helper with constant 0x20 */

void FUN_008cf150(undefined4 param_1,undefined4 param_2)

{
  Bitstream_WriteBits(&param_2,0x20);
  return;
}



// ===== 008cf170 FUN_008cf170

/* AI guess (low): Unk_AllocWithDefault0x20 - Calls helper with 0x20 and stores result */

void FUN_008cf170(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  BitStream_ReadBitsChecked(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// ===== 008cf200 FUN_008cf200

/* AI guess (low): Unk_LargeCalls_bc4a40 - Long body, calls one helper */

void FUN_008cf200(void)

{
  int in_ECX;
  
  Copy_Struct24Byte(&DAT_01988f50);
  Copy_Struct24Byte(&DAT_01988f50);
  Copy_Struct24Byte(&DAT_01988f50);
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3a0) = DAT_012779a8;
  *(undefined4 *)(in_ECX + 0x3a4) = DAT_012779ac;
  *(undefined4 *)(in_ECX + 0x3a8) = DAT_012779b0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3ac) = DAT_012779a8;
  *(undefined4 *)(in_ECX + 0x3b0) = DAT_012779ac;
  *(undefined4 *)(in_ECX + 0x3b4) = DAT_012779b0;
  *(undefined1 *)(in_ECX + 900) = 1;
  *(undefined1 *)(in_ECX + 0x385) = 0;
  *(undefined1 *)(in_ECX + 0x3e9) = 1;
  *(undefined1 *)(in_ECX + 1000) = 0;
  *(undefined1 *)(in_ECX + 0x386) = 0;
  *(undefined1 *)(in_ECX + 0x3cc) = 1;
  *(undefined1 *)(in_ECX + 0x3cd) = 0;
  *(undefined4 *)(in_ECX + 0x3d0) = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x447) = 0;
  *(undefined4 *)(in_ECX + 0x448) = 0;
  *(undefined1 *)(in_ECX + 0x454) = 0;
  *(undefined1 *)(in_ECX + 0x3ea) = 0;
  *(undefined1 *)(in_ECX + 0x342) = 0;
  *(undefined1 *)(in_ECX + 0x350) = 0;
  *(undefined4 *)(in_ECX + 0x400) = 0;
  *(undefined1 *)(in_ECX + 0x427) = 0;
  *(undefined1 *)(in_ECX + 0x426) = 0;
  *(undefined1 *)(in_ECX + 0x444) = 0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(in_ECX + 0x430) = DAT_012779a8;
  *(undefined4 *)(in_ECX + 0x434) = DAT_012779ac;
  *(undefined4 *)(in_ECX + 0x438) = DAT_012779b0;
  *(undefined4 *)(in_ECX + 0x3f4) = 0x447a0000;
  *(undefined4 *)(in_ECX + 0x3f0) = 0x447a0000;
  *(undefined4 *)(in_ECX + 0x3f8) = 0x447a0000;
  *(undefined4 *)(in_ECX + 0x3e4) = 0;
  *(undefined4 *)(in_ECX + 0x3dc) = 0;
  *(undefined1 *)(in_ECX + 0x3ce) = 0;
  *(undefined4 *)(in_ECX + 0x3e0) = 0;
  *(undefined1 *)(in_ECX + 0x3ec) = 0;
  *(undefined1 *)(in_ECX + 0x3eb) = 0;
  *(undefined1 *)(in_ECX + 0x445) = 0;
  *(undefined1 *)(in_ECX + 0x3cf) = 0;
  *(undefined1 *)(in_ECX + 0x424) = 0;
  *(undefined4 *)(in_ECX + 0x420) = 0x3f000000;
  *(undefined1 *)(in_ECX + 0x425) = 0;
  *(undefined4 *)(in_ECX + 0x41c) = 0;
  *(undefined4 *)(in_ECX + 0x450) = 0;
  return;
}



// ===== 008cf480 FUN_008cf480

/* AI guess (low): Actor_SetTargetPoint - sets target fields and vector */

void FUN_008cf480(int param_1,undefined1 param_2,undefined4 *param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x426) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x428) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x428) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined1 *)(in_ECX + 0x446) = param_2;
  *(undefined4 *)(in_ECX + 0x430) = *param_3;
  *(undefined4 *)(in_ECX + 0x434) = param_3[1];
  *(undefined4 *)(in_ECX + 0x438) = param_3[2];
  return;
}



// ===== 008cf4d0 FUN_008cf4d0

/* AI guess (low): Class_SetPivotAndOffset - stores pivot pointer and three offset floats */

void FUN_008cf4d0(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x427) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x42c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x42c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(in_ECX + 0x430) = *param_2;
  *(undefined4 *)(in_ECX + 0x434) = param_2[1];
  *(undefined4 *)(in_ECX + 0x438) = param_2[2];
  return;
}



// ===== 008cf560 FUN_008cf560

/* AI guess (low): Flags_GetTypeCode - extracts two-bit type code from flags */

ushort FUN_008cf560(void)

{
  ushort uVar1;
  int in_ECX;
  
  uVar1 = *(ushort *)(in_ECX + 4);
  if (((uVar1 & 0x8000) == 0) && (uVar1 = uVar1 >> 0xd & 3, uVar1 == 1)) {
    return 1;
  }
  return uVar1 & 0xff00;
}



// ===== 008cf580 FUN_008cf580

/* AI guess (low): Unk_SetGlobal_01279074 - Writes global DAT_01279074 */

void FUN_008cf580(undefined4 param_1)

{
  int in_ECX;
  
  if (((*(char *)(DAT_01279074 + 0x10d) != '\0') || ((*(ushort *)(in_ECX + 4) & 0x8000) != 0)) ||
     ((*(ushort *)(in_ECX + 4) >> 0xd & 3) != 1)) {
    *(undefined1 *)(in_ECX + 0x3ec) = 1;
    *(undefined4 *)(in_ECX + 0x3f4) = param_1;
  }
  return;
}



// ===== 008cf5c0 FUN_008cf5c0

/* AI guess (low): Flag_SetIfConditionMet - sets flag when state condition holds */

void FUN_008cf5c0(undefined4 param_1)

{
  int in_ECX;
  
  if (((*(char *)(DAT_01279074 + 0x10d) != '\0') || ((*(ushort *)(in_ECX + 4) & 0x8000) != 0)) ||
     ((*(ushort *)(in_ECX + 4) >> 0xd & 3) != 1)) {
    *(undefined1 *)(in_ECX + 0x3eb) = 1;
    *(undefined4 *)(in_ECX + 0x3f0) = param_1;
  }
  return;
}



// ===== 008cf600 FUN_008cf600

/* AI guess (low): Obj_SetField3BCFromNode - sets field at 0x3BC from node, flags dirty byte */

void FUN_008cf600(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x3bc) = 0;
    *(undefined1 *)(in_ECX + 900) = 1;
    return;
  }
  *(undefined4 *)(in_ECX + 0x3bc) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)(in_ECX + 900) = 1;
  return;
}



// ===== 008cf630 FUN_008cf630

/* AI guess (low): Ctrl_SetModeAndNotify - Updates mode field and notifies 0x517EC0 */

void FUN_008cf630(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x448) != param_1) {
    *(int *)(in_ECX + 0x448) = param_1;
    iVar2 = Handle_ResolveObject();
    if ((iVar2 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_01279334), cVar1 != '\0')) {
      if (*(int *)(in_ECX + 0x448) == 1) {
        FUN_00517ec0(0,0xffffffff);
        return;
      }
      FUN_00517ec0(0xffff,0xffffffff);
    }
  }
  return;
}



// ===== 008cf690 FUN_008cf690

/* AI guess (low): Class_SetCachedPose - stores flag, pointer and three vector fields */

void FUN_008cf690(int param_1,undefined1 param_2,undefined4 *param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x7f) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined1 *)(in_ECX + 0x80) = param_2;
  *(undefined4 *)(in_ECX + 0x90) = *param_3;
  *(undefined4 *)(in_ECX + 0x94) = param_3[1];
  *(undefined4 *)(in_ECX + 0x98) = param_3[2];
  return;
}



// ===== 008cf6e0 FUN_008cf6e0

/* AI guess (low): Anim_SetParamsAndFlag - copies three params and sets flag */

void FUN_008cf6e0(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x9d) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x8c) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(in_ECX + 0x90) = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  return;
}



// ===== 008cfaa0 FUN_008cfaa0

/* AI guess (low): Obj_SetTripleField18c - stores three dwords into active object */

void FUN_008cfaa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if ((*(char *)(iVar2 + 0x402) != '\0') && (iVar2 = HandleTable_Lookup2(), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0x18c) = param_1;
    *(undefined4 *)(iVar2 + 400) = param_2;
    *(undefined4 *)(iVar2 + 0x194) = param_3;
  }
  return;
}



// ===== 008cfe30 FUN_008cfe30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Vec_ComputeNormalize - Vector computation with sqrt helpers */

void FUN_008cfe30(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int in_ECX;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar1 = *(float *)(param_2 + 0x24);
  fVar12 = *(float *)(param_2 + 0x28);
  fVar13 = *(float *)(param_2 + 0x2c);
  if (*(char *)(in_ECX + 0x426) == '\0') {
    if (*(char *)(in_ECX + 0x427) != '\0') {
      iVar6 = Table_LookupByKeyWord3();
      if (iVar6 != 0) {
        iVar6 = Handle_ResolveObject();
        fVar11 = *(float *)(in_ECX + 0x434);
        fVar2 = *(float *)(in_ECX + 0x430);
        fVar3 = *(float *)(in_ECX + 0x438);
        fVar4 = (*(float *)(iVar6 + 0x9c) * fVar11 + fVar2 * *(float *)(iVar6 + 0x90) +
                 *(float *)(iVar6 + 0xa8) * fVar3 + *(float *)(iVar6 + 0xb4)) - fVar1;
        fVar12 = (*(float *)(iVar6 + 0x94) * fVar2 + *(float *)(iVar6 + 0xa0) * fVar11 +
                  *(float *)(iVar6 + 0xac) * fVar3 + *(float *)(iVar6 + 0xb8)) - fVar12;
        fVar13 = (*(float *)(iVar6 + 0x98) * fVar2 + *(float *)(iVar6 + 0xa4) * fVar11 +
                  *(float *)(iVar6 + 0xb0) * fVar3 + *(float *)(iVar6 + 0xbc)) - fVar13;
        uVar9 = GetEpsilonVec3_Init();
        uVar10 = Singleton_GetList(uVar9);
        cVar5 = Vec3_NearEqual(uVar10,uVar9);
        if (cVar5 == '\0') {
          fVar1 = 1.0 / SQRT(fVar4 * fVar4 + fVar12 * fVar12 + fVar13 * fVar13);
          fVar11 = fVar1;
          goto LAB_008d00bf;
        }
      }
    }
  }
  else {
    iVar6 = HandleTable_ResolvePtr();
    if (iVar6 != 0) {
      iVar6 = Handle_ResolveObject();
      iVar7 = Table_GetEntryPtrByKey_005bb620();
      fVar11 = *(float *)(in_ECX + 0x434);
      fVar2 = *(float *)(in_ECX + 0x430);
      fVar3 = *(float *)(in_ECX + 0x438);
      pfVar8 = (float *)(*(int *)(*(int *)(iVar7 + 0x34) + (uint)*(byte *)(in_ECX + 0x446) * 4) *
                         0x30 + *(int *)(iVar6 + 0x250));
      fVar1 = (pfVar8[3] * fVar11 + *pfVar8 * fVar2 + pfVar8[6] * fVar3 + pfVar8[9]) - fVar1;
      fVar12 = (pfVar8[1] * fVar2 + pfVar8[4] * fVar11 + pfVar8[7] * fVar3 + pfVar8[10]) - fVar12;
      fVar13 = (pfVar8[2] * fVar2 + pfVar8[5] * fVar11 + pfVar8[8] * fVar3 + pfVar8[0xb]) - fVar13;
      if ((DAT_01277a14 & 1) == 0) {
        DAT_01277a14 = DAT_01277a14 | 1;
        _DAT_01277a08 = 0x38d1b717;
        _DAT_01277a0c = 0x38d1b717;
        _DAT_01277a10 = 0x38d1b717;
      }
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0;
        DAT_012779fc = 0;
        DAT_01277a00 = 0;
      }
      cVar5 = Vec3_NearEqual(&DAT_012779f8,&DAT_01277a08);
      if (cVar5 == '\0') {
        fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar12 * fVar12 + fVar13 * fVar13);
        fVar11 = fVar4;
LAB_008d00bf:
// ===== 008d0350 FUN_008d0350

/* AI guess (low): Ctrl_ForwardIfEnabled - Calls vtable slot 0xB8 when enabled flag set */

void FUN_008d0350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x386) != '\0') {
    piVar1 = (int *)IdTable_GetValue_F();
    if (piVar1 != (int *)0x0) {
      *(char *)(in_ECX + 0x425) = (char)param_3;
      *(undefined1 *)(in_ECX + 0x386) = 0;
      (**(code **)(*piVar1 + 0xb8))(param_1,param_2,param_3,param_4);
    }
  }
  return;
}



// ===== 008d0830 FUN_008d0830

/* AI guess (low): Hud_UpdatePlayerStatus - Updates status display on state change */

void FUN_008d0830(void)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  void *unaff_ESI;
  undefined4 uVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e652d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x447) != '\0') {
    iVar2 = HandleTable_Lookup(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
    if ((*(int *)(iVar2 + 0x68) == DAT_01277b08) && (*(int *)(iVar2 + 0x6c) == DAT_01277b0c)) {
      *(undefined1 *)(in_ECX + 0x447) = 0;
    }
    else {
      piVar3 = (int *)Table_GetEntryPtrByKey_005bb620();
      if (piVar3 != (int *)0x0) {
        Sync_ResetEventAndEnter();
        local_4 = 0;
        iVar4 = HandleTable_ResolvePtr();
        if ((iVar4 == 0) || (*(char *)(in_ECX + 0x3ea) != '\0')) {
          FUN_00618ae0();
          Init_OnceFlag();
          if (*(char *)(in_ECX + 0x3ea) == '\0') {
            uVar1 = *(undefined2 *)(in_ECX + 4);
            uVar6 = 0xe;
          }
          else {
            if ((*(float *)(in_ECX + 0x41c) <= 0.6) || (*(char *)(iVar2 + 0x404) != '\0')) {
              (**(code **)(*piVar3 + 0x40))(DAT_012790c4,0x18,*(undefined2 *)(in_ECX + 0x450));
              goto LAB_008d0979;
            }
            uVar1 = *(undefined2 *)(in_ECX + 4);
            uVar6 = 0x18;
          }
          (**(code **)(*piVar3 + 0x40))(DAT_012790c4,uVar6,uVar1);
        }
        else {
          uVar5 = 0;
          iVar2 = Table_GetEntryPtrByKey_005bb620();
          if (iVar2 != 0) {
            uVar5 = (uint)*(ushort *)(iVar2 + 0x10);
          }
          Obj_MarkDirtyOnce();
          FUN_00618b20();
          (**(code **)(*piVar3 + 0x40))(DAT_012790c4,0x1f,uVar5);
          *(uint *)(in_ECX + 0x450) = uVar5;
        }
LAB_008d0979:
        *(undefined1 *)(in_ECX + 0x447) = 0;
        CriticalSection_ReleaseSignal();
        ExceptionList = unaff_ESI;
        return;
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 008d0e10 FUN_008d0e10

/* AI guess (low): Table_EntryIsValid - Looks up table entry by key, returns validity flag */

int FUN_008d0e10(void)

{
  uint uVar1;
  uint3 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  uVar2 = (uint3)((uint)(&DAT_011e8cf4)[uVar1 * 2] >> 8);
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x44c)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 008d1180 FUN_008d1180

/* AI guess (low): Check_CanActivateState - returns bool from two state flags */

undefined4 FUN_008d1180(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_008d0e10();
  if (((cVar1 == '\0') && (*(char *)(in_ECX + 0x3ea) == '\0')) &&
     (*(char *)(in_ECX + 0x454) != '\0')) {
    return 1;
  }
  return 0;
}



// ===== 008d1370 FUN_008d1370

/* AI guess (low): Obj_LoadFieldsFromRecord - loads several fields from record and table entry */

void FUN_008d1370(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 4);
  }
  uVar1 = *(uint *)(param_1 + 0x44c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x44c)) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(iVar2 + 4);
  }
  *(undefined1 *)(in_ECX + 0x76) = param_2;
  *(undefined1 *)(in_ECX + 0x77) = param_3;
  *(undefined1 *)(in_ECX + 0x7c) = param_4;
  *(undefined1 *)(in_ECX + 0x74) = 0;
  if (param_5 == 0) {
    *(undefined4 *)(in_ECX + 0x88) = 0;
    *(uint *)(in_ECX + 0xa8) = (uint)*(ushort *)(iVar2 + 4);
    return;
  }
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(param_5 + 4);
  *(uint *)(in_ECX + 0xa8) = (uint)*(ushort *)(iVar2 + 4);
  return;
}



// ===== 008d1820 FUN_008d1820

/* AI guess (low): Unk_Math6Float_008d1820 - Six-float math routine */

undefined1
FUN_008d1820(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  float *pfVar11;
  int iVar12;
  int *in_ECX;
  undefined *puVar13;
  bool bVar14;
  float10 fVar15;
  double dVar16;
  float fVar17;
  undefined1 auStack_492 [13];
  undefined1 local_485;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  int local_450;
  int *local_44c;
  int *local_448;
  int local_444;
  undefined1 auStack_440 [4];
  int *local_43c;
  int local_438;
  int local_434;
  int local_430 [2];
  float fStack_428;
  float fStack_424;
  undefined8 uStack_420;
  float fStack_418;
  float fStack_414;
  int local_410;
  int local_40c;
  float local_404;
  float local_400;
  float local_3fc;
  float fStack_3f8;
  undefined1 uStack_3ed;
  int iStack_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
// ===== 008d43e0 FUN_008d43e0

/* AI guess (low): Actor_RefreshStateIfActive - Refreshes state when active slot matches */

void FUN_008d43e0(void)

{
  int iVar1;
  int *in_ECX;
  
  FUN_008d0830();
  if (((&DAT_011e8cf4)[(in_ECX[0x113] & 0xffffU) * 2] == in_ECX[0x113]) &&
     ((&DAT_011e8cf0)[(in_ECX[0x113] & 0xffffU) * 2] != 0)) {
    iVar1 = Handle_ResolveObject();
    (**(code **)(*in_ECX + 0x90))(iVar1 + 0x90);
    (**(code **)(*in_ECX + 0xb8))(0,0xffffffdf);
  }
  return;
}



// ===== 008d4460 FUN_008d4460

/* AI guess (low): Class_ResetListHead - zeroes second field and calls list reset */

void FUN_008d4460(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  Cache_ReclaimStaleNodes();
  return;
}



// ===== 008d5740 FUN_008d5740

/* AI guess (low): Obj_SetFieldHighWordChain - walks object chain setting high-word field */

void FUN_008d5740(ushort param_1)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  if (iVar1 != 0) {
    do {
      Pool_ReleaseNodes();
      iVar1 = *(int *)(iVar1 + 0x70);
      if (iVar1 != 0) {
        Sync_ResetEventAndEnter();
        *(uint *)(iVar1 + 0x2c) = (uint)param_1 << 0x10 | *(uint *)(iVar1 + 0x2c) & 0x1f;
        CriticalSection_ReleaseSignal();
      }
      iVar1 = Cache_FindNextEntry();
    } while (iVar1 != 0);
  }
  return;
}



// ===== 008d58b0 FUN_008d58b0

/* AI guess (low): Class_UpdateTransformFromParent - matrix transform math on object fields */

void FUN_008d58b0(int param_1,int *param_2,undefined1 param_3)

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
  int *piVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  int in_ECX;
  int iVar17;
  undefined1 auStackY_bc [128];
  int local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e65518;
  local_c = ExceptionList;
  uVar14 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  uVar15 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_1c = (&DAT_011e8cf0)[uVar15 * 2];
  if ((&DAT_011e8cf4)[uVar15 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_1c = 0;
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x3b8) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x3b8) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(in_ECX + 0x3bc) = 0;
  }
  else {
    *(int *)(in_ECX + 0x3bc) = param_2[1];
  }
  pfVar1 = (float *)(in_ECX + 0x354);
  *(undefined1 *)(in_ECX + 900) = param_3;
  Copy_Struct24Byte(local_1c + 0x388);
  Copy_Struct24Byte(local_1c + 0x3a0);
  uVar15 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar17 = 0;
  if ((&DAT_011e8cf4)[uVar15 * 2] == *(int *)(in_ECX + 0x60)) {
    iVar17 = (&DAT_011e8cf0)[uVar15 * 2];
  }
  if (param_2 != (int *)0x0) {
    pfVar16 = (float *)(**(code **)(*param_2 + 0x108))(uVar14);
    fVar2 = pfVar16[1];
    fVar3 = *pfVar16;
    fVar4 = pfVar16[2];
    fVar5 = *(float *)(iVar17 + 0x9c);
    fVar6 = *(float *)(iVar17 + 0xa0);
    fVar7 = *(float *)(iVar17 + 0xa4);
    fVar8 = *(float *)(iVar17 + 0xa8);
    fVar9 = *(float *)(iVar17 + 0xac);
    fVar10 = *(float *)(iVar17 + 0xb0);
    if (*(char *)(local_1c + 0x3fe) != '\0') {
      fVar11 = *(float *)(local_1c + 0x3bc);
      fVar12 = *(float *)(local_1c + 0x3c0);
      *pfVar1 = *(float *)(local_1c + 0x3b8) *
                (*(float *)(iVar17 + 0x94) * fVar2 + *(float *)(iVar17 + 0x90) * fVar3 +
                *(float *)(iVar17 + 0x98) * fVar4) + *pfVar1;
      *(float *)(in_ECX + 0x358) =
           *(float *)(in_ECX + 0x358) + fVar11 * (fVar5 * fVar3 + fVar6 * fVar2 + fVar7 * fVar4);
// ===== 008d61c0 FUN_008d61c0

/* AI guess (low): Unk_ReleaseGlobal01959f24 - Releases global object DAT_01959F24 */

void FUN_008d61c0(void)

{
  if (DAT_01959f24 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959f24)(1);
  }
  DAT_01959f24 = (undefined4 *)0x0;
  return;
}



// ===== 008d7070 FUN_008d7070

/* AI guess (low): Thunk_00402cf0 - Thunk to FUN_00402cf0 */

void FUN_008d7070(void)

{
  TableRef_ReleaseEntry();
  return;
}




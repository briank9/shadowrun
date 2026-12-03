// Ghidra decompile of Shadowrun.exe - chunk 35

// 00810ab0  Obj_SetPosFromTable

/* AI name (med): looks up table object, copies three dwords */

void Obj_SetPosFromTable(undefined4 *param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x1e8))(param_1);
  *(undefined4 *)(in_ECX + 0x78) = *param_1;
  *(undefined4 *)(in_ECX + 0x7c) = param_1[1];
  *(undefined4 *)(in_ECX + 0x80) = param_1[2];
  return;
}



// 00810b20  sr::Bot_Aim::vf3B

void __thiscall sr::Bot_Aim::vf3B(Bot_Aim *this)

{
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  Obj_ScaleIfActive(this,*(undefined4 *)(this + 0x2c),&DAT_01279cdc);
  return;
}



// 00810bc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b8c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103414,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Aim");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595b0 = ctor_dtor(local_24,DAT_01279d74,0x11,499,2,&DAT_00f4fff4,&LAB_008109c0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00810cc0  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint3 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_11a [10];
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined **ppuStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined2 uStack_d8;
  undefined1 local_d0 [196];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b901;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar8 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar8 = (int *)0x0;
  }
  Thunk_ForwardInner(DAT_01106d90 ^ (uint)(auStack_11a + -0x12));
  if (*(double *)(piVar8 + 0xc) < *(double *)(this + 0x98) ||
      *(double *)(piVar8 + 0xc) == *(double *)(this + 0x98)) {
    if ((*(int *)(*(int *)(this + 0xa0) + 0x1a0) == 3) &&
       (cVar3 = Lock_TryEnterRecordThread(), cVar3 != '\0')) {
      iVar5 = *(int *)(this + 0xa0);
      ::Stub_Empty();
      iVar5 = *(int *)(iVar5 + 0x194);
      *(undefined4 *)(this + 0x88) = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(this + 0x8c) = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(this + 0x90) = *(undefined4 *)(iVar5 + 0x1c);
      ::w_LeaveCriticalSection();
    }
  }
  else {
    Obj_ResetState();
    local_108 = 0;
    local_104 = 0;
    local_100 = 0;
    local_fc = 0;
    local_f8 = 0;
    local_4 = 1;
    Class_SetHandle(0xfe);
    iVar5 = (**(code **)(*piVar8 + 0x1cc))();
    ppuStack_f4 = vftable;
    Class_SetHandle(0xff);
    uStack_ec = *(undefined4 *)(iVar5 + 0x24);
    uStack_e8 = *(undefined4 *)(iVar5 + 0x28);
    uStack_e4 = *(undefined4 *)(iVar5 + 0x2c);
    uStack_e0 = 0x41a00000;
    uStack_dc = 6;
    uStack_f0 = 0;
    uStack_d8 = 0;
    local_4._0_1_ = 2;
    Vec_PushBack0x24(&ppuStack_f4);
    local_4._0_1_ = 1;
    ctor_dtor((AIMap_PositionInfo *)&ppuStack_f4);
    Class_SetHandle(0xfe);
    iVar5 = piVar8[0x76];
    iVar6 = (**(code **)(*piVar8 + 0x1cc))();
    iVar7 = (**(code **)(*piVar8 + 0x1cc))();
    std::bad_alloc::ctor_dtor
              (iVar7 + 0x24,iVar6 + 0x24,*(undefined4 *)(iVar5 + 0x178),7,auStack_110,&DAT_01279ea0,
               0,0,auStack_10c,0x42200000,0);
    Obj_TryLockAndNotify
              (local_d0,*(undefined4 *)(piVar8[0x76] + 0x20),*(undefined4 *)(piVar8[0x76] + 0x14c));
    fVar1 = *(float *)(this + 0xa4);
    fVar2 = *(float *)(this + 0xa8);
    uVar4 = Rand_NextWord();
    *(double *)(this + 0x98) =
         (double)((fVar2 - fVar1) * (float)uVar4 * DAT_0126e4b8 + fVar1) + *(double *)(piVar8 + 0xc)
    ;
    local_4 = (uint)local_4._1_3_ << 8;
    Vec_DestroyElements();
    local_4 = 0xffffffff;
    Obj_ReleaseMembers();
  }
  ExceptionList = local_c;
  return;
}



// 00810fc0  sr::Bot_Aim::vf32

undefined4 __thiscall sr::Bot_Aim::vf32(Bot_Aim *this)

{
  undefined8 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float10 fVar8;
  undefined1 *puVar9;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [36];
  
  gaia::State_nullLower::vf32();
  if (this[0x28] == (Bot_Aim)0x0) {
    return 1;
  }
  piVar3 = (int *)Table_LookupByLow16B();
  uVar4 = (**(code **)(*(int *)this + 0xe4))();
  cVar2 = Obj_CanTriggerByMode(uVar4);
  if (cVar2 != '\0') {
    fStack_3c = (float)piVar3[0x21];
    uVar1 = *(undefined8 *)(piVar3 + 0x1f);
    uStack_38._0_4_ = (float)uVar1;
    uStack_38._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
    uStack_44 = (float)uStack_38;
    fStack_40 = uStack_38._4_4_;
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279ce0 = DAT_01279cdc;
      DAT_01279ce4 = DAT_01279cdc;
    }
    uStack_38 = uVar1;
    fStack_30 = fStack_3c;
    if ((((float)uStack_38 != DAT_01279cdc) || (uStack_38._4_4_ != DAT_01279ce0)) ||
       (fStack_3c != DAT_01279ce4)) {
      Vec3_ComputeDistance(piVar3[0x76] + 0xc4,&uStack_44);
      goto LAB_008110bf;
    }
  }
  if (*(char *)(piVar3[0x76] + 0x17e) != '\0') {
LAB_008116e5:
    iVar5 = GetField0x1D0();
    Obj_SetPosFromTable(iVar5 + 0x60);
    return 1;
  }
  GetField0x1D0();
  cVar2 = Actor_GetStateFlag();
  if ((cVar2 != '\0') && (iVar5 = GetField0x1D0(), *(char *)(iVar5 + 0x6d) != '\0'))
  goto LAB_008116e5;
  cVar2 = Unit_CheckDistanceThreshold(&fStack_2c);
  if (cVar2 != '\0') {
LAB_008110bf:
    Obj_SetPosFromTable(&fStack_2c);
    return 1;
  }
  iVar5 = (**(code **)(*piVar3 + 0x254))(0);
  if (((iVar5 != 0) && (cVar2 = Getter_Flag0x442(), cVar2 != '\0')) &&
     (*(char *)(iVar5 + 0x148) != '\0')) {
    uVar4 = (**(code **)(*piVar3 + 0x154))();
    cVar2 = Table_CheckEntryFlag(uVar4);
    if ((cVar2 != '\0') && (*(char *)(iVar5 + 0x446) == '\0')) {
      uStack_44 = *(float *)(piVar3[0x76] + 0x284);
      fStack_3c = *(float *)(piVar3[0x76] + 0x280);
      uStack_38 = CONCAT44(uStack_38._4_4_,uStack_44);
      if (uStack_44 * uStack_44 <= *(float *)(iVar5 + 0x32c)) {
        GetField0x1D0();
        cVar2 = Actor_GetStateFlag();
        if (cVar2 != '\0') goto LAB_008113dd;
      }
      puVar6 = (undefined4 *)Vec3_GetFloatMaxStatic();
      *(undefined4 *)(this + 0x88) = *puVar6;
      *(undefined4 *)(this + 0x8c) = puVar6[1];
      *(undefined4 *)(this + 0x90) = puVar6[2];
      cVar2 = Getter_FlagAt0x443();
      if ((cVar2 != '\0') || (*(char *)(iVar5 + 0x441) == '\0')) {
        uVar4 = Getter_Vec3At0x6C(&fStack_30);
        Obj_SetPosFromTable(uVar4);
        goto LAB_00811655;
      }
      if (*(double *)(this + 0x98) <= *(double *)(piVar3 + 0xc) &&
          *(double *)(piVar3 + 0xc) != *(double *)(this + 0x98)) {
        gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
        goto LAB_00811655;
      }
      iVar5 = Class_SelectSubobjectByFlag();
      fStack_30 = *(float *)(iVar5 + 0x24);
      fStack_2c = *(float *)(iVar5 + 0x28);
      fStack_28 = *(float *)(iVar5 + 0x2c);
      iVar5 = (**(code **)(*piVar3 + 0x1cc))();
      fStack_3c = *(float *)(iVar5 + 0x24);
      uStack_38 = CONCAT44(*(undefined4 *)(iVar5 + 0x2c),
                           *(float *)(iVar5 + 0x28) - *(float *)(piVar3[0x76] + 0x14c));
      uVar4 = Vec3_GetFloatMaxStatic();
      cVar2 = Vec3_IsEqual(uVar4);
      if (cVar2 == '\0') {
        uStack_44 = *(float *)(this + 0x50) - (float)uStack_38;
        fStack_40 = *(float *)(this + 0x54) - uStack_38._4_4_;
        fVar8 = (float10)Vec3_LengthSquared();
        if ((float10)16.0 < fVar8) goto LAB_0081132a;
      }
      else {
LAB_0081132a:
        Obj_BeginStateTransitionFromBounds(piVar3,&fStack_3c,&fStack_30,&DAT_01279ea0);
      }
      if (*(int *)(*(int *)(this + 0x70) + 0x164) == 2) {
        Track_ComputeDirectionToTarget(&fStack_3c,auStack_24 + -0x24);
        uVar4 = Const_GetEpsilonVec3();
        uVar7 = GetSingleton_01279d90(uVar4);
        cVar2 = Bounds_IsWithinExtent(uVar7,uVar4);
        if (cVar2 == '\0') {
          Obj_SetPosFromTable(auStack_24 + -0x24);
        }
      }
      else {
        GetField0x1D0();
        cVar2 = Actor_GetStateFlag();
        if (cVar2 != '\0') {
          iVar5 = GetField0x1D0();
          (**(code **)(*piVar3 + 0x1e8))(iVar5 + 0x60);
        }
      }
      goto LAB_00811655;
    }
  }
LAB_008113dd:
  GetField0x1D0();
  cVar2 = Actor_GetStateFlag();
  if (cVar2 != '\0') {
    GetField0x1D0();
    uVar4 = Accessor_GetPlus8();
    puVar9 = auStack_24;
    GetField0x1D0(puVar9,uVar4);
    Class_ReleaseLockWrap(puVar9);
    cVar2 = Key4_Equals(uVar4);
    if ((cVar2 == '\0') || (iVar5 = GetField0x1D0(), 4.0 < *(float *)(iVar5 + 0x68))) {
      iVar5 = GetField0x1D0();
      (**(code **)(*piVar3 + 0x1e8))(iVar5 + 0x60);
      puVar6 = (undefined4 *)Vec3_GetFloatMaxStatic();
      *(undefined4 *)(this + 0x88) = *puVar6;
      *(undefined4 *)(this + 0x8c) = puVar6[1];
      *(undefined4 *)(this + 0x90) = puVar6[2];
      goto LAB_00811655;
    }
  }
  uVar4 = Vec3_GetFloatMaxStatic();
  cVar2 = Vec3_IsEqual(uVar4);
  if (cVar2 != '\0') {
    gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
    goto LAB_00811655;
  }
  if (*(double *)(this + 0x98) <= *(double *)(piVar3 + 0xc) &&
      *(double *)(piVar3 + 0xc) != *(double *)(this + 0x98)) {
    gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
    goto LAB_00811655;
  }
  iVar5 = (**(code **)(*piVar3 + 0x1cc))();
  fStack_3c = *(float *)(iVar5 + 0x24);
  uStack_38 = CONCAT44(*(undefined4 *)(iVar5 + 0x2c),
                       *(float *)(iVar5 + 0x28) - *(float *)(piVar3[0x76] + 0x14c));
  uVar4 = Vec3_GetFloatMaxStatic();
  cVar2 = Vec3_IsEqual(uVar4);
  if (cVar2 == '\0') {
    fStack_30 = *(float *)(this + 0x4c) - fStack_3c;
    fStack_2c = *(float *)(this + 0x50) - (float)uStack_38;
    fStack_28 = *(float *)(this + 0x54) - uStack_38._4_4_;
    fVar8 = (float10)Vec3_LengthSquared();
    if ((float10)16.0 < fVar8) goto LAB_008115fd;
    uVar4 = Vec3_GetFloatMaxStatic();
    cVar2 = Vec3_IsEqual(uVar4);
    if (cVar2 != '\0') goto LAB_008115fd;
    fStack_30 = *(float *)(this + 0x58) - fStack_3c;
    fStack_2c = *(float *)(this + 0x5c) - (float)uStack_38;
    fStack_28 = *(float *)(this + 0x60) - uStack_38._4_4_;
    fVar8 = (float10)Vec3_LengthSquared();
    if ((float10)4.0 < fVar8) goto LAB_008115fd;
  }
  else {
LAB_008115fd:
    Obj_BeginStateTransitionFromBounds(piVar3,&fStack_3c,this + 0x88,&DAT_01279ea0);
  }
  if (*(int *)(*(int *)(this + 0x70) + 0x164) == 2) {
    Track_ComputeDirectionToTarget(&fStack_3c,&fStack_30);
    uVar4 = Const_GetEpsilonVec3();
    uVar7 = GetSingleton_01279d90(uVar4);
    cVar2 = Bounds_IsWithinExtent(uVar7,uVar4);
    if (cVar2 == '\0') {
      Obj_SetPosFromTable(&fStack_30);
    }
  }
LAB_00811655:
  if (2 < *(int *)(piVar3[0x76] + 0x1d8)) {
    return 1;
  }
  iVar5 = (**(code **)(*piVar3 + 600))();
  if ((iVar5 != 0) &&
     (iVar5 = (**(code **)(*piVar3 + 600))(),
     0.6 < *(float *)(iVar5 + 0x460) || *(float *)(iVar5 + 0x460) == 0.6)) {
    return 1;
  }
  piVar3 = (int *)piVar3[0x76];
  if (0.800000011920929 <= (double)piVar3[0x9c] / (double)piVar3[0x9e]) {
    return 1;
  }
  if (piVar3[0x9a] < piVar3[0x9e]) {
    return 1;
  }
  (**(code **)(*piVar3 + 0x1c))();
  return 1;
}



// 00811700  Global_ReleaseSlot19595b4

/* AI guess (low): Global_ReleaseSlot19595b4 - Calls release on global slot and nulls it
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseSlot19595b4(void)

{
  if (DAT_019595b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595b4)(1);
  }
  DAT_019595b4 = (undefined4 *)0x0;
  return;
}



// 008117b0  sr::Bot_Combat::vf00

Bot_Combat * __thiscall sr::Bot_Combat::vf00(Bot_Combat *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008117e0  sr::Bot_Combat::vf01

void __thiscall
sr::Bot_Combat::vf01(Bot_Combat *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595b4);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 00811810  gaia::State::vf02
// (thunk/external - skipped)

// 00811820  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b954;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103434,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Combat");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595b4 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1ed,2,&DAT_00f5011c,&LAB_00811770,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00811920  sr::Bot_Combat::vf32

undefined4 __thiscall sr::Bot_Combat::vf32(Bot_Combat *this)

{
  int iVar1;
  int iVar2;
  
  gaia::State_nullLower::vf32();
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar2 = 0;
  }
  iVar1 = (*(int **)(iVar2 + 0x184))[2];
  if (iVar1 != 8) {
    if (((iVar1 != 4) && (iVar1 != 2)) && (iVar1 != 7)) {
      (**(code **)(**(int **)(iVar2 + 0x184) + 0x18))(2,0,0);
    }
    if ((*(int **)(iVar2 + 0x184))[3] < 2) {
      (**(code **)(**(int **)(iVar2 + 0x184) + 0xc))(3);
    }
  }
  return 1;
}



// 00811a00  Global_ReleaseObj19595b8

/* AI guess (low): Unk_ReleaseGlobal019595b8 - Releases global object DAT_019595B8
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj19595b8(void)

{
  if (DAT_019595b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595b8)(1);
  }
  DAT_019595b8 = (undefined4 *)0x0;
  return;
}



// 00811a80  sr::Bot_Purchase::vf04

void __thiscall sr::Bot_Purchase::vf04(Bot_Purchase *this)

{
  gaia::State_Migrate::vf04();
  this[0x50] = (Bot_Purchase)0x0;
  this[0x49] = (Bot_Purchase)0x0;
  return;
}



// 00811ab0  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 00811b60  Vec2_CopyPairAtIndex

/* AI guess (low): Vec2_CopyIndexed - copies pair at index
   AI name (med): copies pair at indexed offset */

void Vec2_CopyPairAtIndex(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x2ac + param_2 * 8);
  *param_1 = *(undefined4 *)(in_ECX + 0x2a8 + param_2 * 8);
  param_1[1] = uVar1;
  return;
}



// 00811c00  sr::Bot_Purchase::vf00

Bot_Purchase * __thiscall sr::Bot_Purchase::vf00(Bot_Purchase *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00811c30  sr::Bot_Purchase::vf01

void __thiscall
sr::Bot_Purchase::vf01(Bot_Purchase *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595b8);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 00811c60  gaia::State::vf02
// (thunk/external - skipped)

// 00811cc0  Handle_ResolveSelfF

/* AI name (med): handle table lookup returning object */

undefined4 Handle_ResolveSelfF(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00811d50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b994;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103454,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Purchase");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595b8 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1dd,2,&DAT_00f5024c,&LAB_00811b90,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00811e50  sr::Bot_Purchase::vf3B

float10 __thiscall sr::Bot_Purchase::vf3B(Bot_Purchase *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  
  piVar1 = DAT_0127905c;
  if (DAT_0127905c[0x2a] == 2) {
LAB_00811e63:
    return (float10)*(float *)(this + 0x2c);
  }
  if ((this[0x50] == (Bot_Purchase)0x0) && (this[0x49] == (Bot_Purchase)0x0)) {
    Table_LookupByLow16B();
    iVar3 = Table_LookupValueById_00771cf0();
    if (iVar3 != 0) {
      cVar2 = (**(code **)(*piVar1 + 0xe8))(iVar3);
      if (cVar2 != '\0') {
        fVar4 = (float10)Obj_GetVirtualDelta();
        if (fVar4 < (float10)5.0) goto LAB_00811e63;
      }
    }
  }
  return (float10)0;
}



// 00811ec0  sr::Bot_Purchase::vf36

void __thiscall sr::Bot_Purchase::vf36(Bot_Purchase *this)

{
  uint3 uVar1;
  int iVar2;
  
  *(undefined8 *)(this + 0x40) = 0;
  this[0x49] = (Bot_Purchase)0x0;
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar2 = 0;
  }
  uVar1 = Rand_NextWord();
  *(float *)(this + 0x4c) =
       (float)uVar1 * DAT_0126e4b8 * 2.0 + 1.0 + (float)*(double *)(iVar2 + 0x30);
  gaia::State_nullLower::vf36((State_nullLower *)this);
  return;
}



// 00811fe0  Iter_CopyAssign

/* AI name (med): copies iterator pointer, next and head */

void Iter_CopyAssign(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[1] = param_1[1];
    in_ECX[2] = *(int *)(iVar1 + 8);
  }
  return;
}



// 00812000  Iter_CopyFromNode

/* AI guess (low): Iter_InitFromRef - Copies iterator fields from source node
   AI name (med): copies iterator fields from source node */

void Iter_CopyFromNode(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[1] = param_1[1];
    in_ECX[2] = *(int *)(iVar1 + 8);
  }
  return;
}



// 00812040  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_664e [2];
  undefined4 local_663c;
  undefined4 local_6638;
  undefined1 *local_6634;
  int *local_6630;
  ParamErrorBase *local_662c;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5b9bb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_663c;
  ExceptionList = &local_c;
  local_6630 = param_4;
  local_662c = this;
  if ((param_2 != -1) && (0 < param_3)) {
    iVar2 = Table_LookupByLow16B();
    iVar2 = *(int *)(iVar2 + 0x1d8);
    local_6634 = (undefined1 *)
                 (*(int *)(iVar2 + 0x270 + param_2 * 4) + *(int *)(iVar2 + 0x260 + param_2 * 4));
    ctor_dtor((ParamErrorBase *)&local_6628);
    iVar3 = *(int *)(iVar2 + 0x254 + param_2 * 4);
    local_4 = 0;
    if ((*(int *)(iVar3 + 0x398) != DAT_01277b08) || (*(int *)(iVar3 + 0x39c) != DAT_01277b0c)) {
      iVar3 = Resource_LoadAndPublish();
      if (iVar3 == 0) {
        local_663c = 0;
      }
      else {
        local_663c = *(undefined4 *)(iVar3 + 4);
        InterlockedIncrement((LONG *)(iVar3 + 0xc));
      }
      iVar3 = Handle_ResolveSelfF();
      TableRef_ReleaseEntry();
      if (iVar3 != 0) {
        uVar1 = *(uint *)(iVar3 + 0x10);
        uVar4 = ~uVar1;
        if (((*(uint *)(iVar2 + 0x260 + param_2 * 4) <
              (~*(uint *)(iVar3 + 0x5c) & uVar1 | *(uint *)(iVar3 + 0x5c) & uVar4)) &&
            ((~*(uint *)(iVar3 + 0x60) & uVar1) != 0 || (*(uint *)(iVar3 + 0x60) & uVar4) != 0)) &&
           ((int)(((int)local_6634 -
                  (~*(uint *)(iVar3 + 0x58) & uVar1 | *(uint *)(iVar3 + 0x58) & uVar4)) /
                 (~*(uint *)(iVar3 + 0x60) & uVar1 | *(uint *)(iVar3 + 0x60) & uVar4)) < param_3)) {
          local_6634 = auStack_664e + -10;
          Vec2_CopyPairAtIndex(auStack_664e + -10,param_2);
          Table_FindEntryMaskedValue();
          local_663c = *(undefined4 *)(iVar2 + 0x2a8 + param_2 * 8);
          local_6638 = *(undefined4 *)(iVar2 + 0x2ac + param_2 * 8);
          (**(code **)(*local_6630 + 0x13c))();
          *(undefined8 *)(local_662c + 0x40) = *(undefined8 *)(DAT_0126deec + 0x30);
          local_662c[0x50] = (ParamErrorBase)0x0;
          local_4 = 0xffffffff;
          ctor_dtor((ParamErrorBase *)&local_6628);
          goto LAB_00812274;
        }
      }
    }
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease();
    }
  }
LAB_00812274:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_663c);
  return;
}



// 008122a0  Iter_InitFromBeginEnd

/* AI name (med): stores owner and copies begin and end pointers */

void Iter_InitFromBeginEnd(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// 008122c0  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_b8;
  undefined1 *puStack_b4;
  undefined ***pppuStack_b0;
  undefined4 local_9c;
  undefined1 *local_98;
  int local_94;
  ParamErrorBase *local_90;
  PlayerIdentifier *local_8c;
  int iStack_88;
  int *local_80;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  int iStack_5c;
  undefined **local_54;
  undefined1 local_50;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_9c;
  iVar10 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  uVar7 = 0;
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar10 = 0;
  }
  local_90 = *(ParamErrorBase **)(iVar10 + 0x1d8);
  local_54 = vftable;
  uVar6 = *(uint *)(iVar10 + 0x2e0) & 0xffff;
  local_98 = (undefined1 *)(&g_HandleTable)[uVar6 * 2];
  local_94 = (&g_HandleTable_check)[uVar6 * 2];
  local_80 = DAT_0127905c;
  if (local_94 == *(int *)(iVar10 + 0x2e0)) {
    local_9c = (undefined4 *)local_98;
  }
  else {
    local_9c = (undefined4 *)0x0;
  }
  if (local_9c == (undefined4 *)0xfffffff0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)((int)local_9c + 0x58);
  }
  local_c = *puVar2;
  local_8 = puVar2[1];
  local_50 = 0;
  pppuStack_b0 = &local_54;
  puStack_b4 = (undefined1 *)0x8123d8;
  local_8c = this;
  iStack_88 = (**(code **)(*DAT_0127905c + 0x244))();
  puStack_b4 = auStack_70;
  iVar10 = 0;
  iStack_5c = 0;
  uStack_b8 = 0x8123ef;
  piVar3 = (int *)FUN_007782c0();
  if (*piVar3 != 0) {
    iStack_5c = *(int *)(*piVar3 + 8);
    iVar10 = piVar3[1];
  }
  local_8c = (PlayerIdentifier *)0x0;
  iStack_78 = DAT_01277b08;
  iStack_74 = DAT_01277b0c;
  uStack_6c = 0;
  iVar9 = DAT_01277b0c;
  iVar12 = DAT_01277b08;
  if (iVar10 != iStack_5c) {
    uVar5 = uVar7;
    iVar8 = DAT_01277b0c;
    iVar11 = DAT_01277b08;
    do {
      uVar7 = uVar5;
      iVar9 = iVar8;
      iVar12 = iVar11;
      if (0.5 < *(double *)(DAT_0126deec + 0x30) - *(double *)(local_90 + 0x40)) {
        if (*(char *)(local_94 + 0x29f) == '\0') {
          uStack_b8 = *(undefined4 *)(iVar10 + 0x10);
          local_9c = &uStack_b8;
          puStack_b4 = *(undefined1 **)(iVar10 + 0x14);
          cVar1 = Obj_MatchesTwoPairs();
          if (cVar1 != '\0') {
            if (0.0 < *(float *)(iVar10 + 0x18)) {
              uStack_b8 = *(undefined4 *)(iVar10 + 0x10);
              local_9c = &uStack_b8;
              puStack_b4 = *(undefined1 **)(iVar10 + 0x14);
              iVar4 = Table_FindEntryMaskedValue();
              if (0 < iVar4) {
                if (iVar4 < iStack_88) {
                  if ((iVar11 == DAT_01277b08) && (iVar8 == DAT_01277b0c)) {
                    uVar7 = *(undefined4 *)(iVar10 + 0x1c);
                    iVar9 = *(int *)(iVar10 + 0x14);
                    iVar12 = *(int *)(iVar10 + 0x10);
                    local_8c = (PlayerIdentifier *)*(float *)(iVar10 + 0x18);
                  }
                  else if (*(float *)(iVar10 + 0x18) <= (float)local_8c) {
                    iStack_78 = *(int *)(iVar10 + 0x10);
                    iStack_74 = *(int *)(iVar10 + 0x14);
                    uStack_6c = *(undefined4 *)(iVar10 + 0x1c);
                  }
                  else {
                    uVar7 = *(undefined4 *)(iVar10 + 0x1c);
                    iVar9 = *(int *)(iVar10 + 0x14);
                    iVar12 = *(int *)(iVar10 + 0x10);
                    local_8c = (PlayerIdentifier *)*(float *)(iVar10 + 0x18);
                    iStack_78 = iVar11;
                    iStack_74 = iVar8;
                    uStack_6c = uVar5;
                  }
                }
              }
            }
          }
        }
      }
      iVar10 = iVar10 + 0x20;
      uVar5 = uVar7;
      iVar8 = iVar9;
      iVar11 = iVar12;
    } while (iVar10 != iStack_5c);
  }
  iVar10 = local_94;
  uVar5 = 0xffffffff;
  if ((iVar12 != DAT_01277b08) || (iVar9 != DAT_01277b0c)) {
    if ((*(int *)(local_94 + 0x2a8) == iVar12) && (*(int *)(local_94 + 0x2ac) == iVar9)) {
      uVar5 = 0;
    }
    else if ((*(int *)(local_94 + 0x2b0) == iVar12) && (*(int *)(local_94 + 0x2b4) == iVar9)) {
      uVar5 = 1;
    }
  }
  uStack_b8 = uVar7;
  cVar1 = Connect::ParamErrorBase::ctor_dtor(local_90,uVar5);
  if (cVar1 == '\0') {
    uVar7 = 0xffffffff;
    if (((iStack_78 != DAT_01277b08) || (iStack_74 != DAT_01277b0c)) &&
       ((*(int *)(iVar10 + 0x2a8) != iVar12 || (*(int *)(iVar10 + 0x2ac) != iVar9)))) {
      uVar7 = 1;
    }
    uStack_b8 = uStack_6c;
    Connect::ParamErrorBase::ctor_dtor(local_90,uVar7);
  }
  __security_check_cookie(local_8 ^ (uint)(auStack_70 + -0x30));
  return;
}



// 00812600  sr::Bot_Purchase::vf33

void __thiscall sr::Bot_Purchase::vf33(Bot_Purchase *this)

{
  float *pfVar1;
  undefined8 uVar2;
  float fVar3;
  char cVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  undefined1 *puStack_e0;
  undefined ***pppuStack_dc;
  undefined1 auStack_cc [7];
  char cStack_c5;
  int local_c4;
  float local_c0;
  undefined1 *puStack_bc;
  float local_b8;
  float local_b4;
  int *local_ac;
  int iStack_a8;
  undefined4 local_a4;
  float *local_a0;
  float *local_9c;
  undefined4 local_98;
  float *local_94;
  float *local_90;
  int *local_8c;
  int local_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined **local_60;
  undefined1 local_5c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)auStack_cc;
  pppuStack_dc = (undefined ***)0x812624;
  Adept::AIInterface::vf33();
  local_b8 = (float)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_b4 = (float)(&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_b4 == *(float *)(this + 0x20)) {
    local_c0 = local_b8;
  }
  else {
    local_c0 = 0.0;
  }
  fVar3 = local_c0;
  local_c4 = *(int *)((int)local_c0 + 0x1d8);
  pppuStack_dc = (undefined ***)0x81267b;
  GetField0x1D0();
  pppuStack_dc = (undefined ***)0x812682;
  Obj_ResetCollections();
  if (((double)*(float *)(this + 0x4c) < *(double *)((int)fVar3 + 0x30) ||
       (double)*(float *)(this + 0x4c) == *(double *)((int)fVar3 + 0x30)) &&
     (this[0x49] == (Bot_Purchase)0x0)) {
    *(undefined8 *)((int)fVar3 + 0x420) = *(undefined8 *)(DAT_0126deec + 0x30);
    piVar7 = DAT_0127905c;
    if (this[0x51] == (Bot_Purchase)0x0) {
      fVar10 = 0.5;
    }
    else {
      fVar10 = 3.0;
    }
    if ((((double)fVar10 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(this + 0x40)) &&
        (*(char *)(local_c4 + 0x29f) == '\0')) &&
       (local_88 = *(int *)((int)fVar3 + 0x340), local_88 != 0)) {
      local_94 = (float *)0x0;
      local_90 = (float *)0x0;
      local_98 = 0;
      local_a0 = (float *)0x0;
      local_9c = (float *)0x0;
      local_a4 = 0;
      local_8c = DAT_0127905c;
      local_18 = 0;
      local_14 = 0x80000000;
      local_5c = 0;
      local_60 = Adept::PlayerIdentifier::vftable;
      pppuStack_dc = (undefined ***)0x812753;
      local_ac = (int *)Table_LookupValueById_00771cf0();
      if (local_ac != (int *)0x0) {
        pppuStack_dc = (undefined ***)(local_ac + 4);
        puStack_e0 = (undefined1 *)0x81276c;
        Obj_CopyStateFrom();
        pppuStack_dc = &local_60;
        puStack_e0 = (undefined1 *)0x81277d;
        iStack_a8 = (**(code **)(*piVar7 + 0x244))();
        pppuStack_dc = (undefined ***)auStack_6c;
        puStack_e0 = (undefined1 *)0x812792;
        pppuStack_dc = (undefined ***)Iter_InitFromBeginEnd();
        puStack_e0 = (undefined1 *)0x81279c;
        Iter_CopyAssign();
        pppuStack_dc = (undefined ***)auStack_78;
        puStack_e0 = (undefined1 *)0x8127a9;
        pppuStack_dc = (undefined ***)FUN_007782c0();
        puStack_e0 = (undefined1 *)0x8127b3;
        Iter_CopyFromNode();
        cStack_c5 = '\0';
        this[0x50] = (Bot_Purchase)0x1;
        this[0x51] = (Bot_Purchase)0x0;
LAB_008127c3:
        do {
          pfVar8 = local_a0;
          if (local_94 == local_90) {
            if (local_a0 == local_9c) {
              pppuStack_dc = (undefined ***)local_88;
              puStack_e0 = (undefined1 *)0x8127e9;
              Adept::PlayerIdentifier::ctor_dtor((PlayerIdentifier *)this);
              __security_check_cookie(local_c ^ (uint)auStack_cc);
              return;
            }
LAB_008128ec:
            if ((local_94 != local_90) && (*local_a0 <= *local_94)) goto LAB_008127c3;
            if (0.0 < *local_a0) {
              puStack_e0 = (undefined1 *)local_a0[4];
              puStack_bc = (undefined1 *)&puStack_e0;
              pfVar1 = local_a0 + 4;
              pppuStack_dc = (undefined ***)local_a0[5];
              iVar6 = Table_FindFlagsForPair();
              if ((iVar6 <= iStack_a8) && ((int)pfVar8[2] < iStack_a8)) {
                puStack_e0 = (undefined1 *)*pfVar1;
                puStack_bc = (undefined1 *)&puStack_e0;
                pppuStack_dc = (undefined ***)pfVar8[5];
                cVar4 = Obj_MatchesTwoPairs();
                if (cVar4 == '\0') {
                  puStack_e0 = (undefined1 *)*pfVar1;
                  puStack_bc = (undefined1 *)&puStack_e0;
                  pppuStack_dc = (undefined ***)pfVar8[5];
                  puStack_bc = (undefined1 *)Table_FindFlagsForPair();
                  if (((int)puStack_bc <= iStack_a8) && (puStack_bc != (undefined1 *)0xffffffff)) {
                    puStack_e0 = *(undefined1 **)(local_c4 + 0x2a8);
                    puStack_84 = (undefined1 *)&puStack_e0;
                    pppuStack_dc = *(undefined ****)(local_c4 + 0x2ac);
                    fVar9 = (float10)Table_LookupFloatPair();
                    local_b8 = (float)fVar9;
                    puStack_e0 = *(undefined1 **)(local_c4 + 0x2b0);
                    puStack_84 = (undefined1 *)&puStack_e0;
                    pppuStack_dc = *(undefined ****)(local_c4 + 0x2b4);
                    fVar9 = (float10)Table_LookupFloatPair();
                    local_b4 = (float)fVar9;
                    if ((local_b4 < local_b8) || (*pfVar8 <= local_b8)) {
                      if (*pfVar8 <= local_b4) goto LAB_00812af8;
                      iVar6 = 1;
                    }
                    else {
                      iVar6 = 0;
                    }
                    this[0x51] = (Bot_Purchase)0x1;
                    uStack_80 = *(undefined4 *)(local_c4 + 0x2a8 + iVar6 * 8);
                    uStack_7c = *(undefined4 *)(local_c4 + 0x2ac + iVar6 * 8);
                    pppuStack_dc = (undefined ***)&DAT_01277b08;
                    puStack_e0 = (undefined1 *)0x812a6e;
                    cVar4 = Pair_CompareNotEqual();
                    if ((cVar4 == '\0') || (iVar6 == 0)) {
                      pppuStack_dc = (undefined ***)0x7;
                      puStack_e0 = puStack_bc;
                      (**(code **)(*local_ac + 0x138))(pfVar1);
                      *(undefined8 *)(this + 0x40) = *(undefined8 *)(DAT_0126deec + 0x30);
                      cStack_c5 = '\x01';
                      this[0x50] = (Bot_Purchase)0x0;
                      pfVar8 = local_a0;
                    }
                    else {
                      pppuStack_dc = (undefined ***)0x812a85;
                      piVar7 = (int *)HandleTable_ResolvePtr();
                      pppuStack_dc = (undefined ***)0x0;
                      puStack_e0 = (undefined1 *)0x812a93;
                      (**(code **)(*piVar7 + 0x26c))();
                      uVar2 = *(undefined8 *)(DAT_0126deec + 0x30);
                      *(undefined8 *)(this + 0x40) = uVar2;
                      *(undefined8 *)((int)local_c0 + 0x420) = uVar2;
                      cStack_c5 = '\x01';
                      this[0x50] = (Bot_Purchase)0x0;
                      pfVar8 = local_a0;
                    }
                  }
                }
                else if ((int)pfVar8[1] <= iStack_a8) goto LAB_00812b0b;
              }
            }
LAB_00812af8:
            local_a0 = pfVar8 + 8;
          }
          else {
            if ((local_a0 != local_9c) && (*local_94 < *local_a0)) goto LAB_008128ec;
            if (0.0 < *local_94) {
              pfVar8 = local_94 + 3;
              puStack_e0 = (undefined1 *)0x81283a;
              pppuStack_dc = (undefined ***)pfVar8;
              cVar4 = Slots_FindMatchingId();
              if (cVar4 != '\0') goto LAB_008128dc;
              pppuStack_dc = (undefined ***)*pfVar8;
              puStack_e0 = (undefined1 *)0x81284e;
              puVar5 = (undefined1 *)Class_LookupToggleBits();
              if (((int)puVar5 <= iStack_a8) && ((int)local_94[2] <= iStack_a8)) {
                if (puVar5 == (undefined1 *)0xffffffff) goto LAB_008128dc;
                fVar3 = *pfVar8;
                pppuStack_dc = (undefined ***)0xffffffff;
                puStack_e0 = puVar5;
                if ((int)fVar3 - 10U < 10) {
                  Wrap_SendControlMapping(fVar3,1);
                  local_94 = local_94 + 4;
                  *(undefined8 *)(this + 0x40) = *(undefined8 *)(DAT_0126deec + 0x30);
                  cStack_c5 = '\x01';
                  this[0x50] = (Bot_Purchase)0x0;
                }
                else {
                  Wrap_ForwardAction4(fVar3,1);
                  local_94 = local_94 + 4;
                  *(undefined8 *)(this + 0x40) = *(undefined8 *)(DAT_0126deec + 0x30);
                  cStack_c5 = '\x01';
                  this[0x50] = (Bot_Purchase)0x0;
                }
                goto LAB_00812aff;
              }
              if (iStack_a8 <= (int)local_94[1]) goto LAB_008128dc;
LAB_00812b0b:
              this[0x49] = (Bot_Purchase)0x1;
              break;
            }
LAB_008128dc:
            local_94 = local_94 + 4;
          }
LAB_00812aff:
        } while (cStack_c5 == '\0');
      }
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_cc);
  return;
}



// 00812b50  ReleaseGlobalObj019595bc

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj019595bc(void)

{
  if (DAT_019595bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019595bc)(1);
  }
  DAT_019595bc = (undefined4 *)0x0;
  return;
}



// 00812b80  sr::Bot_Flag::vf04

void __thiscall sr::Bot_Flag::vf04(void)

{
  return;
}



// 00812b90  sr::Bot_Flag::vf17

void __thiscall sr::Bot_Flag::vf17(void)

{
  return;
}



// 00812ba0  sr::Bot_Flag::vf41

void __thiscall sr::Bot_Flag::vf41(void)

{
  return;
}



// 00812c00  sr::Bot_Flag::vf00

Bot_Flag * __thiscall sr::Bot_Flag::vf00(Bot_Flag *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00812c30  sr::Bot_Flag::ctor_dtor

Bot_Flag * __thiscall sr::Bot_Flag::ctor_dtor(Bot_Flag *this,undefined4 param_2)

{
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x54) = 0xc97423f0;
  this[0x58] = (Bot_Flag)0x0;
  *(undefined4 *)(this + 0x2c) = 0x44610000;
  *(undefined4 *)(this + 0x5c) = 0xc1200000;
  *(undefined4 *)(this + 0x50) = 0x41700000;
  *(undefined4 *)(this + 0x48) = 0x41700000;
  *(undefined4 *)(this + 0x24) = 1;
  *(undefined4 *)(this + 0x34) = 1;
  this[0x40] = (Bot_Flag)0x0;
  *(undefined4 *)(this + 0x4c) = 0x3ecccccd;
  *(undefined4 *)(this + 0x44) = 0x40800000;
  return this;
}



// 00812cb0  sr::Bot_Flag::vf01

void __thiscall sr::Bot_Flag::vf01(Bot_Flag *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595bc);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if ((*(int *)(param_4 + 0xc) < 1) && (0x2fffff < (*param_3 & 0xfff00000))) {
    (**(code **)(*param_2 + 0x18))(this + 0x4c,0x10);
    (**(code **)(*param_2 + 0x18))(this + 0x48,4);
    (**(code **)(*param_2 + 0x18))(this + 0x44,4);
  }
  return;
}



// 00812d30  sr::Bot_Flag::vf02

void __thiscall sr::Bot_Flag::vf02(Bot_Flag *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x4c,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x44,4);
  }
  return;
}



// 00812d80  sr::Bot_Flag::vf3A

byte __thiscall sr::Bot_Flag::vf3A(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = DAT_0127905c;
  cVar2 = Tree_IsAncestorOf(DAT_0195417c);
  if ((cVar2 == '\0') && (cVar2 = Tree_IsAncestorOf(DAT_01954164), cVar2 == '\0')) {
    return 0;
  }
  cVar2 = (**(code **)(*piVar1 + 0x1a8))();
  if (cVar2 == '\0') {
    return 0;
  }
  (**(code **)(*piVar1 + 0x25c))(0);
  iVar3 = HandleTable_Lookup();
  return -(iVar3 != 0) & 2;
}



// 00812de0  sr::Bot_Flag::vf3B

float10 __thiscall sr::Bot_Flag::vf3B(Bot_Flag *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  int unaff_ESI;
  float10 fVar11;
  float10 fVar12;
  undefined1 *puVar13;
  float fVar14;
  undefined4 *puVar15;
  undefined1 auStack_114 [2];
  undefined1 auStack_112 [5];
  char cStack_10d;
  undefined4 uStack_10c;
  float fStack_108;
  float fStack_104;
  int iStack_100;
  int *piStack_fc;
  Bot_Flag *local_f4;
  undefined8 local_f0;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 auStack_dc [2];
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [68];
  
  piVar9 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_f0 = (double)CONCAT44((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2],piVar9);
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar9 = (int *)0x0;
  }
  if ((*(double *)(piVar9 + 0xc) < (double)*(float *)(this + 0x5c) + 2.0) ||
     ((*(char *)(piVar9[0x76] + 0x1e3) == '\0' &&
      ((float)*(double *)(piVar9 + 0xc) < *(float *)(piVar9[0x76] + 0x1f8) + 5.0)))) {
LAB_00812e4a:
    return (float10)0;
  }
  local_f4 = this;
  (**(code **)(*piVar9 + 0x198))();
  piVar2 = (int *)Handle_ResolveC();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  fStack_d0 = DAT_01279cdc;
  fStack_cc = (float)DAT_01279ce0;
  uStack_c8 = DAT_01279ce4;
  iVar3 = (**(code **)(*piVar9 + 0x1cc))();
  uStack_e4 = *(undefined4 *)(iVar3 + 0x24);
  uStack_e0 = *(undefined4 *)(iVar3 + 0x28);
  auStack_dc[0] = *(undefined4 *)(iVar3 + 0x2c);
  uStack_10c = (float)((uint)uStack_10c & 0xffffff);
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x200))(), cVar1 != '\0')) {
    (**(code **)(*piVar2 + 0x204))(&fStack_d0,auStack_114,(int)&uStack_10c + 3);
  }
  piVar2 = DAT_0127905c;
  cVar1 = Tree_IsAncestorOf(DAT_0195417c);
  if ((((cVar1 == '\0') && (cVar1 = Tree_IsAncestorOf(DAT_01954164), cVar1 == '\0')) &&
      (cVar1 = Tree_IsAncestorOf(DAT_0195414c), cVar1 == '\0')) ||
     (cVar1 = (**(code **)(*piVar2 + 0x1a8))(), cVar1 == '\0')) goto LAB_00812e4a;
  (**(code **)(*piVar2 + 0x25c))(0);
  piVar4 = (int *)HandleTable_Lookup();
  if (piVar4 == (int *)0x0) goto LAB_00812e4a;
  local_f4 = (Bot_Flag *)piVar4;
  (**(code **)(*piVar9 + 0x154))();
  puVar15 = auStack_dc;
  piVar5 = (int *)(**(code **)(*piVar2 + 200))();
  if (((unaff_ESI == *piVar5) && (cVar1 = Class_HasValidHandle44C(), cVar1 == '\0')) ||
     ((cVar1 = Tree_IsAncestorOf(DAT_0195414c), cVar1 != '\0' &&
      (fVar11 = (float10)(**(code **)(*piVar2 + 0x130))(), (float10)30.0 < fVar11))))
  goto LAB_00812e4a;
  cVar1 = Class_HasValidHandle44C();
  if (cVar1 == '\0') {
    iVar3 = (**(code **)(*piVar4 + 0x8c))(auStack_48);
    uStack_10c = *(float *)(iVar3 + 0x24);
    fStack_108 = *(float *)(iVar3 + 0x28);
    fStack_104 = *(float *)(iVar3 + 0x2c);
    iVar3 = *piVar2;
    uVar8 = (**(code **)(*piVar9 + 0x154))();
    iVar3 = (**(code **)(iVar3 + 0x278))(uVar8);
    cVar1 = Sphere_FindContaining(&uStack_10c,6,&cStack_10d);
    if (cVar1 != '\0') {
      if ((cStack_10d != '\0') || (iVar3 == 0)) goto LAB_00812e4a;
      pfVar7 = (float *)Pool_PopVec3(auStack_88);
      fStack_b8 = *pfVar7 - uStack_10c;
      fStack_b4 = pfVar7[1] - fStack_108;
      fStack_b0 = pfVar7[2] - fStack_104;
      fVar11 = (float10)w__CIsqrt();
      Bounds_ComputeMaxExtent(auStack_a0);
      fVar12 = (float10)w__CIsqrt();
      if ((float10)30.0 < (float10)(float)fVar11 - fVar12) goto LAB_00812e4a;
    }
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar9 + 0x154))();
    iVar3 = *piVar5;
    HandleTable_ResolvePtr();
    iVar6 = Table_GetEntryIfValidB();
    if (iVar6 != 0) {
      iVar3 = *(int *)(iVar6 + 0x128);
    }
    piVar5 = (int *)(**(code **)(*piVar9 + 0x154))();
    if ((iVar3 != *piVar5) || (iVar3 = (**(code **)(*piVar2 + 0x278))(auStack_114 + -4), iVar3 == 0)
       ) goto LAB_00812e4a;
    pfVar7 = (float *)Pool_PopVec3(auStack_58);
    uStack_10c = *pfVar7;
    fStack_108 = pfVar7[1];
    fStack_104 = pfVar7[2];
  }
  uVar8 = Vec3_GetFloatMaxStatic();
  cVar1 = Vec3_IsDifferent(uVar8);
  if (cVar1 != '\0') {
    fVar11 = (float10)Dist_WeightedSquared(auStack_dc,&uStack_10c);
    if ((float10)225.0 < fVar11) {
      iVar3 = HandleTable_GetObjectByHandle2();
      iVar6 = Handle_FindMatchingEntry(&uStack_10c,0,0);
      if (iVar6 != iVar3) goto LAB_00812e4a;
      piVar4 = piStack_fc;
    }
  }
  cVar1 = Class_HasValidHandle44C();
  if (cVar1 != '\0') {
    HandleTable_ResolvePtr();
    iVar3 = Table_GetEntryIfValidB();
    iVar6 = Table_LookupValueById_00771cf0();
    if (iVar3 == iVar6) {
      fStack_c4 = uStack_10c - (float)local_f0;
      fStack_c0 = fStack_108 - local_f0._4_4_;
      fStack_bc = fStack_104 - fStack_e8;
      fVar11 = (float10)w__CIsqrt();
      if (fVar11 < (float10)30.0) {
        fVar11 = (float10)Obj_ScaleIfActive(iStack_100,*(float *)(iStack_100 + 0x2c) * 2.5,
                                            &uStack_10c);
        return fVar11;
      }
      fVar11 = (float10)Obj_ScaleIfActive(iStack_100,*(float *)(iStack_100 + 0x2c) * 1.2,&uStack_10c
                                         );
      return fVar11;
    }
  }
  iVar3 = *piVar4;
  uVar8 = Handle_ResolveObject();
  iVar3 = (**(code **)(iVar3 + 0x124))(uVar8);
  fStack_d4 = *(float *)(iVar3 + 0x24);
  fStack_d0 = *(float *)(iVar3 + 0x28);
  fStack_b0 = fStack_d4 - (float)local_f4;
  fStack_cc = *(float *)(iVar3 + 0x2c);
  fStack_ac = fStack_d0 - (float)local_f0;
  fStack_a8 = fStack_cc - local_f0._4_4_;
  w__CIsqrt();
  (**(code **)(*(int *)piVar9[0x60] + 0xc))(0x40a00000);
  iVar3 = *piVar2;
  uVar8 = (**(code **)(*piVar9 + 0x154))();
  iVar3 = (**(code **)(iVar3 + 0x278))(uVar8);
  if (iVar3 != 0) {
    uVar8 = Pool_PopVec3(auStack_7c);
    fVar11 = (float10)Vec3_DistanceAbsY(auStack_dc,uVar8);
    local_f0 = (double)fVar11;
    Bounds_ComputeMaxExtent(auStack_a0);
    fVar11 = (float10)w__CIsqrt();
    fVar10 = uStack_10c;
    if ((float)((float10)local_f0 - fVar11) < 30.0) {
      Obj_ScaleIfActive(uStack_10c,
                        ((30.0 - (float)((float10)local_f0 - fVar11)) *
                        *(float *)((int)uStack_10c + 0x2c)) / 5.0,auStack_114 + -4);
      goto LAB_00813529;
    }
  }
  fVar10 = uStack_10c;
LAB_00813529:
  cVar1 = Tree_IsAncestorOf(DAT_01954164);
  if (cVar1 != '\0') {
    piVar9 = (int *)(**(code **)(*piVar9 + 0x154))();
    Class_SetHandle(*piVar9 == 0);
    iVar3 = (**(code **)(*piVar2 + 0x278))(auStack_114 + -0xc);
    if (iVar3 != 0) {
      uVar8 = Pool_PopVec3(auStack_88);
      fVar11 = (float10)Vec3_DistanceAbsY(auStack_dc,uVar8);
      local_f0 = (double)fVar11;
      Bounds_ComputeMaxExtent(auStack_70);
      fVar11 = (float10)w__CIsqrt();
      if ((float)((float10)local_f0 - fVar11) < 30.0) {
        Obj_ScaleIfActive(fVar10,((30.0 - (float)((float10)local_f0 - fVar11)) *
                                 *(float *)((int)fVar10 + 0x2c)) / 5.0,auStack_114 + -4);
      }
    }
  }
  fVar11 = (float10)(**(code **)(*piVar2 + 0x130))();
  if ((fVar11 < (float10)50.0) && (cVar1 = Class_HasValidHandle44C(), cVar1 == '\0')) {
    fVar14 = *(float *)((int)fVar10 + 0x2c);
    puVar13 = auStack_114 + -4;
    fVar11 = (float10)(**(code **)(*piVar2 + 0x130))(puVar13);
    fVar11 = (float10)Obj_ScaleIfActive(fVar10,((50.0 - (float)fVar11) / 10.0 + 3.0) * fVar14,
                                        puVar13);
    return fVar11;
  }
  if ((float)puVar15 < 30.0) {
    fVar11 = (float10)Obj_ScaleIfActive(fVar10,((30.0 - (float)puVar15) *
                                               *(float *)((int)fVar10 + 0x2c)) / 5.0,
                                        auStack_114 + -4);
    return fVar11;
  }
  fVar11 = (float10)Obj_ScaleIfActive(fVar10,*(undefined4 *)((int)fVar10 + 0x2c),auStack_114 + -4);
  return fVar11;
}



// 00813700  sr::Bot_Flag::vf36

void __thiscall sr::Bot_Flag::vf36(Bot_Flag *this)

{
  gaia::State_nullLower::vf36();
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    GetField0x1D0((&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2]);
    Obj_ResetCollections();
    return;
  }
  GetField0x1D0((&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2]);
  Obj_ResetCollections();
  return;
}



// 00813770  sr::Bot_Flag::vf37

void __thiscall sr::Bot_Flag::vf37(Bot_Flag *this)

{
  gaia::State_nullLower::vf37();
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    *(undefined1 *)((&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2] + 0x1cc) = 1;
    return;
  }
  uRam000001cc = 1;
  return;
}



// 008137d0  sr::Bot_Flag::vf18

void __thiscall sr::Bot_Flag::vf18(Bot_Flag *this)

{
  char cVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar5 = 0;
  }
  puVar2 = (uint *)(**(code **)(*DAT_0127905c + 0x25c))(0);
  iVar6 = (&g_HandleTable)[(*puVar2 & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] != *puVar2) {
    iVar6 = 0;
  }
  piVar3 = (int *)GetField0x1D0();
  if (*piVar3 == 6) {
    iVar4 = piVar3[0x1e];
  }
  else {
    iVar4 = piVar3[0x1d];
  }
  if ((*(int *)(iVar4 + 0xa68) != 0) &&
     ((iVar6 == 0 ||
      ((cVar1 = Class_HasValidHandle44C(), cVar1 == '\0' &&
       (cVar1 = (**(code **)(*DAT_0127905c + 0x274))(), cVar1 == '\0')))))) {
    *(float *)(this + 0x5c) = (float)*(double *)(iVar5 + 0x30);
  }
  return;
}



// 008138f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ba14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103478,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Flag");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595bc = ctor_dtor(local_24,DAT_01279d74,0x11,0x22f,3,&DAT_00f50380,&LAB_008138c0,2,
                           &DAT_0110347c);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008139f0  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int **ppiVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined1 auStack_112 [2];
  int *local_110;
  float local_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [4];
  undefined1 local_e4 [4];
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  undefined **local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [8];
  int iStack_9c;
  float afStack_8c [2];
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [52];
  void *pvStack_28;
  undefined1 uStack_24;
  undefined4 uStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00e5ba46;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_110 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_10c = (float)(&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_10c == *(float *)(this + 0x20)) {
    piVar10 = local_110;
  }
  else {
    piVar10 = (int *)0x0;
  }
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_d0 = (undefined **)0x0;
  local_14 = 0;
  (**(code **)(*piVar10 + 0x26c))(local_e4,DAT_01106d90 ^ (uint)(auStack_112 + -0xe));
  (**(code **)(*piVar10 + 0x270))(auStack_e8);
  piVar2 = DAT_0127905c;
  puVar4 = (uint *)(**(code **)(*DAT_0127905c + 0x25c))(0);
  piVar1 = (int *)(&g_HandleTable)[(*puVar4 & 0xffff) * 2];
  if (((&g_HandleTable_check)[(*puVar4 & 0xffff) * 2] == *puVar4) && (piVar1 != (int *)0x0)) {
    cVar3 = Class_HasValidHandle44C();
    if (cVar3 == '\0') {
      puVar17 = auStack_5c;
      iVar6 = (**(code **)(*piVar1 + 0x8c))(puVar17);
      fStack_104 = *(float *)(iVar6 + 0x24);
      fStack_fc = *(float *)(iVar6 + 0x2c);
      fStack_100 = *(float *)(iVar6 + 0x28) + 0.5;
      iVar6 = (**(code **)(*piVar10 + 0x1cc))();
      uVar9 = *(undefined4 *)(iVar6 + 0x24);
      local_10c = *(float *)(iVar6 + 0x2c);
      local_110 = (int *)(*(float *)(iVar6 + 0x28) - *(float *)(piVar10[0x76] + 0x14c));
      Class_SetHandle(0xfe);
      local_d0 = vftable;
      Class_SetHandle(0xff);
      piStack_c4 = local_110;
      fStack_c0 = local_10c;
      uStack_bc = 0x3f800000;
      uStack_b8 = 3;
      uStack_cc = 0;
      uStack_b4 = 0;
      uStack_24 = 1;
      uStack_c8 = uVar9;
      Vec_PushBack0x24(&local_d0);
      uStack_24 = 0;
      ctor_dtor((AIMap_PositionInfo *)&local_d0);
      iVar6 = (**(code **)(*piVar10 + 0x1cc))();
      uVar16 = 0;
      uVar15 = 0;
      fVar14 = 0.0;
      puVar13 = (undefined1 *)0x40000000;
      uVar9 = (**(code **)(*piVar10 + 0x210))(auStack_ac,&uStack_f4,0x40000000,0,0,0);
      pfVar7 = &fStack_100;
      ppiVar11 = (int **)(iVar6 + 0x24);
    }
    else {
      fStack_104 = 25.0;
      puVar5 = (undefined4 *)(**(code **)(*piVar10 + 0x154))();
      uStack_f4 = *puVar5;
      HandleTable_ResolvePtr();
      iVar6 = Table_GetEntryIfValidB();
      if (iVar6 != 0) {
        uStack_f4 = *(undefined4 *)(iVar6 + 0x128);
      }
      (**(code **)(*piVar2 + 0x278))(&uStack_f4);
      pfVar7 = (float *)Pool_PopVec3(auStack_84);
      fStack_104 = *pfVar7;
      fStack_100 = pfVar7[1];
      fStack_fc = pfVar7[2];
      Bounds_ResetMinMax();
      Obj_SlotClaimIfValid(&fStack_104,*(undefined4 *)(piVar10[0x76] + 0x178),auStack_a4,1,1);
      iVar8 = (**(code **)(*piVar10 + 0x1cc))();
      local_110 = *(int **)(iVar8 + 0x24);
      fStack_108 = *(float *)(iVar8 + 0x2c);
      local_10c = *(float *)(iVar8 + 0x28) - *(float *)(piVar10[0x76] + 0x14c);
      iVar8 = Table_LookupValueById_00771cf0();
      if (iVar6 == iVar8) {
        pfVar7 = (float *)Bounds_ComputeMaxExtent(auStack_74);
        fVar14 = *pfVar7;
        iVar6 = Bounds_ComputeMaxExtent(auStack_68);
        fStack_104 = *(float *)(iVar6 + 8);
        if (fVar14 < fStack_104) {
          fStack_104 = fVar14;
        }
        local_d8 = fStack_100 - (float)local_110;
        local_d4 = fStack_fc - local_10c;
        local_d0 = (undefined **)(fStack_f8 - fStack_108);
        if ((iStack_9c != -1) &&
           (local_d8 * local_d8 + local_d4 * local_d4 + (float)local_d0 * (float)local_d0 < 25.0)) {
          Obj_SetVec3AndFlag(&local_d8);
          goto LAB_00813ef0;
        }
      }
      puVar17 = (undefined1 *)0x0;
      uVar16 = 0;
      uVar15 = 0;
      puVar13 = auStack_f0;
      fVar14 = fStack_104;
      uVar9 = (**(code **)(*piVar10 + 0x210))(auStack_a4,puVar13,fStack_104,0,0,0);
      pfVar7 = afStack_8c;
      ppiVar11 = &local_110;
    }
    uVar12 = 6;
    GetField0x1D0(ppiVar11,pfVar7,6,uVar9);
    Action_TryExecute(ppiVar11,pfVar7,uVar12,uVar9,puVar13,fVar14,uVar15,uVar16,puVar17);
  }
LAB_00813ef0:
  uStack_20 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_28;
  return;
}



// 00813f20  sr::Bot_Flag::vf32

undefined4 __thiscall sr::Bot_Flag::vf32(Bot_Flag *this)

{
  double dVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  undefined4 uVar11;
  int local_20;
  undefined1 auStack_1c [4];
  undefined8 uStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  gaia::State_nullLower::vf32();
  piVar9 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_20 = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_20 != *(int *)(this + 0x20)) {
    piVar9 = (int *)0x0;
  }
  iVar8 = piVar9[0x76];
  piVar5 = (int *)GetField0x1D0();
  if (*piVar5 == 0) {
    gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
  }
  *(undefined1 *)(piVar9 + 0x73) = 1;
  puVar6 = (uint *)(**(code **)(*DAT_0127905c + 0x25c))(0);
  piVar5 = (int *)(&g_HandleTable)[(*puVar6 & 0xffff) * 2];
  if (((&g_HandleTable_check)[(*puVar6 & 0xffff) * 2] == *puVar6) && (piVar5 != (int *)0x0)) {
    cVar4 = Class_HasValidHandle44C();
    if (cVar4 == '\0') {
      iVar7 = (**(code **)(*piVar5 + 0x124))(0);
      uStack_18 = CONCAT44(*(undefined4 *)(iVar7 + 0x24),(undefined4)uStack_18);
      fStack_10 = *(float *)(iVar7 + 0x28);
      fStack_c = *(float *)(iVar7 + 0x2c);
      iVar7 = (**(code **)(*piVar9 + 0x1cc))();
      fVar2 = fStack_10 - *(float *)(iVar7 + 0x24);
      fVar3 = fStack_c - (*(float *)(iVar7 + 0x28) - *(float *)(piVar9[0x76] + 0x14c));
      fStack_8 = fStack_8 - *(float *)(iVar7 + 0x2c);
      fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fStack_8 * fStack_8);
      if (5.0 <= fVar2) {
        if ((((*(char *)(iVar8 + 0x1e7) != '\0') &&
             (cVar4 = Check_CanUseActionSlot(4), cVar4 != '\0')) &&
            (*(float *)(this + 0x44) < fVar2)) && (fVar2 < *(float *)(this + 0x48))) {
          iVar8 = (**(code **)(*piVar9 + 0x250))();
          iVar7 = (**(code **)(*(int *)piVar9[0x60] + 0x14))();
          if (((iVar8 != 0) && ((cVar4 = Getter_FlagAt0x443(), cVar4 == '\0' || (iVar8 != iVar7))))
             && (cVar4 = (**(code **)(*(int *)piVar9[0x60] + 0xc))(0x40400000), cVar4 != '\0')) {
            uStack_18 = *(undefined8 *)(piVar9 + 0xc);
            cVar4 = Wrap_RandCheckThreshold(&uStack_18,0x3f800000);
            if (cVar4 != '\0') {
              Action_TryCommitIfUsable(4);
              dVar1 = *(double *)(piVar9 + 0xc);
              this[0x58] = (Bot_Flag)0x0;
              *(float *)(this + 0x54) = (float)dVar1;
            }
          }
        }
      }
      else if (*(char *)(iVar8 + 0x1e5) == '\0') {
        if (((*(char *)(iVar8 + 0x1e7) != '\0') && (fVar2 < 1.5)) &&
           (*(char *)(iVar8 + 0x29f) == '\0')) {
          *(int **)(iVar8 + 0x318) = piVar5;
          *(undefined1 *)(piVar9 + 0x73) = 0;
        }
      }
      else {
        Setter_SetCfgField348(4);
      }
      GetField0x1D0();
      cVar4 = Actor_GetStateFlag();
      if (cVar4 != '\0') {
        piVar5 = &local_20;
        GetField0x1D0(piVar5);
        puVar6 = (uint *)Slot_ReadSeqWithLock(piVar5);
        if ((((*puVar6 >> 2 & 1) == 0) &&
            (puVar6 = (uint *)(**(code **)(*piVar9 + 0x210))(auStack_1c), (*puVar6 >> 2 & 1) != 0))
           && (cVar4 = Check_CanUseActionSlot(1), cVar4 != '\0')) {
          uVar11 = 1;
          GetField0x1D0(1);
          AIPath_FindNearestWaypoint(uVar11);
        }
      }
    }
    else {
      HandleTable_ResolvePtr();
      iVar8 = Table_GetEntryIfValidB();
      iVar7 = Table_LookupValueById_00771cf0();
      if (iVar8 == iVar7) {
        GetField0x1D0();
        cVar4 = Actor_GetStateFlag();
        if (cVar4 != '\0') {
          iVar8 = GetField0x1D0();
          (**(code **)(*piVar9 + 0x1e8))(iVar8 + 0x60);
        }
      }
    }
  }
  uVar11 = (**(code **)(*piVar9 + 0x154))();
  fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar11);
  (**(code **)(*piVar9 + 0x224))((float)(fVar10 * (float10)*(float *)(this + 0x30)));
  return 1;
}



// 00814320  Global_ReleaseSingletonD

/* AI name (med): releases global object via vtable and clears */

void Global_ReleaseSingletonD(void)

{
  if (DAT_019595c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595c0)(1);
  }
  DAT_019595c0 = (undefined4 *)0x0;
  return;
}



// 00814350  sr::Bot_Weapon::vf36

void __thiscall sr::Bot_Weapon::vf36(Bot_Weapon *this)

{
  gaia::State_nullLower::vf36();
  this[0x44] = (Bot_Weapon)0x0;
  this[0x45] = (Bot_Weapon)0x0;
  return;
}



// 00814370  sr::Bot_Weapon::vf37

void __thiscall sr::Bot_Weapon::vf37(Bot_Weapon *this)

{
  gaia::State_nullLower::vf37();
  this[0x44] = (Bot_Weapon)0x0;
  this[0x45] = (Bot_Weapon)0x0;
  return;
}



// 00814390  sr::Bot_Weapon::vf04

void __thiscall sr::Bot_Weapon::vf04(void)

{
  return;
}



// 008143a0  sr::Bot_Weapon::vf17

void __thiscall sr::Bot_Weapon::vf17(void)

{
  return;
}



// 008143b0  Vec_CountElems14

/* AI name (med): Element count from size difference over 0x14 */

int Vec_CountElems14(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x14;
}



// 00814480  sr::Bot_Weapon::vf00

Bot_Weapon * __thiscall sr::Bot_Weapon::vf00(Bot_Weapon *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008144b0  sr::Bot_Weapon::vf01

void __thiscall
sr::Bot_Weapon::vf01(Bot_Weapon *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595c0);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 008144e0  gaia::State::vf02
// (thunk/external - skipped)

// 008144f0  Handle_ResolveIndexed

/* AI name (med): indexed handle table lookup */

undefined4 Handle_ResolveIndexed(int param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x2dc) + param_1 * 0x14);
  uVar2 = *puVar1 & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] == *puVar1) {
    return (&g_HandleTable)[uVar2 * 2];
  }
  return 0;
}



// 008145a0  sr::Bot_Weapon::vf3B

float10 __thiscall sr::Bot_Weapon::vf3B(Bot_Weapon *this)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
  Bot_Weapon *local_3c;
  int *local_38;
  int local_34;
  float local_30;
  int local_2c;
  float local_28 [3];
  int local_1c;
  int aiStack_18 [4];
  int local_8;
  int local_4;
  
  local_30 = (float)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_2c = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  iVar6 = 0;
  if (local_2c == *(int *)(this + 0x20)) {
    local_48 = local_30;
  }
  else {
    local_48 = 0.0;
  }
  iVar4 = *(int *)((int)local_48 + 0x1d8);
  if (((((double)*(float *)(this + 0x40) + 5.0 < *(double *)((int)local_48 + 0x30) ||
         (double)*(float *)(this + 0x40) + 5.0 == *(double *)((int)local_48 + 0x30)) &&
       (this[0x44] == (Bot_Weapon)0x0)) && (*(int *)(iVar4 + 0x2dc) != 0)) &&
     ((local_40 = (*(int *)(iVar4 + 0x2e0) - *(int *)(iVar4 + 0x2dc)) / 0x14, local_40 != 0 &&
      (*(char *)(iVar4 + 0x1e3) == '\0')))) {
    local_3c = this;
    local_34 = iVar4;
    _vector_constructor_iterator_(aiStack_18 + 2,8,2,(_func_void_ptr_void_ptr *)&LAB_00409360);
    piVar3 = (int *)(iVar4 + 0x2a8);
    local_38 = (int *)0x0;
    local_44 = 0.0;
    local_28[1] = 0.0;
    local_28[0] = 0.0;
    piVar5 = (int *)(iVar4 + 0x260);
    do {
      iVar4 = piVar5[-3];
      aiStack_18[iVar6] = iVar4;
      if (iVar4 != 0) {
        aiStack_18[iVar6 * 2 + 2] = *piVar3;
        aiStack_18[iVar6 * 2 + 3] = piVar3[1];
        iVar4 = *piVar3;
        iVar1 = piVar3[1];
        local_28[iVar6 + 2] = (float)*piVar5 / (float)piVar5[2];
        fVar7 = (float10)Table_LookupFloatPair(iVar4,iVar1);
        local_4c = (float)fVar7;
        local_28[iVar6] = local_4c;
        if (local_28[iVar6 + 2] < *(float *)(aiStack_18[iVar6] + 0x580)) {
          local_28[iVar6] = local_4c * 0.75;
        }
        if (local_28[iVar6 + 2] < 0.001) {
          *(undefined1 *)((int)local_28 + iVar6 + -0x24) = 1;
        }
      }
      iVar6 = iVar6 + 1;
      piVar3 = piVar3 + 2;
      piVar5 = piVar5 + 1;
    } while (iVar6 < 2);
    iVar6 = 0;
    if (0 < local_40) {
      iVar4 = 0;
      do {
        local_30 = *(float *)(iVar4 + 0x10 + *(int *)(local_34 + 0x2dc));
        piVar3 = (int *)Handle_ResolveIndexed(iVar6);
        if (piVar3 != (int *)0x0) {
          local_1c = piVar3[9];
          iVar1 = piVar3[8];
          fVar7 = (float10)Value_GetFloatFromPair(piVar3);
          local_4c = (float)fVar7;
          if ((((0.0 < local_4c) && ((local_28[0] < local_4c || (local_28[1] < local_4c)))) &&
              ((iVar1 != aiStack_18[2] || (local_1c != aiStack_18[3])))) &&
             ((iVar1 != local_8 || (local_1c != local_4)))) {
            fVar2 = *(float *)(local_3c + 0x2c) * 0.5 + local_4c;
            if (SQRT(local_30) <= 100.0) {
              fVar2 = (1.0 - SQRT(local_30) / 200.0) * fVar2;
            }
            else {
              fVar2 = fVar2 * 0.5;
            }
            if (local_44 < fVar2) {
              local_44 = fVar2;
              local_38 = piVar3;
            }
          }
        }
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + 0x14;
      } while (iVar6 < local_40);
      this = local_3c;
    }
    if (local_38 != (int *)0x0) {
      *(int *)(this + 0x4c) = local_38[1];
      iVar6 = (**(code **)(*local_38 + 0x124))(0);
      fVar7 = (float10)Obj_ScaleIfActive(this,local_48,iVar6 + 0x24);
      return fVar7;
    }
    *(undefined4 *)(this + 0x4c) = 0;
  }
  return (float10)0;
}



// 00814900  Cmp_HandleFieldsMatch

/* AI name (med): Compares two cached fields with handle state */

int Cmp_HandleFieldsMatch(int param_1)

{
  uint uVar1;
  int iVar2;
  uint3 uVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar2 = 0;
  }
  iVar2 = *(int *)(iVar2 + 0x1d8);
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if ((*(int *)(param_1 + 0x20) == *(int *)(iVar2 + 0x2b0)) &&
     (*(int *)(param_1 + 0x24) == *(int *)(iVar2 + 0x2b4))) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}



// 008149e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ba94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011034b0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Weapon");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595c0 = ctor_dtor(local_24,DAT_01279d74,0x11,0x22d,2,&DAT_00f504bc,&LAB_00814970,2,
                           &DAT_011034b4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00814ae0  Render_SetupViewDraw

/* AI guess (low): Render_SetupViewDraw - builds view matrices and calls device vtable slots
   AI name (med): builds view matrices, calls device vtable */

void Render_SetupViewDraw(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_8c [4];
  undefined1 *puStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5bab8;
  local_1c = ExceptionList;
  uStack_a4 = DAT_01106d90 ^ (uint)(auStack_8c + -0x14);
  ExceptionList = &local_1c;
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar1 = piVar6[0x76];
  uVar3 = *(uint *)(in_ECX + 0x48) & 0xffff;
  piVar2 = (int *)(&g_HandleTable)[uVar3 * 2];
  local_80 = (double)CONCAT44((&g_HandleTable_check)[uVar3 * 2],piVar2);
  if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(in_ECX + 0x48)) && (piVar2 != (int *)0x0)) {
    puStack_a8 = local_50;
    puStack_ac = (undefined1 *)0x814baa;
    iVar4 = (**(code **)(*piVar2 + 0x8c))();
    uStack_78 = *(undefined4 *)(iVar4 + 0x24);
    uStack_74 = *(undefined4 *)(iVar4 + 0x28);
    uStack_70 = *(undefined4 *)(iVar4 + 0x2c);
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    puStack_18 = (undefined1 *)0x0;
    puStack_ac = auStack_6c;
    (**(code **)(*piVar6 + 0x26c))();
    (**(code **)(*piVar6 + 0x1cc))();
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar5 = (**(code **)(*piVar6 + 0x210))(auStack_8c,&uStack_70,0x40000000,0,0,0);
    uVar9 = 6;
    puVar8 = &uStack_74;
    iVar4 = (int)puStack_88 + 0x24;
    GetField0x1D0(iVar4,puVar8,6,uVar5);
    Action_TryExecute(iVar4,puVar8,uVar9,uVar5,uVar10,uVar11,uVar12);
    puStack_ac = *(undefined1 **)(iVar1 + 0x2a8);
    puStack_88 = (undefined1 *)&puStack_ac;
    puStack_a8 = *(undefined1 **)(iVar1 + 0x2ac);
    fVar7 = (float10)Table_LookupFloatPair();
    puStack_88 = (undefined1 *)(float)fVar7;
    puStack_a8 = (undefined1 *)(undefined4)local_80;
    local_80 = (double)(float)puStack_88;
    puStack_ac = (undefined1 *)0x814c86;
    fVar7 = (float10)Value_GetFloatFromPair();
    if ((float10)local_80 < fVar7) {
      *(undefined1 *)(in_ECX + 0x45) = 1;
    }
    uStack_14 = 0xffffffff;
    puStack_a8 = (undefined1 *)0x814caa;
    Vec_DestroyElements();
  }
  ExceptionList = local_1c;
  return;
}



// 00814cc0  List_PushBackNode

/* AI name (med): allocates list node and links it at tail */

void List_PushBackNode(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x2fc);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 00814d10  sr::Bot_Weapon::vf32

undefined4 __thiscall sr::Bot_Weapon::vf32(Bot_Weapon *this)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  float10 fVar10;
  float fStack_4;
  
  gaia::State_nullLower::vf32();
  piVar9 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar9 = (int *)0x0;
  }
  iVar3 = piVar9[0x76];
  piVar8 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x48) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x48) & 0xffff) * 2] != *(int *)(this + 0x48)) {
    piVar8 = (int *)0x0;
  }
  piVar5 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x4c) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x4c) & 0xffff) * 2] != *(int *)(this + 0x4c)) {
    piVar5 = (int *)0x0;
  }
  if (piVar5 == piVar8) {
    piVar5 = (int *)GetField0x1D0();
    if (*piVar5 != 0) goto LAB_00814e11;
  }
  else {
    piVar8 = piVar5;
    if (piVar5 == (int *)0x0) {
      *(undefined4 *)(this + 0x48) = 0;
      *(undefined4 *)(this + 0x4c) = 0;
    }
    else {
      *(int *)(this + 0x48) = piVar5[1];
      *(undefined4 *)(this + 0x4c) = 0;
    }
  }
  Render_SetupViewDraw();
LAB_00814e11:
  if (piVar8 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar8 + 0x124))(0);
    fVar1 = *(float *)(iVar6 + 0x28);
    fVar2 = *(float *)(iVar6 + 0x2c);
    iVar6 = (**(code **)(*piVar9 + 0x1cc))();
    fVar1 = fVar1 - *(float *)(iVar6 + 0x24);
    fVar2 = fVar2 - (*(float *)(iVar6 + 0x28) - *(float *)(piVar9[0x76] + 0x14c));
    fVar4 = fStack_4 - *(float *)(iVar6 + 0x2c);
    if (SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar4 * fVar4) < 2.0) {
      if (this[0x45] == (Bot_Weapon)0x0) {
        *(undefined1 *)(iVar3 + 0x29e) = 1;
        this[0x45] = (Bot_Weapon)0x1;
      }
      else if (*(char *)(iVar3 + 0x1e5) == '\0') {
        if (*(char *)(iVar3 + 0x1e7) != '\0') {
          *(int **)(iVar3 + 0x318) = piVar8;
          this[0x44] = (Bot_Weapon)0x1;
        }
      }
      else {
        Setter_SetCfgField348(4);
      }
    }
  }
  uVar7 = (**(code **)(*piVar9 + 0x154))();
  fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar7);
  (**(code **)(*piVar9 + 0x224))((float)(fVar10 * (float10)*(float *)(this + 0x30)));
  return 1;
}



// 00814f90  sr::Bot_Weapon::vf18

void __thiscall sr::Bot_Weapon::vf18(Bot_Weapon *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar3 = 0;
  }
  piVar1 = (int *)GetField0x1D0();
  if (*piVar1 == 6) {
    iVar2 = piVar1[0x1e];
  }
  else {
    iVar2 = piVar1[0x1d];
  }
  if (*(int *)(iVar2 + 0xa68) != 0) {
    *(float *)(this + 0x40) = (float)*(double *)(iVar3 + 0x30);
    iVar3 = HandleTable_Lookup();
    if (iVar3 != 0) {
      List_PushBackNode(iVar3);
      *(undefined4 *)(this + 0x48) = 0;
      *(undefined4 *)(this + 0x4c) = 0;
    }
  }
  return;
}



// 00815030  Global_ReleasePtr_019595c4

/* AI name (med): Releases global object via vtable then nulls */

void Global_ReleasePtr_019595c4(void)

{
  if (DAT_019595c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595c4)(1);
  }
  DAT_019595c4 = (undefined4 *)0x0;
  return;
}



// 008150a0  sr::Bot_Team::vf36

void __thiscall sr::Bot_Team::vf36(Bot_Team *this)

{
  *(undefined4 *)(this + 0x44) = 0x3fc00000;
  *(undefined8 *)(this + 0x48) = 0xc07f400000000000;
  *(undefined8 *)(this + 0x50) = 0xc07f400000000000;
  gaia::State_nullLower::vf36();
  return;
}



// 008150d0  sr::Bot_Team::vf17

void __thiscall sr::Bot_Team::vf17(void)

{
  return;
}



// 008150e0  sr::Bot_Team::vf41

void __thiscall sr::Bot_Team::vf41(void)

{
  return;
}



// 008151a0  sr::Bot_Team::vf00

Bot_Team * __thiscall sr::Bot_Team::vf00(Bot_Team *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008151d0  sr::Bot_Team::vf01

void __thiscall
sr::Bot_Team::vf01(Bot_Team *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595c4);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 00815200  gaia::State::vf02
// (thunk/external - skipped)

// 00815210  Wrap_InitIdentityThenInit

/* AI guess (low): Wrap_ForwardTwoCalls - calls two helpers with the same arguments
   AI name (high): forwards to two helpers, identity first */

void Wrap_InitIdentityThenInit(undefined4 param_1,undefined4 param_2)

{
  Transform_InitIdentity();
  Obj_InitFromVector3(param_1,param_2);
  return;
}



// 00815230  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bb04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011034e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Team");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595c4 = ctor_dtor(local_24,DAT_01279d74,0x11,0x288,2,&DAT_00f505f8,&LAB_00815140,2,
                           &DAT_011034ec);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00815330  sr::Bot_Team::vf3B

float10 __thiscall sr::Bot_Team::vf3B(Bot_Team *this)

{
  undefined4 uVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  
  piVar6 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar6 = (int *)0x0;
  }
  puVar3 = (uint *)(**(code **)(*piVar6 + 0x284))();
  if (((((&g_HandleTable_check)[(*puVar3 & 0xffff) * 2] == *puVar3) &&
       ((&g_HandleTable)[(*puVar3 & 0xffff) * 2] != 0)) &&
      (*(int *)((&g_HandleTable)[(*puVar3 & 0xffff) * 2] + 0x388) == 4)) &&
     ((cVar2 = Pool_FindAndClearEntry(piVar6), cVar2 != '\0' &&
      ((iVar4 = (**(code **)(*piVar6 + 0x24c))(1), iVar4 == 0 || (1 < *(int *)(iVar4 + 0x468)))))))
  {
    uVar1 = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x40) = 1;
    uVar5 = Singleton_GetGlobalTable();
    fVar7 = (float10)Obj_ScaleIfActive(this,uVar1,uVar5);
    return fVar7;
  }
  return (float10)0;
}



// 00815420  sr::Bot_Team::vf18

void __thiscall sr::Bot_Team::vf18(Bot_Team *this)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x44);
  *(float *)(this + 0x44) = fVar1 * 2.0;
  if (12.0 < fVar1 * 2.0) {
    *(undefined4 *)(this + 0x44) = 0x41400000;
  }
  return;
}



// 00815480  Obj_SubmitDrawCall

/* AI guess (low): Obj_SubmitDrawCall - calls vtable helpers then draw submission
   AI name (med): vtable helpers then draw submission */

void Obj_SubmitDrawCall(void)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int unaff_EBP;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_2e [2];
  uint local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bb28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar1 * 2];
  local_2c = (&g_HandleTable_check)[uVar1 * 2];
  if (local_2c != *(uint *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  puVar2 = (uint *)(**(code **)(*piVar6 + 0x284))(DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  local_2c = (&g_HandleTable_check)[(*puVar2 & 0xffff) * 2];
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  uStack_4 = 0;
  uVar3 = Handle_FindOrAllocate(piVar6,in_ECX + 0x50);
  (**(code **)(*piVar6 + 0x26c))(auStack_24);
  (**(code **)(*piVar6 + 0x1cc))();
  uVar9 = *(undefined4 *)(in_ECX + 0x44);
  uVar11 = 0;
  uVar10 = 0;
  puVar8 = auStack_28;
  puVar2 = &local_2c;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar2,puVar8,uVar9,0,0,0);
  uVar7 = 6;
  iVar5 = unaff_EBP + 0x24;
  GetField0x1D0(iVar5,uVar3,6,uVar4);
  Action_TryExecute(iVar5,uVar3,uVar7,uVar4,puVar2,puVar8,uVar9,uVar10,uVar11);
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_14;
  return;
}



// 008155d0  sr::Bot_Team::vf32

undefined4 __thiscall sr::Bot_Team::vf32(Bot_Team *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  float10 fVar10;
  undefined1 auStack_ac [120];
  undefined1 auStack_34 [48];
  
  gaia::State_nullLower::vf32();
  piVar9 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar9 = (int *)0x0;
  }
  (**(code **)(*piVar9 + 0x284))();
  piVar4 = (int *)GetField0x1D0();
  if (*piVar4 == 0) {
    pfVar5 = (float *)Handle_FindOrAllocate(piVar9,this + 0x50);
    iVar6 = (**(code **)(*piVar9 + 0x1cc))();
    fVar1 = *(float *)(iVar6 + 0x24) - *pfVar5;
    fVar2 = *(float *)(iVar6 + 0x28) - pfVar5[1];
    fVar3 = *(float *)(iVar6 + 0x2c) - pfVar5[2];
    if (5.0 < SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3)) {
      Obj_SubmitDrawCall();
    }
  }
  uVar7 = Pool_SelectRoundRobinEntry(piVar9,this + 0x48);
  uVar8 = (**(code **)(*piVar9 + 0x1cc))();
  Transform_InitIdentity();
  Obj_InitFromVector3(uVar8,uVar7);
  Vec3_ToYawPitch(auStack_34);
  (**(code **)(*piVar9 + 0x1e8))(auStack_ac);
  uVar7 = (**(code **)(*piVar9 + 0x154))();
  fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar7);
  (**(code **)(*piVar9 + 0x224))((float)(fVar10 * (float10)*(float *)(this + 0x30)));
  return 1;
}



// 00815800  Global_ReleasePtr_019595c8

/* AI name (med): Releases global object via vtable then nulls */

void Global_ReleasePtr_019595c8(void)

{
  if (DAT_019595c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595c8)(1);
  }
  DAT_019595c8 = (undefined4 *)0x0;
  return;
}



// 00815830  gaia::State_nullLower::vf36
// (thunk/external - skipped)

// 00815840  sr::Bot_Ammo::vf04

void __thiscall sr::Bot_Ammo::vf04(void)

{
  return;
}



// 00815850  sr::Bot_Ammo::vf17

void __thiscall sr::Bot_Ammo::vf17(void)

{
  return;
}



// 00815860  sr::Bot_Ammo::vf41

void __thiscall sr::Bot_Ammo::vf41(void)

{
  return;
}



// 008158e0  Vec_CountEntries0x14

/* AI name (med): count of 0x14-byte entries in range */

int Vec_CountEntries0x14(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x2ec) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 0x2f0) - *(int *)(in_ECX + 0x2ec)) / 0x14;
}



// 00815940  sr::Bot_Ammo::vf00

Bot_Ammo * __thiscall sr::Bot_Ammo::vf00(Bot_Ammo *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00815970  sr::Bot_Ammo::vf01

void __thiscall
sr::Bot_Ammo::vf01(Bot_Ammo *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595c8);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 008159a0  gaia::State::vf02
// (thunk/external - skipped)

// 008159b0  Ptr_SetFromParamField4

/* AI guess (low): Ptr_SetFromParamField4 - Copies field at param offset 4
   AI name (high): copies field at offset 4 of param, or null */

void Ptr_SetFromParamField4(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 008159d0  Handle_GetValueIfValid

/* AI name (med): Returns stored value when handle matches */

undefined4 Handle_GetValueIfValid(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00815a20  Handle_GetArrayEntry

/* AI name (med): Looks up handle in array entry at stride 0x14 */

undefined4 Handle_GetArrayEntry(int param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x2ec) + 4 + param_1 * 0x14);
  uVar2 = *puVar1 & 0xffff;
  if ((&g_HandleTable_check)[uVar2 * 2] == *puVar1) {
    return (&g_HandleTable)[uVar2 * 2];
  }
  return 0;
}



// 00815ad0  sr::Bot_Ammo::vf3B

float10 __thiscall sr::Bot_Ammo::vf3B(Bot_Ammo *this)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  int *local_e8;
  float local_e4;
  float local_e0 [3];
  int local_d4;
  int *local_d0 [4];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *local_b0 [4];
  undefined1 local_a0 [48];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  local_e0[2] = (float)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_d4 = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_d4 == *(int *)(this + 0x20)) {
    local_e4 = local_e0[2];
  }
  else {
    local_e4 = 0.0;
  }
  iVar5 = *(int *)((int)local_e4 + 0x1d8);
  if ((double)*(float *)(this + 0x50) + 10.0 <= *(double *)((int)local_e4 + 0x30)) {
    *(undefined4 *)(this + 0x44) = 0;
    *(undefined4 *)(this + 0x4c) = 0xffffffff;
    local_e8 = (int *)0x42c80000;
    if (((*(int *)(iVar5 + 0x338) < *(int *)(iVar5 + 0x33c)) && (*(int *)(iVar5 + 0x2ec) != 0)) &&
       (0 < (*(int *)(iVar5 + 0x2f0) - *(int *)(iVar5 + 0x2ec)) / 0x14)) {
      iVar7 = 0;
      iVar3 = Vec_CountEntries0x14();
      if (0 < iVar3) {
        local_d0[0] = (int *)0x0;
        do {
          if (((*(float *)((int)local_d0[0] + *(int *)(iVar5 + 0x2ec) + 0x10) < (float)local_e8) &&
              (local_e0[2] = (float)Handle_GetArrayEntry(iVar7), local_e0[2] != 0.0)) &&
             (cVar2 = Check_CanActivateState(), cVar2 != '\0')) {
            *(undefined4 *)(this + 0x44) = *(undefined4 *)((int)local_e0[2] + 4);
            local_e8 = *(int **)((int)local_d0[0] + *(int *)(iVar5 + 0x2ec) + 0x10);
            *(int *)(this + 0x4c) = iVar7;
          }
          local_d0[0] = local_d0[0] + 5;
          iVar7 = iVar7 + 1;
          iVar3 = Vec_CountEntries0x14();
        } while (iVar7 < iVar3);
      }
      if (*(int *)(this + 0x4c) != -1) {
        piVar4 = (int *)Handle_GetValueIfValid();
        iVar5 = (**(code **)(*piVar4 + 0x8c))(local_a0);
        local_e0[1] = *(float *)(this + 0x2c);
        fVar8 = (float10)Obj_ScaleIfActive(this,local_e0[1],iVar5 + 0x24);
        return fVar8;
      }
    }
    local_e0[1] = 0.0;
    local_e0[0] = 0.0;
    fVar8 = (float10)Table_LookupFloatPair
                               (*(undefined4 *)(iVar5 + 0x2a8),*(undefined4 *)(iVar5 + 0x2ac));
    local_e0[2] = (float)fVar8;
    fVar8 = (float10)Table_LookupFloatPair
                               (*(undefined4 *)(iVar5 + 0x2b0),*(undefined4 *)(iVar5 + 0x2b4));
    local_e8 = (int *)(uint)(local_e0[2] <= (float)fVar8);
    local_d0[0] = (int *)(iVar5 + 0x260);
    piVar4 = (int *)0x0;
    do {
      piVar6 = (int *)Handle_FindNearestByDist(piVar4);
      iVar5 = 0;
      local_b0[(int)piVar4] = piVar6;
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)local_d0[0][-3];
        local_d0[(int)piVar4] = piVar6;
        if ((piVar6 != (int *)0x0) &&
           (fVar1 = (float)*local_d0[0] / (float)local_d0[0][2], fVar1 < (float)piVar6[0x161])) {
          if ((float)piVar6[0x160] <= fVar1) {
            local_e0[(int)piVar4] =
                 ((fVar1 - (float)piVar6[0x160]) / ((float)piVar6[0x161] - (float)piVar6[0x160])) *
                 *(float *)(this + 0x2c);
          }
          else {
            local_e0[(int)piVar4] = *(float *)(this + 0x2c);
          }
          if (piVar4 != local_e8) {
            local_e0[(int)piVar4] = local_e0[(int)piVar4] * 0.75;
          }
        }
      }
      piVar4 = (int *)((int)piVar4 + 1);
      local_d0[0] = local_d0[0] + 1;
    } while ((int)piVar4 < 2);
    if ((local_e0[0] != local_e0[1]) || (local_e0[0] != 0.0)) {
      if (local_e0[1] <= local_e0[0]) {
        *(undefined4 *)(this + 0x48) = 0;
        if (this[0x28] == (Bot_Ammo)0x0) {
          if (local_b0[0] == (int *)0x0) {
            *(undefined4 *)(this + 0x40) = 0;
          }
          else {
            *(int *)(this + 0x40) = local_b0[0][1];
          }
        }
        iVar5 = (**(code **)(*local_b0[0] + 0x8c))(local_40);
        local_d0[1] = *(int **)(iVar5 + 0x24);
        local_d0[2] = *(int **)(iVar5 + 0x28);
        local_d0[3] = *(int **)(iVar5 + 0x2c);
        iVar5 = (**(code **)(*local_e8 + 0x1cc))();
        fVar8 = (float10)Dist_WeightedSquared(local_d0 + 1,iVar5 + 0x24);
        if (fVar8 < (float10)25.0) {
          local_e4 = local_e4 * 2.0;
        }
        fVar8 = (float10)Obj_ScaleIfActive(this,local_e4,local_d0 + 1);
        return fVar8;
      }
      *(undefined4 *)(this + 0x48) = 1;
      if (this[0x28] == (Bot_Ammo)0x0) {
        if (local_b0[1] != (int *)0x0) {
          iVar5 = local_b0[1][1];
        }
        *(int *)(this + 0x40) = iVar5;
      }
      iVar5 = (**(code **)(*local_b0[1] + 0x8c))(local_70);
      uStack_c0 = *(undefined4 *)(iVar5 + 0x24);
      uStack_bc = *(undefined4 *)(iVar5 + 0x28);
      uStack_b8 = *(undefined4 *)(iVar5 + 0x2c);
      iVar5 = (**(code **)(*local_e8 + 0x1cc))();
      fVar8 = (float10)Dist_WeightedSquared(&uStack_c0,iVar5 + 0x24);
      if (fVar8 < (float10)25.0) {
        local_e0[0] = local_e0[0] * 2.0;
      }
      fVar8 = (float10)Obj_ScaleIfActive(this,local_e0[0],&uStack_c0);
      return fVar8;
    }
  }
  return (float10)0;
}



// 00816000  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bb74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103520,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Ammo");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595c8 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1eb,2,&DAT_00f50734,&LAB_00815f90,2,
                           &DAT_01103524);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00816100  Render_DrawWithTransform

/* AI guess (low): Render_DrawWithTransform - Builds matrices and submits draw via vtables
   AI name (med): builds matrices and submits draw via vtable */

void Render_DrawWithTransform(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 auStack_e2 [14];
  int local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [12];
  undefined1 local_80 [48];
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5bba6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  uVar5 = *(uint *)(in_ECX + 0x44) & 0xffff;
  piVar7 = (int *)(&g_HandleTable)[uVar5 * 2];
  local_d4 = (&g_HandleTable_check)[uVar5 * 2];
  if ((local_d4 == *(int *)(in_ECX + 0x44)) && (piVar7 != (int *)0x0)) {
    puVar13 = local_80;
    iVar1 = (**(code **)(*piVar7 + 0x8c))(puVar13);
    uStack_c8 = *(undefined4 *)(iVar1 + 0x24);
    uStack_c4 = *(undefined4 *)(iVar1 + 0x28);
    uStack_c0 = *(undefined4 *)(iVar1 + 0x2c);
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    puStack_18 = (undefined1 *)0x0;
    uVar2 = Handle_FindMatchingEntry(&uStack_c8,0x3f800000,0);
    puVar12 = auStack_bc;
    (**(code **)(*piVar6 + 0x26c))(puVar12);
    (**(code **)(*piVar6 + 0x1cc))();
    uVar11 = 0;
    uVar10 = 0;
    uVar3 = (**(code **)(*piVar6 + 0x210))(&uStack_90,&uStack_c0,0x3fc00000,0,uVar2,0);
    uVar9 = 10;
    puVar8 = &uStack_c4;
    piVar7 = piVar7 + 9;
    GetField0x1D0(piVar7,puVar8,10,uVar3);
    Action_TryExecute(piVar7,puVar8,uVar9,uVar3,uVar10,uVar2,uVar11,puVar12,puVar13);
  }
  else {
    piVar4 = (int *)HandleTable_Lookup(DAT_01106d90 ^ (uint)(auStack_e2 + -0xe));
    if (piVar4 == (int *)0x0) {
      ExceptionList = local_1c;
      return;
    }
    puVar12 = local_50;
    iVar1 = (**(code **)(*piVar4 + 0x8c))(puVar12);
    local_d4 = *(int *)(iVar1 + 0x24);
    uStack_d0 = *(undefined4 *)(iVar1 + 0x28);
    uStack_cc = *(undefined4 *)(iVar1 + 0x2c);
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    puStack_18 = (undefined1 *)0x1;
    uVar2 = Handle_FindMatchingEntry(&local_d4,0x3f800000,0);
    puVar13 = auStack_a4;
    (**(code **)(*piVar6 + 0x26c))(puVar13);
    (**(code **)(*piVar6 + 0x1cc))();
    uVar11 = 0;
    uVar10 = 0;
    uVar3 = (**(code **)(*piVar6 + 0x210))(auStack_8c,&uStack_a8,0x3fc00000,0,uVar2,0);
    uVar9 = 10;
    puVar8 = &uStack_d0;
    piVar7 = piVar7 + 9;
    GetField0x1D0(piVar7,puVar8,10,uVar3);
    Action_TryExecute(piVar7,puVar8,uVar9,uVar3,uVar10,uVar2,uVar11,puVar13,puVar12);
  }
  uStack_14 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_1c;
  return;
}



// 008163a0  List_PushBackValueB

/* AI name (med): Appends value node to list tail */

void List_PushBackValueB(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x30c);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 008163f0  sr::Bot_Ammo::vf32

undefined4 __thiscall sr::Bot_Ammo::vf32(Bot_Ammo *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  
  gaia::State_nullLower::vf32();
  piVar6 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar6 = (int *)0x0;
  }
  piVar2 = (int *)GetField0x1D0();
  if (*piVar2 == 0) {
    Render_DrawWithTransform();
  }
  else if (*(int *)(this + 0x4c) == -1) {
    iVar3 = HandleTable_Lookup();
    iVar4 = Handle_FindNearestByDist(*(undefined4 *)(this + 0x48));
    if ((iVar3 == 0) || (iVar4 != iVar3)) {
      if (iVar4 == 0) {
        *(undefined4 *)(this + 0x40) = 0;
      }
      else {
        *(undefined4 *)(this + 0x40) = *(undefined4 *)(iVar4 + 4);
      }
    }
    else {
      piVar2 = (int *)GetField0x1D0();
      if (*piVar2 != 0) goto LAB_008164cd;
    }
    Render_DrawWithTransform();
  }
  else {
    iVar3 = Handle_GetValueIfValid();
    if (iVar3 == 0) {
      return 1;
    }
    cVar1 = Check_CanActivateState();
    if (cVar1 == '\0') {
      return 1;
    }
  }
LAB_008164cd:
  uVar5 = (**(code **)(*piVar6 + 0x154))();
  fVar7 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar5);
  (**(code **)(*piVar6 + 0x224))((float)(fVar7 * (float10)*(float *)(this + 0x30)));
  return 1;
}



// 00816510  sr::Bot_Ammo::vf18

void __thiscall sr::Bot_Ammo::vf18(Bot_Ammo *this)

{
  int iVar1;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar1 = 0;
  }
  *(float *)(this + 0x50) = (float)*(double *)(iVar1 + 0x30);
  if (*(int *)(this + 0x4c) == -1) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      List_PushBackNode(iVar1);
      *(undefined4 *)(this + 0x40) = 0;
    }
  }
  else {
    iVar1 = Handle_GetValueIfValid();
    if (iVar1 != 0) {
      List_PushBackValueB(iVar1);
      *(undefined4 *)(this + 0x44) = 0;
      return;
    }
  }
  return;
}



// 008165d0  Global_ReleaseSingletonE

/* AI name (med): Calls global release vtable slot and nulls pointer */

void Global_ReleaseSingletonE(void)

{
  if (DAT_019595cc != (undefined4 *)0x0) {
    (**(code **)*DAT_019595cc)(1);
  }
  DAT_019595cc = (undefined4 *)0x0;
  return;
}



// 00816600  sr::Bot_Resurrection::ctor_dtor

void __thiscall sr::Bot_Resurrection::ctor_dtor(Bot_Resurrection *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5bbd8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  Node_UnlinkAndDelete(uVar1);
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor((State *)this);
  ExceptionList = local_c;
  return;
}



// 00816660  sr::Bot_Resurrection::vf3A

undefined4 __thiscall sr::Bot_Resurrection::vf3A(Bot_Resurrection *this)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if (this[0x5c] == (Bot_Resurrection)0x0) {
    uVar1 = *(undefined4 *)(this + 0x34);
  }
  return uVar1;
}



// 00816670  sr::Bot_Resurrection::vf04

void __thiscall sr::Bot_Resurrection::vf04(void)

{
  return;
}



// 00816680  sr::Bot_Resurrection::vf41

void __thiscall sr::Bot_Resurrection::vf41(void)

{
  return;
}



// 008166e0  sr::Bot_Resurrection::vf00

Bot_Resurrection * __thiscall sr::Bot_Resurrection::vf00(Bot_Resurrection *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00816710  sr::Bot_Resurrection::vf01

void __thiscall
sr::Bot_Resurrection::vf01
          (Bot_Resurrection *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595cc);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 00816740  gaia::State::vf02
// (thunk/external - skipped)

// 00816750  sr::Bot_Resurrection::vf39

int __thiscall sr::Bot_Resurrection::vf39(Bot_Resurrection *this)

{
  int *piVar1;
  
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    piVar1 = (int *)GetField0x1D0();
    return 2 - (uint)(*piVar1 != 0);
  }
  piVar1 = (int *)GetField0x1D0();
  return 2 - (uint)(*piVar1 != 0);
}



// 008167c0  sr::Bot_Resurrection::vf18

void __thiscall sr::Bot_Resurrection::vf18(Bot_Resurrection *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar3 = 0;
  }
  piVar1 = (int *)GetField0x1D0();
  if (*piVar1 == 6) {
    iVar2 = piVar1[0x1e];
  }
  else {
    iVar2 = piVar1[0x1d];
  }
  if (*(int *)(iVar2 + 0xa68) != 0) {
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(iVar3 + 0x30);
  }
  return;
}



// 00816830  Search_NearestTargetInRadius

/* AI name (med): scans objects for nearest within radius */

float * Search_NearestTargetInRadius
                  (float *param_1,float *param_2,float param_3,char *param_4,float param_5)

{
  float fVar1;
  float *pfVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  float local_40;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar2 = param_1;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  *param_1 = DAT_01279cdc;
  param_1[1] = DAT_01279ce0;
  fVar1 = DAT_01279ce4;
  *param_4 = '\0';
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar7 = (int *)(&g_HandleTable)[uVar4 * 2];
  iVar5 = (&g_HandleTable_check)[uVar4 * 2];
  param_1[2] = fVar1;
  local_40 = param_3 * param_3;
  if (iVar5 == *(int *)(in_ECX + 0x20)) {
    param_1 = (float *)piVar7;
  }
  else {
    param_1 = (float *)0x0;
  }
  Cache_ReclaimStaleNodes();
  iVar5 = Cache_FindNextEntry();
  do {
    if (iVar5 == 0) {
      return pfVar2;
    }
    Pool_ReleaseNodes();
    if ((*(uint *)(iVar5 + 0x28) >> 3 & 1) == 0) {
      cVar3 = Tree_IsAncestorOf(DAT_019579e8);
      if (cVar3 != '\0') {
        iVar6 = iVar5 + 0x80;
        (**(code **)((int)*param_1 + 0x154))(iVar6);
        cVar3 = Cache_IsEntryTypeTwo(iVar6);
        if (cVar3 != '\0') {
          uVar4 = *(uint *)(iVar5 + 0x84) & 0xffff;
          piVar7 = (int *)(&g_HandleTable)[uVar4 * 2];
          if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(iVar5 + 0x84)) {
            piVar7 = (int *)0x0;
          }
          if (param_1 != (float *)piVar7) {
            cVar3 = Table_FindByHandle16(iVar5);
            if (cVar3 == '\0') {
              iVar6 = Handle_ResolveObject();
              fStack_2c = *(float *)(iVar6 + 0xb4);
              fStack_28 = *(float *)(iVar6 + 0xb8);
              fStack_24 = *(float *)(iVar6 + 0xbc);
              Bounds_ResetMinMax();
              Obj_SearchRankIfValid
                        (&fStack_2c,*(undefined4 *)((int)param_1[0x76] + 0x178),auStack_20,0,0);
              if ((iStack_1c != -1) &&
                 ((fStack_28 - fStack_8) * (fStack_28 - fStack_8) +
                  (fStack_2c - fStack_c) * (fStack_2c - fStack_c) +
                  (fStack_24 - fStack_4) * (fStack_24 - fStack_4) < 4.0)) {
                fVar1 = (fStack_2c - *param_2) * (fStack_2c - *param_2) +
                        (fStack_28 - param_2[1]) * (fStack_28 - param_2[1]) +
                        (fStack_24 - param_2[2]) * (fStack_24 - param_2[2]);
                piVar7 = (int *)Table_GetEntryIfValidB();
                cVar3 = '\0';
                if ((piVar7 != (int *)0x0) &&
                   (cVar3 = (**(code **)(*piVar7 + 0x80))(), cVar3 != '\0')) {
                  if (param_5 < 0.1) goto LAB_00816be0;
                  fVar1 = fVar1 / param_5;
                }
                if (fVar1 <= local_40) {
                  *pfVar2 = fStack_2c;
                  pfVar2[1] = fStack_28;
                  *param_4 = cVar3;
                  pfVar2[2] = fStack_24;
                  Class_CopyFieldOrNull(iVar5);
                  local_40 = fVar1;
                }
              }
            }
          }
        }
      }
    }
LAB_00816be0:
    iVar5 = Cache_FindNextEntry();
  } while( true );
}



// 00816c00  sr::Bot_Resurrection::vf3B

/* WARNING: Removing unreachable block (ram,0x00817074) */
/* WARNING: Removing unreachable block (ram,0x00817072) */
/* WARNING: Removing unreachable block (ram,0x0081707a) */

float10 __thiscall sr::Bot_Resurrection::vf3B(Bot_Resurrection *this)

{
  float *pfVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_ESI;
  int *piVar8;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  undefined4 uStack_68;
  undefined8 local_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [20];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  piVar8 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_60 = (double)CONCAT44((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2],piVar8);
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar8 = (int *)0x0;
  }
  iVar4 = piVar8[0x76];
  cVar2 = Check_CanUseActionSlot(6);
  if (((cVar2 == '\0') || (*(char *)(piVar8[0x76] + 0x1e9) != '\0')) ||
     ((pfVar1 = (float *)(piVar8[0x76] + 0x138), *pfVar1 <= 20.0 && *pfVar1 != 20.0 &&
      (cVar2 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(0x40400000), cVar2 != '\0')))) {
LAB_00816cb6:
    return (float10)0;
  }
  *(undefined4 *)(piVar8[0x76] + 0x204) = 4;
  piVar5 = DAT_0127905c;
  if (*(double *)(piVar8 + 0xc) <= *(double *)(this + 0x50) + 5.0 &&
      *(double *)(this + 0x50) + 5.0 != *(double *)(piVar8 + 0xc)) goto LAB_00816cb6;
  if (*(char *)(iVar4 + 0x1e4) != '\0') {
    (**(code **)(*DAT_0127905c + 0x25c))(0);
    HandleTable_Lookup();
    iVar4 = *piVar5;
    uVar3 = (**(code **)(*piVar8 + 0x154))();
    iVar4 = (**(code **)(iVar4 + 0x278))(uVar3);
    if (iVar4 != 0) {
      Pool_PopVec3(auStack_18);
      iVar4 = (**(code **)(*piVar8 + 0x1cc))();
      fVar10 = (float10)Vec3_DistanceAbsY(iVar4 + 0x24,auStack_18);
      local_60 = (double)fVar10;
      Bounds_ComputeMaxExtent(auStack_c);
      fVar11 = (float10)w__CIsqrt();
      fVar10 = (float10)local_60;
      local_60 = (double)CONCAT44(local_60._4_4_,(float)(fVar10 - fVar11));
      if ((float)(fVar10 - fVar11) < 30.0) goto LAB_008170f8;
    }
  }
  iVar4 = *DAT_01277b7c;
  uVar3 = (**(code **)(*piVar8 + 0x154))();
  fVar10 = (float10)(**(code **)(iVar4 + 0x8c))(0x15,uVar3);
  iVar4 = (**(code **)(*piVar8 + 0x1cc))();
  fStack_50 = *(float *)(iVar4 + 0x24);
  fStack_4c = *(float *)(iVar4 + 0x28);
  fStack_48 = *(float *)(iVar4 + 0x2c);
  Search_NearestTargetInRadius
            ((int)&local_60 + 4,&fStack_50,0x42f00000,auStack_2c + -0x42,(float)fVar10);
  bVar9 = this[0x28] == (Bot_Resurrection)0x0;
  if (!bVar9) {
    uVar3 = Vec3_GetFloatMaxStatic();
    cVar2 = Vec3_IsEqual(uVar3);
    if (cVar2 != '\0') goto LAB_008170f8;
    bVar9 = this[0x28] == (Bot_Resurrection)0x0;
  }
  if (!bVar9) {
    uStack_44 = 0x3f800000;
    uStack_40 = 0x3f800000;
    uStack_3c = 0x3f800000;
    cVar2 = Vec3_NearEqual(this + 0x40,&uStack_44);
    if (cVar2 == '\0') goto LAB_008170f8;
  }
  uVar3 = Vec3_GetFloatMaxStatic();
  cVar2 = Vec3_IsDifferent(uVar3);
  if (cVar2 != '\0') {
    fStack_38 = fStack_50 - local_60._4_4_;
    fStack_34 = fStack_4c - fStack_58 * 2.0;
    fStack_30 = fStack_48 - fStack_54;
    fStack_4c = fStack_4c * 2.0;
    fVar10 = (float10)w__CIsqrt();
    fVar12 = (float)fVar10;
    uStack_68 = 1.0;
    (**(code **)(*piVar8 + 0x198))();
    piVar5 = (int *)Handle_ResolveC();
    if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0x200))(), cVar2 != '\0')) {
      (**(code **)(*piVar5 + 0x204))(auStack_2c,&local_60,auStack_2c + -0x41);
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
        uStack_68 = 1.5;
      }
      else {
        uVar3 = Vec3_GetFloatMaxStatic();
        cVar2 = Vec3_IsEqual(uVar3);
        if ((cVar2 != '\0') ||
           (fVar10 = (float10)Dist_WeightedSquared(auStack_2c,(int)&local_60 + 4),
           fVar10 < (float10)400.0)) {
          uStack_68 = 0.8;
        }
        else {
          uStack_68 = 0.5;
        }
      }
    }
    if ((0.0 <= fVar12) && (fVar12 < uStack_68 * 60.0)) {
      iVar4 = Handle_FindMatchingEntry((int)&local_60 + 4,0,0);
      iVar6 = Handle_FindMatchingEntry(&fStack_50,0,0);
      if (iVar4 != 0) {
        uVar3 = (**(code **)(*piVar8 + 0x154))();
        iVar7 = Slots_ClassifyTwoCounts(uVar3);
        if (iVar7 == 0) {
          if ((iVar4 != iVar6) && (10.0 < fVar12)) goto LAB_008170f8;
          fVar12 = fVar12 * 10.0;
        }
        else if (iVar7 == 3) {
          fVar12 = fVar12 / 10.0;
        }
      }
      if (10.0 <= fVar12) {
        if (this[0x28] != (Bot_Resurrection)0x0) {
          fVar12 = fVar12 * 0.25;
        }
      }
      else {
        fVar12 = -500.0;
      }
      fVar10 = (float10)Obj_ScaleIfActive(this,(*(float *)(this + 0x2c) - fVar12 * 10.0) * uStack_68
                                          ,(int)&local_60 + 4);
      return fVar10;
    }
  }
LAB_008170f8:
  return (float10)0;
}



// 00817110  Actor_ComputeAimPoint

/* AI guess (low): Actor_ComputeAimPoint - computes aim point from target positions
   AI name (med): computes aim point from target positions */

void Actor_ComputeAimPoint(void)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *in_ECX;
  int *piVar7;
  float10 fVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 auStack_50 [2];
  undefined1 uStack_4e;
  undefined1 local_4d;
  undefined8 uStack_4c;
  int local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5bc08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar7 = (int *)(&g_HandleTable)[(in_ECX[8] & 0xffffU) * 2];
  local_44 = (&g_HandleTable_check)[(in_ECX[8] & 0xffffU) * 2];
  uStack_4c = CONCAT44(piVar7,(int)uStack_4c);
  if (local_44 != in_ECX[8]) {
    piVar7 = (int *)0x0;
  }
  local_4d = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = (void *)0x0;
  local_4 = 0;
  (**(code **)(*piVar7 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_50 + -0x10));
  iVar3 = (**(code **)(*piVar7 + 0x1cc))();
  fStack_40 = *(float *)(iVar3 + 0x24);
  fStack_3c = *(float *)(iVar3 + 0x28);
  fStack_38 = *(float *)(iVar3 + 0x2c);
  uVar4 = (**(code **)(*in_ECX + 0xe4))();
  cVar2 = Obj_CanTriggerByMode(uVar4);
  if (cVar2 == '\0') {
    iVar3 = *DAT_01277b7c;
    uVar4 = (**(code **)(*piVar7 + 0x154))();
    fVar8 = (float10)(**(code **)(iVar3 + 0x8c))(0x15,uVar4);
    piVar5 = (int *)Search_NearestTargetInRadius
                              (auStack_34,&fStack_40,0x42f00000,auStack_50 + -1,(float)fVar8);
    in_ECX[0x10] = *piVar5;
    in_ECX[0x11] = piVar5[1];
    in_ECX[0x12] = piVar5[2];
  }
  else {
    uVar1 = *(undefined8 *)(piVar7 + 0x1f);
    local_44 = piVar7[0x21];
    uStack_4c._0_4_ = (int)uVar1;
    in_ECX[0x10] = (int)uStack_4c;
    uStack_4c._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
    in_ECX[0x11] = uStack_4c._4_4_;
    in_ECX[0x12] = local_44;
    uStack_4c = uVar1;
  }
  pfVar10 = (float *)(in_ECX + 0x10);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279ce0 = DAT_01279cdc;
    DAT_01279ce4 = DAT_01279cdc;
  }
  if ((((*pfVar10 != DAT_01279cdc) || ((float)in_ECX[0x11] != DAT_01279ce0)) ||
      ((float)in_ECX[0x12] != DAT_01279ce4)) &&
     (9.0 < (*pfVar10 - fStack_40) * (*pfVar10 - fStack_40) +
            ((float)in_ECX[0x11] - fStack_3c) * ((float)in_ECX[0x11] - fStack_3c) +
            ((float)in_ECX[0x12] - fStack_38) * ((float)in_ECX[0x12] - fStack_38))) {
    uVar4 = Handle_FindMatchingEntry(pfVar10,0,0);
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0x40400000;
    puVar12 = auStack_28;
    uVar6 = (**(code **)(*piVar7 + 0x210))(auStack_50,puVar12,0x40400000,0,uVar4,0);
    uVar11 = 6;
    pfVar9 = &fStack_40;
    GetField0x1D0(pfVar9,pfVar10,6,uVar6);
    Action_TryExecute(pfVar9,pfVar10,uVar11,uVar6,puVar12,uVar13,uVar14,uVar4,uVar15);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_10;
  return;
}



// 00817400  Ctor_InitHandleMinusOneB

/* AI name (med): sets handle field to -1 and zeroes others */

void Ctor_InitHandleMinusOneB(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00817420  List_InsertAfter

/* AI name (med): allocates node and links after position */

void List_InsertAfter(int param_1)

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



// 00817470  sr::Bot_Resurrection::ctor_dtor

Bot_Resurrection * __thiscall
sr::Bot_Resurrection::ctor_dtor(Bot_Resurrection *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bc38;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor((State *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 100) = uVar2;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x2c) = 0x451c4000;
  *(undefined4 *)(this + 0x24) = 1;
  *(undefined4 *)(this + 0x34) = 2;
  *(undefined8 *)(this + 0x50) = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(this + 0x40) = DAT_01279cdc;
  *(undefined4 *)(this + 0x44) = DAT_01279ce0;
  *(undefined4 *)(this + 0x48) = DAT_01279ce4;
  *(undefined4 *)(this + 0x58) = 0;
  ExceptionList = local_c;
  return this;
}



// 00817570  sr::Bot_Resurrection::vf32

undefined4 __thiscall sr::Bot_Resurrection::vf32(Bot_Resurrection *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  undefined1 uStack_19;
  float local_18;
  int *local_14;
  int local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  gaia::State_nullLower::vf32();
  local_14 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_10 = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_10 == *(int *)(this + 0x20)) {
    piVar7 = local_14;
  }
  else {
    piVar7 = (int *)0x0;
  }
  iVar6 = piVar7[0x76];
  local_c = *(undefined4 *)(iVar6 + 0x94);
  local_4 = *(undefined4 *)(iVar6 + 0x9c);
  local_8 = *(float *)(iVar6 + 0x98) - *(float *)(piVar7[0x76] + 0x14c);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if (((*(float *)(this + 0x40) != DAT_01279cdc) || (*(float *)(this + 0x44) != DAT_01279ce0)) ||
     (*(float *)(this + 0x48) != DAT_01279ce4)) {
    fVar8 = (float10)Dist_WeightedSquared(&local_c,this + 0x40);
    local_18 = (float)fVar8;
    fVar1 = *(float *)(piVar7[0x76] + 0x400) * 0.7;
    local_14 = (int *)(fVar1 * fVar1);
    if ((float)local_14 < local_18) {
      piVar5 = (int *)GetField0x1D0();
      if (*piVar5 != 0) {
        GetField0x1D0();
        cVar4 = Actor_GetStateFlag();
        if (cVar4 == '\0') goto LAB_0081782f;
        GetField0x1D0();
        iVar6 = Accessor_GetPlus8();
        fVar1 = *(float *)(iVar6 + 0x14) - *(float *)(this + 0x40);
        fVar2 = *(float *)(iVar6 + 0x18) - *(float *)(this + 0x44);
        fVar3 = *(float *)(iVar6 + 0x1c) - *(float *)(this + 0x48);
        if (fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 <= (float)local_14) goto LAB_0081782f;
      }
      Actor_ComputeAimPoint();
    }
    else {
      Action_TryCommitIfUsable(6);
      *(undefined4 *)(piVar7[0x76] + 0x204) = 0;
      iVar6 = (**(code **)(*piVar7 + 600))();
      if (((iVar6 != 0) &&
          (iVar6 = (**(code **)(*piVar7 + 600))(), *(char *)(iVar6 + 0x440) != '\0')) ||
         (cVar4 = Sphere_FindContaining(&local_c,6,&uStack_19), cVar4 != '\0')) {
        *(undefined8 *)(this + 0x50) = *(undefined8 *)(piVar7 + 0xc);
        (**(code **)(*(int *)piVar7[0x60] + 8))(0x42480000,0,8);
      }
    }
  }
LAB_0081782f:
  (**(code **)(*piVar7 + 0x224))(0x3f800000);
  return 1;
}



// 00817850  sr::Bot_Resurrection::vf36

void __thiscall sr::Bot_Resurrection::vf36(Bot_Resurrection *this)

{
  gaia::State_nullLower::vf36();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(this + 0x40) = DAT_01279cdc;
  *(undefined4 *)(this + 0x44) = DAT_01279ce0;
  *(undefined4 *)(this + 0x48) = DAT_01279ce4;
  Actor_ComputeAimPoint();
  return;
}



// 008178c0  sr::Bot_Resurrection::vf31

void __thiscall sr::Bot_Resurrection::vf31(Bot_Resurrection *this)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x70) & 0xffff) * 2];
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x70) & 0xffff) * 2] == *(int *)(this + 0x70)) &&
     (iVar1 != 0)) {
    uVar3 = Handle_ResolveSelfC();
    iVar4 = Map_CompareRangeThenCall(6);
    if ((iVar4 != 0) && (cVar2 = Ai_SearchReachableRecursive(iVar1,uVar3,0), cVar2 != '\0')) {
      List_InsertAfter(iVar1);
      *(undefined4 *)(this + 0x70) = 0;
    }
  }
  return;
}



// 008179c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bc84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103558,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Resurrection");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595cc = ctor_dtor(local_24,DAT_01279d74,0x11,0x1e9,2,&DAT_00f50860,&LAB_00817990,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00817ae0  Global_ReleaseObj19595d0

/* AI guess (low): Singleton_ReleaseH - Deletes global object via vtable and clears pointer
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj19595d0(void)

{
  if (DAT_019595d0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595d0)(1);
  }
  DAT_019595d0 = (undefined4 *)0x0;
  return;
}



// 00817b20  sr::Bot_Gust::vf00

Bot_Gust * __thiscall sr::Bot_Gust::vf00(Bot_Gust *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00817bc0  sr::Bot_Gust::vf01

void __thiscall sr::Bot_Gust::vf01(Bot_Gust *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595d0);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if ((*(int *)(param_4 + 0xc) < 1) && (0x2fffff < (*param_3 & 0xfff00000))) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,0x10);
  }
  return;
}



// 00817c20  sr::Bot_Gust::vf02

void __thiscall sr::Bot_Gust::vf02(Bot_Gust *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,0x10);
  }
  return;
}



// 00817c50  sr::Bot_Gust::vf32

undefined4 __thiscall sr::Bot_Gust::vf32(Bot_Gust *this)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  float local_c;
  float local_8;
  
  gaia::State_nullLower::vf32();
  piVar5 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar5 = (int *)0x0;
  }
  uVar2 = (**(code **)(*(int *)this + 0xe4))();
  cVar1 = Obj_CanTriggerByMode(uVar2);
  if (cVar1 != '\0') {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279ce0 = DAT_01279cdc;
      DAT_01279ce4 = DAT_01279cdc;
    }
    local_c = (float)*(undefined8 *)(piVar5 + 0x1f);
    local_8 = (float)((ulonglong)*(undefined8 *)(piVar5 + 0x1f) >> 0x20);
    if (((local_c != DAT_01279cdc) || (local_8 != DAT_01279ce0)) ||
       ((float)piVar5[0x21] != DAT_01279ce4)) {
      piVar5[0x86] = (int)local_c;
      piVar5[0x87] = (int)local_8;
      piVar5[0x88] = piVar5[0x21];
      piVar5[0x89] = 0x3f800000;
      fVar7 = (float)*(double *)(piVar5 + 0xc);
      if (*(float *)(this + 0x50) + 1.0 < fVar7) {
        *(float *)(this + 0x50) = fVar7;
        return 1;
      }
      if (*(float *)(this + 0x50) + 0.5 < fVar7) {
        Action_TryCommitIfUsable(5);
        return 1;
      }
      return 1;
    }
  }
  iVar3 = (**(code **)(*piVar5 + 600))();
  if (iVar3 != 0) {
    fVar6 = (float10)Obj_GetCachedAngleAtan2();
    if (0.3926991 <= (float)ABS(fVar6)) {
      cVar1 = Getter_Flag0x442();
      if ((cVar1 != '\0') || (iVar4 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
        iVar4 = iVar3 + 0xe0;
      }
      fVar7 = *(float *)(iVar4 + 0x28);
      iVar3 = *(int *)(iVar4 + 0x2c);
      piVar5[0x86] = *(int *)(iVar4 + 0x24);
      piVar5[0x88] = iVar3;
      piVar5[0x87] = (int)(fVar7 - 1.0);
      piVar5[0x89] = 0x3f800000;
      fVar7 = (float)*(double *)(piVar5 + 0xc);
      if (*(float *)(this + 0x50) + 1.0 < fVar7) {
        *(float *)(this + 0x50) = fVar7;
        return 1;
      }
      if (fVar7 <= *(float *)(this + 0x50) + 0.5) {
        return 1;
      }
    }
    Action_TryCommitIfUsable(5);
  }
  return 1;
}



// 00817ed0  sr::Bot_Gust::vf3B

float10 __thiscall sr::Bot_Gust::vf3B(Bot_Gust *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  float fStack_24;
  int *local_20;
  int local_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  local_20 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_1c = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_1c == *(int *)(this + 0x20)) {
    piVar6 = local_20;
  }
  else {
    piVar6 = (int *)0x0;
  }
  cVar1 = Check_CanUseActionSlot(5);
  if (cVar1 == '\0') {
    return (float10)0;
  }
  iVar3 = piVar6[0x76];
  piVar2 = (int *)(**(code **)(*piVar6 + 600))();
  if ((piVar2 != (int *)0x0) && (cVar1 = Getter_FlagAt0x443(), cVar1 != '\0')) {
    fStack_24 = (float)*(double *)(piVar6 + 0xc);
    cVar1 = Rand_CheckCachedThreshold(&fStack_24,0x3f800000);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*piVar2 + 0x10))();
      if (((((cVar1 == '\0') &&
            ((*(char *)((int)piVar2 + 0x4d6) == '\0' || (*(char *)(iVar3 + 0x29c) != '\0')))) &&
           ((*(char *)((int)piVar2 + 0x4da) == '\0' || (25.0 <= (float)piVar2[0xa7])))) ||
          (iVar3 = Obj_GetYawPitchAt78(auStack_18), 0.3926991 <= ABS(*(float *)(iVar3 + 4)))) &&
         ((cVar1 = (**(code **)(*piVar2 + 0x28))(), cVar1 == '\0' &&
          (*(char *)((int)piVar2 + 0x4d9) == '\0')))) {
        puVar7 = auStack_c;
        Getter_SelectActiveBuffer(puVar7);
        uVar4 = Getter_Vec3At0x6C(puVar7);
        iVar3 = piVar2[0x5a];
        iVar5 = Class_SelectSubobjectByFlag();
        cVar1 = Angle_LookupOctantOrSentinel(iVar5 + 0x24,iVar3,uVar4);
        if (cVar1 == '\0') goto LAB_00818058;
      }
      return (float10)*(float *)(this + 0x2c);
    }
  }
LAB_00818058:
  return (float10)0;
}



// 008180f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bcc4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110358c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Gust");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595d0 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1e7,3,&DAT_00f509a8,&LAB_00818070,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008181f0  Global_ReleaseSingleton_19595d4

/* AI name (med): Releases global object via vtable slot 0, nulls it */

void Global_ReleaseSingleton_19595d4(void)

{
  if (DAT_019595d4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595d4)(1);
  }
  DAT_019595d4 = (undefined4 *)0x0;
  return;
}



// 00818230  sr::Bot_Ghost::vf00

Bot_Ghost * __thiscall sr::Bot_Ghost::vf00(Bot_Ghost *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008182c0  sr::Bot_Ghost::vf01

void __thiscall sr::Bot_Ghost::vf01(Bot_Ghost *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595d4);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if ((*(int *)(param_4 + 0xc) < 1) && (0x2fffff < (*param_3 & 0xfff00000))) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,0x10);
  }
  return;
}



// 00818320  sr::Bot_Ghost::vf02

void __thiscall sr::Bot_Ghost::vf02(Bot_Ghost *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,0x10);
  }
  return;
}



// 00818350  sr::Bot_Ghost::vf32

undefined4 __thiscall sr::Bot_Ghost::vf32(Bot_Ghost *this)

{
  double dVar1;
  char cVar2;
  int iVar3;
  
  gaia::State_nullLower::vf32();
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar3 = 0;
  }
  cVar2 = Check_CanUseActionSlot(4);
  if (cVar2 != '\0') {
    Action_TryCommitIfUsable(4);
    dVar1 = *(double *)(iVar3 + 0x30);
    this[0x4c] = (Bot_Ghost)0x0;
    *(float *)(this + 0x48) = (float)dVar1;
  }
  return 1;
}



// 008183d0  sr::Bot_Ghost::vf3B

float10 __thiscall sr::Bot_Ghost::vf3B(Bot_Ghost *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  int local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  piVar4 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_14 = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_14 != *(int *)(this + 0x20)) {
    piVar4 = (int *)0x0;
  }
  if ((((*(char *)(piVar4[0x76] + 0x1e5) == '\0') && (*(char *)(piVar4[0x76] + 0x1e7) != '\0')) &&
      (cVar1 = Check_CanUseActionSlot(4), cVar1 != '\0')) &&
     (iVar2 = (**(code **)(*piVar4 + 600))(), iVar2 != 0)) {
    cVar1 = (**(code **)(*(int *)piVar4[0x60] + 0xc))(0x40000000);
    if (((cVar1 != '\0') && (iVar3 = (**(code **)(*(int *)piVar4[0x60] + 0x14))(), iVar3 != 0)) &&
       ((iVar3 != iVar2 &&
        ((fVar5 = (float10)Lerp_ComputeFraction(), fVar5 < (float10)0.5 &&
         (0.5 < *(float *)(iVar2 + 0x4e0) / *(float *)(iVar2 + 0x4e4))))))) {
      local_14 = (int)*(undefined8 *)(piVar4 + 0xc);
      uStack_10 = (undefined4)((ulonglong)*(undefined8 *)(piVar4 + 0xc) >> 0x20);
      cVar1 = Wrap_RandCheckThreshold(&local_14,0x3f800000);
      if (cVar1 != '\0') goto LAB_008184e9;
    }
    if ((((*(char *)(iVar2 + 0x440) != '\0') && (*(int *)(iVar2 + 0x468) == 0)) &&
        (cVar1 = Getter_FlagAt0x443(), cVar1 == '\0')) &&
       ((cVar1 = (**(code **)(*(int *)piVar4[0x60] + 0xc))(0x40000000), cVar1 != '\0' &&
        (iVar2 = Ai_GetActiveTarget(), iVar2 != 0)))) {
      iVar2 = (**(code **)(*piVar4 + 0x1cc))();
      cVar1 = Obj_TestRadiusSubobject84(iVar2 + 0x24,0);
      if (cVar1 == '\0') {
        uStack_10 = (undefined4)*(undefined8 *)(piVar4 + 0xc);
        uStack_c = (undefined4)((ulonglong)*(undefined8 *)(piVar4 + 0xc) >> 0x20);
        cVar1 = Wrap_RandCheckThreshold(&uStack_10,0x3f800000);
        if (cVar1 != '\0') {
LAB_008184e9:
          return (float10)*(float *)(this + 0x2c);
        }
      }
    }
  }
  return (float10)0;
}



// 00818610  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bd04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011035ac,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Ghost");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595d4 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1e5,3,&DAT_00f50ad8,&LAB_00818590,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00818710  Global_ReleaseSingletonG

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonG(void)

{
  if (DAT_019595d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595d8)(1);
  }
  DAT_019595d8 = (undefined4 *)0x0;
  return;
}



// 00818760  sr::Bot_Glider::vf32

undefined1 __thiscall sr::Bot_Glider::vf32(void)

{
  gaia::State_nullLower::vf32();
  return 1;
}



// 00818770  sr::Bot_Glider::vf04

void __thiscall sr::Bot_Glider::vf04(void)

{
  return;
}



// 008187d0  sr::Bot_Glider::vf00

Bot_Glider * __thiscall sr::Bot_Glider::vf00(Bot_Glider *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00818800  sr::Bot_Glider::vf01

void __thiscall
sr::Bot_Glider::vf01(Bot_Glider *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595d8);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 00818830  gaia::State::vf02
// (thunk/external - skipped)

// 00818840  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bd44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011035cc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Glider");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595d8 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1e3,2,&DAT_00f50c08,&LAB_00818790,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00818950  Singleton_Release_019595dc

/* AI name (med): Deletes global object via vtable slot 0, clears pointer */

void Singleton_Release_019595dc(void)

{
  if (DAT_019595dc != (undefined4 *)0x0) {
    (**(code **)*DAT_019595dc)(1);
  }
  DAT_019595dc = (undefined4 *)0x0;
  return;
}



// 00818980  sr::Bot_Minion::vf36

void __thiscall sr::Bot_Minion::vf36(Bot_Minion *this)

{
  gaia::State_nullLower::vf36();
  this[0x58] = (Bot_Minion)0x0;
  return;
}



// 00818990  sr::Bot_Minion::vf04

void __thiscall sr::Bot_Minion::vf04(void)

{
  return;
}



// 008189b0  sr::Bot_Minion::vf00

Bot_Minion * __thiscall sr::Bot_Minion::vf00(Bot_Minion *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008189e0  sr::Bot_Minion::ctor_dtor

Bot_Minion * __thiscall sr::Bot_Minion::ctor_dtor(Bot_Minion *this,undefined4 param_2)

{
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x48) = 0xc97423f0;
  this[0x4c] = (Bot_Minion)0x0;
  *(undefined4 *)(this + 0x44) = 0x3f800000;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x34) = 2;
  *(undefined4 *)(this + 0x40) = 0x3f000000;
  *(undefined4 *)(this + 0x2c) = 0x44bb8000;
  *(undefined4 *)(this + 0x60) = 0;
  this[0x59] = (Bot_Minion)0x0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(this + 100) = DAT_01279cdc;
  *(undefined4 *)(this + 0x68) = DAT_01279ce0;
  *(undefined4 *)(this + 0x6c) = DAT_01279ce4;
  this[0x5a] = (Bot_Minion)0x0;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  return this;
}



// 00818ab0  sr::Bot_Minion::vf01

void __thiscall sr::Bot_Minion::vf01(Bot_Minion *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595dc);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if ((*(int *)(param_4 + 0xc) < 1) && (0x2fffff < (*param_3 & 0xfff00000))) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,0x10);
  }
  return;
}



// 00818b10  sr::Bot_Minion::vf02

void __thiscall sr::Bot_Minion::vf02(Bot_Minion *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,0x10);
  }
  return;
}



// 00818b40  sr::Bot_Minion::vf3B

float10 __thiscall sr::Bot_Minion::vf3B(Bot_Minion *this)

{
  Bot_Minion *pBVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  float10 fVar7;
  float fStack_10;
  undefined4 uStack_c;
  int *local_8;
  int local_4;
  
  local_8 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_4 = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_4 == *(int *)(this + 0x20)) {
    piVar6 = local_8;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar3 = piVar6[0x76];
  cVar2 = (**(code **)(*DAT_0127905c + 0x1a8))();
  if (((cVar2 == '\0') || (cVar2 = Check_CanUseActionSlot(0), cVar2 == '\0')) ||
     (*(char *)(iVar3 + 0x3fd) != '\0')) goto LAB_00818d8b;
  fStack_10 = (float)*(double *)(piVar6 + 0xc);
  cVar2 = Rand_CheckCachedThreshold(&fStack_10,0x3f800000);
  if (cVar2 == '\0') goto LAB_00818d8b;
  if ((this[0x28] != (Bot_Minion)0x0) &&
     (((this[0x58] == (Bot_Minion)0x0 ||
       (*(double *)(piVar6 + 0xc) - *(double *)(this + 0x50) < 0.5)) ||
      (this[0x58] == (Bot_Minion)0x0)))) {
LAB_00818c84:
    fStack_10 = *(float *)(this + 0x2c);
    uVar4 = Vec3_GetFloatMaxStatic();
    fVar7 = (float10)Obj_ScaleIfActive(this,fStack_10,uVar4);
    return fVar7;
  }
  iVar3 = (**(code **)(*piVar6 + 0x254))(1);
  if (((iVar3 != 0) && (*(char *)(iVar3 + 0x148) != '\0')) &&
     ((*(int *)(iVar3 + 0x468) < 9 &&
      ((((*(char *)(iVar3 + 0x492) != '\0' && (0 < *(int *)(piVar6[0x61] + 0xc))) &&
        (cVar2 = Getter_Flag0x442(), cVar2 != '\0')) &&
       ((cVar2 = Getter_FlagAt0x443(), cVar2 != '\0' &&
        (fVar7 = (float10)Vec3_LengthSquared(), fVar7 < (float10)4.0)))))))) {
    this[0x59] = (Bot_Minion)0x1;
    goto LAB_00818c84;
  }
  pBVar1 = this + 100;
  uVar4 = Vec3_GetFloatMaxStatic();
  cVar2 = Vec3_IsEqual(uVar4);
  if (cVar2 == '\0') {
    if (*(int *)(this + 0x5c) == -1) {
      uStack_c = 0;
      uVar4 = Obj_CheckPosThenCall
                        (pBVar1,&uStack_c,piVar6[0x76] + 0x94,*(undefined1 *)(piVar6[0x76] + 0x173),
                         this + 0x5a);
      *(undefined4 *)(this + 0x5c) = uVar4;
    }
    else {
      iVar3 = Table_ValidateSlotMatch(*(int *)(this + 0x5c));
      if (iVar3 == 0) {
LAB_00818cfe:
        *(undefined4 *)(this + 0x5c) = 0xffffffff;
        goto LAB_00818d05;
      }
      if (iVar3 == 1) {
        *(undefined4 *)(this + 0x5c) = 0xffffffff;
        this[0x5a] = (Bot_Minion)0x1;
      }
      else if (iVar3 == 3) goto LAB_00818cfe;
    }
  }
  else {
    iVar3 = (**(code **)(*piVar6 + 0x1cc))();
    cVar2 = Ai_FindNearestSafePoint(iVar3 + 0x24,pBVar1);
    if (cVar2 == '\0') {
LAB_00818d05:
      puVar5 = (undefined4 *)Vec3_GetFloatMaxStatic();
      *(undefined4 *)pBVar1 = *puVar5;
      *(undefined4 *)(this + 0x68) = puVar5[1];
      *(undefined4 *)(this + 0x6c) = puVar5[2];
    }
    this[0x5a] = (Bot_Minion)0x0;
  }
  if (this[0x5a] != (Bot_Minion)0x0) {
    uStack_c = *(undefined4 *)(this + 0x2c);
    this[0x59] = (Bot_Minion)0x0;
    uVar4 = Vec3_GetFloatMaxStatic();
    fVar7 = (float10)Obj_ScaleIfActive(this,uStack_c,uVar4);
    return fVar7;
  }
LAB_00818d8b:
  return (float10)0;
}



// 00818da0  sr::Bot_Minion::vf32

undefined4 __thiscall sr::Bot_Minion::vf32(Bot_Minion *this)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] != (Bot_Minion)0x0) {
    piVar5 = (int *)Table_LookupByLow16B();
    uVar6 = (**(code **)(*(int *)this + 0xe4))();
    cVar4 = Obj_CanTriggerByMode(uVar6);
    if (cVar4 != '\0') {
      uVar3 = *(undefined8 *)(piVar5 + 0x1f);
      iStack_4 = piVar5[0x21];
      uStack_c._0_4_ = (undefined4)uVar3;
      *(undefined4 *)(this + 100) = (undefined4)uStack_c;
      uStack_c._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
      *(undefined4 *)(this + 0x68) = uStack_c._4_4_;
      *(int *)(this + 0x6c) = iStack_4;
      this[0x5a] = (Bot_Minion)0x1;
      this[0x59] = (Bot_Minion)0x0;
      uStack_c = uVar3;
    }
    if (this[0x59] == (Bot_Minion)0x0) {
      if (this[0x5a] != (Bot_Minion)0x0) {
        if ((double)*(float *)(this + 0x60) + 2.0 < *(double *)(piVar5 + 0xc)) {
          uStack_10 = 0x3fc00000;
          Obj_SetSpawnParams(this + 100,&uStack_10);
          *(float *)(this + 0x60) = (float)*(double *)(piVar5 + 0xc);
        }
        if ((double)*(float *)(this + 0x60) + 1.0 < *(double *)(piVar5 + 0xc)) {
          Action_TryCommitIfUsable(0);
          this[0x58] = (Bot_Minion)0x1;
        }
      }
    }
    else {
      iVar7 = (**(code **)(*piVar5 + 0x254))(1);
      if (iVar7 != 0) {
        if ((double)*(float *)(this + 0x60) + 2.0 < *(double *)(piVar5 + 0xc)) {
          iVar8 = Class_SelectSubobjectByFlag();
          fVar1 = *(float *)(iVar8 + 0x28);
          fVar2 = *(float *)(iVar7 + 0x158);
          iVar7 = *(int *)(iVar8 + 0x2c);
          piVar5[0x86] = *(int *)(iVar8 + 0x24);
          piVar5[0x88] = iVar7;
          piVar5[0x87] = (int)(fVar1 - fVar2);
          piVar5[0x89] = 0x3fc00000;
          *(float *)(this + 0x60) = (float)*(double *)(piVar5 + 0xc);
        }
        if ((double)*(float *)(this + 0x60) + 1.0 < *(double *)(piVar5 + 0xc)) {
          Action_TryCommitIfUsable(0);
          return 1;
        }
      }
    }
  }
  return 1;
}



// 00818fa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bd84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011035ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Minion");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595dc = ctor_dtor(local_24,DAT_01279d74,0x11,0x1e1,3,&DAT_00f50d3c,&LAB_00818f70,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008190a0  Global_ReleaseSingleton_019595e0

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_019595e0(void)

{
  if (DAT_019595e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595e0)(1);
  }
  DAT_019595e0 = (undefined4 *)0x0;
  return;
}



// 008190d0  sr::Bot_Hologram::vf3B

float10 __thiscall sr::Bot_Hologram::vf3B(void)

{
  return (float10)0;
}



// 008190e0  sr::Bot_Hologram::vf04

void __thiscall sr::Bot_Hologram::vf04(void)

{
  return;
}



// 00819100  sr::Bot_Hologram::vf00

Bot_Hologram * __thiscall sr::Bot_Hologram::vf00(Bot_Hologram *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00819130  sr::Bot_Hologram::vf01

void __thiscall
sr::Bot_Hologram::vf01(Bot_Hologram *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595e0);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 00819160  gaia::State::vf02
// (thunk/external - skipped)

// 008191d0  sr::Bot_Hologram::vf32

undefined4 __thiscall sr::Bot_Hologram::vf32(Bot_Hologram *this)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float local_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar10 = CONCAT44(unaff_ESI,unaff_EDI);
  gaia::State_nullLower::vf32();
  piVar6 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_4c = (float)(&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_4c != *(float *)(this + 0x20)) {
    piVar6 = (int *)0x0;
  }
  uVar8 = 1;
  iVar4 = (**(code **)(*piVar6 + 0x254))(1,uVar10);
  if (iVar4 != 0) {
    cVar3 = Getter_Flag0x442();
    if ((cVar3 != '\0') || (iVar5 = iVar4 + 0x200, *(char *)(iVar4 + 0x444) != '\0')) {
      iVar5 = iVar4 + 0x170;
    }
    Vec3_ToYawPitch(iVar5 + 0x6c);
    uStack_30 = uStack_3c;
    puVar7 = &uStack_30;
    uStack_2c = uStack_38;
    uStack_28 = uStack_34;
    (**(code **)(*piVar6 + 0x1e8))(puVar7);
    Getter_Flag0x442();
    cVar3 = Physics_CheckSlopeLimit(3,0);
    if (cVar3 != '\0') {
      cVar3 = Getter_Flag0x442();
      if ((cVar3 != '\0') || (iVar5 = iVar4 + 0x200, *(char *)(iVar4 + 0x444) != '\0')) {
        iVar5 = iVar4 + 0x170;
      }
      fVar12 = *(float *)(iVar5 + 0x74);
      fVar9 = (float)*(undefined8 *)(iVar5 + 0x6c);
      fVar11 = (float)((ulonglong)*(undefined8 *)(iVar5 + 0x6c) >> 0x20);
      fVar1 = 1.0 / SQRT(fVar9 * fVar9 + fVar11 * fVar11 + fVar12 * fVar12);
      fVar9 = fVar1 * fVar9;
      fVar11 = fVar11 * fVar1;
      fVar12 = fVar12 * fVar1;
      cVar3 = Getter_Flag0x442(puVar7,uVar8,fVar9,fVar11,fVar12);
      if ((cVar3 != '\0') || (iVar5 = iVar4 + 0x200, *(char *)(iVar4 + 0x444) != '\0')) {
        iVar5 = iVar4 + 0x170;
      }
      if (*(char *)(iVar5 + 0x1e) == '\0') {
        fVar1 = SQRT(*(float *)(iVar5 + 0xc));
        *(float *)(iVar5 + 8) = fVar1;
        *(undefined1 *)(iVar5 + 0x1e) = 1;
      }
      else {
        fVar1 = *(float *)(iVar5 + 8);
      }
      if (fVar1 <= 9.0) {
        fVar2 = fVar1;
      }
      else {
        fVar2 = fVar1 - 6.0;
        fVar1 = fVar9;
        fVar9 = fVar2;
      }
      fVar9 = fVar9 * fVar1;
      fVar11 = fVar11 * fVar2;
      fVar12 = fVar12 * fVar2;
      iVar4 = (**(code **)(*piVar6 + 0x1cc))();
      local_4c = *(float *)(iVar4 + 0x24) + fVar9;
      fStack_48 = *(float *)(iVar4 + 0x28) + fVar11;
      fStack_44 = *(float *)(iVar4 + 0x2c) + fVar12;
      Bounds_ResetMinMax();
      Tile_ProbeIfValid(&local_4c,0,&uStack_28);
      if ((iStack_24 != -1) && (cVar3 = Wrap_CullTestCandidateScore(&uStack_28), cVar3 != '\0')) {
        Wrap_SlotTryClaimCell(&uStack_2c,&uStack_2c,1,1);
        Timer_TryTickInterval(0xd);
      }
    }
  }
  return 1;
}



// 008195c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bdc4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110360c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Hologram");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595e0 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1df,2,&DAT_00f50e6c,&LAB_00819540,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008196d0  Global_ReleaseSingleton_19595e4

/* AI name (med): Releases global object via vtable slot 0, nulls it */

void Global_ReleaseSingleton_19595e4(void)

{
  if (DAT_019595e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595e4)(1);
  }
  DAT_019595e4 = (undefined4 *)0x0;
  return;
}



// 00819720  sr::Bot_SmartLink::vf37

void __thiscall sr::Bot_SmartLink::vf37(Bot_SmartLink *this)

{
  *(undefined2 *)(this + 0x60) = 0;
  gaia::State_nullLower::vf37();
  return;
}



// 00819780  sr::Bot_SmartLink::vf00

Bot_SmartLink * __thiscall sr::Bot_SmartLink::vf00(Bot_SmartLink *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008197b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5be04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103630,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_SmartLink");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595e4 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1d3,2,&DAT_00f50fa0,&LAB_00819740,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008198b0  sr::Bot_SmartLink::vf01

void __thiscall
sr::Bot_SmartLink::vf01(Bot_SmartLink *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595e4);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,8);
    (**(code **)(*param_2 + 0x18))(this + 0x48,8);
  }
  return;
}



// 00819910  sr::Bot_SmartLink::vf02

void __thiscall sr::Bot_SmartLink::vf02(Bot_SmartLink *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,8);
  }
  return;
}



// 00819950  sr::Bot_SmartLink::vf04

void __thiscall sr::Bot_SmartLink::vf04(Bot_SmartLink *this)

{
  this[100] = (Bot_SmartLink)0x0;
  this[0x65] = (Bot_SmartLink)0x1;
  Obj_ResetRenderFlags();
  *(undefined2 *)(this + 0x60) = 0;
  this[0x66] = (Bot_SmartLink)0x0;
  return;
}



// 008199c0  sr::Bot_SmartLink::vf32

undefined4 __thiscall sr::Bot_SmartLink::vf32(Bot_SmartLink *this)

{
  double dVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  MoverAI *pMVar7;
  bool bVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  gaia::State_nullLower::vf32();
  pMVar7 = (MoverAI *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    pMVar7 = (MoverAI *)0x0;
  }
  iVar5 = *(int *)(pMVar7 + 0x1d8);
  if (*(int *)(iVar5 + 0x434) == 0) {
    return 1;
  }
  uVar3 = (**(code **)(*(int *)this + 0xe4))();
  cVar2 = Obj_CanTriggerByMode(uVar3);
  if (cVar2 != '\0') {
    if (*(char *)(iVar5 + 0x44a) == '\0') {
      Timer_TryTickInterval(0x10);
      return 1;
    }
    return 1;
  }
  if ((*(char *)(iVar5 + 0x1e3) != '\0') || (*(char *)(iVar5 + 0x29c) != '\0')) {
    if (*(char *)(iVar5 + 0x44a) == '\0') {
      return 1;
    }
    gaia::MoverAI::vf7A_dup(pMVar7,0x10);
    return 1;
  }
  iVar4 = (**(code **)(*(int *)pMVar7 + 0x254))(1);
  if ((iVar4 == 0) || (*(int *)(*(int *)(pMVar7 + 0x184) + 0xc) < 2)) {
LAB_00819acd:
    if (*(char *)(iVar5 + 0x44a) != '\0') {
      gaia::MoverAI::vf7A_dup(pMVar7,0x10);
    }
  }
  else {
    uVar3 = (**(code **)(*(int *)pMVar7 + 0x154))();
    cVar2 = Table_CheckEntryFlag(uVar3);
    if ((cVar2 == '\0') || (*(char *)(iVar4 + 0x446) != '\0')) goto LAB_00819acd;
    if (*(char *)(iVar5 + 0x44a) == '\0') {
      Timer_TryTickInterval(0x10);
    }
  }
  bVar8 = false;
  if (iVar4 != 0) {
    cVar2 = Physics_CheckSlopeLimit(1,1);
    bVar8 = cVar2 != '\0';
    if (*(short *)(iVar4 + 0x16c) != *(short *)(this + 0x60)) {
      *(undefined8 *)(this + 0x58) = 0;
      this[0x66] = (Bot_SmartLink)0x0;
      if (*(short *)(this + 0x60) != 0) {
        *(undefined2 *)(this + 0x60) = 0;
        this[100] = (Bot_SmartLink)0x0;
        this[0x65] = (Bot_SmartLink)0x1;
        Obj_ResetRenderFlags();
        return 1;
      }
      if (!bVar8) {
        return 1;
      }
      cVar2 = Getter_FlagAt0x443();
      if (cVar2 == '\0') {
        return 1;
      }
      if (*(char *)(iVar4 + 0x148) == '\0') {
        return 1;
      }
      uVar3 = (**(code **)(*(int *)pMVar7 + 0x154))();
      cVar2 = Table_CheckEntryFlag(uVar3);
      if (cVar2 == '\0') {
        return 1;
      }
      *(undefined2 *)(this + 0x60) = *(undefined2 *)(iVar4 + 0x16c);
      this[0x65] = (Bot_SmartLink)0x0;
      return 1;
    }
    if ((bVar8) && (cVar2 = Getter_FlagAt0x443(), cVar2 != '\0')) {
      uVar3 = (**(code **)(*(int *)pMVar7 + 0x154))();
      cVar2 = Table_CheckEntryFlag(uVar3);
      if (cVar2 != '\0') {
        this[0x65] = (Bot_SmartLink)0x0;
        this[0x66] = (Bot_SmartLink)0x0;
        if (*(double *)(this + 0x58) <= *(double *)(this + 0x40) &&
            *(double *)(this + 0x40) != *(double *)(this + 0x58)) {
          Timer_GetElapsed();
          *(double *)(this + 0x58) = (double)(extraout_ST0 + (float10)*(double *)(this + 0x58));
        }
        if (this[100] == (Bot_SmartLink)0x0) {
          if (*(double *)(this + 0x40) <= *(double *)(this + 0x58)) {
            *(double *)(this + 0x58) = *(double *)(this + 0x40);
            Set_PendingWordFlags(*(undefined2 *)(iVar4 + 0x16c));
            this[100] = (Bot_SmartLink)0x1;
            *(undefined2 *)(this + 0x62) = *(undefined2 *)(iVar4 + 0x16c);
          }
          if (this[100] == (Bot_SmartLink)0x0) {
            return 1;
          }
        }
        (**(code **)(*(int *)pMVar7 + 0x198))();
        iVar5 = Handle_ResolveC();
        Obj_InitWithParamCache(iVar5 + 0x8c);
        iVar5 = Cache_FindNextEntry();
        if (iVar5 == 0) {
          return 1;
        }
        do {
          Pool_ReleaseNodes();
          Obj_InitWithParamCache(iVar5 + 0x8c);
          iVar5 = Lookup_GetHandleValue();
          if (iVar5 != 0) {
            piVar6 = (int *)Cache_FindNextEntry();
            while (piVar6 != (int *)0x0) {
              Pool_ReleaseNodes();
              cVar2 = Tree_IsAncestorOf(DAT_01279d84);
              if ((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar6 + 0x18c))(), cVar2 != '\0')) {
                Session_ProcessIfResult(iVar5);
              }
              piVar6 = (int *)Cache_FindNextEntry();
            }
          }
          iVar5 = Cache_FindNextEntry();
        } while (iVar5 != 0);
        return 1;
      }
    }
  }
  if (*(short *)(this + 0x60) != 0) {
    if (!bVar8) {
      *(undefined8 *)(this + 0x58) = 0;
LAB_00819d70:
      this[100] = (Bot_SmartLink)0x0;
      this[0x65] = (Bot_SmartLink)0x1;
      Obj_ResetRenderFlags();
      this[0x66] = (Bot_SmartLink)0x0;
      *(undefined2 *)(this + 0x60) = 0;
      return 1;
    }
    Timer_GetElapsed();
    dVar1 = *(double *)(this + 0x58);
    *(double *)(this + 0x58) = (double)((float10)dVar1 - extraout_ST0_00);
    if ((float10)dVar1 - extraout_ST0_00 < (float10)0) {
      *(undefined8 *)(this + 0x58) = 0;
      if (this[0x66] == (Bot_SmartLink)0x0) {
        if (this[100] != (Bot_SmartLink)0x0) {
          this[0x66] = (Bot_SmartLink)0x1;
          *(undefined8 *)(this + 0x50) = *(undefined8 *)(pMVar7 + 0x30);
          return 1;
        }
      }
      else if (*(double *)(this + 0x48) <= *(double *)(pMVar7 + 0x30) - *(double *)(this + 0x50) &&
               *(double *)(pMVar7 + 0x30) - *(double *)(this + 0x50) != *(double *)(this + 0x48))
      goto LAB_00819d70;
    }
  }
  return 1;
}



// 00819e20  Global_ReleaseSingleton

/* AI name (med): releases global object pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_019595e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595e8)(1);
  }
  DAT_019595e8 = (undefined4 *)0x0;
  return;
}



// 00819e40  sr::Bot_Fire::vf3D

undefined1 __thiscall sr::Bot_Fire::vf3D(void)

{
  return 1;
}



// 00819e50  sr::Bot_Fire::vf41

void __thiscall sr::Bot_Fire::vf41(void)

{
  return;
}



// 00819e90  Vec_CountStride1C

/* AI name (med): element count from begin/end, stride 0x1c */

int Vec_CountStride1C(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x1c;
}



// 00819fb0  Array_CopyStruct0x1c

/* AI name (med): copies 0x1c-byte struct range element by element */

void Array_CopyStruct0x1c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0x1c)) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 3);
    param_3 = (undefined8 *)((int)param_3 + 0x1c);
  }
  return;
}



// 00819ff0  Mem_CopyRange28_00819ff0

/* AI name (med): copies 0x1c-byte records over a range */

void Mem_CopyRange28_00819ff0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0x1c)) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_3 + 3);
  }
  return;
}



// 0081a040  Array_MoveBackward1C

/* AI name (med): moves 0x1c-byte elements backward */

void Array_MoveBackward1C(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x1c) {
    *(undefined8 *)((int)param_3 + -0x1c) = *(undefined8 *)(param_2 + -0x1c);
    *(undefined8 *)((int)param_3 + -0x14) = *(undefined8 *)(param_2 + -0x14);
    *(undefined8 *)((int)param_3 + -0xc) = *(undefined8 *)(param_2 + -0xc);
    *(undefined4 *)((int)param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = (undefined8 *)((int)param_3 + -0x1c);
  }
  return;
}



// 0081a0d0  sr::Bot_Fire::vf35

void __thiscall sr::Bot_Fire::vf35(Bot_Fire *this,int param_2)

{
  gaia::State_Migrate::vf35((State_Migrate *)this,param_2);
  *(undefined1 *)(param_2 + 0xaf) = 1;
  return;
}



// 0081a110  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5be29;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 0081a210  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x1c) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x1c,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01103654,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0081a320  Array_CopyRecords1c

/* AI guess (low): Unk_CopyPairs - Copies 8-byte pairs
   AI name (med): copies 0x1c-byte records with null check */

void Array_CopyRecords1c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0x1c)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 3);
    }
    param_3 = (undefined8 *)((int)param_3 + 0x1c);
  }
  return;
}



// 0081a370  Obj_GetStateOffset

/* AI guess (low): Obj_GetStateOffset - returns base offset chosen by state flags
   AI name (med): returns base offset chosen by state flags */

int Obj_GetStateOffset(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x254))(1);
  if (iVar2 != 0) {
    if (*(int *)(piVar3[0x61] + 8) == 4) {
      return *(int *)(in_ECX + 0x70) + 0x54;
    }
    if (*(char *)(iVar2 + 0x4d6) != '\0') {
      return *(int *)(in_ECX + 0x70) + 0x1c;
    }
    if (*(int *)(piVar3[0x76] + 0x434) != 0) {
      if (*(char *)(piVar3[0x76] + 0x44e) == '\0') {
        return *(int *)(in_ECX + 0x70) + 0x8c;
      }
      return *(int *)(in_ECX + 0x70) + 0x70;
    }
    if (*(char *)(iVar2 + 0x4d7) != '\0') {
      return *(int *)(in_ECX + 0x70) + 0x38;
    }
  }
  return *(int *)(in_ECX + 0x70);
}



// 0081a440  Obj_ComputeAimVector

/* AI guess (low): Unk_VectorMath_0081a440 - Vector math with helper lookups
   AI guess (low): Obj_ComputeAimVector - vector math with helper lookups
   AI name (med): Vector math with helper lookups for aim direction */

void Obj_ComputeAimVector(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  uint3 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  int unaff_EBX;
  int *piVar11;
  float unaff_EBP;
  bool bVar12;
  float10 fVar13;
  float local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  Obj_GetStateOffset();
  uVar7 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&g_HandleTable)[uVar7 * 2];
  if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  iVar3 = piVar11[0x76];
  iVar8 = (**(code **)(*piVar11 + 600))();
  if (iVar8 != 0) {
    local_54 = *(float *)(iVar8 + 0x4f8);
    local_50 = *(float *)(iVar8 + 0x4fc);
    fStack_4c = *(float *)(iVar8 + 0x500);
    if (*(char *)(iVar8 + 0x4d4) == '\0') {
      cVar5 = Getter_Flag0x442();
      if ((cVar5 != '\0') || (iVar9 = iVar8 + 0x110, *(char *)(iVar8 + 0x444) != '\0')) {
        iVar9 = iVar8 + 0xe0;
      }
      local_54 = *(float *)(iVar9 + 0x24);
      local_50 = *(float *)(iVar9 + 0x28);
      fStack_4c = *(float *)(iVar9 + 0x2c);
    }
    bVar12 = *(char *)(iVar8 + 0x446) == '\0';
    if (!bVar12) {
      iVar9 = Lookup_GetHandleValue();
      if (iVar9 != 0) {
        if ((int)*(double *)(piVar11 + 0xc) % 3 == 0) {
          local_50 = local_50 - 0.1;
        }
        else if ((int)*(double *)(piVar11 + 0xc) % 3 == 1) {
          local_50 = local_50 - 0.05;
        }
      }
      bVar12 = *(char *)(iVar8 + 0x446) == '\0';
    }
    if (bVar12) {
      if (*(char *)(iVar3 + 799) != '\0') {
        cVar5 = Getter_Flag0x442();
        if ((cVar5 != '\0') || (iVar9 = iVar8 + 0xb0, *(char *)(iVar8 + 0x444) != '\0')) {
          iVar9 = iVar8 + 0x80;
        }
        local_54 = *(float *)(iVar9 + 0x24);
        local_50 = *(float *)(iVar9 + 0x28);
        fStack_4c = *(float *)(iVar9 + 0x2c);
      }
      if ((*(byte *)(*(int *)(iVar3 + 0x254) + 0x548) & 0x10) != 0) {
        cVar5 = Getter_Flag0x442();
        if ((cVar5 != '\0') || (iVar9 = iVar8 + 0x110, *(char *)(iVar8 + 0x444) != '\0')) {
          iVar9 = iVar8 + 0xe0;
        }
        local_54 = *(float *)(iVar9 + 0x24);
        fStack_4c = *(float *)(iVar9 + 0x2c);
        fVar1 = *(float *)(iVar9 + 0x28);
        fVar2 = *(float *)(iVar8 + 0x158);
        Vec3_ToYawPitch(iVar8 + 0x2fc);
        uStack_24 = uStack_30;
        uStack_20 = uStack_2c;
        uStack_1c = uStack_28;
        Math_ComputeDirFromAngles_005d9200(&uStack_24);
        fVar4 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10);
        local_54 = fStack_18 * fVar4 * 2.0 + local_54;
        local_50 = fStack_14 * fVar4 * 2.0 + ((fVar1 - fVar2) - 0.2);
        fStack_4c = fStack_10 * fVar4 * 2.0 + fStack_4c;
      }
    }
    fVar1 = *(float *)(iVar8 + 0x154);
    fStack_48 = (*(float *)(iVar8 + 0x14c) * 0.2 + local_54) - *(float *)(iVar3 + 0x100) * 0.2;
    fStack_44 = (*(float *)(iVar8 + 0x150) * 0.2 + local_50) - *(float *)(iVar3 + 0x104) * 0.2;
    fVar2 = *(float *)(iVar3 + 0x108);
    *(float *)(in_ECX + 0x44) = fStack_44;
    *(float *)(in_ECX + 0x48) = (fVar1 * 0.2 + fStack_4c) - fVar2 * 0.2;
    *(float *)(in_ECX + 0x40) = fStack_48;
    fStack_48 = fStack_48 - *(float *)(iVar3 + 0xf4);
    fStack_44 = fStack_44 - *(float *)(iVar3 + 0xf8);
    fStack_40 = *(float *)(in_ECX + 0x48) - *(float *)(iVar3 + 0xfc);
    Vec3_ToYawPitch(&fStack_48);
    fStack_34 = SQRT(fStack_44 * fStack_44 + fStack_48 * fStack_48 + fStack_40 * fStack_40);
    if (fStack_34 < 1.0) {
      fStack_c = *(float *)(in_ECX + 0x40) - *(float *)(iVar3 + 0x94);
      fStack_8 = *(float *)(in_ECX + 0x44) - *(float *)(iVar3 + 0x98);
      fStack_4 = *(float *)(in_ECX + 0x48) - *(float *)(iVar3 + 0x9c);
      Vec3_ToYawPitch(&fStack_c);
    }
    *(undefined4 *)(in_ECX + 0x4c) = uStack_3c;
    *(undefined4 *)(in_ECX + 0x50) = uStack_38;
    *(float *)(in_ECX + 0x54) = fStack_34;
    (**(code **)(*piVar11 + 0x1e8))((undefined4 *)(in_ECX + 0x4c));
  }
  if (*(int *)(in_ECX + 0x7c) == 1) {
    Timer_CheckDeadline();
    iVar3 = *DAT_01277b7c;
    uVar10 = (**(code **)(*piVar11 + 0x154))();
    fVar13 = (float10)(**(code **)(iVar3 + 0x8c))(6,uVar10);
    Obj_SetFlagAndValue((float)(fVar13 * (float10)*(float *)(in_ECX + 0x84) *
                                (float10)*(float *)(unaff_EBX + 8) * (float10)unaff_EBP));
    return;
  }
  Obj_UpdateTimeoutFlag();
  uVar6 = Rand_NextWord();
  *(float *)(in_ECX + 0x58) = (float)uVar6 * DAT_0126e4b8;
  return;
}



// 0081aa60  Blend_DistanceFactor

/* AI name (med): maps distance between thresholds to blend factor up to 0.9 */

float10 Blend_DistanceFactor(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  float fVar7;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar6 + 0x254))(1);
  if (iVar4 != 0) {
    iVar1 = *(int *)(piVar6[0x76] + 0x254);
    cVar2 = Getter_Flag0x442();
    if ((cVar2 != '\0') || (iVar5 = iVar4 + 0x200, *(char *)(iVar4 + 0x444) != '\0')) {
      iVar5 = iVar4 + 0x170;
    }
    if (*(char *)(iVar5 + 0x1e) == '\0') {
      fVar7 = SQRT(*(float *)(iVar5 + 0xc));
      *(float *)(iVar5 + 8) = fVar7;
      *(undefined1 *)(iVar5 + 0x1e) = 1;
    }
    else {
      fVar7 = *(float *)(iVar5 + 8);
    }
    if (*(float *)(iVar1 + 0x56c) < fVar7) {
      return (float10)0.9;
    }
    if (*(float *)(iVar1 + 0x568) <= fVar7) {
      fVar7 = (fVar7 - *(float *)(iVar1 + 0x568)) /
              (*(float *)(iVar1 + 0x56c) - *(float *)(iVar1 + 0x568));
      if (fVar7 < 0.0) {
        return (float10)0.0;
      }
      if (0.9 < fVar7) {
        fVar7 = 0.9;
      }
      return (float10)fVar7;
    }
  }
  return (float10)0;
}



// 0081abc0  Ai_ComputeClampedRatio

/* AI guess (low): Math_ComputeDistanceSquared - Computes squared distance from fields
   AI name (med): ratio from table fields, clamped to 0.9 */

float10 Ai_ComputeClampedRatio(void)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  float local_8;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar4 = 0;
  }
  iVar4 = *(int *)(iVar4 + 0x1d8);
  iVar1 = *(int *)(iVar4 + 0x254);
  fVar2 = (float)*(int *)(iVar4 + 0x260) / (float)*(int *)(iVar4 + 0x268);
  if (*(float *)(iVar1 + 0x584) < fVar2) {
    return (float10)0;
  }
  if (fVar2 < *(float *)(iVar1 + 0x580)) {
    return (float10)0.9;
  }
  local_8 = 1.0 - (fVar2 - *(float *)(iVar1 + 0x580)) /
                  (*(float *)(iVar1 + 0x584) - *(float *)(iVar1 + 0x580));
  if (local_8 < 0.0) {
    return (float10)0.0;
  }
  if (0.9 < local_8) {
    local_8 = 0.9;
  }
  return (float10)local_8;
}



// 0081acf0  Class_GetClampedRatio

/* AI guess (low): Class_GetClampedRatio - scales value from vtable, clamped to 0.98
   AI name (med): scales vtable value, clamped to 0.98 */

float10 Class_GetClampedRatio(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  
  piVar2 = (int *)Table_LookupByLow16B();
  iVar1 = *DAT_01277b7c;
  uVar3 = (**(code **)(*piVar2 + 0x154))();
  fVar4 = (float10)(**(code **)(iVar1 + 0x8c))(5,uVar3);
  fVar5 = (float10)(float)(fVar4 * (float10)unaff_EDI);
  if (fVar5 < (float10)0) {
    return (float10)0.0;
  }
  if (0.98 < (float)(fVar4 * (float10)unaff_EDI)) {
    fVar5 = (float10)0.98;
  }
  return fVar5;
}



// 0081add0  Scale_ClampFactor0To098

/* AI name (med): Multiplies two factors, clamps result to 0..0.98 */

float10 Scale_ClampFactor0To098(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float unaff_EDI;
  float10 fVar4;
  float10 fVar5;
  
  piVar2 = (int *)Table_LookupByLow16B();
  iVar1 = *DAT_01277b7c;
  uVar3 = (**(code **)(*piVar2 + 0x154))();
  fVar4 = (float10)(**(code **)(iVar1 + 0x8c))(5,uVar3);
  fVar5 = (float10)(float)(fVar4 * (float10)unaff_EDI);
  if (fVar5 < (float10)0) {
    return (float10)0.0;
  }
  if (0.98 < (float)(fVar4 * (float10)unaff_EDI)) {
    fVar5 = (float10)0.98;
  }
  return fVar5;
}



// 0081aeb0  sr::Bot_Fire::vf32

undefined4 __thiscall sr::Bot_Fire::vf32(Bot_Fire *this)

{
  undefined8 uVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_EBX;
  float10 fVar8;
  float fVar9;
  int iStack_40;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined8 uStack_18;
  float fStack_10;
  float fStack_c;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] == (Bot_Fire)0x0) {
    return 1;
  }
  piVar3 = (int *)Table_LookupByLow16B();
  iVar7 = piVar3[0x76];
  uVar4 = (**(code **)(*(int *)this + 0xe4))();
  cVar2 = Obj_CanTriggerByMode(uVar4);
  if (cVar2 != '\0') {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    uVar1 = *(undefined8 *)(piVar3 + 0x1f);
    fStack_10 = (float)piVar3[0x21];
    uStack_18._0_4_ = (float)uVar1;
    if ((((float)uStack_18 != DAT_01279cdc) ||
        (uStack_18._4_4_ = (float)((ulonglong)uVar1 >> 0x20), uStack_18._4_4_ != DAT_01279ce0)) ||
       (uStack_18 = uVar1, fStack_10 != DAT_01279ce4)) {
      uVar1 = *(undefined8 *)(piVar3 + 0x1f);
      fStack_10 = (float)piVar3[0x21];
      uStack_18._0_4_ = (float)uVar1;
      *(float *)(this + 0x40) = (float)uStack_18;
      uStack_18._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
      *(float *)(this + 0x44) = uStack_18._4_4_;
      *(float *)(this + 0x48) = fStack_10;
      if (((*(byte *)(*(int *)(iVar7 + 0x254) + 0x548) & 8) == 0) || (*(int *)(this + 0x7c) != 1)) {
        uStack_18 = uVar1;
        Obj_SetFlagAndValue(0x3f800000);
        *(undefined4 *)(this + 0x7c) = 1;
        return 1;
      }
      goto LAB_0081b778;
    }
  }
  pfVar5 = (float *)Obj_GetStateOffset();
  piVar6 = (int *)(**(code **)(*piVar3 + 0x254))(1);
  if (piVar6 == (int *)0x0) {
    return 1;
  }
  if (*(int *)(iStack_40 + 0x254) == 0) {
    return 1;
  }
  if (*(char *)(piVar3[0x76] + 0x17e) == '\0') {
    GetField0x1D0();
    cVar2 = Actor_GetStateFlag();
    if ((cVar2 == '\0') || (iVar7 = GetField0x1D0(), *(char *)(iVar7 + 0x6d) == '\0')) {
      Vec3_ToYawPitch(piVar3[0x76] + 0x118);
      fVar8 = (float10)Blend_DistanceFactor();
      fStack_38 = (float)fVar8;
      fVar8 = (float10)Ai_ComputeClampedRatio();
      fStack_34 = (float)fVar8;
      fVar8 = (float10)Scale_ClampFactor0To098(fStack_38,fStack_34);
      *(float *)(this + 0x5c) = (float)(fVar8 * (float10)pfVar5[1]);
      fVar8 = (float10)Class_GetClampedRatio(fStack_38,fStack_34);
      *(float *)(this + 0x60) = (float)(fVar8 * (float10)*pfVar5);
      if (((*(char *)((int)piVar6 + 0x446) != '\0') && (100.0 < (float)piVar6[0xcb])) ||
         ((*(char *)((int)piVar6 + 0x4d9) != '\0' ||
          (((((*(char *)(piVar3[0x76] + 0x1e7) == '\0' && ((char)piVar6[0x110] != '\0')) ||
             ((cVar2 = Getter_FlagAt0x443(), cVar2 == '\0' &&
              (((float)piVar6[0x118] < *(float *)(this + 0x90) * pfVar5[5] &&
               (*(char *)(iStack_40 + 0x321) == '\0')))))) || (*(int *)(iStack_40 + 0x270) == 0)) ||
           (cVar2 = (**(code **)(*piVar3 + 0x274))(), cVar2 == '\0')))))) {
LAB_0081b2b6:
        *(undefined4 *)(this + 0x7c) = 0;
      }
      else {
        if (*(char *)(iStack_40 + 0x321) == '\0') {
          fStack_34 = *(float *)(piVar3[0x76] + 0x160);
          uStack_30 = (float)uStack_18;
          pfVar5 = (float *)Math_AngleDiffWrap(auStack_24,&uStack_30,&fStack_34);
          fStack_28 = (1.0 - fStack_38) * 0.7853982;
          if (ABS(*pfVar5) <= fStack_28) {
            fStack_38 = *(float *)(piVar3[0x76] + 0x15c);
            uStack_2c = uStack_1c;
            pfVar5 = (float *)Math_AngleDiffWrap(auStack_20,&uStack_2c,&fStack_38);
            if (ABS(*pfVar5) <= fStack_28) goto LAB_0081b283;
          }
          goto LAB_0081b2b6;
        }
LAB_0081b283:
        if ((*(char *)(iStack_40 + 799) != '\0') && (*(char *)(iStack_40 + 0x323) == '\0')) {
          iVar7 = piVar3[0x76];
          *(undefined1 *)(iVar7 + 0x325) = 1;
          *(undefined1 *)(iVar7 + 0x324) = 1;
          goto LAB_0081b2b6;
        }
        if (*(int *)(this + 0x7c) == 1) {
          if (((*(byte *)(*(int *)(iStack_40 + 0x254) + 0x548) & 8) != 0) ||
             (((*(float *)(iStack_40 + 0x25c) < *(float *)(this + 0x60) &&
               (cVar2 = Timer_CheckDeadline(), cVar2 == '\0')) &&
              (fVar9 = *(float *)(*(int *)(iStack_40 + 0x254) + 0x558),
              fVar9 * fVar9 < (float)piVar6[0xcb])))) goto LAB_0081b2b6;
        }
        else if (((*(char *)(iStack_40 + 0x29f) == '\0') && (*(char *)(iStack_40 + 0x2a0) == '\0'))
                && (((*(byte *)(*(int *)(iStack_40 + 0x254) + 0x548) & 0x10) == 0 ||
                    (*(char *)((int)piVar6 + 0x4cf) == '\0')))) {
          cVar2 = (**(code **)(*piVar6 + 0x28))();
          if (cVar2 == '\0') {
            fVar9 = *(float *)(this + 0x5c);
          }
          else {
            fVar9 = *(float *)(this + 0x60);
          }
          if ((fVar9 <= *(float *)(iStack_40 + 0x25c)) ||
             (((*(byte *)(*(int *)(iStack_40 + 0x254) + 0x548) & 0x10) == 0 &&
              (((double)*(float *)(piVar3[0x76] + 0x298) + 2.0 < *(double *)(piVar3 + 0xc) ||
               ((((*(char *)(iStack_40 + 0x17c) != '\0' && (piVar6[0x11b] == 6)) ||
                 (cVar2 = Timer_CheckDeadline(), cVar2 != '\0')) ||
                (fVar9 = *(float *)(*(int *)(iStack_40 + 0x254) + 0x558),
                (float)piVar6[0xcb] <= fVar9 * fVar9)))))))) {
            if (*(float *)(this + 100) == 0.0) {
              *(float *)(this + 100) = (float)*(double *)(piVar3 + 0xc);
            }
            *(undefined4 *)(this + 0x7c) = 1;
          }
          else {
            Vec3_LengthSquared();
          }
        }
      }
      if (*(int *)(iStack_40 + 0x1d8) < 3) {
        piVar6 = (int *)piVar3[0x76];
        if ((piVar6[0x9c] == 0) ||
           ((float)piVar6[0x9c] / (float)piVar6[0x9e] < *(float *)(this + 0x94))) {
          (**(code **)(*piVar6 + 0x1c))();
        }
      }
      cVar2 = Unit_CheckDistanceThreshold(&fStack_10);
      if (cVar2 != '\0') {
        if ((0.2 < ABS(*(float *)(this + 0x50) - fStack_c)) ||
           (0.2 < ABS(*(float *)(this + 0x4c) - fStack_10))) {
          *(undefined4 *)(this + 0x7c) = 0;
        }
        (**(code **)(*piVar3 + 0x1e8))(&fStack_10);
      }
      Obj_ComputeAimVector();
      if ((((*(char *)(piVar3[0x76] + 0x1e7) == '\0') ||
           (cVar2 = (**(code **)(*(int *)piVar3[0x60] + 0xc))(0x40000000), cVar2 != '\0')) ||
          (*(char *)(iStack_40 + 0x4dc) != '\0')) || (cVar2 = Getter_FlagAt0x443(), cVar2 == '\0'))
      {
LAB_0081b750:
        *(undefined1 *)(piVar3 + 0x73) = 1;
        return 1;
      }
      if ((char)((uint)unaff_EBX >> 0x10) != '\0') {
        GetField0x1D0();
        cVar2 = Actor_GetStateFlag();
        if ((cVar2 != '\0') &&
           (fVar9 = *(float *)(*(int *)(iStack_40 + 0x254) + 0x564),
           *(float *)(iStack_40 + 0x32c) < fVar9 * fVar9)) goto LAB_0081b716;
      }
      if ((*(char *)(iStack_40 + 799) == '\0') ||
         (((char)((uint)unaff_EBX >> 0x18) != '\x01' && (*(int *)(this + 0x7c) == 1)))) {
        if (*(char *)(iStack_40 + 0x446) != '\0') {
          if (*(char *)(iStack_40 + 0x321) == '\0') {
            fVar9 = 16.0;
          }
          else {
            fVar9 = 25.0;
          }
          if (*(float *)(iStack_40 + 0x32c) < fVar9) {
            if (*(char *)(iStack_40 + 0x321) == '\0') {
              fVar9 = 4.0;
            }
            else {
              fVar9 = 9.0;
            }
            if (((fVar9 < *(float *)(iStack_40 + 0x32c)) &&
                (*(char *)(piVar3[0x76] + 0x1e7) != '\0')) &&
               (*(char *)((int)piVar3 + 0x159) != '\0')) {
              *(undefined1 *)(piVar3 + 0x73) = 0;
              *(float *)(this + 0x68) = (float)(*(double *)(piVar3 + 0xc) + 5.0);
              return 1;
            }
          }
        }
        if ((*(int *)(iStack_40 + 0x46c) != 6) || (piVar6 = (int *)GetField0x1D0(), *piVar6 == 6)) {
          if (*(double *)(piVar3 + 0xc) <= (double)*(float *)(this + 0x68) + 2.0) {
            return 1;
          }
          goto LAB_0081b750;
        }
      }
LAB_0081b716:
      *(undefined1 *)(piVar3 + 0x73) = 0;
      *(float *)(this + 0x68) = (float)*(double *)(piVar3 + 0xc);
      return 1;
    }
  }
  iVar7 = GetField0x1D0();
  (**(code **)(*piVar3 + 0x1e8))(iVar7 + 0x60);
LAB_0081b778:
  *(undefined4 *)(this + 0x7c) = 0;
  return 1;
}



// 0081b790  sr::Bot_Fire::vf04

void __thiscall sr::Bot_Fire::vf04(Bot_Fire *this)

{
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    *(undefined4 *)(this + 0x7c) = 0;
    Obj_UpdateTimeoutFlag();
    return;
  }
  *(undefined4 *)(this + 0x7c) = 0;
  Obj_UpdateTimeoutFlag();
  return;
}



// 0081b800  sr::Bot_Fire::vf37

void __thiscall sr::Bot_Fire::vf37(Bot_Fire *this)

{
  int iVar1;
  
  if (this[0x28] != (Bot_Fire)0x0) {
    gaia::State_nullLower::vf37();
    iVar1 = Table_LookupByLow16B();
    *(undefined1 *)(iVar1 + 0x1cc) = 1;
    Obj_UpdateTimeoutFlag();
    *(undefined4 *)(this + 0x7c) = 0;
  }
  return;
}



// 0081b840  sr::Bot_Fire::vf36

void __thiscall sr::Bot_Fire::vf36(Bot_Fire *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  gaia::State_nullLower::vf36();
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar2 = (int *)0x0;
  }
  Obj_GetStateOffset();
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  Obj_UpdateTimeoutFlag();
  uVar1 = (**(code **)(*piVar2 + 0x254))(1);
  Class_ProcessDispatch(uVar1);
  if (((int *)piVar2[0x61])[2] != 4) {
    (**(code **)(*(int *)piVar2[0x61] + 0xc))(3);
  }
  return;
}



// 0081b8f0  Actor_CanTakeAction

/* AI guess (low): Actor_CanTakeAction - health threshold and state check
   AI name (med): health threshold and state check */

bool Actor_CanTakeAction(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x254))(1);
  if ((*(char *)(in_ECX + 0x3c) == '\0') && (*(int *)(piVar3[0x61] + 8) != 4)) {
    if (iVar2 == 0) {
      return false;
    }
    if ((*(char *)(iVar2 + 0x4d6) == '\0') && (100.0 <= *(float *)(iVar2 + 0x29c))) {
      return *(char *)(piVar3[0x76] + 0x44e) != '\0';
    }
  }
  return true;
}



// 0081b9a0  sr::Bot_Fire::vf3B

float10 __thiscall sr::Bot_Fire::vf3B(Bot_Fire *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  undefined1 *puVar7;
  undefined1 auStack_10 [16];
  
  piVar5 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar5 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar5 + 0x254))(1);
  cVar2 = (**(code **)(*DAT_0127905c + 0x1a8))();
  if ((cVar2 == '\0') ||
     (((iVar1 = piVar5[0x76], *(int *)(iVar1 + 0x434) != 0 &&
       (cVar2 = Actor_CanTakeAction(), cVar2 == '\0')) || (iVar3 == 0)))) {
    return (float10)0;
  }
  if (((*(char *)(iVar3 + 0x148) != '\0') || (*(int *)(iVar3 + 0x46c) == 6)) &&
     (*(int *)(iVar3 + 0x468) < 9)) {
    iVar4 = piVar5[0x76];
    cVar2 = Node_GetFlagByType(*(undefined4 *)(iVar4 + 0x178));
    if (((((cVar2 != '\0') && (*(char *)(iVar3 + 0x492) != '\0')) &&
         ((0 < *(int *)(piVar5[0x61] + 0xc) &&
          ((*(char *)(iVar4 + 0x169) != '\0' && (cVar2 = Class_IsSlotActive(0), cVar2 != '\0'))))))
        && ((*(char *)(iVar4 + 799) == '\0' ||
            (*(float *)(iVar4 + 0x280) * *(float *)(iVar4 + 0x280) < *(float *)(iVar3 + 0x32c)))))
       && ((((cVar2 = Getter_Flag0x442(), cVar2 != '\0' &&
             (cVar2 = Getter_FlagAt0x443(), cVar2 != '\0')) || (*(int *)(iVar3 + 0x46c) == 6)) ||
           ((((*(char *)(iVar1 + 0x321) != '\0' && (0.7 < *(float *)(iVar3 + 0x460))) &&
             ((this[0x28] != (Bot_Fire)0x0 && (*(char *)(iVar1 + 0x2a0) == '\0')))) ||
            (*(char *)(iVar1 + 0x44e) != '\0')))))) {
      puVar7 = auStack_10;
      Getter_SelectActiveBuffer(puVar7);
      iVar4 = Getter_Vec3At0x6C(puVar7);
      if ((*(float *)(iVar4 + 8) < *(float *)(piVar5[0x76] + 0x284) * 2.0) &&
         ((((*(char *)(iVar3 + 0x4d6) != '\0' ||
            (piVar5 = (int *)Lookup_FirstMatchingEntry(DAT_01959578), piVar5 == (int *)0x0)) ||
           (fVar6 = (float10)(**(code **)(*piVar5 + 0xec))(), fVar6 == (float10)0)) &&
          (((*(int *)(iVar1 + 0x254) == 0 ||
            ((*(byte *)(*(int *)(iVar1 + 0x254) + 0x548) & 0x10) == 0)) ||
           (cVar2 = Entity_CountNearbyWithin(iVar3,0x41000000,1), cVar2 == '\0')))))) {
        iVar3 = Class_SelectSubobjectByFlag();
        fVar6 = (float10)Obj_ScaleIfActive(this,*(undefined4 *)(this + 0x2c),iVar3 + 0x24);
        return fVar6;
      }
    }
  }
  return (float10)0;
}



// 0081bc60  sr::Bot_Fire::vf40

void __thiscall sr::Bot_Fire::vf40(Bot_Fire *this,undefined4 param_2,undefined4 param_3)

{
  LONG LVar1;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5be60;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_14 = 0;
  local_4 = 1;
  Float_FormatToWide(&local_10,*(undefined4 *)(this + 0x5c),
                     DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  Float_FormatToWide(&local_14,*(undefined4 *)(this + 0x60));
  gaia::State_Migrate::vf40((State_Migrate *)this,param_2,param_3);
  if (*(int *)(this + 0x7c) == 0) {
    SharedStr_Assign(L"  Waiting to fire: ");
    SharedStr_Assign(local_10);
    SharedStr_Assign(&DAT_00f1a264);
  }
  else {
    if (*(int *)(this + 0x7c) != 1) goto LAB_0081bd44;
    SharedStr_Assign(L"  Firing: ");
    SharedStr_Assign(local_10);
    SharedStr_Assign(&DAT_00f1a264);
  }
  SharedStr_Assign(local_14);
LAB_0081bd44:
  SharedStr_Assign(&DAT_00f2cc64);
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0081bdc0  Stream_SerializeSixFields

/* AI name (med): Serializes six 4-byte fields via vtable */

void Stream_SerializeSixFields(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,4);
  return;
}



// 0081be40  Serialize_SixDwordFields

/* AI guess (low): Serialize_SixDwordFields - writes six dword fields via stream vtable
   AI name (med): writes six dword fields via stream vtable */

void Serialize_SixDwordFields(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,4);
  return;
}



// 0081bf20  Wrap_0081a040

/* AI name (med): forwards to FUN_0081a040 with repeated arg */

void Wrap_0081a040(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_MoveBackward1C(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 0081bf60  Mem_CopyRecordsN28_0081bf60

/* AI name (med): copies N 0x1c-byte records */

void Mem_CopyRecordsN28_0081bf60(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_3 + 3);
      }
      param_2 = param_2 + -1;
      param_1 = (undefined8 *)((int)param_1 + 0x1c);
    } while (param_2 != 0);
  }
  return;
}



// 0081bfe0  sr::Bot_Fire::vf01

void __thiscall sr::Bot_Fire::vf01(Bot_Fire *this,uint *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puStack_1c;
  Bot_Fire *pBStack_18;
  int iStack_14;
  
  iVar3 = param_4;
  puVar2 = param_3;
  iStack_14 = param_4;
  pBStack_18 = (Bot_Fire *)DAT_019595e8;
  puStack_1c = param_3;
  pBStack_18 = (Bot_Fire *)Table_FindIndexBinary();
  puVar1 = param_2;
  puStack_1c = param_2;
  gaia::State::vf01((State *)this);
  if (*(int *)(iVar3 + 0xc) < 1) {
    if ((*puVar2 & 0xfff00000) < 0x200000) {
      iStack_14 = 4;
      pBStack_18 = (Bot_Fire *)&param_4;
      puStack_1c = (uint *)0x81c037;
      (**(code **)(*puVar1 + 0x18))();
      puStack_1c = (uint *)0x4;
      (**(code **)(*puVar1 + 0x18))(&param_2);
    }
    iStack_14 = 4;
    pBStack_18 = this + 0x84;
    puStack_1c = (uint *)0x81c059;
    (**(code **)(*puVar1 + 0x18))();
    puStack_1c = (uint *)0x4;
    (**(code **)(*puVar1 + 0x18))(this + 0x88);
    (**(code **)(*puVar1 + 0x18))(this + 0x8c);
    (**(code **)(*puVar1 + 0x18))(this + 0x90,4);
    (**(code **)(*puVar1 + 0x18))(this + 0x94,8);
    (**(code **)(*puVar1 + 0x18))(&puStack_1c,4);
    uVar4 = 0;
    do {
      Stream_SerializeSixFields(puVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
  }
  return;
}



// 0081c0e0  sr::Bot_Fire::vf02

void __thiscall sr::Bot_Fire::vf02(Bot_Fire *this,Bot_Fire *param_2,int param_3)

{
  Bot_Fire *pBVar1;
  Bot_Fire *pBVar2;
  Bot_Fire *pBStack_18;
  int iStack_14;
  
  iStack_14 = param_3;
  pBStack_18 = param_2;
  gaia::State::vf02();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_14 = 4;
    pBStack_18 = this + 0x84;
    (**(code **)(*(int *)param_2 + 0x1c))();
    pBVar2 = this + 0x88;
    (**(code **)(*(int *)param_2 + 0x1c))(pBVar2,4);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x8c,4);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x90,4);
    Obj_CallVirt1CArg8(param_2,this + 0x94);
    if (*(int *)(this + 0x70) == 0) {
      pBStack_18 = (Bot_Fire *)0x0;
    }
    else {
      pBStack_18 = (Bot_Fire *)((*(int *)(this + 0x74) - *(int *)(this + 0x70)) / 0x1c);
    }
    (**(code **)(*(int *)param_2 + 0x1c))(&pBStack_18,4);
    pBVar1 = (Bot_Fire *)0x0;
    if (pBVar2 != (Bot_Fire *)0x0) {
      do {
        Serialize_SixDwordFields(param_2);
        pBVar1 = pBVar1 + 1;
      } while (pBVar1 < pBVar2);
    }
  }
  return;
}



// 0081c2a0  Array1c_CopyRangeReturnEnd

/* AI guess (low): Array1c_ConstructRange - forwards to helper, returns end pointer
   AI name (high): forwards to copy helper, returns range end */

int Array1c_CopyRangeReturnEnd(int param_1,int param_2,undefined4 param_3)

{
  Mem_CopyRecordsN28_0081bf60(param_1,param_2,param_3);
  return param_1 + param_2 * 0x1c;
}



// 0081c310  Vector_ClearAndFree_0081c310

/* AI name (med): frees buffer and zeroes vector fields */

void Vector_ClearAndFree_0081c310(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0081c340  Buffer_AssignOrReplace

/* AI guess (low): Buffer_AssignOrReplace - assigns value, reallocating storage when changed
   AI name (med): assigns value, reallocates when changed */

void Buffer_AssignOrReplace(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = Array_CopyStruct0x1c(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// 0081c380  Wrap_CopyPairs1c

/* AI guess (low): Wrap_Unk0081a320 - single forwarding call
   AI name (high): single forwarding call to 0x1c copy */

void Wrap_CopyPairs1c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords1c(param_1,param_2,param_3);
  return;
}



// 0081c3b0  Vector_ClearAndFree_0081c3b0

/* AI name (med): frees buffer and zeroes vector fields */

void Vector_ClearAndFree_0081c3b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0081c3e0  Vector_InsertCount28Byte

/* AI name (med): grows vector of 28-byte elements and inserts value */

void Vector_InsertCount28Byte(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  uint uStack_40;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5be80;
  local_10 = ExceptionList;
  uStack_40 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  local_30 = *param_3;
  iVar2 = *(int *)(in_ECX + 4);
  local_28 = param_3[1];
  local_20 = param_3[2];
  local_18 = *(undefined4 *)(param_3 + 3);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x1c;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x1c;
    }
    puVar1 = &uStack_40;
    if (0x9249249U - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (*(int *)(in_ECX + 4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x1c;
    }
    if (uVar5 < iVar2 + param_2) {
      if (0x9249249 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (*(int *)(in_ECX + 4) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x1c;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = Vec_CountStride1C();
        uVar5 = iVar2 + param_2;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_8 = 0;
      uVar4 = Array_CopyRecords1c(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
      uVar4 = Array1c_CopyRangeReturnEnd(uVar4,param_2,&local_30);
      Array_CopyRecords1c(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar2 = 0;
      if (*(int *)(in_ECX + 4) != 0) {
        iVar2 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x1c;
      }
      if (*(int *)(in_ECX + 4) != 0) {
        Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar3 + uVar5 * 0x1c;
      *(uint *)(in_ECX + 8) = iVar3 + (param_2 + iVar2) * 0x1c;
      *(int *)(in_ECX + 4) = iVar3;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)((iVar2 - param_1) / 0x1c) < param_2) {
      Wrap_CopyPairs1c(param_1,iVar2,param_2 * 0x1c + param_1);
      local_8 = 2;
      Array1c_CopyRangeReturnEnd
                (*(undefined4 *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x1c,
                 &local_30);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x1c;
      Mem_CopyRange28_00819ff0(param_1,*(int *)(in_ECX + 8) + param_2 * -0x1c,&local_30);
      ExceptionList = local_10;
      return;
    }
    iVar3 = iVar2 + param_2 * -0x1c;
    uVar4 = Wrap_CopyPairs1c(iVar3,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Wrap_0081a040(param_1,iVar3,iVar2);
    Mem_CopyRange28_00819ff0(param_1,param_2 * 0x1c + param_1,&local_30);
  }
  ExceptionList = local_10;
  return;
}



// 0081c5d0  Catch_All@0081c5d0

void Catch_All_0081c5d0(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0081c5e0  Catch_All@0081c5e0

void Catch_All_0081c5e0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0081c6e0  sr::Bot_Fire::ctor_dtor

void __thiscall sr::Bot_Fire::ctor_dtor(Bot_Fire *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x70) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x70),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  gaia::State::ctor_dtor((State *)this);
  return;
}



// 0081c720  Vec_ResizeRecords1c

/* AI name (med): resizes vector of 0x1c-byte records */

void Vec_ResizeRecords1c(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x1c;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x1c;
    }
    Vector_InsertCount28Byte(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar2) / 0x1c))) {
    Buffer_AssignOrReplace(&param_1,iVar2 + param_1 * 0x1c,*(int *)(in_ECX + 8));
  }
  return;
}



// 0081c7d0  sr::Bot_Fire::vf00

Bot_Fire * __thiscall sr::Bot_Fire::vf00(Bot_Fire *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x70) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x70),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  gaia::State::ctor_dtor((State *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0081c830  Color_SetOpaqueWhite

/* AI name (med): calls setter with 1.0 float constants */

void Color_SetOpaqueWhite(undefined4 param_1)

{
  Vec_ResizeRecords1c(param_1,0x3f8000003f800000,0x3f8000003f800000,0x3f8000003f800000,0x3f800000);
  return;
}



// 0081c8b0  sr::Bot_Fire::ctor_dtor

Bot_Fire * __thiscall sr::Bot_Fire::ctor_dtor(Bot_Fire *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5beb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x84) = 0x3f800000;
  *(undefined2 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  local_4 = 1;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0x3f666666;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x34) = 2;
  Vec_ResizeRecords1c(6,0x3f8000003f800000,0x3f8000003f800000,0x3f8000003f800000,0x3f800000);
  *(undefined4 *)(this + 0x2c) = 0x447a0000;
  *(undefined4 *)(this + 0x58) = 0x3f000000;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(this + 0x4c) = DAT_01279d90;
  *(undefined4 *)(this + 0x50) = DAT_01279d94;
  *(undefined4 *)(this + 0x54) = DAT_01279d98;
  *(undefined4 *)(this + 0x68) = 0;
  ExceptionList = local_c;
  return this;
}



// 0081ca80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bef4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103654,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Bot_Fire");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595e8 = ctor_dtor(local_24,DAT_01279d74,0x11,0x1d1,3,&DAT_00f510d8,&LAB_0081ca50,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0081cb80  Global_ReleaseSingletonI

/* AI name (med): deletes global object via vtable slot 0 */

void Global_ReleaseSingletonI(void)

{
  if (DAT_019595ec != (undefined4 *)0x0) {
    (**(code **)*DAT_019595ec)(1);
  }
  DAT_019595ec = (undefined4 *)0x0;
  return;
}



// 0081cba0  sr::State_Fire::vf3D

undefined1 __thiscall sr::State_Fire::vf3D(void)

{
  return 1;
}



// 0081cbb0  sr::State_Fire::vf41

void __thiscall sr::State_Fire::vf41(void)

{
  return;
}



// 0081cc10  Vector_CountElements56

/* AI name (med): returns element count (56-byte stride) */

int Vector_CountElements56(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
}



// 0081ce10  sr::State_Fire::vf35

void __thiscall sr::State_Fire::vf35(State_Fire *this,int param_2)

{
  gaia::State_Migrate::vf35((State_Migrate *)this,param_2);
  *(undefined1 *)(param_2 + 0xaf) = 1;
  return;
}



// 0081ce50  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bf19;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 0081cf40  Records_CopyRange14

/* AI guess (low): Records_CopyRange14 - copies 14-dword records over range
   AI name (med): copies 14-dword records over range */

void Records_CopyRange14(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0xe;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 0xe; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}



// 0081cf70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x38) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x38,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01103674,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0081d070  CopyRecords56Bytes

/* AI name (med): copies fourteen-dword records to destination */

void CopyRecords56Bytes(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xe) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 0xe;
  }
  return;
}



// 0081d0a0  Anim_ComputeStateOffset

/* AI name (med): returns offset chosen by animation state flags */

int Anim_ComputeStateOffset(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x254))(1);
  if (iVar2 != 0) {
    if (*(char *)(in_ECX + 0x3c) != '\0') {
      return *(int *)(in_ECX + 0x48) + 0x150;
    }
    if (*(int *)(piVar3[0x61] + 8) == 4) {
      return *(int *)(in_ECX + 0x48) + 0xa8;
    }
    if (*(char *)(iVar2 + 0x4d6) != '\0') {
      return *(int *)(in_ECX + 0x48) + 0x38;
    }
    if (*(int *)(piVar3[0x76] + 0x434) != 0) {
      if (*(char *)(piVar3[0x76] + 0x44a) == '\0') {
        return *(int *)(in_ECX + 0x48) + 0x118;
      }
      return *(int *)(in_ECX + 0x48) + 0xe0;
    }
    if (*(char *)(iVar2 + 0x4d7) != '\0') {
      return *(int *)(in_ECX + 0x48) + 0x70;
    }
  }
  return *(int *)(in_ECX + 0x48);
}



// 0081d190  Obj_UpdateAnimTime

/* AI name (med): Computes animation time from rate and base values */

void Obj_UpdateAnimTime(void)

{
  double dVar1;
  float fVar2;
  float fVar3;
  uint3 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  
  iVar5 = Anim_ComputeStateOffset();
  uVar6 = *(uint *)(in_ECX + 0x20) & 0xffff;
  iVar7 = (&g_HandleTable)[uVar6 * 2];
  if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(in_ECX + 0x20)) {
    iVar7 = 0;
  }
  fVar2 = *(float *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0x54) = 1;
  dVar1 = *(double *)(iVar7 + 0x30);
  fVar3 = *(float *)(in_ECX + 0xdc);
  uVar4 = Rand_NextWord();
  *(double *)(in_ECX + 0x60) =
       (double)((fVar2 - fVar3) * (float)uVar4 * DAT_0126e4b8 + fVar3) *
       (double)*(float *)(iVar5 + 0x18) + dVar1;
  return;
}



// 0081d280  Obj_ComputeScaledValue

/* AI guess (low): Obj_ComputeScaledValue - scales value by ratio from vtable lookups
   AI name (med): scales value by ratio from vtable lookups */

void Obj_ComputeScaledValue(void)

{
  float fVar1;
  int iVar2;
  double dVar3;
  int *piVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  int in_ECX;
  float unaff_EBX;
  int *piVar8;
  float10 fVar9;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&g_HandleTable)[uVar5 * 2];
  fVar1 = (float)(&g_HandleTable_check)[uVar5 * 2];
  if (fVar1 != *(float *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  fVar6 = (float)Anim_ComputeStateOffset();
  dVar3 = *(double *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0x54) = 0;
  piVar4 = DAT_01277b7c;
  Rand_NextWord();
  iVar2 = *piVar4;
  uVar7 = (**(code **)(*piVar8 + 0x154))();
  fVar9 = (float10)(**(code **)(iVar2 + 0x8c))(5,uVar7);
  *(double *)(in_ECX + 0x60) =
       (double)(fVar9 * (float10)(fVar6 + unaff_EBX * (fVar1 - fVar6)) *
                (float10)*(float *)(iVar2 + 0x1c) + (float10)dVar3);
  Obj_UpdateTimeoutFlag();
  return;
}



// 0081d380  Anim_UpdatePositionFromTime

/* AI guess (low): Anim_UpdatePositionFromTime - Updates position and velocity fields from time and
   matrix
   AI name (med): updates position and velocity from time */

void Anim_UpdatePositionFromTime(void)

{
  undefined4 uVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint3 uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int in_ECX;
  int *piVar13;
  float fStack_8;
  
  uVar9 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar13 = (int *)(&g_HandleTable)[uVar9 * 2];
  if ((&g_HandleTable_check)[uVar9 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar13 = (int *)0x0;
  }
  iVar10 = (**(code **)(*piVar13 + 0x254))(1);
  pfVar11 = (float *)Anim_ComputeStateOffset();
  fVar3 = *(float *)(in_ECX + 0xd0);
  fVar4 = *(float *)(in_ECX + 0xcc);
  *(undefined1 *)(in_ECX + 0x58) = 1;
  dVar2 = *(double *)(piVar13 + 0xc);
  uVar8 = Rand_NextWord();
  fVar5 = *(float *)(in_ECX + 0xdc);
  fVar6 = *(float *)(in_ECX + 0xe0);
  *(double *)(in_ECX + 0x68) =
       (double)((fVar3 - fVar4) * (float)uVar8 * DAT_0126e4b8 + fVar4) * (double)pfVar11[4] + dVar2;
  *(undefined4 *)(in_ECX + 0x54) = 1;
  dVar2 = *(double *)(piVar13 + 0xc);
  uVar8 = Rand_NextWord();
  *(double *)(in_ECX + 0x60) =
       (double)((fVar6 - fVar5) * (float)uVar8 * DAT_0126e4b8 + fVar5) * (double)pfVar11[6] + dVar2;
  *(undefined8 *)(in_ECX + 0x70) = *(undefined8 *)(piVar13 + 0xc);
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x8c) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x90) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 0x94) = DAT_01279d98;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x98) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x9c) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 0xa0) = DAT_01279d98;
  fVar3 = *(float *)(in_ECX + 0xac);
  fVar4 = pfVar11[10];
  fVar5 = *(float *)(in_ECX + 0x100);
  fVar6 = (-0.0 - fVar5) * fVar4;
  uVar8 = Rand_NextWord();
  *(float *)(in_ECX + 0x90) =
       ((fVar4 * fVar5 - fVar6) * (float)uVar8 * DAT_0126e4b8 + fVar6 + fVar3) * *pfVar11;
  fVar3 = *(float *)(in_ECX + 0xb0);
  fVar4 = pfVar11[10];
  fVar5 = *(float *)(in_ECX + 0x100);
  fVar6 = (-0.0 - fVar5) * fVar4;
  uVar8 = Rand_NextWord();
  *(float *)(in_ECX + 0x9c) =
       ((fVar4 * fVar5 - fVar6) * (float)uVar8 * DAT_0126e4b8 + fVar6 + fVar3) * *pfVar11;
  fVar3 = *(float *)(in_ECX + 0xb4);
  fVar4 = pfVar11[0xb];
  fVar5 = *(float *)(in_ECX + 0x104);
  fVar6 = (-0.0 - fVar5) * fVar4;
  uVar8 = Rand_NextWord();
  *(float *)(in_ECX + 0x8c) =
       (((fVar4 * fVar5 - fVar6) * (float)uVar8 * DAT_0126e4b8 + fVar6) - fVar3) * pfVar11[1];
  fVar3 = *(float *)(in_ECX + 0xb8);
  fVar4 = pfVar11[0xb];
  fVar5 = *(float *)(in_ECX + 0x104);
  fVar6 = (-0.0 - fVar5) * fVar4;
  uVar8 = Rand_NextWord();
  *(float *)(in_ECX + 0x98) =
       (((fVar4 * fVar5 - fVar6) * (float)uVar8 * DAT_0126e4b8 + fVar6) - fVar3) * *pfVar11;
  cVar7 = Getter_Flag0x442();
  if ((cVar7 != '\0') || (iVar12 = iVar10 + 0x200, *(char *)(iVar10 + 0x444) != '\0')) {
    iVar12 = iVar10 + 0x170;
  }
  if (100.0 < *(float *)(iVar12 + 0xc)) {
    fVar3 = *(float *)(in_ECX + 0x8c);
    fVar4 = *(float *)(in_ECX + 0x90);
    uVar1 = *(undefined4 *)(in_ECX + 0x94);
    cVar7 = Getter_Flag0x442();
    if ((cVar7 != '\0') || (iVar12 = iVar10 + 0x200, *(char *)(iVar10 + 0x444) != '\0')) {
      iVar12 = iVar10 + 0x170;
    }
    Vec3_ToYawPitch(iVar12 + 0x6c);
    fVar5 = 10.0 / fStack_8;
    *(float *)(in_ECX + 0x90) = fVar4 * fVar5;
    *(undefined4 *)(in_ECX + 0x94) = uVar1;
    *(float *)(in_ECX + 0x8c) = fVar3 * fVar5;
    *(float *)(in_ECX + 0x98) = *(float *)(in_ECX + 0x98) * fVar5;
    *(float *)(in_ECX + 0x9c) = *(float *)(in_ECX + 0x9c) * fVar5;
    *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(in_ECX + 0xa0);
  }
  fVar3 = *(float *)(in_ECX + 0xd4);
  fVar4 = *(float *)(in_ECX + 0xd8);
  *(undefined8 *)(in_ECX + 0x78) = *(undefined8 *)(piVar13 + 0xc);
  uVar8 = Rand_NextWord();
  *(double *)(in_ECX + 0x80) =
       (double)((fVar4 - fVar3) * (float)uVar8 * DAT_0126e4b8 + fVar3) * (double)pfVar11[5] +
       *(double *)(in_ECX + 0x78);
  *(undefined1 *)(in_ECX + 0x88) = 0;
  return;
}



// 0081da80  Anim_UpdateStateByProgress

/* AI guess (low): Anim_UpdateStateByProgress - Updates state from time progress and threshold
   checks
   AI name (med): state update from time progress thresholds */

void Anim_UpdateStateByProgress(void)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  int *piVar6;
  uint3 uVar7;
  float fVar8;
  uint uVar9;
  undefined4 uVar10;
  int in_ECX;
  float unaff_EDI;
  int *piVar11;
  float10 fVar12;
  char cStack_4;
  
  fVar8 = (float)Anim_ComputeStateOffset();
  Obj_ComputeScaledValue();
  uVar9 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&g_HandleTable)[uVar9 * 2];
  fVar2 = (float)(&g_HandleTable_check)[uVar9 * 2];
  if (fVar2 != *(float *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  dVar5 = *(double *)(in_ECX + 0xec);
  *(undefined4 *)(in_ECX + 0x54) = 2;
  *(undefined1 *)(in_ECX + 0x58) = 0;
  piVar6 = DAT_01277b7c;
  uVar7 = Rand_NextWord();
  iVar3 = *piVar6;
  fVar4 = (float)uVar7 * DAT_0126e4b8;
  uVar1 = *(undefined8 *)(piVar11 + 0xc);
  uVar10 = (**(code **)(*piVar11 + 0x154))();
  fVar12 = (float10)(**(code **)(iVar3 + 0x8c))(7,uVar10);
  *(double *)(in_ECX + 0x60) =
       (double)(fVar12 * (float10)(fVar2 + unaff_EDI * (fVar8 - fVar2)) *
                (float10)*(float *)((int)fVar4 + 0x20) + (float10)dVar5);
  piVar11 = (int *)piVar11[0x76];
  if (2 < piVar11[0x76]) {
    return;
  }
  cStack_4 = (char)((ulonglong)uVar1 >> 0x20);
  if (cStack_4 == '\0') {
    if (piVar11[0x9c] == 0) goto LAB_0081dbd9;
    fVar8 = (float)piVar11[0x9c] / (float)piVar11[0x9e];
    fVar2 = *(float *)(in_ECX + 0x10c);
  }
  else {
    fVar8 = (float)piVar11[0x9c] / (float)piVar11[0x9e];
    fVar2 = *(float *)(in_ECX + 0x110);
  }
  if (fVar2 <= fVar8) {
    return;
  }
LAB_0081dbd9:
  (**(code **)(*piVar11 + 0x1c))();
  return;
}



// 0081dbf0  sr::State_Fire::vf04

void __thiscall sr::State_Fire::vf04(State_Fire *this)

{
  *(undefined4 *)(this + 0x54) = 3;
  this[0x58] = (State_Fire)0x0;
  Obj_UpdateTimeoutFlag();
  *(undefined2 *)(this + 0x40) = 0;
  return;
}



// 0081dc60  sr::State_Fire::vf37

void __thiscall sr::State_Fire::vf37(State_Fire *this)

{
  MoverAI *pMVar1;
  
  if (this[0x28] != (State_Fire)0x0) {
    gaia::State_nullLower::vf37();
    pMVar1 = (MoverAI *)Table_LookupByLow16B();
    Timer_AdvanceMaxClamped(0x3fd0000000000000);
    if (this[0x58] != (State_Fire)0x0) {
      Anim_UpdateStateByProgress();
    }
    *(undefined2 *)(this + 0x40) = 0;
    if (*(char *)(*(int *)(pMVar1 + 0x1d8) + 0x44a) != '\0') {
      gaia::MoverAI::vf7A_dup(pMVar1);
    }
  }
  return;
}



// 0081dcc0  sr::State_Fire::vf36

void __thiscall sr::State_Fire::vf36(State_Fire *this)

{
  double dVar1;
  float fVar2;
  float fVar3;
  uint3 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  gaia::State_nullLower::vf36();
  piVar7 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar7 = (int *)0x0;
  }
  iVar5 = Anim_ComputeStateOffset();
  fVar2 = *(float *)(this + 0xf0);
  fVar3 = *(float *)(this + 0xec);
  *(undefined4 *)(this + 0x54) = 3;
  dVar1 = *(double *)(piVar7 + 0xc);
  uVar4 = Rand_NextWord();
  *(double *)(this + 0x60) =
       (double)((fVar2 - fVar3) * (float)uVar4 * DAT_0126e4b8 + fVar3) *
       (double)*(float *)(iVar5 + 0x20) + dVar1;
  this[0x58] = (State_Fire)0x0;
  Obj_UpdateTimeoutFlag();
  iVar6 = (**(code **)(*piVar7 + 0x254))(1);
  if (iVar6 == 0) {
    *(undefined2 *)(this + 0x40) = 0;
  }
  else {
    *(undefined2 *)(this + 0x40) = *(undefined2 *)(iVar6 + 0x16c);
  }
  fVar2 = *(float *)(this + 0xf4);
  fVar3 = *(float *)(this + 0xf8);
  dVar1 = *(double *)(piVar7 + 0xc);
  uVar4 = Rand_NextWord();
  *(double *)(this + 0x60) =
       (double)((fVar3 - fVar2) * (float)uVar4 * DAT_0126e4b8 + fVar2) *
       (double)*(float *)(iVar5 + 0x24) + dVar1;
  Class_ProcessDispatch(iVar6);
  if (((int *)piVar7[0x61])[2] != 4) {
    (**(code **)(*(int *)piVar7[0x61] + 0xc))(3);
  }
  return;
}



// 0081de90  Ai_CheckDistanceToTarget

/* AI guess (low): Ai_CheckDistanceToTarget - checks target distance against threshold
   AI name (med): target distance checked against threshold */

undefined4 Ai_CheckDistanceToTarget(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  float fStack_c;
  
  uVar3 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar3 * 2];
  fVar1 = (float)(&g_HandleTable_check)[uVar3 * 2];
  if (fVar1 != *(float *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar6 + 0x254))(1);
  if (iVar4 != 0) {
    cVar2 = Getter_Flag0x442();
    if ((cVar2 != '\0') || (iVar5 = iVar4 + 0x200, *(char *)(iVar4 + 0x444) != '\0')) {
      iVar5 = iVar4 + 0x170;
    }
    Vec3_ToYawPitch(iVar5 + 0x78);
    if ((ABS(fVar1) <= *(float *)(in_ECX + 0xa4)) && (ABS(fStack_c) <= *(float *)(in_ECX + 0xa4))) {
      return 1;
    }
  }
  return 0;
}



// 0081df70  Unit_CanActNow

/* AI guess (low): Unit_CanActNow - checks state flags and distance
   AI name (med): state flags and distance check */

bool Unit_CanActNow(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar3 = (int *)(&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x254))(1);
  if ((*(char *)(in_ECX + 0x3c) == '\0') && (*(int *)(piVar3[0x61] + 8) != 4)) {
    if (iVar2 == 0) {
      return false;
    }
    if ((*(char *)(iVar2 + 0x4d6) == '\0') && (100.0 <= *(float *)(iVar2 + 0x29c))) {
      return *(char *)(piVar3[0x76] + 0x44e) == '\0';
    }
  }
  return true;
}



// 0081e020  sr::State_Fire::vf3B

float10 __thiscall sr::State_Fire::vf3B(State_Fire *this)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  int *piVar6;
  int local_10 [4];
  
  piVar3 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_10[0] = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_10[0] != *(int *)(this + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x254))(1);
  if ((this[0x28] == (State_Fire)0x0) || (*(int *)(this + 0x54) != 1)) {
    if (((*(int *)(piVar3[0x76] + 0x434) != 0) && (cVar1 = Unit_CanActNow(), cVar1 == '\0')) ||
       ((((((iVar2 == 0 || (*(char *)(iVar2 + 0x148) == '\0')) || (8 < *(int *)(iVar2 + 0x468))) ||
          ((*(short *)(this + 0x40) != 0 && (*(short *)(this + 0x40) != *(short *)(iVar2 + 0x16c))))
          ) || (cVar1 = Node_GetFlagByType(*(undefined4 *)(piVar3[0x76] + 0x178)), cVar1 == '\0'))
        || (((*(char *)(iVar2 + 0x492) == '\0' || (*(int *)(piVar3[0x61] + 0xc) < 1)) ||
            ((cVar1 = Getter_Flag0x442(), cVar1 == '\0' ||
             ((cVar1 = Getter_FlagAt0x443(), cVar1 == '\0' ||
              (*(char *)(piVar3[0x76] + 0x169) == '\0')))))))))) goto LAB_0081e215;
    piVar6 = local_10;
    Getter_SelectActiveBuffer(piVar6);
    iVar4 = Getter_Vec3At0x6C(piVar6);
    if ((*(float *)(piVar3[0x76] + 0x284) <= *(float *)(iVar4 + 8)) ||
       ((*(float *)(iVar4 + 8) < *(float *)(piVar3[0x76] + 0x280) &&
        (*(char *)(iVar2 + 0x4d6) == '\0')))) goto LAB_0081e215;
    if (*(char *)(iVar2 + 0x4d6) != '\0') goto LAB_0081e0b7;
  }
  else if (iVar2 == 0) goto LAB_0081e0b7;
  piVar3 = (int *)Lookup_FirstMatchingEntry(DAT_01959578);
  if ((piVar3 == (int *)0x0) ||
     (fVar5 = (float10)(**(code **)(*piVar3 + 0xec))(), fVar5 == (float10)0)) {
LAB_0081e0b7:
    return (float10)*(float *)(this + 0x2c);
  }
LAB_0081e215:
  return (float10)0;
}



// 0081e220  sr::State_Fire::vf40

void __thiscall sr::State_Fire::vf40(State_Fire *this,undefined4 param_2,undefined4 param_3)

{
  wchar_t *pwVar1;
  
  gaia::State_Migrate::vf40((State_Migrate *)this,param_2,param_3);
  if (this[0x58] == (State_Fire)0x0) {
    pwVar1 = L"  Between Sweeps";
  }
  else if (*(int *)(this + 0x54) == 0) {
    pwVar1 = L"  Waiting to burst";
  }
  else {
    if (*(int *)(this + 0x54) != 1) goto LAB_0081e260;
    pwVar1 = L"  Bursting";
  }
  SharedStr_Assign(pwVar1);
LAB_0081e260:
  SharedStr_Assign(&DAT_00f2cc64);
  return;
}



// 0081e280  Obj_SerializeDwordFields

/* AI name (med): Calls serialize virtual 13 times on consecutive fields */

void Obj_SerializeDwordFields(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x24,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x2c,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x34,4);
  return;
}



// 0081e360  Stream_SerializeFields13

/* AI name (med): serializes thirteen dword fields via virtual stream */

void Stream_SerializeFields13(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x24,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2c,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34,4);
  return;
}



// 0081e4a0  Array_CopyBackward56

/* AI name (med): copies 0x38-byte blocks backward */

void Array_CopyBackward56(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != param_2) {
    param_2 = param_2 + -0xe;
    param_3 = param_3 + -0xe;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



// 0081e4e0  Array_CopyRecords14

/* AI name (med): Copies N records of fourteen dwords each */

void Array_CopyRecords14(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        puVar2 = param_3;
        puVar3 = param_1;
        for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0xe;
    } while (param_2 != 0);
  }
  return;
}



// 0081e510  Wrap_CopyRecords56Zero

/* AI guess (low): Wrap_Unk81d070 - Forwards four args to FUN_0081d070 with zero defaults
   AI name (high): forwards to 56-byte copy with zero args */

void Wrap_CopyRecords56Zero
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CopyRecords56Bytes(param_1,param_2,param_3,param_4,0,0);
  return;
}



// 0081e540  sr::State_Fire::vf01

void __thiscall sr::State_Fire::vf01(State_Fire *this,int *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  undefined4 uStack_6c;
  State_Fire *pSStack_68;
  undefined4 uStack_64;
  State_Fire *pSStack_60;
  undefined4 uStack_5c;
  State_Fire *pSStack_58;
  undefined4 uStack_54;
  State_Fire *pSStack_50;
  undefined4 uStack_4c;
  State_Fire *pSStack_48;
  undefined4 uStack_44;
  State_Fire *pSStack_40;
  undefined4 uStack_3c;
  State_Fire *pSStack_38;
  undefined4 uStack_34;
  State_Fire *pSStack_30;
  undefined4 uStack_2c;
  State_Fire *pSStack_28;
  uint *puStack_24;
  State_Fire *pSStack_20;
  int iStack_1c;
  undefined1 auStack_6 [6];
  
  iStack_1c = param_4;
  pSStack_20 = (State_Fire *)DAT_019595ec;
  puStack_24 = param_3;
  pSStack_28 = (State_Fire *)0x81e562;
  pSStack_20 = (State_Fire *)Table_FindIndexBinary();
  puStack_24 = (uint *)param_2;
  pSStack_28 = (State_Fire *)0x81e56f;
  gaia::State::vf01((State *)this);
  if (*(int *)(param_4 + 0xc) < 1) {
    iStack_1c = 4;
    pSStack_20 = this + 0xa8;
    puStack_24 = (uint *)0x81e58b;
    (**(code **)(*param_2 + 0x18))();
    if ((*param_3 & 0xfff00000) < 0x100000) {
      puStack_24 = (uint *)0x8;
      pSStack_28 = (State_Fire *)(auStack_6 + -10);
      uStack_2c = 0x81e5b8;
      (**(code **)(*param_2 + 0x18))();
    }
    puStack_24 = (uint *)0x8;
    pSStack_28 = this + 0xac;
    uStack_2c = 0x81e5ca;
    (**(code **)(*param_2 + 0x18))();
    uStack_2c = 8;
    pSStack_30 = this + 0xb4;
    uStack_34 = 0x81e5dc;
    (**(code **)(*param_2 + 0x18))();
    uStack_34 = 8;
    pSStack_38 = this + 0xbc;
    uStack_3c = 0x81e5ee;
    (**(code **)(*param_2 + 0x18))();
    uStack_3c = 8;
    pSStack_40 = this + 0xc4;
    uStack_44 = 0x81e600;
    (**(code **)(*param_2 + 0x18))();
    uStack_44 = 8;
    pSStack_48 = this + 0xcc;
    uStack_4c = 0x81e612;
    (**(code **)(*param_2 + 0x18))();
    uStack_4c = 8;
    pSStack_50 = this + 0xdc;
    uStack_54 = 0x81e624;
    (**(code **)(*param_2 + 0x18))();
    uStack_54 = 8;
    pSStack_58 = this + 0xe4;
    uStack_5c = 0x81e636;
    (**(code **)(*param_2 + 0x18))();
    uStack_5c = 8;
    pSStack_60 = this + 0xec;
    uStack_64 = 0x81e648;
    (**(code **)(*param_2 + 0x18))();
    uStack_64 = 8;
    pSStack_68 = this + 0xf4;
    uStack_6c = 0x81e65a;
    (**(code **)(*param_2 + 0x18))();
    uStack_6c = 4;
    (**(code **)(*param_2 + 0x18))(this + 0xfc);
    (**(code **)(*param_2 + 0x18))(this + 0x100);
    (**(code **)(*param_2 + 0x18))(this + 0x104,4);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x108,4);
    }
    (**(code **)(*param_2 + 0x18))(this + 0xd4,8);
    (**(code **)(*param_2 + 0x18))(this + 0x10c,8);
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&uStack_6c,4);
      uVar1 = 0;
      do {
        Obj_SerializeDwordFields(param_2);
        uVar1 = uVar1 + 1;
      } while (uVar1 < 4);
    }
  }
  return;
}



// 0081e730  sr::State_Fire::vf02

void __thiscall sr::State_Fire::vf02(State_Fire *this,State_Fire *param_2,int param_3)

{
  State_Fire *pSVar1;
  State_Fire *pSVar2;
  State_Fire *pSStack_20;
  State_Fire *pSStack_1c;
  State_Fire *pSStack_18;
  int iStack_14;
  
  iStack_14 = param_3;
  pSStack_18 = param_2;
  pSStack_1c = (State_Fire *)0x81e745;
  gaia::State::vf02();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_14 = 4;
    pSStack_18 = this + 0xa8;
    pSStack_1c = (State_Fire *)0x81e762;
    (**(code **)(*(int *)param_2 + 0x1c))();
    pSStack_1c = this + 0xac;
    pSStack_20 = param_2;
    Archive_ReadWriteQword();
    Archive_ReadWriteQword(param_2,this + 0xb4);
    Obj_CallVirt1CArg8(param_2,this + 0xbc);
    Obj_CallVirt1CArg8(param_2,this + 0xc4);
    Obj_CallVirt1CArg8(param_2,this + 0xcc);
    Obj_CallVirt1CArg8(param_2,this + 0xdc);
    Obj_CallVirt1CArg8(param_2,this + 0xe4);
    Obj_CallVirt1CArg8(param_2,this + 0xec);
    pSStack_1c = this + 0xf4;
    pSStack_20 = param_2;
    Obj_CallVirt1CArg8();
    pSStack_1c = (State_Fire *)0x4;
    pSStack_20 = this + 0xfc;
    (**(code **)(*(int *)param_2 + 0x1c))();
    pSVar2 = this + 0x100;
    (**(code **)(*(int *)param_2 + 0x1c))(pSVar2,4);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x104,4);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x108,4);
    Obj_CallVirt1CArg8(param_2,this + 0xd4);
    Obj_CallVirt1CArg8(param_2,this + 0x10c);
    if (*(int *)(this + 0x48) == 0) {
      pSStack_20 = (State_Fire *)0x0;
    }
    else {
      pSStack_20 = (State_Fire *)((*(int *)(this + 0x4c) - *(int *)(this + 0x48)) / 0x38);
    }
    (**(code **)(*(int *)param_2 + 0x1c))(&pSStack_20,4);
    pSVar1 = (State_Fire *)0x0;
    if (pSVar2 != (State_Fire *)0x0) {
      do {
        Stream_SerializeFields13(param_2);
        pSVar1 = pSVar1 + 1;
      } while (pSVar1 < pSVar2);
    }
  }
  return;
}



// 0081e8b0  Obj_UpdateEntityState

/* AI guess (low): Obj_UpdateEntityState - updates entity state via lookups and helpers
   AI name (med): entity state via lookups and helpers */

void Obj_UpdateEntityState(void)

{
  double dVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int unaff_EBP;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  int *local_38;
  float local_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  Anim_ComputeStateOffset();
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_38 = (int *)(&g_HandleTable)[uVar4 * 2];
  local_34 = (float)(&g_HandleTable_check)[uVar4 * 2];
  if (local_34 == *(float *)(in_ECX + 0x20)) {
    piVar8 = local_38;
  }
  else {
    piVar8 = (int *)0x0;
  }
  iVar2 = piVar8[0x76];
  iVar5 = (**(code **)(*piVar8 + 0x254))(1);
  cVar3 = Getter_Flag0x442();
  if ((cVar3 != '\0') || (iVar6 = iVar5 + 0x200, *(char *)(iVar5 + 0x444) != '\0')) {
    iVar6 = iVar5 + 0x170;
  }
  Vec3_ToYawPitch(iVar6 + 0x6c);
  local_34 = fStack_28;
  uStack_30 = uStack_24;
  fStack_2c = fStack_20;
  (**(code **)(*piVar8 + 0x1e8))(&local_34);
  if (*(char *)(in_ECX + 0x58) != '\0') {
    dVar1 = *(double *)(piVar8 + 0xc);
    if (*(double *)(in_ECX + 0x80) <= dVar1 && dVar1 != *(double *)(in_ECX + 0x80)) {
      *(double *)(in_ECX + 0x78) = dVar1;
      fVar9 = (float10)Math_LerpWithFactor(*(undefined4 *)(in_ECX + 0xd4),
                                           *(undefined4 *)(in_ECX + 0xd8));
      fVar10 = *(float *)(unaff_EBP + 0x14);
      *(bool *)(in_ECX + 0x88) = *(char *)(in_ECX + 0x88) == '\0';
      *(double *)(in_ECX + 0x80) =
           (double)(fVar9 * (float10)fVar10 + (float10)*(double *)(in_ECX + 0x78));
    }
    fVar10 = (float)((*(double *)(piVar8 + 0xc) - *(double *)(in_ECX + 0x78)) /
                    (*(double *)(in_ECX + 0x80) - *(double *)(in_ECX + 0x78)));
    if (*(char *)(in_ECX + 0x88) != '\0') {
      fVar10 = 1.0 - fVar10;
    }
    fStack_28 = (*(float *)(in_ECX + 0x9c) - *(float *)(in_ECX + 0x90)) * fVar10 +
                *(float *)(in_ECX + 0x90);
    fStack_2c = (*(float *)(in_ECX + 0x98) - *(float *)(in_ECX + 0x8c)) * fVar10 +
                *(float *)(in_ECX + 0x8c);
    fStack_20 = *(float *)(iVar5 + 0x4f8) - *(float *)(iVar2 + 0xc4);
    fStack_1c = *(float *)(iVar5 + 0x4fc) - *(float *)(iVar2 + 200);
    fStack_18 = *(float *)(iVar5 + 0x500) - *(float *)(iVar2 + 0xcc);
    Vec3_ToYawPitch(&fStack_20);
    uStack_30 = uStack_c;
    local_34 = fStack_10 + fStack_28;
    local_38 = (int *)(fStack_14 + fStack_2c);
    (**(code **)(*piVar8 + 0x1e8))(&local_38);
    if ((*(int *)(in_ECX + 0x54) == 1) &&
       ((*(char *)(in_ECX + 0x3c) == '\0' || (cVar3 = Ai_CheckDistanceToTarget(), cVar3 != '\0'))))
    {
      iVar2 = *DAT_01277b7c;
      uVar7 = (**(code **)(*piVar8 + 0x154))();
      fVar9 = (float10)(**(code **)(iVar2 + 0x8c))(6,uVar7);
      Obj_SetFlagAndValue((float)(fVar9 * (float10)*(float *)(in_ECX + 0xfc)));
    }
  }
  return;
}



// 0081ebb0  sr::State_Fire::vf32

undefined4 __thiscall sr::State_Fire::vf32(State_Fire *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_10 [16];
  
  gaia::State_nullLower::vf32();
  if (this[0x28] != (State_Fire)0x0) {
    iVar3 = Anim_ComputeStateOffset();
    piVar4 = (int *)Table_LookupByLow16B();
    iVar5 = (**(code **)(*piVar4 + 0x254))(1);
    if ((iVar5 != 0) && (*(short *)(iVar5 + 0x16c) == *(short *)(this + 0x40))) {
      iVar1 = piVar4[0x76];
      cVar2 = Unit_CheckDistanceThreshold(auStack_10);
      if (cVar2 == '\0') {
        if ((this[0x58] != (State_Fire)0x0) &&
           (((*(double *)(this + 0x68) <= *(double *)(piVar4 + 0xc) &&
              *(double *)(piVar4 + 0xc) != *(double *)(this + 0x68) ||
             ((((cVar2 = Getter_FlagAt0x443(), cVar2 == '\0' &&
                (*(float *)(iVar5 + 0x460) < *(float *)(this + 0x108) * *(float *)(iVar3 + 0x30)))
               || (*(char *)(piVar4[0x76] + 0x16f) != '\0')) ||
              ((2 < *(int *)(iVar1 + 0x1d8) || (*(int *)(iVar1 + 0x270) == 0)))))) ||
            (cVar2 = (**(code **)(*piVar4 + 0x274))(), cVar2 == '\0')))) {
          Anim_UpdateStateByProgress(0);
        }
        if (((*(double *)(this + 0x60) <= *(double *)(piVar4 + 0xc) &&
              *(double *)(piVar4 + 0xc) != *(double *)(this + 0x60)) &&
            (*(int *)(iVar1 + 0x1d8) < 3)) &&
           (cVar2 = (**(code **)(*piVar4 + 0x274))(), cVar2 != '\0')) {
          switch(*(undefined4 *)(this + 0x54)) {
          case 0:
            Obj_UpdateAnimTime();
            Obj_UpdateEntityState();
            return 1;
          case 1:
            Obj_ComputeScaledValue();
            break;
          case 2:
          case 3:
            Anim_UpdatePositionFromTime();
            Obj_UpdateAnimTime();
            Obj_UpdateEntityState();
            return 1;
          }
        }
        Obj_UpdateEntityState();
      }
      else {
        (**(code **)(*piVar4 + 0x1e8))(auStack_10);
        if (this[0x58] != (State_Fire)0x0) {
          Anim_UpdateStateByProgress(0);
          return 1;
        }
      }
    }
  }
  return 1;
}



// 0081ee50  Array_ElementAt56

/* AI name (med): returns pointer to 0x38-byte element after helper */

int Array_ElementAt56(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyRecords14(param_1,param_2,param_3);
  return param_1 + param_2 * 0x38;
}



// 0081eec0  Obj_FreeOwnedArrayAndClear

/* AI name (med): Frees owned array pointer and zeroes three fields */

void Obj_FreeOwnedArrayAndClear(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0081eef0  Vec_CopyRange56

/* AI name (med): copies 0x38-byte elements */

void Vec_CopyRange56(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined4 **)(in_ECX + 8);
    puVar5 = param_2;
    puVar4 = param_2;
    if (param_3 != puVar1) {
      do {
        puVar2 = param_3 + 0xe;
        puVar5 = puVar4 + 0xe;
        for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *param_3;
          param_3 = param_3 + 1;
          puVar4 = puVar4 + 1;
        }
        param_3 = puVar2;
        puVar4 = puVar5;
      } while (puVar2 != puVar1);
    }
    *(undefined4 **)(in_ECX + 8) = puVar5;
  }
  *param_1 = param_2;
  return;
}



// 0081ef40  Wrap_CopyRecords56

/* AI guess (low): Wrap_Unk_81d070 - calls one unnamed function
   AI name (high): single forwarding call to 56-byte copy */

void Wrap_CopyRecords56(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CopyRecords56Bytes(param_1,param_2,param_3);
  return;
}



// 0081ef70  Vec_FreeBufferAndReset

/* AI name (med): frees buffer and zeroes vector fields */

void Vec_FreeBufferAndReset(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0081efa0  Vector_InsertRange56

/* AI name (med): inserts count 0x38-byte elements, may reallocate */

void Vector_InsertRange56(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uStack_5c;
  undefined4 local_4c [14];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5bf40;
  local_10 = ExceptionList;
  uStack_5c = DAT_01106d90 ^ (uint)(local_4c + 0x12);
  local_14 = (undefined1 *)&uStack_5c;
  ExceptionList = &local_10;
  puVar4 = local_4c;
  for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar3 = *(int *)(in_ECX + 4);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x38;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
    }
    if (0x4924924U - iVar3 < param_2) {
      std::length_error::ctor_dtor();
    }
    if (*(int *)(in_ECX + 4) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
    }
    if (uVar5 < iVar3 + param_2) {
      if (0x4924924 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (*(int *)(in_ECX + 4) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
      }
      if (uVar5 < iVar3 + param_2) {
        iVar3 = Vector_CountElements56();
        uVar5 = iVar3 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_8 = 0;
      uVar2 = CopyRecords56Bytes(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = Array_ElementAt56(uVar2,param_2,local_4c);
      CopyRecords56Bytes(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar3 = 0;
      if (*(int *)(in_ECX + 4) != 0) {
        iVar3 = (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x38;
      }
      if (*(int *)(in_ECX + 4) != 0) {
        Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 0x38;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar3) * 0x38;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0x38) < param_2) {
      Wrap_CopyRecords56(param_1,iVar3,param_2 * 0x38 + param_1);
      local_8 = 2;
      Array_ElementAt56(*(undefined4 *)(in_ECX + 8),
                        param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x38,local_4c);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x38;
      Records_CopyRange14(param_1,*(int *)(in_ECX + 8) + param_2 * -0x38,local_4c);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar3 + param_2 * -0x38;
    uVar2 = Wrap_CopyRecords56(iVar1,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    Array_CopyBackward56(param_1,iVar1,iVar3);
    Records_CopyRange14(param_1,param_2 * 0x38 + param_1,local_4c);
  }
  ExceptionList = local_10;
  return;
}



// 0081f177  Catch_All@0081f177

void Catch_All_0081f177(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0081f187  Catch_All@0081f187

void Catch_All_0081f187(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0081f290  sr::State_Fire::ctor_dtor

void __thiscall sr::State_Fire::ctor_dtor(State_Fire *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x48) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x48),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  gaia::State::ctor_dtor((State *)this);
  return;
}



// 0081f2d0  Vec0x38_Resize

/* AI name (med): Resizes vector of 0x38-byte elements */

void Vec0x38_Resize(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x38;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x38;
    }
    Vector_InsertRange56(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar2) / 0x38))) {
    Vec_CopyRange56(&param_1,iVar2 + param_1 * 0x38,*(int *)(in_ECX + 8));
  }
  return;
}



// 0081f380  sr::State_Fire::vf00

State_Fire * __thiscall sr::State_Fire::vf00(State_Fire *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x48) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x48),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  gaia::State::ctor_dtor((State *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0081f3e0  Vec0x38_ResetToOnes

/* AI guess (low): Class_ResetVec14Ones - fills fourteen floats with one then helper
   AI name (med): fills fourteen floats with one, resizes */

void Vec0x38_ResetToOnes(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_78 [14];
  undefined4 local_38 [14];
  
  local_38[0] = 0x3f800000;
  local_38[1] = 0x3f800000;
  local_38[2] = 0x3f800000;
  local_38[3] = 0x3f800000;
  local_38[4] = 0x3f800000;
  local_38[5] = 0x3f800000;
  local_38[6] = 0x3f800000;
  local_38[7] = 0x3f800000;
  local_38[8] = 0x3f800000;
  local_38[9] = 0x3f800000;
  local_38[10] = 0x3f800000;
  local_38[0xb] = 0x3f800000;
  local_38[0xc] = 0x3f800000;
  local_38[0xd] = 0x3f800000;
  puVar2 = local_38;
  puVar3 = auStack_78;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  Vec0x38_Resize(param_1);
  return;
}



// 0081f470  sr::State_Fire::ctor_dtor

State_Fire * __thiscall sr::State_Fire::ctor_dtor(State_Fire *this,undefined4 param_2)

{
  int iVar1;
  void **ppvVar2;
  undefined4 *puVar3;
  undefined4 auStack_90 [12];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  void *local_44 [15];
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bf73;
  local_44[0xe] = ExceptionList;
  uStack_58 = DAT_01106d90 ^ (uint)(auStack_90 + 0xf);
  ExceptionList = local_44 + 0xe;
  uStack_5c = param_2;
  uStack_60 = 0x81f4a6;
  gaia::State::ctor_dtor();
  *(undefined ***)this = vftable;
  local_4 = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0x3ec90fdb;
  *(undefined4 *)(this + 0xb0) = 0x3ec90fdb;
  *(undefined4 *)(this + 0xb4) = 0x3ec90fdb;
  *(undefined4 *)(this + 0xb8) = 0x3ec90fdb;
  *(undefined2 *)(this + 0x8a) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0xcc) = 0x40000000;
  *(undefined4 *)(this + 0xd0) = 0x40000000;
  *(undefined4 *)(this + 0xd4) = 0x40000000;
  *(undefined4 *)(this + 0xd8) = 0x40000000;
  *(undefined4 *)(this + 0xdc) = 0x40000000;
  *(undefined4 *)(this + 0xe0) = 0x40000000;
  *(undefined4 *)(this + 0xec) = 0x40000000;
  *(undefined4 *)(this + 0xf0) = 0x40000000;
  *(undefined4 *)(this + 0xf4) = 0x40000000;
  *(undefined4 *)(this + 0xf8) = 0x40000000;
  local_44[0] = (void *)0x3f800000;
  local_44[1] = (void *)0x3f800000;
  local_44[2] = (void *)0x3f800000;
  local_44[3] = (void *)0x3f800000;
  local_44[4] = (void *)0x3f800000;
  local_44[5] = (void *)0x3f800000;
  local_44[6] = (void *)0x3f800000;
  local_44[7] = (void *)0x3f800000;
  local_44[8] = (void *)0x3f800000;
  local_44[9] = (void *)0x3f800000;
  local_44[10] = (void *)0x3f800000;
  local_44[0xb] = (void *)0x3f800000;
  local_44[0xc] = (void *)0x3f800000;
  local_44[0xd] = (void *)0x3f800000;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  ppvVar2 = local_44;
  puVar3 = auStack_90;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppvVar2;
    ppvVar2 = ppvVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined4 *)(this + 0xfc) = 0x3f800000;
  *(undefined4 *)(this + 0x108) = 0x3f666666;
  *(undefined4 *)(this + 0x34) = 2;
  *(undefined4 *)(this + 0x2c) = 0x447a0000;
  Vec0x38_Resize(7);
  *(undefined4 *)(*(int *)(this + 0x48) + 0x150) = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x154) = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x158) = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x15c) = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x160) = 0x3f800000;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x164) = 0x3f800000;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x168) = 0x3f800000;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x16c) = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x170) = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x174) = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x178) = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x17c) = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x180) = 0x3f800000;
  *(undefined4 *)(*(int *)(this + 0x48) + 0x184) = 0x3f800000;
  ExceptionList = local_44[0xe];
  return this;
}



// 0081f740  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bfb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103674,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Fire");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595ec = ctor_dtor(local_24,DAT_01279d74,0x11,0x5c,5,&DAT_00f51258,&LAB_0081f710,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0081f840  Global_ReleaseObj019595f0

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj019595f0(void)

{
  if (DAT_019595f0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595f0)(1);
  }
  DAT_019595f0 = (undefined4 *)0x0;
  return;
}



// 0081f8b0  sr::State_AMGrenade::vf3B

float10 __thiscall sr::State_AMGrenade::vf3B(void)

{
  return (float10)0;
}



// 0081f920  sr::State_AMGrenade::vf00

State_AMGrenade * __thiscall sr::State_AMGrenade::vf00(State_AMGrenade *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0081f950  sr::State_AMGrenade::vf01

void __thiscall
sr::State_AMGrenade::vf01
          (State_AMGrenade *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595f0);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 0081f980  gaia::State::vf02
// (thunk/external - skipped)

// 0081f990  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5bff4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103694,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_AMGrenade");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595f0 = ctor_dtor(local_24,DAT_01279d74,0x11,0x179,2,&DAT_00f513f4,&LAB_0081f8d0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0081fa90  sr::State_AMGrenade::vf36

void __thiscall sr::State_AMGrenade::vf36(State_AMGrenade *this)

{
  gaia::State_nullLower::vf36();
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    Obj_UpdateTimeoutFlag();
    return;
  }
  Obj_UpdateTimeoutFlag();
  return;
}



// 0081fb00  Global_ReleaseSingletonF

/* AI name (med): Calls global release vtable slot and nulls pointer */

void Global_ReleaseSingletonF(void)

{
  if (DAT_019595f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595f4)(1);
  }
  DAT_019595f4 = (undefined4 *)0x0;
  return;
}



// 0081fb70  sr::State_Grenade::vf3B

float10 __thiscall sr::State_Grenade::vf3B(void)

{
  return (float10)0;
}



// 0081fbe0  sr::State_Grenade::vf00

State_Grenade * __thiscall sr::State_Grenade::vf00(State_Grenade *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0081fc10  sr::State_Grenade::vf01

void __thiscall
sr::State_Grenade::vf01
          (State_Grenade *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595f4);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 0081fc40  gaia::State::vf02
// (thunk/external - skipped)

// 0081fc50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c034;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011036bc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Grenade");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595f4 = ctor_dtor(local_24,DAT_01279d74,0x11,0xfe,2,&DAT_00f5152c,&LAB_0081fb90,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0081fd50  sr::State_Grenade::vf36

void __thiscall sr::State_Grenade::vf36(State_Grenade *this)

{
  gaia::State_nullLower::vf36();
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    Obj_UpdateTimeoutFlag();
    return;
  }
  Obj_UpdateTimeoutFlag();
  return;
}



// 0081fdc0  Global_ReleaseSingleton_019595f8

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_019595f8(void)

{
  if (DAT_019595f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595f8)(1);
  }
  DAT_019595f8 = (undefined4 *)0x0;
  return;
}



// 0081fde0  sr::State_Evade::ctor_dtor

void __thiscall sr::State_Evade::ctor_dtor(State_Evade *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5c058;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(int *)(this + 0x54) != 0) {
    Obj_DestroyConditional(uVar1);
  }
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor((State *)this);
  ExceptionList = local_c;
  return;
}



// 0081fe50  sr::State_Evade::vf3B

float10 __thiscall sr::State_Evade::vf3B(void)

{
  return (float10)0;
}



// 0081fe60  sr::State_Evade::vf17

void __thiscall sr::State_Evade::vf17(State_Evade *this)

{
  this[0x58] = (State_Evade)0x1;
  return;
}



// 0081fe70  sr::State_Evade::vf18

void __thiscall sr::State_Evade::vf18(State_Evade *this)

{
  this[0x58] = (State_Evade)0x1;
  return;
}



// 0081fe80  sr::State_Evade::vf41

void __thiscall sr::State_Evade::vf41(void)

{
  return;
}



// 0081fee0  sr::State_Evade::vf00

State_Evade * __thiscall sr::State_Evade::vf00(State_Evade *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0081ff70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  State *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c093;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor(in_ECX,param_1);
  *(undefined ***)in_ECX = sr::State_Evade::vftable;
  *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0xc97423f0;
  in_ECX[0x4c] = (State)0x0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0x41000000;
  *(undefined4 *)(in_ECX + 0x24) = 2;
  *(undefined4 *)(in_ECX + 0x34) = 3;
  *(undefined4 *)(in_ECX + 0x2c) = 0x447a0000;
  in_ECX[0x58] = (State)0x0;
  in_ECX[0x50] = (State)0x0;
  *(undefined4 *)(in_ECX + 0x78) = 0x40a00000;
  in_ECX[0x80] = (State)0x0;
  local_4 = 0;
  iVar2 = Mem_AllocWithTlsHeap(0x560,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011036e0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar3 = Ctor_InitCriticalSections(uVar1);
  *(undefined4 *)(in_ECX + 0x54) = uVar3;
  ExceptionList = local_c;
  return;
}



// 00820090  sr::State_Evade::vf01

void __thiscall sr::State_Evade::vf01(State_Evade *this,int *param_2,uint *param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar3 = param_4;
  puVar2 = param_3;
  iVar5 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_019595f8);
  piVar1 = param_2;
  gaia::State::vf01((State *)this,param_2,uVar4,iVar5);
  if (*(int *)(iVar3 + 0xc) < 1) {
    (**(code **)(*piVar1 + 0x18))(this + 0x40,0x10);
    if (0xfffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(this + 0x50,1);
    }
    if ((2 < *puVar2 >> 0x14) && (*puVar2 >> 0x14 < 4)) {
      (**(code **)(*piVar1 + 0x18))(&param_2,1);
    }
    if (0x1fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(this + 0x78,8);
      (**(code **)(*piVar1 + 0x18))(this + 0x80,1);
    }
  }
  return;
}



// 00820150  sr::State_Evade::vf02

void __thiscall sr::State_Evade::vf02(State_Evade *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x50,1);
    Obj_CallVirt1CArg8(param_2,this + 0x78);
    (**(code **)(*param_2 + 0x1c))(this + 0x80,1);
  }
  return;
}



// 008201b0  sr::State_Evade::vf32

undefined4 __thiscall sr::State_Evade::vf32(State_Evade *this)

{
  char cVar1;
  State_Evade SVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float10 extraout_ST0;
  char cVar7;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] != (State_Evade)0x0) {
    piVar3 = (int *)Table_LookupByLow16B();
    *(undefined1 *)(piVar3 + 0x73) = 1;
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((*(float *)(this + 0x5c) == DAT_01279cdc) && (*(float *)(this + 0x60) == DAT_01279ce0)) &&
       (*(float *)(this + 100) == DAT_01279ce4)) {
      return 1;
    }
    iVar5 = piVar3[0x76];
    if (*(int *)(iVar5 + 0x1d8) < 5) {
      uVar4 = (**(code **)(*piVar3 + 0x154))();
      fVar6 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar4);
      (**(code **)(*piVar3 + 0x228))((float)(fVar6 * (float10)*(float *)(this + 0x30)),0);
    }
    if ((this[0x58] == (State_Evade)0x0) && (*(int *)(iVar5 + 0x1d8) < 3)) {
      iVar5 = (**(code **)(*piVar3 + 0x24c))(1);
      (**(code **)(*piVar3 + 0x1cc))();
      w__CIsqrt();
      cVar7 = '\0';
      if (iVar5 != 0) {
        if (*(char *)(iVar5 + 0x4d4) == '\0') {
          cVar7 = *(char *)(iVar5 + 0x4d6);
        }
        else {
          (**(code **)(*piVar3 + 0x24c))(1);
          Getter_SelectActiveBuffer();
          Vec_GetCachedLength();
        }
      }
      if ((*(float *)(this + 0x78) <= (float)extraout_ST0) &&
         ((float)extraout_ST0 <= *(float *)(this + 0x7c))) {
        *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0x5c);
        *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0x60);
        *(undefined4 *)(this + 0x70) = *(undefined4 *)(this + 100);
        if ((this[0x80] != (State_Evade)0x0) &&
           (cVar1 = Cleanup_CallsAndFree(this + 0x68,iVar5,1), cVar1 != '\0')) {
          this[0x58] = (State_Evade)0x1;
          return 1;
        }
        if (cVar7 == '\0') {
          SVar2 = (State_Evade)
                  Actor_TriggerFacingCue(this + 0x5c,(-(this[0x50] != (State_Evade)0x0) & 3U) + 3);
          this[0x58] = SVar2;
        }
      }
    }
  }
  return 1;
}



// 00820410  sr::State_Evade::vf37

void __thiscall sr::State_Evade::vf37(State_Evade *this)

{
  double dVar1;
  int iVar2;
  
  gaia::State_nullLower::vf37();
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar2 = 0;
  }
  *(undefined1 *)(iVar2 + 0x1cc) = 1;
  this[0x58] = (State_Evade)0x0;
  dVar1 = *(double *)(iVar2 + 0x30);
  this[0x4c] = (State_Evade)0x0;
  *(float *)(this + 0x48) = (float)dVar1;
  return;
}



// 00820480  Obj_ResetProximityFlags

/* AI guess (low): Unk_ResetManyFields - Resets many fields
   AI guess (low): Obj_ResetProximityFlags - resets many fields, loops neighbour list
   AI name (med): Resets fields, loops neighbour list by distance */

void Obj_ResetProximityFlags(void)

{
  float *pfVar1;
  double dVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  int *piVar11;
  int unaff_EBP;
  int *piVar12;
  float *pfVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auStack_4 [4];
  
  uVar8 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar12 = (int *)(&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar12 = (int *)0x0;
  }
  *(undefined1 *)(in_ECX + 0x81) = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  pfVar1 = (float *)(in_ECX + 0x5c);
  *pfVar1 = DAT_01279cdc;
  *(float *)(in_ECX + 0x60) = DAT_01279ce0;
  *(float *)(in_ECX + 100) = DAT_01279ce4;
  iVar9 = (**(code **)(*piVar12 + 0x1cc))();
  piVar11 = *(int **)(piVar12[0x60] + 0x50);
  piVar3 = *(int **)(piVar12[0x60] + 0x54);
  if (piVar11 != piVar3) {
    do {
      iVar4 = *piVar11;
      fVar5 = *(float *)(iVar9 + 0x24) - *(float *)(iVar4 + 4);
      fVar6 = *(float *)(iVar9 + 0x28) - *(float *)(iVar4 + 8);
      fVar7 = *(float *)(iVar9 + 0x2c) - *(float *)(iVar4 + 0xc);
      if (fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 <
          *(float *)(iVar4 + 0x10) * *(float *)(iVar4 + 0x10)) {
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        fVar6 = DAT_01279ce4;
        fVar5 = DAT_01279ce0;
        *pfVar1 = DAT_01279cdc;
        *(float *)(in_ECX + 0x60) = fVar5;
        *(float *)(in_ECX + 100) = fVar6;
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        if (((*pfVar1 != DAT_01279cdc) || (*(float *)(in_ECX + 0x60) != DAT_01279ce0)) ||
           (*(float *)(in_ECX + 100) != DAT_01279ce4)) {
          (**(code **)(*piVar12 + 0x1cc))();
          uVar19 = 0;
          uVar18 = 0;
          uVar17 = 0;
          uVar16 = 0;
          puVar15 = auStack_4;
          uVar10 = (**(code **)(*piVar12 + 0x210))(puVar15,0,0,0,0,0);
          uVar14 = 10;
          iVar9 = unaff_EBP + 0x24;
          pfVar13 = pfVar1;
          GetField0x1D0(iVar9,pfVar1,10,uVar10);
          Action_TryExecute(iVar9,pfVar13,uVar14,uVar10,puVar15,uVar16,uVar17,uVar18,uVar19);
          *(undefined1 *)(in_ECX + 0x81) = *(undefined1 *)(iVar4 + 0x18);
        }
        break;
      }
      piVar11 = piVar11 + 1;
    } while (piVar11 != piVar3);
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if (((*pfVar1 == DAT_01279cdc) && (*(float *)(in_ECX + 0x60) == DAT_01279ce0)) &&
     (*(float *)(in_ECX + 100) == DAT_01279ce4)) {
    dVar2 = *(double *)(piVar12 + 0xc);
    *(undefined1 *)(in_ECX + 0x4c) = 0;
    *(float *)(in_ECX + 0x48) = (float)dVar2;
    *(undefined1 *)(in_ECX + 0x58) = 1;
  }
  return;
}



// 008207e0  sr::State_Evade::vf36

void __thiscall sr::State_Evade::vf36(State_Evade *this)

{
  int iVar1;
  
  gaia::State_nullLower::vf36();
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar1 = 0;
  }
  this[0x58] = (State_Evade)0x0;
  *(float *)(this + 0x74) = (float)*(double *)(iVar1 + 0x30);
  (**(code **)(**(int **)(iVar1 + 0x184) + 0xc))(1);
  Obj_UpdateTimeoutFlag();
  Obj_ResetProximityFlags();
  if ((this[0x81] != (State_Evade)0x0) && ((DAT_01279ce8 & 1) == 0)) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  return;
}



// 008208a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c0d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011036e0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Evade");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595f8 = ctor_dtor(local_24,DAT_01279d74,0x11,0x119,6,&DAT_00f51660,&LAB_008207b0,2,
                           &DAT_011036e4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008209b0  Global_ReleaseSingletonH

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonH(void)

{
  if (DAT_019595fc != (undefined4 *)0x0) {
    (**(code **)*DAT_019595fc)(1);
  }
  DAT_019595fc = (undefined4 *)0x0;
  return;
}



// 008209d0  sr::State_Panic::ctor_dtor

void __thiscall sr::State_Panic::ctor_dtor(State_Panic *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5c0f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  Obj_ReleaseOptionalSubsystem(uVar1);
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor((State *)this);
  ExceptionList = local_c;
  return;
}



// 00820a40  sr::State_Panic::vf39

undefined4 __thiscall sr::State_Panic::vf39(void)

{
  return 2;
}



// 00820a50  sr::State_Panic::vf17

void __thiscall sr::State_Panic::vf17(void)

{
  return;
}



// 00820a60  sr::State_Panic::vf18

void __thiscall sr::State_Panic::vf18(State_Panic *this)

{
  this[0x9c] = (State_Panic)0x1;
  return;
}



// 00820b10  sr::State_Panic::vf00

State_Panic * __thiscall sr::State_Panic::vf00(State_Panic *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00820b80  sr::State_Panic::ctor_dtor

State_Panic * __thiscall sr::State_Panic::ctor_dtor(State_Panic *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c128;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0xc97423f0;
  this[0x6c] = (State_Panic)0x0;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0xc97423f0;
  this[0x7c] = (State_Panic)0x0;
  local_4 = 0;
  *(undefined4 *)(this + 0x80) = 0x3f800000;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0xc97423f0;
  this[0x8c] = (State_Panic)0x0;
  std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x5c) = 0x41000000;
  *(undefined4 *)(this + 0x2c) = 0x447c8000;
  *(undefined8 *)(this + 0xa8) = 0x4024000000000000;
  *(undefined8 *)(this + 0x48) = 0x47efffffe0000000;
  *(undefined8 *)(this + 0xb0) = 0x4014000000000000;
  *(undefined4 *)(this + 0x24) = 2;
  *(undefined4 *)(this + 0x34) = 3;
  *(undefined4 *)(this + 0x40) = 0;
  this[0x97] = (State_Panic)0x0;
  this[0x98] = (State_Panic)0x0;
  this[0x9a] = (State_Panic)0x0;
  this[0x9b] = (State_Panic)0x0;
  *(undefined4 *)(this + 0x58) = 0x40400000;
  this[0x96] = (State_Panic)0x0;
  *(undefined4 *)(this + 0x80) = 0x3f4ccccd;
  *(undefined4 *)(this + 0x84) = 0x40400000;
  ExceptionList = local_c;
  return this;
}



// 00820ce0  sr::State_Panic::vf01

void __thiscall sr::State_Panic::vf01(State_Panic *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019595fc);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,4);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x58,8);
      (**(code **)(*param_2 + 0x18))(this + 0x60,0x10);
    }
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x96,1);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x70,0x10);
      (**(code **)(*param_2 + 0x18))(this + 0xa8,8);
      (**(code **)(*param_2 + 0x18))(this + 0xb0,8);
    }
    if (0x4fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x80,0x10);
    }
  }
  return;
}



// 00820de0  sr::State_Panic::vf02

void __thiscall sr::State_Panic::vf02(State_Panic *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4);
    Obj_CallVirt1CArg8(param_2,this + 0x58);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x96,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x70,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0xa8,8);
    (**(code **)(*param_2 + 0x1c))(this + 0xb0,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x80,0x10);
  }
  return;
}



// 00820e90  sr::State_Panic::vf3B

float10 __thiscall sr::State_Panic::vf3B(State_Panic *this)

{
  State_Panic SVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 uVar8;
  float fStack_c;
  int *local_8;
  int local_4;
  
  local_8 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_4 = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_4 == *(int *)(this + 0x20)) {
    piVar6 = local_8;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar2 = piVar6[0x76];
  piVar4 = (int *)Lookup_FirstMatchingEntry(DAT_01959604);
  if ((piVar4 == (int *)0x0) ||
     (fVar7 = (float10)(**(code **)(*piVar4 + 0xec))(), fVar7 == (float10)0)) {
    piVar4 = (int *)Lookup_FirstMatchingEntry(DAT_01959600);
    if (piVar4 != (int *)0x0) {
      fVar7 = (float10)(**(code **)(*piVar4 + 0xec))();
      if (fVar7 != (float10)0) {
        return (float10)0;
      }
    }
    if (this[0x28] != (State_Panic)0x0) {
      iVar5 = Ai_GetActiveTarget();
      if (iVar5 != 0) {
        iVar5 = (**(code **)(*piVar6 + 0x1cc))();
        uVar8 = 0;
        iVar5 = iVar5 + 0x24;
        Ai_GetActiveTarget(iVar5,0);
        cVar3 = Obj_TestRadiusSubobject84(iVar5,uVar8);
        if (cVar3 == '\0') goto LAB_00820fa3;
      }
      if (*(double *)(this + 0xa8) <= *(double *)(piVar6 + 0xc) - *(double *)(this + 0xb8)) {
        SVar1 = this[0x98];
      }
      else {
        SVar1 = this[0x98];
      }
      if ((SVar1 == (State_Panic)0x0) || (2 < *(int *)(iVar2 + 0x1d8))) goto LAB_00820fa3;
    }
    if ((this[0x28] != (State_Panic)0x0) || (*(int *)(iVar2 + 0x1d8) < 5)) {
      iVar2 = *(int *)(piVar6[0x61] + 8);
      if (((iVar2 != 4) && (iVar2 != 3)) &&
         ((*(uint *)(this + 0x40) & *(uint *)(piVar6[0x61] + 0x10)) != 0)) {
        if (this[0x28] == (State_Panic)0x0) {
          fStack_c = (float)*(double *)(piVar6 + 0xc);
          cVar3 = Rand_CheckCachedThreshold(&fStack_c,0x3f800000);
          if (cVar3 == '\0') goto LAB_0082101a;
        }
LAB_00820fa3:
        return (float10)*(float *)(this + 0x2c);
      }
    }
  }
LAB_0082101a:
  return (float10)0;
}



// 00821030  sr::State_Panic::vf37

void __thiscall sr::State_Panic::vf37(State_Panic *this)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar3 = 0;
  }
  *(undefined2 *)(this + 0x94) = 0;
  piVar1 = *(int **)(iVar3 + 0x184);
  iVar3 = Lookup_FirstMatchingEntry(DAT_019596c8);
  pcVar2 = *(code **)(*piVar1 + 0x18);
  if (iVar3 == 0) {
    (*pcVar2)(1,0,0);
    gaia::State_nullLower::vf37((State_nullLower *)this);
    return;
  }
  (*pcVar2)(2,0,0);
  gaia::State_nullLower::vf37((State_nullLower *)this);
  return;
}



// 008210c0  Obj_GetValidTargetIfAllowed

/* AI guess (low): Obj_GetValidTargetIfAllowed - handle lookup and allowed-target query
   AI name (med): handle lookup and allowed-target query */

undefined4 Obj_GetValidTargetIfAllowed(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar5 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar5 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar5 + 600))();
  if ((((iVar3 != 0) &&
       (uVar2 = *(uint *)(iVar3 + 0x1c) & 0xffff,
       (&g_HandleTable_check)[uVar2 * 2] == *(uint *)(iVar3 + 0x1c))) &&
      ((&g_HandleTable)[uVar2 * 2] != 0)) &&
     (iVar3 = Table_GetEntryField4
                        (*(undefined2 *)(*(int *)((&g_HandleTable)[uVar2 * 2] + 0x180) + 0x4a)),
     iVar3 != 0)) {
    uVar4 = Table_GetValueByWordKey2();
    cVar1 = Tree_IsAncestorOf(DAT_01279d84);
    if (cVar1 != '\0') {
      uVar4 = Registry_FindByTypeKey(uVar4,0);
      return uVar4;
    }
  }
  return 0;
}



// 008211a0  sr::State_Panic::vf40

void __thiscall sr::State_Panic::vf40(State_Panic *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  double local_8c;
  undefined1 local_84 [128];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_8c;
  gaia::State_Migrate::vf40((State_Migrate *)this,param_2,param_3);
  if (this[0x97] != (State_Panic)0x0) {
    iVar1 = Table_LookupByLow16B();
    local_8c = *(double *)(iVar1 + 0x30) - *(double *)(this + 0x48);
    if (this[0x9a] == (State_Panic)0x0) {
      w_vswprintf_s(local_84,L"Hiding: %4.2f\n",local_8c);
    }
    else {
      w_vswprintf_s(local_84,L"Cowering: %4.2f\n",local_8c);
    }
  }
  SharedStr_Assign();
  __security_check_cookie(local_4 ^ (uint)&local_8c);
  return;
}



// 00821290  Obj_InitFromTableYaw

/* AI guess (low): Obj_UpdateFromRange - Updates object from range helpers
   AI name (med): sets fields from table entry, yaw from matrix */

void Obj_InitFromTableYaw(void)

{
  double dVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  
  if (*(char *)(in_ECX + 0x97) == '\0') {
    piVar2 = (int *)Table_LookupByLow16B();
    *(double *)(in_ECX + 0x48) = (double)(float)*(double *)(piVar2 + 0xc);
    dVar1 = *(double *)(piVar2 + 0xc);
    *(int *)(in_ECX + 0xa0) = *(int *)(in_ECX + 0xa0) + 1;
    *(double *)(in_ECX + 0x50) = (double)(float)dVar1;
    *(undefined1 *)(in_ECX + 0x97) = 1;
    *(undefined1 *)(in_ECX + 0x9a) = 0;
    uVar3 = (**(code **)(*piVar2 + 0x1cc))();
    Mat3_ToEulerAngles(uVar3);
    uStack_18 = uStack_c;
    fStack_14 = fStack_8 + 3.1415927;
    uStack_10 = 0x3f800000;
    (**(code **)(*piVar2 + 0x1e8))(&uStack_18);
  }
  return;
}



// 00821350  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c174;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110371c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Panic");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019595fc = ctor_dtor(local_24,DAT_01279d74,0x11,0xfc,6,&DAT_00f5179c,&LAB_00821260,2,
                           &DAT_01103720);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00821450  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 auStack_5c [2];
  undefined1 auStack_5a [2];
  undefined1 auStack_58 [8];
  int *local_50;
  int local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined **local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c1a0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_5c + -0x10);
  ExceptionList = &local_c;
  this[0x9c] = (AIMap_PositionInfo)0x0;
  local_50 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_4c = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_4c == *(int *)(this + 0x20)) {
    piVar6 = local_50;
  }
  else {
    piVar6 = (int *)0x0;
  }
  *(double *)(this + 0xb8) = (double)(float)*(double *)(piVar6 + 0xc);
  iVar3 = GetField0x1D0(uVar2);
  if (iVar3 != 0) {
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = (undefined **)0x0;
    puVar12 = local_48;
    local_4 = 0;
    (**(code **)(*piVar6 + 0x26c))(puVar12);
    Class_SetHandle(0xfe);
    iVar3 = (**(code **)(*piVar6 + 0x1cc))();
    local_34 = vftable;
    Class_SetHandle(0xff);
    uStack_2c = *(undefined4 *)(iVar3 + 0x24);
    uStack_28 = *(undefined4 *)(iVar3 + 0x28);
    uStack_24 = *(undefined4 *)(iVar3 + 0x2c);
    uStack_20 = 0x40a00000;
    uStack_1c = 6;
    uStack_30 = 0;
    uStack_18 = 0;
    puStack_8._0_1_ = 1;
    Vec_PushBack0x24(&local_34);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    ctor_dtor((AIMap_PositionInfo *)&local_34);
    this[0x97] = (AIMap_PositionInfo)0x0;
    if (this[0x9a] != (AIMap_PositionInfo)0x0) {
      Obj_SetParamsAndEnable(2,4,2,0x3f800000,0x3f800000);
      this[0x9a] = (AIMap_PositionInfo)0x0;
    }
    iVar3 = (**(code **)(*piVar6 + 0x1cc))();
    iVar4 = (**(code **)(*piVar6 + 0x250))();
    if (iVar4 == 0) {
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0x41700000;
      uVar5 = (**(code **)(*piVar6 + 0x210))(auStack_58,&local_4c,0x41700000,0,0,0);
      iVar4 = iVar3;
    }
    else {
      iVar4 = (**(code **)(*piVar6 + 0x250))();
      cVar1 = Getter_Flag0x442();
      if ((cVar1 == '\0') && (*(char *)(iVar4 + 0x444) == '\0')) {
        iVar4 = iVar4 + 0x110;
      }
      else {
        iVar4 = iVar4 + 0xe0;
      }
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0x41700000;
      uVar5 = (**(code **)(*piVar6 + 0x210))(auStack_5c,&local_4c,0x41700000,0,0,0);
    }
    iVar4 = iVar4 + 0x24;
    uVar7 = 5;
    iVar3 = iVar3 + 0x24;
    GetField0x1D0(iVar3,iVar4,5,uVar5);
    Action_TryExecute(iVar3,iVar4,uVar7,uVar5,uVar8,uVar9,uVar10,uVar11,puVar12);
    local_4 = 0xffffffff;
    Vec_DestroyElements();
  }
  ExceptionList = local_c;
  return;
}



// 008216b0  sr::State_Panic::vf36

void __thiscall sr::State_Panic::vf36(State_Panic *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_8;
  
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar2 = (int *)0x0;
  }
  Reset_ClearPairFields();
  this[0x9b] = (State_Panic)0x0;
  *(double *)(this + 0xb8) = (double)(float)*(double *)(piVar2 + 0xc);
  *(undefined4 *)(this + 0xa0) = 0;
  Thunk_ForwardInner();
  local_8 = (**(code **)(*piVar2 + 600))();
  iVar1 = Mask_FindHighestCommonBit(*(undefined4 *)(this + 0x40));
  if (iVar1 < 0x201) {
    if (iVar1 == 0x200) {
      local_8 = Obj_GetValidTargetIfAllowed();
      uVar3 = 8;
    }
    else {
      switch(iVar1) {
      case 1:
        uVar3 = 2;
        this[0x99] = (State_Panic)0x0;
        goto LAB_00821808;
      default:
        goto LAB_00821800;
      case 4:
      case 8:
        local_8 = Obj_GetValidTargetIfAllowed();
        uVar3 = 4;
        break;
      case 0x10:
        uVar3 = 5;
        break;
      case 0x20:
        uVar3 = 6;
        break;
      case 0x40:
        uVar3 = 7;
      }
    }
  }
  else if (iVar1 < 0x4001) {
    if (iVar1 == 0x4000) {
      uVar3 = 9;
    }
    else {
      if (iVar1 == 0x400) {
        uVar3 = 1;
        this[0x99] = (State_Panic)0x0;
        goto LAB_00821808;
      }
      if (iVar1 == 0x1000) {
        uVar3 = 0;
        this[0x99] = (State_Panic)0x0;
        goto LAB_00821808;
      }
      if (iVar1 != 0x2000) goto LAB_00821800;
      uVar3 = 10;
    }
  }
  else {
LAB_00821800:
    uVar3 = 0;
  }
  this[0x99] = (State_Panic)0x1;
LAB_00821808:
  if (local_8 == 0) {
    iVar1 = (**(code **)(*piVar2 + 0x24c))(1);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*piVar2 + 0x250))();
      *(undefined2 *)(this + 0x94) = *(undefined2 *)(iVar1 + 0x16c);
    }
  }
  else {
    *(undefined2 *)(this + 0x94) = *(undefined2 *)(local_8 + 0x16c);
  }
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(piVar2[0x61] + 8);
  (**(code **)(*(int *)piVar2[0x61] + 0x18))(3,uVar3,local_8);
  GetField0x1D0();
  Obj_ResetCollections();
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  (**(code **)(*piVar2 + 0x1e4))(&DAT_012779f8);
  Mask_FindHighestCommonBit(*(undefined4 *)(this + 0x40));
  this[0x98] = (State_Panic)0x0;
  this[0x97] = (State_Panic)0x0;
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(piVar2 + 0xc);
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
  gaia::State_nullLower::vf36((State_nullLower *)this);
  return;
}



// 00821950  sr::State_Panic::vf32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall sr::State_Panic::vf32(State_Panic *this)

{
  double dVar1;
  char cVar2;
  State_Panic SVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  float10 fVar10;
  double dVar11;
  undefined8 uVar12;
  undefined4 uStack_60;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] == (State_Panic)0x0) {
    return 1;
  }
  piVar4 = (int *)Table_LookupByLow16B();
  uVar5 = (**(code **)(*piVar4 + 0x1cc))();
  Mat3_ToEulerAngles(uVar5);
  uStack_24 = uStack_18;
  uStack_20 = uStack_14;
  uStack_1c = 0x3f800000;
  iVar8 = piVar4[0x76];
  if (2 < *(int *)(iVar8 + 0x1d8)) {
    return 1;
  }
  uVar12 = CONCAT44(unaff_ESI,unaff_EBX);
  iVar6 = (**(code **)(*piVar4 + 0x250))();
  if ((this[0x99] != (State_Panic)0x0) &&
     (((cVar2 = (**(code **)(*(int *)piVar4[0x60] + 0xc))(0x3f000000,uVar12), cVar2 != '\0' &&
       (this[0x97] == (State_Panic)0x1)) ||
      ((this[0x97] != (State_Panic)0x0 &&
       ((iVar6 != 0 && (cVar2 = Getter_Flag0x442(), cVar2 != '\0')))))))) {
    this[0x98] = (State_Panic)0x1;
  }
  piVar7 = (int *)GetField0x1D0();
  if (*piVar7 != 0) {
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(piVar4 + 0xc);
    if ((this[0x9b] == (State_Panic)0x0) && (iVar6 != 0)) {
      uVar5 = (**(code **)(*piVar4 + 0x154))();
      cVar2 = Table_CheckEntryFlag(uVar5);
      if ((cVar2 != '\0') && (*(char *)(iVar6 + 0x440) != '\0')) {
        GetField0x1D0();
        cVar2 = Actor_GetStateFlag();
        if ((cVar2 != '\0') && (*(int *)(iVar8 + 0x1d8) < 3)) {
          uStack_60 = (float)*(double *)(piVar4 + 0xc);
          cVar2 = Rand_CheckCachedThreshold(&uStack_60,0x3f800000);
          if ((cVar2 != '\0') && (*(char *)(iVar6 + 0x4d6) == '\0')) {
            GetField0x1D0();
            cVar2 = Actor_GetStateFlag();
            if (cVar2 != '\0') {
              GetField0x1D0();
              iVar8 = Accessor_GetPlus8();
              fStack_54 = *(float *)(iVar8 + 0x14);
              fStack_4c = *(float *)(iVar8 + 0x1c);
              fStack_50 = *(float *)(piVar4[0x76] + 0x14c) + *(float *)(iVar8 + 0x18);
              iVar8 = (**(code **)(*piVar4 + 0x1cc))();
              fStack_30 = *(float *)(iVar8 + 0x24);
              fStack_2c = *(float *)(iVar8 + 0x28);
              fStack_48 = fStack_54 - fStack_30;
              fStack_28 = *(float *)(iVar8 + 0x2c);
              fStack_44 = fStack_50 - fStack_2c;
              fStack_40 = fStack_4c - fStack_28;
              fVar10 = (float10)w__CIsqrt();
              uStack_60 = (float)fVar10;
              if (((*(float *)(this + 0x58) <= uStack_60) && (uStack_60 < *(float *)(this + 0x5c)))
                 && (iVar8 = Getter_SelectActiveBuffer(), 36.0 < *(float *)(iVar8 + 0xc))) {
                iVar8 = Class_SelectSubobjectByFlag();
                uStack_3c = *(undefined4 *)(iVar8 + 0x24);
                uStack_38 = *(undefined4 *)(iVar8 + 0x28);
                uStack_34 = *(undefined4 *)(iVar8 + 0x2c);
                GetField0x1D0(&uStack_3c,0);
                uVar5 = Accessor_GetPlus8();
                cVar2 = Dispatch_ForTypeGroup(uVar5);
                if (cVar2 != '\0') {
                  if ((this[0x96] == (State_Panic)0x0) ||
                     (cVar2 = Cleanup_CallsAndFree(&fStack_54,iVar6,0), cVar2 == '\0')) {
                    cVar2 = AIMap_PositionInfo_Init
                                      (&fStack_30,&fStack_54,*(undefined4 *)(piVar4[0x76] + 0x178),0
                                      );
                    if (cVar2 != '\0') {
                      SVar3 = (State_Panic)Actor_TriggerFacingCue(&fStack_54,4);
                      this[0x9b] = SVar3;
                    }
                  }
                  else {
                    this[0x9b] = (State_Panic)0x1;
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_00821df8;
  }
  this[0x9b] = (State_Panic)0x0;
  cVar2 = (**(code **)(*(int *)piVar4[0x60] + 0xc))(0x3fc00000);
  if (cVar2 == '\0') {
    if (this[0x9c] == (State_Panic)0x0) {
      iVar8 = Ai_GetActiveTarget();
      if (iVar8 != 0) {
        iVar8 = (**(code **)(*piVar4 + 0x1cc))();
        uVar5 = 0;
        iVar8 = iVar8 + 0x24;
        Ai_GetActiveTarget(iVar8,0);
        cVar2 = Obj_TestRadiusSubobject84(iVar8,uVar5);
        if (cVar2 == '\0') goto LAB_00821a6c;
      }
      if ((iVar6 != 0) && (*(short *)(iVar6 + 0x16c) != *(short *)(this + 0x94))) {
        uVar5 = (**(code **)(*piVar4 + 0x154))();
        cVar2 = Table_CheckEntryFlag(uVar5);
        if ((cVar2 != '\0') && (cVar2 = Getter_Flag0x442(), cVar2 != '\0')) {
          if (2 < *(int *)(this + 0xa0)) {
            this[0x98] = (State_Panic)0x1;
          }
          *(undefined2 *)(this + 0x94) = *(undefined2 *)(iVar6 + 0x16c);
          gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
          goto LAB_00821df8;
        }
      }
      if (((*(short *)(this + 0x94) == 0) || (iVar6 == 0)) ||
         (cVar2 = Getter_Flag0x442(), cVar2 == '\0')) {
        Obj_InitFromTableYaw();
      }
      else {
        if (2 < *(int *)(this + 0xa0)) {
          this[0x98] = (State_Panic)0x1;
        }
        gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
      }
      goto LAB_00821df8;
    }
  }
  else {
    iVar8 = (**(code **)(*(int *)piVar4[0x60] + 0x14))();
    if (iVar8 != 0) {
      *(undefined2 *)(this + 0x94) = *(undefined2 *)(iVar8 + 0x16c);
    }
  }
LAB_00821a6c:
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
LAB_00821df8:
  uVar5 = (**(code **)(*piVar4 + 0x154))();
  fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar5);
  (**(code **)(*piVar4 + 0x228))((float)(fVar10 * (float10)*(float *)(this + 0x30)),0);
  if ((_DAT_01279dac & 1) == 0) {
    _DAT_01279dac = _DAT_01279dac | 1;
    _DAT_01279da0 = 0x38d1b717;
    _DAT_01279da4 = 0x38d1b717;
    _DAT_01279da8 = 0x38d1b717;
  }
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  GetField0x1D0();
  cVar2 = Bounds_IsWithinExtent(&DAT_01279d90,&DAT_01279da0);
  if (cVar2 == '\0') {
    iVar8 = GetField0x1D0();
    (**(code **)(*piVar4 + 0x1e8))(iVar8 + 0x60);
  }
  else if (this[0x97] == (State_Panic)0x0) {
    (**(code **)(*piVar4 + 0x1e8))(&uStack_34);
  }
  dVar11 = *(double *)(piVar4 + 0xc) - *(double *)(this + 0x48);
  if (this[0x97] == (State_Panic)0x0) {
    GetField0x1D0();
    cVar2 = Actor_GetStateFlag();
    if ((cVar2 == '\0') && (2.0 < dVar11)) {
      this[0x98] = (State_Panic)0x1;
      FUN_005f7760(0x10);
    }
  }
  else {
    if ((this[0x9a] != (State_Panic)0x0) &&
       (cVar2 = Rand_CheckCachedThreshold((int)register0x00000010 + -0x68,0x3f800000), cVar2 != '\0'
       )) {
      dVar1 = *(double *)(piVar4 + 0xc);
      this[0x8c] = (State_Panic)0x0;
      *(float *)(this + 0x88) = (float)dVar1;
      if (*(int *)(piVar4[0x76] + 0x1d8) == 1) {
        Obj_SetParamsAndEnable(9,0,1,0x3f800000,0x3f800000);
      }
    }
    if (*(double *)(this + 0xb0) <= dVar11 && dVar11 != *(double *)(this + 0xb0)) {
      this[0x98] = (State_Panic)0x1;
      return 1;
    }
    if ((this[0x9a] == (State_Panic)0x0) && (1.0 < dVar11)) {
      Obj_SetParamsAndEnable(6,7,1,0x3f800000,0x3f800000);
      this[0x9a] = (State_Panic)0x1;
      return 1;
    }
    if (iVar6 != 0) {
      iVar8 = (**(code **)(*piVar4 + 0x1cc))();
      iVar9 = Class_SelectSubobjectByFlag();
      if (*(int *)(*(int *)(this + 0xe8) + 0x164) == 3) {
        Obj_BeginStateTransitionFromBounds(piVar4,iVar8 + 0x24,iVar9 + 0x24,iVar6 + 0x470);
      }
      if (*(int *)(*(int *)(this + 0xe8) + 0x164) == 2) {
        Track_ComputeDirectionToTarget(iVar8 + 0x24,&uStack_1c);
        (**(code **)(*piVar4 + 0x1e8))(&uStack_1c);
        return 1;
      }
    }
  }
  return 1;
}



// 008220a0  Global_ReleaseObjectI

/* AI name (med): Deletes global object at DAT_01959600 if set */

void Global_ReleaseObjectI(void)

{
  if (DAT_01959600 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959600)(1);
  }
  DAT_01959600 = (undefined4 *)0x0;
  return;
}



// 008220c0  sr::State_Surprise::vf04

void __thiscall sr::State_Surprise::vf04(State_Surprise *this)

{
  gaia::State_Migrate::vf04();
  *(undefined8 *)(this + 0x50) = 0xc059000000000000;
  *(undefined4 *)(this + 0x4c) = 0xc2c80000;
  return;
}



// 00822100  sr::State_Surprise::vf37

void __thiscall sr::State_Surprise::vf37(State_Surprise *this)

{
  *(undefined2 *)(this + 0x44) = 0;
  gaia::State_nullLower::vf37();
  return;
}



// 00822170  sr::State_Surprise::ctor_dtor

State_Surprise * __thiscall sr::State_Surprise::ctor_dtor(State_Surprise *this,undefined4 param_2)

{
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0xc059000000000000;
  *(undefined4 *)(this + 0x4c) = 0xc2c80000;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x24) = 2;
  *(undefined4 *)(this + 0x34) = 3;
  *(undefined4 *)(this + 0x40) = 10;
  *(undefined2 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x2c) = 0x47c34f80;
  return this;
}



// 008221e0  sr::State_Surprise::vf00

State_Surprise * __thiscall sr::State_Surprise::vf00(State_Surprise *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00822280  sr::State_Surprise::vf01

void __thiscall
sr::State_Surprise::vf01(State_Surprise *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959600);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,4);
    (**(code **)(*param_2 + 0x18))(this + 0x58,8);
  }
  return;
}



// 008222e0  sr::State_Surprise::vf02

void __thiscall sr::State_Surprise::vf02(State_Surprise *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4);
    Obj_CallVirt1CArg8(param_2,this + 0x58);
  }
  return;
}



// 00822320  sr::State_Surprise::vf3B

float10 __thiscall sr::State_Surprise::vf3B(State_Surprise *this)

{
  State_Surprise SVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  double dVar7;
  
  iVar5 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar5 = 0;
  }
  SVar1 = this[0x28];
  if ((SVar1 == (State_Surprise)0x0) || (*(int *)(*(int *)(iVar5 + 0x1d8) + 0x1d8) < 3)) {
    fVar3 = (float)*(double *)(iVar5 + 0x30) - *(float *)(this + 0x4c);
    if ((SVar1 == (State_Surprise)0x0) || ((fVar3 < 0.0 || (*(float *)(this + 0x48) <= fVar3)))) {
      dVar7 = *(double *)(iVar5 + 0x30) - *(double *)(this + 0x50);
      if (5.0 <= dVar7) {
        iVar2 = *(int *)(*(int *)(iVar5 + 0x184) + 8);
        if (((((iVar2 != 5) && (iVar2 != 4)) &&
             ((SVar1 != (State_Surprise)0x0 ||
              ((*(int *)(*(int *)(iVar5 + 0x1d8) + 0x1d8) < 5 && (5.0 <= dVar7)))))) &&
            (*(int *)(this + 0x40) <= *(int *)(*(int *)(iVar5 + 0x184) + 0x18))) &&
           ((piVar4 = (int *)Lookup_FirstMatchingEntry(DAT_01959604), piVar4 == (int *)0x0 ||
            (fVar6 = (float10)(**(code **)(*piVar4 + 0xec))(), fVar6 == (float10)0))))
        goto LAB_00822429;
      }
      return (float10)0;
    }
  }
LAB_00822429:
  return (float10)*(float *)(this + 0x2c);
}



// 00822440  sr::State_Surprise::vf32

void __thiscall sr::State_Surprise::vf32(void)

{
  gaia::State_nullLower::vf32();
  return;
}



// 00822470  sr::State_Surprise::vf36

void __thiscall sr::State_Surprise::vf36(State_Surprise *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar2 = (int *)0x0;
  }
  *(float *)(this + 0x4c) = (float)*(double *)(piVar2 + 0xc);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(piVar2 + 0xc);
  switch(((int *)piVar2[0x61])[6]) {
  case 1:
  case 7:
    uVar1 = 0xb;
    break;
  default:
    uVar1 = 0;
    break;
  case 4:
    uVar1 = 1;
    break;
  case 5:
    uVar1 = 2;
    break;
  case 6:
    uVar1 = 3;
    break;
  case 8:
    uVar1 = 4;
  }
  (**(code **)(*(int *)piVar2[0x61] + 0x18))(5,uVar1,0);
  GetField0x1D0();
  Obj_ResetCollections();
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  (**(code **)(*piVar2 + 0x1e4))(&DAT_012779f8);
  Rand_NextWord();
  *(undefined4 *)(this + 0x48) = 0x3f000000;
  gaia::State_nullLower::vf36((State_nullLower *)this);
  return;
}



// 008225a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c1e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103758,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Surprise");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959600 = ctor_dtor(local_24,DAT_01279d74,0x11,0xfa,2,&DAT_00f51954,&LAB_00822250,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008226a0  Global_ReleaseHandleF

/* AI name (med): same vtable delete and null pattern as 00536090 */

void Global_ReleaseHandleF(void)

{
  if (DAT_01959604 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959604)(1);
  }
  DAT_01959604 = (undefined4 *)0x0;
  return;
}



// 008226f0  sr::State_Berserk::vf00

State_Berserk * __thiscall sr::State_Berserk::vf00(State_Berserk *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00822720  sr::State_Berserk::ctor_dtor

State_Berserk * __thiscall sr::State_Berserk::ctor_dtor(State_Berserk *this,undefined4 param_2)

{
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x54) = 0xc97423f0;
  *(undefined4 *)(this + 0x4c) = 0x3f800000;
  this[0x58] = (State_Berserk)0x0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 100) = 0xc97423f0;
  this[0x68] = (State_Berserk)0x0;
  *(undefined4 *)(this + 0x2c) = 0x461c4000;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  *(undefined4 *)(this + 0x5c) = 0x3f800000;
  this[0x41] = (State_Berserk)0x0;
  this[0x42] = (State_Berserk)0x0;
  this[0x43] = (State_Berserk)0x0;
  this[0x45] = (State_Berserk)0x0;
  this[0x44] = (State_Berserk)0x0;
  this[0x46] = (State_Berserk)0x0;
  this[0x47] = (State_Berserk)0x0;
  this[0x40] = (State_Berserk)0x0;
  *(undefined4 *)(this + 0x24) = 2;
  *(undefined4 *)(this + 0x34) = 3;
  *(undefined4 *)(this + 0x78) = 0x40a00000;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x60) = 0x41200000;
  this[0x48] = (State_Berserk)0x1;
  return this;
}



// 008227d0  sr::State_Berserk::vf01

void __thiscall sr::State_Berserk::vf01(State_Berserk *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959604);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x41,1);
      (**(code **)(*param_2 + 0x18))(this + 0x42,1);
      (**(code **)(*param_2 + 0x18))(this + 0x43,1);
      (**(code **)(*param_2 + 0x18))(this + 0x70,4);
      (**(code **)(*param_2 + 0x18))(this + 0x4c,0x10);
    }
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x45,1);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x5c,0x10);
      (**(code **)(*param_2 + 0x18))(this + 0x46,1);
    }
    if (0x3fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x44,1);
      (**(code **)(*param_2 + 0x18))(this + 0x78,4);
    }
    if (0x4fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x74,4);
    }
    if (0x7fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x40,1);
    }
  }
  return;
}



// 00822920  sr::State_Berserk::vf02

void __thiscall sr::State_Berserk::vf02(State_Berserk *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x41,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x42,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x43,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x4c,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x45,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x46,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x44,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x78,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x74,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x40,1);
  }
  return;
}



// 00822a00  sr::State_Berserk::vf32

undefined4 __thiscall sr::State_Berserk::vf32(State_Berserk *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_14 [20];
  
  gaia::State_nullLower::vf32();
  if (this[0x28] == (State_Berserk)0x0) {
    return 1;
  }
  piVar2 = (int *)Table_LookupByLow16B();
  if ((this[0x47] == (State_Berserk)0x0) && (this[0x45] != (State_Berserk)0x0)) {
    Obj_SetFlagAndValue(0x3f800000);
  }
  iVar3 = (**(code **)(*piVar2 + 0x24c))(1);
  cVar1 = (**(code **)(*(int *)piVar2[0x60] + 0xc))(0x40000000);
  if (cVar1 != '\0') {
    iVar3 = (**(code **)(*(int *)piVar2[0x60] + 0x14))();
    if (iVar3 == 0) {
      return 1;
    }
    Vec3_ToYawPitch(iVar3 + 0x38c);
    (**(code **)(*piVar2 + 0x1e8))(auStack_14);
    return 1;
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if (((((float)piVar2[0x115] != DAT_01279cdc) || ((float)piVar2[0x116] != DAT_01279ce0)) ||
      ((float)piVar2[0x117] != DAT_01279ce4)) && (this[0x48] != (State_Berserk)0x0)) {
    iVar3 = *piVar2;
    uVar4 = Vec3_ComputeDistance(piVar2[0x76] + 0xc4,piVar2 + 0x115);
    (**(code **)(iVar3 + 0x1e8))(uVar4);
    return 1;
  }
  if ((this[0x47] == (State_Berserk)0x0) && (iVar3 != 0)) {
    puVar5 = auStack_14;
    Getter_SelectActiveBuffer(puVar5);
    uVar4 = Getter_Vec3At0x6C(puVar5);
    (**(code **)(*piVar2 + 0x1e8))(uVar4);
  }
  return 1;
}



// 00822bc0  sr::State_Berserk::vf36

void __thiscall sr::State_Berserk::vf36(State_Berserk *this)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  gaia::State_nullLower::vf36();
  piVar3 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar3 = (int *)0x0;
  }
  piVar1 = (int *)piVar3[0x61];
  uVar2 = (**(code **)(*piVar3 + 600))();
  if (this[0x47] == (State_Berserk)0x0) {
    if (this[0x48] == (State_Berserk)0x0) {
      uVar2 = 8;
    }
    else {
      uVar2 = 0x1a;
    }
    Obj_SetParamsAndEnable(uVar2,3,1,0x3f800000,0x3f800000);
  }
  else {
    (**(code **)(*piVar1 + 0x18))(2,0,uVar2);
  }
  *(float *)(this + 0x6c) = (float)*(double *)(piVar3 + 0xc);
  return;
}



// 00822c70  sr::State_Berserk::vf37

void __thiscall sr::State_Berserk::vf37(State_Berserk *this)

{
  gaia::State_nullLower::vf37();
  if ((this[0x47] == (State_Berserk)0x0) && (this[0x45] != (State_Berserk)0x0)) {
    Table_LookupByLow16B();
    Timer_AdvanceMaxClamped(0x3fd0000000000000);
  }
  this[0x48] = (State_Berserk)0x0;
  this[0x47] = (State_Berserk)0x0;
  return;
}



// 00822cb0  sr::State_Berserk::vf3B

float10 __thiscall sr::State_Berserk::vf3B(State_Berserk *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  piVar5 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar5 = (int *)0x0;
  }
  iVar3 = piVar5[0x76];
  if (this[0x28] == (State_Berserk)0x0) {
    if ((*(char *)(iVar3 + 0x16e) != '\0') || (*(char *)(iVar3 + 0x16f) != '\0')) {
      piVar2 = (int *)(**(code **)(*piVar5 + 0x24c))(1);
      this[0x47] = (State_Berserk)0x0;
      if ((this[0x40] != (State_Berserk)0x0) ||
         ((this[0x48] != (State_Berserk)0x0 || (iVar3 = Obj_EnsureRegistered(), iVar3 != 0))))
      goto LAB_00822fb9;
      if (piVar2 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar5 + 0x154))();
        cVar1 = Table_CheckEntryFlag(uVar4);
        if (cVar1 != '\0') {
          if (((this[0x41] != (State_Berserk)0x0) && ((char)piVar2[0x52] != '\0')) &&
             (cVar1 = Getter_Flag0x442(), cVar1 != '\0')) {
            uStack_38 = *(undefined8 *)(piVar5 + 0xc);
            cVar1 = Wrap_RandCheckThreshold(&uStack_38,0x3f800000);
            if (cVar1 != '\0') goto LAB_00822fb9;
          }
          if ((this[0x42] != (State_Berserk)0x0) && ((char)piVar2[0x52] == '\0')) {
            uStack_30 = *(undefined8 *)(piVar5 + 0xc);
            cVar1 = Wrap_RandCheckThreshold(&uStack_30,0x3f800000);
            if (cVar1 != '\0') goto LAB_00822fb9;
          }
          if (this[0x46] != (State_Berserk)0x0) {
            if ((*(uint *)(piVar5[0x61] + 0x20) >> 3 & 1) == 0) {
              if ((*(uint *)(piVar5[0x61] + 0x20) >> 4 & 1) != 0) goto LAB_00822fb9;
            }
            else {
              uStack_28 = *(undefined8 *)(piVar5 + 0xc);
              cVar1 = Wrap_RandCheckThreshold(&uStack_28,0x3f800000);
              if (cVar1 != '\0') {
                return (float10)*(float *)(this + 0x2c);
              }
            }
          }
          if (((this[0x44] != (State_Berserk)0x0) && ((char)piVar2[0x52] != '\0')) &&
             ((cVar1 = Getter_Flag0x442(), cVar1 != '\0' &&
              (fVar6 = (float10)Vec_GetCachedLength(), fVar6 < (float10)*(float *)(this + 0x78)))))
          {
            uStack_20 = *(undefined8 *)(piVar5 + 0xc);
            cVar1 = Wrap_RandCheckThreshold(&uStack_20,0x3f800000);
            if (cVar1 != '\0') goto LAB_00822fb9;
          }
        }
      }
      if (((this[0x43] != (State_Berserk)0x0) &&
          (fVar6 = (float10)(**(code **)(*piVar5 + 0x174))(),
          fVar6 < (float10)*(float *)(this + 0x70))) &&
         (cVar1 = (**(code **)(*(int *)piVar5[0x60] + 0xc))(0x3f800000), cVar1 != '\0')) {
        uStack_18 = *(undefined8 *)(piVar5 + 0xc);
        cVar1 = Wrap_RandCheckThreshold(&uStack_18,0x3f800000);
        if (cVar1 != '\0') goto LAB_00822fb9;
      }
      if (((piVar2 != (int *)0x0) && (this[0x41] != (State_Berserk)0x0)) &&
         ((cVar1 = (**(code **)(*piVar2 + 0x10))(), cVar1 != '\0' &&
          (cVar1 = Getter_Flag0x442(), cVar1 != '\0')))) {
        uStack_10 = *(undefined8 *)(piVar5 + 0xc);
        cVar1 = Wrap_RandCheckThreshold(&uStack_10,0x3f800000);
        if (cVar1 != '\0') goto LAB_00822fb9;
      }
    }
  }
  else {
    if (this[0x47] != (State_Berserk)0x0) goto LAB_00822d0a;
    if ((2 < *(int *)(iVar3 + 0x1d8)) ||
       (*(double *)(piVar5 + 0xc) <= (double)*(float *)(this + 0x6c) + 1.0 &&
        (double)*(float *)(this + 0x6c) + 1.0 != *(double *)(piVar5 + 0xc))) goto LAB_00822fb9;
    if (*(char *)(iVar3 + 0x172) != '\0') goto LAB_00822d0a;
    if (*(int *)(piVar5[0x61] + 8) == 4) {
      return (float10)0;
    }
  }
  if (((this[0x43] != (State_Berserk)0x0) &&
      (fVar6 = (float10)(**(code **)(*piVar5 + 0x174))(), (float10)*(float *)(this + 0x74) < fVar6))
     && (*(int *)(piVar5[0x61] + 8) == 4)) {
    this[0x47] = (State_Berserk)0x1;
LAB_00822fb9:
    return (float10)*(float *)(this + 0x2c);
  }
LAB_00822d0a:
  return (float10)0;
}



// 00823000  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c224;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110377c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Berserk");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959604 = ctor_dtor(local_24,DAT_01279d74,0x11,0xf8,8,&DAT_00f51a8c,&LAB_00822fd0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00823100  Global_ReleaseHandleG

/* AI name (med): calls release vfunc on global, clears it */

void Global_ReleaseHandleG(void)

{
  if (DAT_01959608 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959608)(1);
  }
  DAT_01959608 = (undefined4 *)0x0;
  return;
}



// 00823130  sr::State_Obey::vf10

void __thiscall sr::State_Obey::vf10(State_Obey *this,undefined4 param_2)

{
  if (*(int *)(this + 0x4c) != 0) {
    (**(code **)(**(int **)(this + 0x4c) + 0x40))(param_2);
  }
  if (*(int *)(this + 0x50) != 0) {
    (**(code **)(**(int **)(this + 0x50) + 0x40))(param_2);
  }
  return;
}



// 00823170  sr::State_Obey::vf00

State_Obey * __thiscall sr::State_Obey::vf00(State_Obey *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008231a0  sr::State_Obey::vf01

void __thiscall
sr::State_Obey::vf01(State_Obey *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959608);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 008231d0  gaia::State::vf02
// (thunk/external - skipped)

// 00823260  sr::State_Obey::vf3B

float10 __thiscall sr::State_Obey::vf3B(State_Obey *this)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar1 = 0;
  }
  uVar2 = *(uint *)(iVar1 + 0x4a4) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(uint *)(iVar1 + 0x4a4)) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    return (float10)*(float *)(this + 0x2c);
  }
  return (float10)0;
}



// 008232f0  sr::State_Obey::vf37

void __thiscall sr::State_Obey::vf37(State_Obey *this)

{
  int *piVar1;
  undefined4 uVar2;
  
  gaia::State_nullLower::vf37();
  uVar2 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    uVar2 = 0;
  }
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] == *(int *)(this + 0x40)) &&
      ((&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2] != 0)) &&
     (piVar1 = (int *)Vec_GetAtIndexOrNull(*(undefined4 *)(this + 0x44)), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x3c))(uVar2,this);
  }
  Set_HandleAndNotify(0);
  Setter_SetFlag0x19b();
  *(undefined4 *)(this + 0x40) = 0;
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 0xdc))();
  }
  if (*(int **)(this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x50) + 0xdc))();
  }
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  return;
}



// 008233d0  sr::State_Obey::vf32

undefined4 __thiscall sr::State_Obey::vf32(State_Obey *this)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  int iStack_c;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] != (State_Obey)0x0) {
    iVar3 = Table_LookupByLow16KeyD();
    if (iVar3 != 0) {
      uVar4 = Table_LookupByLow16B();
      piVar5 = (int *)Vec_GetAtIndexOrNull(*(undefined4 *)(this + 0x44));
      if (piVar5 != (int *)0x0) {
        while( true ) {
          if (this[0x54] == (State_Obey)0x0) {
            if (*(int **)(this + 0x4c) != (int *)0x0) {
              (**(code **)(**(int **)(this + 0x4c) + 200))();
            }
            if (*(int **)(this + 0x50) != (int *)0x0) {
              (**(code **)(**(int **)(this + 0x50) + 200))();
            }
            cVar1 = (**(code **)(*piVar5 + 0x40))(uVar4,this);
            if (cVar1 == '\0') {
              return 1;
            }
          }
          this[0x54] = (State_Obey)0x0;
          (**(code **)(*piVar5 + 0x3c))(uVar4,this);
          cVar1 = Tree_IsAncestorOf(DAT_019596a4);
          *(int *)(this + 0x44) = *(int *)(this + 0x44) + 1;
          piVar5 = (int *)Vec_GetAtIndexOrNull(*(undefined4 *)(this + 0x44));
          if (piVar5 == (int *)0x0) break;
          cVar2 = Tree_IsAncestorOf(DAT_019596a4);
          if ((cVar1 != '\0') && (cVar2 == '\0')) {
            Setter_SetFlag0x19b();
          }
          WString_Assign(L"starting next obey command");
          if ((iStack_c != 0) && (LVar6 = InterlockedDecrement((LONG *)(iStack_c + -4)), LVar6 == 0)
             ) {
            Mem_FreeOrRelease(iStack_c + -4,DAT_011e86d8);
          }
          (**(code **)(*piVar5 + 0x38))(uVar4,this);
        }
        if (cVar1 != '\0') {
          Setter_SetFlag0x19b();
        }
      }
      Set_HandleAndNotify(0);
      *(undefined4 *)(this + 0x40) = 0;
    }
  }
  return 1;
}



// 00823530  sr::State_Obey::vf33

void __thiscall sr::State_Obey::vf33(State_Obey *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] == *(int *)(this + 0x40)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2] != 0)) {
    uVar1 = Table_LookupByLow16B();
    piVar2 = (int *)Vec_GetAtIndexOrNull(*(undefined4 *)(this + 0x44));
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x44))(uVar1,this);
    }
    if (*(int *)(this + 0x4c) != 0) {
      (**(code **)(**(int **)(this + 0x4c) + 0xcc))();
    }
    if (*(int *)(this + 0x50) != 0) {
                    /* WARNING: Could not recover jumptable at 0x008235c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(this + 0x50) + 0xcc))();
      return;
    }
  }
  return;
}



// 008235d0  sr::State_Obey::vf36

void __thiscall sr::State_Obey::vf36(State_Obey *this)

{
  int *piVar1;
  LONG LVar2;
  int iVar3;
  int iStack_c;
  
  gaia::State_nullLower::vf36();
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar3 = 0;
  }
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(iVar3 + 0x4a4);
  *(undefined4 *)(this + 0x44) = 0;
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 0xdc))();
  }
  if (*(int **)(this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x50) + 0xdc))();
  }
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  piVar1 = (int *)Vec_GetAtIndexOrNull(*(undefined4 *)(this + 0x44));
  WString_Assign(L"starting next obey command");
  if ((iStack_c != 0) && (LVar2 = InterlockedDecrement((LONG *)(iStack_c + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(iStack_c + -4,DAT_011e86d8);
  }
  (**(code **)(*piVar1 + 0x38))(iVar3,this);
  return;
}



// 008236e0  sr::State_Obey::vf04

void __thiscall sr::State_Obey::vf04(State_Obey *this)

{
  int iVar1;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar1 = 0;
  }
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(iVar1 + 0x4a4);
  *(undefined4 *)(this + 0x44) = 0;
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 0xdc))();
  }
  if (*(int **)(this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x50) + 0xdc))();
  }
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  return;
}



// 00823760  Obj_SwapAttachedChildren

/* AI name (med): Swaps two child objects, calls vtable hooks on both */

void Obj_SwapAttachedChildren(int *param_1,int param_2)

{
  int in_ECX;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)Obj_GetLazyChildA();
  }
  if (param_2 == 0) {
    param_2 = Obj_GetLazyChildB();
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xe4))();
  }
  if (*(int **)(in_ECX + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x4c) + 0xdc))();
  }
  if (*(int **)(in_ECX + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x50) + 0xdc))();
  }
  *(int *)(in_ECX + 0x50) = param_2;
  *(int **)(in_ECX + 0x4c) = param_1;
  if (param_1 != (int *)0x0) {
    *(undefined1 *)(param_1 + 0xf) = 1;
    (**(code **)(**(int **)(in_ECX + 0x4c) + 0xd8))();
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0x50) + 0x3c) = 1;
    (**(code **)(**(int **)(in_ECX + 0x50) + 0xd8))();
  }
  return;
}



// 008238a0  sr::State_Obey::vf40

void __thiscall sr::State_Obey::vf40(State_Obey *this,wchar_t *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  size_t sVar3;
  LONG LVar4;
  undefined1 auStackY_ac [128];
  State_Obey *pSStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar1 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c250;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  pSStack_10 = this;
  gaia::State_Migrate::vf40((State_Migrate *)this,param_2,param_3);
  if (*(int *)(this + 0x4c) != 0) {
    SharedStr_Assign(L"Lower State\n");
    param_2 = (wchar_t *)0x0;
    local_4 = 0;
    (**(code **)(**(int **)(this + 0x4c) + 0x100))(&param_2,uVar1,uVar2);
    SharedStr_Assign(&DAT_00f51d40);
    uVar2 = 0;
    sVar3 = wcsnlen(param_2,0x7fffffff);
    if (sVar3 != 1) {
      do {
        if (param_2[uVar2] == L'\n') {
          SharedStr_Assign(&DAT_00f51d38);
        }
        else {
          SharedPtr_Assign(param_2[uVar2]);
        }
        uVar2 = uVar2 + 1;
        sVar3 = wcsnlen(param_2,0x7fffffff);
      } while (uVar2 < sVar3 - 1);
    }
    SharedStr_Assign(&DAT_00f2cc64);
    local_4 = 0xffffffff;
    if ((param_2 != (wchar_t *)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(param_2 + -2)), LVar4 == 0)) {
      Mem_FreeOrRelease(param_2 + -2,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x50) != 0) {
    SharedStr_Assign(L"Upper State\n");
    pSStack_10 = (State_Obey *)0x0;
    local_4 = 1;
    (**(code **)(**(int **)(this + 0x50) + 0x100))(&pSStack_10,param_3);
    SharedStr_Assign(&DAT_00f51d40);
    uVar2 = 0;
    sVar3 = wcsnlen((wchar_t *)pSStack_10,0x7fffffff);
    if (sVar3 != 1) {
      do {
        if (*(short *)(pSStack_10 + uVar2 * 2) == 10) {
          SharedStr_Assign(&DAT_00f51d38);
        }
        else {
          SharedPtr_Assign(*(short *)(pSStack_10 + uVar2 * 2));
        }
        uVar2 = uVar2 + 1;
        sVar3 = wcsnlen((wchar_t *)pSStack_10,0x7fffffff);
      } while (uVar2 < sVar3 - 1);
    }
    SharedStr_Assign(&DAT_00f2cc64);
    if ((pSStack_10 != (State_Obey *)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)(pSStack_10 + -4)), LVar4 == 0)) {
      Mem_FreeOrRelease(pSStack_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00823aa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c294;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011037a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Obey");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959608 = ctor_dtor(local_24,DAT_01279d74,0x11,0xe8,2,&DAT_00f51bd0,&LAB_00823840,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00823c40  Global_ReleaseSingletonG

/* AI name (med): releases global object pointer then clears it */

void Global_ReleaseSingletonG(void)

{
  if (DAT_0195960c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195960c)(1);
  }
  DAT_0195960c = (undefined4 *)0x0;
  return;
}



// 00823d70  sr::Action_BindingMenu::vf00

Action_BindingMenu * __thiscall sr::Action_BindingMenu::vf00(Action_BindingMenu *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00823da0  sr::Action_BindingMenu::vf01

void __thiscall
sr::Action_BindingMenu::vf01(Action_BindingMenu *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195960c);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
  }
  return;
}



// 00823e00  sr::Action_BindingMenu::vf02

void __thiscall sr::Action_BindingMenu::vf02(Action_BindingMenu *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
  }
  return;
}



// 00823e40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c2d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011037c0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_BindingMenu");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195960c = ctor_dtor(local_24,DAT_01279d60,0x11,0x2a3,1,&DAT_01959610,&LAB_00823d30,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00823f40  sr::Action_BindingMenu::vf33

void __thiscall sr::Action_BindingMenu::vf33(Action_BindingMenu *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_36 [14];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c2f8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Adept::AIInterface::vf33((AIInterface *)this,DAT_01106d90 ^ (uint)(auStack_36 + -10));
  if (this[0x50] == (Action_BindingMenu)0x0) {
    local_24 = std::bad_alloc::ctor_dtor();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 0;
    Obj_DispatchByStateCode(local_28);
    Cache_ReclaimStaleNodes();
    iVar3 = Cache_FindNextEntry();
    if (iVar3 != 0) {
      do {
        Pool_ReleaseNodes();
        cVar2 = Tree_IsAncestorOf(DAT_019541bc);
        if ((((cVar2 != '\0') &&
             (uVar4 = *(uint *)(iVar3 + 0x2e0) & 0xffff, iVar1 = (&g_HandleTable)[uVar4 * 2],
             (&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar3 + 0x2e0))) && (iVar1 != 0)) &&
           (cVar2 = Tree_IsAncestorOf(DAT_01957a30), cVar2 != '\0')) {
          *(bool *)(iVar1 + 0x67d) = *(int *)(this + 0x5c) == 1;
        }
        iVar3 = Cache_FindNextEntry();
      } while (iVar3 != 0);
    }
    this[0x50] = (Action_BindingMenu)0x1;
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return;
}



// 00824120  Singleton_Destroy10

/* AI name (med): Calls virtual dtor on global object then nulls it */

void Singleton_Destroy10(void)

{
  if (DAT_01959614 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959614)(1);
  }
  DAT_01959614 = (undefined4 *)0x0;
  return;
}



// 00824260  sr::Action_BuyMenu::vf00

Action_BuyMenu * __thiscall sr::Action_BuyMenu::vf00(Action_BuyMenu *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00824290  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c344;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011037e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_BuyMenu");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959614 = ctor_dtor(local_24,DAT_01279d60,0x11,0x298,1,&DAT_01959618,&LAB_00824210,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00824390  sr::Action_BuyMenu::vf01

void __thiscall
sr::Action_BuyMenu::vf01(Action_BuyMenu *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959614);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x60,4);
  }
  return;
}



// 00824400  sr::Action_BuyMenu::vf02

void __thiscall sr::Action_BuyMenu::vf02(Action_BuyMenu *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,4);
  }
  return;
}



// 00824450  sr::Action_BuyMenu::vf33

void __thiscall sr::Action_BuyMenu::vf33(Action_BuyMenu *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined3 uVar6;
  undefined1 auStack_36 [14];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c368;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Adept::AIInterface::vf33((AIInterface *)this,DAT_01106d90 ^ (uint)(auStack_36 + -10));
  if (this[0x50] == (Action_BuyMenu)0x0) {
    local_24 = std::bad_alloc::ctor_dtor();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 0;
    Obj_DispatchByStateCode(local_28);
    Cache_ReclaimStaleNodes();
    iVar3 = Cache_FindNextEntry();
    if (iVar3 != 0) {
      do {
        Pool_ReleaseNodes();
        cVar2 = Tree_IsAncestorOf(DAT_019541bc);
        if ((((cVar2 != '\0') &&
             (uVar4 = *(uint *)(iVar3 + 0x2e0) & 0xffff,
             (&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar3 + 0x2e0))) &&
            ((&g_HandleTable)[uVar4 * 2] != 0)) &&
           ((cVar2 = Tree_IsAncestorOf(DAT_01957a30), cVar2 != '\0' &&
            (piVar5 = (int *)Obj_HasCapabilityCode11(), piVar5 != (int *)0x0)))) {
          iVar3 = *(int *)(this + 0x5c);
          if (iVar3 == 2) {
            (**(code **)(*piVar5 + 0x38))(1);
          }
          else if (iVar3 == 3) {
            (**(code **)(*piVar5 + 0x38))(0);
          }
          else {
            iVar1 = *(int *)(this + 0x58);
            uVar6 = (undefined3)((uint)iVar3 >> 8);
            if (iVar1 == 1) {
              Table_SetEntryFlagInverted_00922570
                        (CONCAT31(uVar6,iVar3 == 0),*(undefined4 *)(this + 0x60));
            }
            else if (iVar1 == 2) {
              Array_SetFlagAt0x35(CONCAT31(uVar6,iVar3 == 0),*(undefined4 *)(this + 0x60));
            }
            else if (iVar1 == 3) {
              Class_SetEntryFlagByIndex(CONCAT31(uVar6,iVar3 == 0),*(undefined4 *)(this + 0x60));
            }
          }
        }
        iVar3 = Cache_FindNextEntry();
      } while (iVar3 != 0);
    }
    this[0x50] = (Action_BuyMenu)0x1;
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return;
}



// 008246e0  Global_ReleaseObj0195961c

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj0195961c(void)

{
  if (DAT_0195961c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195961c)(1);
  }
  DAT_0195961c = (undefined4 *)0x0;
  return;
}



// 00824700  sr::Action_Training::ctor_dtor

void __thiscall sr::Action_Training::ctor_dtor(Action_Training *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5c398;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  StrRef_ReleasePair(uVar1);
  local_4 = 0xffffffff;
  gaia::Action::ctor_dtor((Action *)this);
  ExceptionList = local_c;
  return;
}



// 00824760  sr::Action_Training::vf3A

undefined1 __thiscall sr::Action_Training::vf3A(void)

{
  return 1;
}



// 00824770  sr::Action_Training::vf3B

void __thiscall sr::Action_Training::vf3B(void)

{
  return;
}



// 00824780  sr::Bot_Smartlink

void sr::Bot_Smartlink(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    std::bad_alloc::ctor_dtor(L"sr::Bot_Aim");
    return;
  case 2:
    std::bad_alloc::ctor_dtor(L"sr::Bot_AMGrenade");
    return;
  case 3:
    std::bad_alloc::ctor_dtor(L"sr::Bot_Fire");
    return;
  case 4:
    std::bad_alloc::ctor_dtor(L"sr::Bot_Ghost");
    return;
  case 5:
    std::bad_alloc::ctor_dtor(L"sr::Bot_Grenade");
    return;
  case 6:
    std::bad_alloc::ctor_dtor(L"sr::Bot_Melee");
    return;
  default:
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    return;
  case 8:
    std::bad_alloc::ctor_dtor(L"sr::Bot_Smartlink");
    return;
  case 9:
    std::bad_alloc::ctor_dtor(L"sr::State_Look");
    return;
  case 10:
    std::bad_alloc::ctor_dtor(0xf520c4);
    return;
  case 0xb:
    std::bad_alloc::ctor_dtor(L"sr::Bot_Gust");
    return;
  }
}



// 00824880  Debug_PrintBotStateName

/* AI name (med): strings Bot_Resurrection, State_MoveTo, Bot_Tree by id */

void Debug_PrintBotStateName(int param_1)

{
  if (param_1 == 1) {
    std::bad_alloc::ctor_dtor(L"sr::Bot_Resurrection");
    return;
  }
  if (param_1 == 2) {
    std::bad_alloc::ctor_dtor(L"sr::State_MoveTo");
    return;
  }
  if (param_1 == 3) {
    std::bad_alloc::ctor_dtor(L"sr::Bot_Tree");
    return;
  }
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  return;
}



// 008249c0  sr::Action_Training::ctor_dtor

Action_Training * __thiscall
sr::Action_Training::ctor_dtor(Action_Training *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c3c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  gaia::Action::ctor_dtor((Action *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  ExceptionList = local_c;
  return this;
}



// 00824a40  sr::Action_Training::vf00

Action_Training * __thiscall sr::Action_Training::vf00(Action_Training *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00824a70  sr::Action_Training::vf02

void __thiscall sr::Action_Training::vf02(Action_Training *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    Wrap_Call_00585c50(param_2,this + 0x5c);
    (**(code **)(*param_2 + 0x1c))(this + 0x88,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x8c,4);
  }
  return;
}



// 00824b00  sr::Action_Training::vf01

void __thiscall
sr::Action_Training::vf01(Action_Training *this,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int iVar5;
  undefined1 auStack_38 [2];
  undefined1 auStack_36 [42];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_4;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c400;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_38 + -0x10);
  ExceptionList = &local_c;
  iVar5 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_0195961c);
  gaia::Action::vf01((Action *)this,param_2,uVar3,iVar5);
  if (*(int *)(iVar1 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4,uVar2);
    if ((*param_3 & 0xfff00000) < 0x200000) {
      Obj_InitFromString();
      uStack_4 = 0;
      Stream_ReadWStringTemp(param_2,auStack_38);
      uStack_4 = 0xffffffff;
      StrRef_ReleasePair();
    }
    Wrap_ReleasePairReturnFirst(param_2,this + 0x5c);
    if ((*param_3 & 0xfff00000) < 0x300000) {
      param_4 = 0;
      uStack_4 = 1;
      Stream_ReadWString(param_2,&param_4);
      Stream_ReadWString(param_2,&param_4);
      if (param_4 != 0) {
        LVar4 = InterlockedDecrement((LONG *)(param_4 + -4));
        if (LVar4 == 0) {
          Mem_FreeOrRelease(param_4 + -4,DAT_011e86d8);
        }
      }
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0x88,4);
      (**(code **)(*param_2 + 0x18))(this + 0x8c,4);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00824c50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c444;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103814,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Training");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195961c = ctor_dtor(local_24,DAT_01279d60,0x11,0x28c,3,&DAT_0110380c,&LAB_00824ad0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00824d50  sr::Action_Training::vf32

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 __thiscall sr::Action_Training::vf32(Action_Training *this)

{
  char cVar1;
  int iVar2;
  LONG LVar3;
  Action_Training *pAVar4;
  undefined4 uVar5;
  undefined1 auStack_46 [2];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c488;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  cVar1 = gaia::Action_Migrate::vf32((Action_Migrate *)this,DAT_01106d90 ^ (uint)(auStack_46 + -10))
  ;
  if (cVar1 == '\0') {
    local_24 = std::bad_alloc::ctor_dtor();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 0;
    Obj_DispatchByStateCode(local_28);
    local_30 = local_28;
    local_2c = 0;
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    while (iVar2 != 0) {
      Pool_ReleaseNodes();
      switch(*(undefined4 *)(this + 0x58)) {
      case 1:
        iStack_3c = 0;
        iStack_40 = 0;
        local_c = CONCAT31(local_c._1_3_,2);
        Bot_Smartlink(*(undefined4 *)(this + 0x88),&iStack_3c);
        Debug_PrintBotStateName(*(undefined4 *)(this + 0x8c),&iStack_40);
        Pair_ProcessTwoEntriesThenCall(&iStack_40,&iStack_3c);
        uVar5 = Handle_ResolveSelfPtr();
        Scene_SetBoundsFromRef(this + 0x5c,uVar5);
        if ((iStack_40 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_40 + -4)), LVar3 == 0)
           ) {
          Mem_FreeOrRelease(iStack_40 + -4,DAT_011e86d8);
        }
        local_c = local_c & 0xffffff00;
        if ((iStack_3c != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_3c + -4)), LVar3 == 0)
           ) {
          iVar2 = iStack_3c;
LAB_00824ea7:
          Mem_FreeOrRelease(iVar2 + -4,DAT_011e86d8);
        }
        break;
      case 2:
        *(undefined1 *)(iVar2 + 0x78) = 0;
        *(undefined4 *)(iVar2 + 0x40) = 0;
        *(undefined4 *)(iVar2 + 0x44) = 0;
        break;
      case 3:
        iStack_34 = 0;
        iStack_38 = 0;
        local_c = CONCAT31(local_c._1_3_,4);
        Bot_Smartlink(*(undefined4 *)(this + 0x88),&iStack_34);
        Debug_PrintBotStateName(*(undefined4 *)(this + 0x8c),&iStack_38);
        Pair_ProcessTwoEntriesThenCall(&iStack_38,&iStack_34);
        if ((iStack_38 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_38 + -4)), LVar3 == 0)
           ) {
          Mem_FreeOrRelease(iStack_38 + -4,DAT_011e86d8);
        }
        local_c = local_c & 0xffffff00;
        if ((iStack_34 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_34 + -4)), LVar3 == 0)
           ) {
          iVar2 = iStack_34;
          goto LAB_00824ea7;
        }
        break;
      case 4:
        Obj_SetTargetsByFlags(0,0);
        break;
      case 5:
        uVar5 = Handle_ResolveSelfPtr();
        pAVar4 = this + 0x5c;
        goto LAB_00824f72;
      case 6:
        uVar5 = 0;
        pAVar4 = (Action_Training *)0x0;
LAB_00824f72:
        Scene_SetBoundsFromRef(pAVar4,uVar5);
      }
      iVar2 = Cache_FindNextEntry();
    }
    this[0x50] = (Action_Training)0x1;
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return 1;
}



// 00825010  Global_ReleaseObj1959620

/* AI guess (low): Unk_Empty_00825010 - Tiny body, no callees
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959620(void)

{
  if (DAT_01959620 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959620)(1);
  }
  DAT_01959620 = (undefined4 *)0x0;
  return;
}



// 00825030  sr::Action_Threat::ctor_dtor

Action_Threat * __thiscall sr::Action_Threat::ctor_dtor(Action_Threat *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c4b8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  gaia::Action::ctor_dtor((Action *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  ExceptionList = local_c;
  return this;
}



// 00825090  sr::Action_Threat::vf3A

undefined1 __thiscall sr::Action_Threat::vf3A(void)

{
  return 1;
}



// 008250a0  sr::Action_Threat::vf3B

void __thiscall sr::Action_Threat::vf3B(void)

{
  return;
}



// 008250b0  sr::Action_Threat::ctor_dtor

void __thiscall sr::Action_Threat::ctor_dtor(Action_Threat *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5c4e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  StrRef_ReleasePair(uVar1);
  local_4 = 0xffffffff;
  gaia::Action::ctor_dtor((Action *)this);
  ExceptionList = local_c;
  return;
}



// 008251b0  sr::Action_Threat::vf00

Action_Threat * __thiscall sr::Action_Threat::vf00(Action_Threat *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008251e0  sr::Action_Threat::vf01

void __thiscall sr::Action_Threat::vf01(Action_Threat *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959620);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if ((*(int *)(param_4 + 0xc) < 1) && (0x1fffff < (*param_3 & 0xfff00000))) {
    Stream_ReadWStringTemp(param_2,this + 0x58);
    (**(code **)(*param_2 + 0x18))(this + 0x84,4);
  }
  return;
}



// 00825250  sr::Action_Threat::vf02

void __thiscall sr::Action_Threat::vf02(Action_Threat *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Wrap_ArchiveWriteWString(param_2,this + 0x58);
    (**(code **)(*param_2 + 0x1c))(this + 0x84,4);
  }
  return;
}



// 00825290  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c534;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103840,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Threat");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959620 = ctor_dtor(local_24,DAT_01279d60,0x11,0x14f,2,&DAT_0110383c,&LAB_00825180,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00825390  sr::Action_Threat::vf32

undefined4 __thiscall sr::Action_Threat::vf32(Action_Threat *this)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_32 [10];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c558;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  cVar1 = gaia::Action_Migrate::vf32
                    ((Action_Migrate *)this,DAT_01106d90 ^ (uint)(auStack_32 + -0xe));
  if (cVar1 == '\0') {
    cVar1 = Str_IsBlankWide();
    iVar4 = 0;
    if (cVar1 == '\0') {
      uVar5 = 2;
      uVar2 = Handle_ResolveSelfPtr(2);
      iVar3 = Lookup_ResolveWithFilter(uVar2,uVar5);
      if (iVar3 != 0) {
        iVar4 = iVar3;
      }
    }
    local_24 = std::bad_alloc::ctor_dtor();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 0;
    Obj_DispatchByStateCode(local_28);
    Cache_ReclaimStaleNodes();
    iVar3 = Cache_FindNextEntry();
    while (iVar3 != 0) {
      Pool_ReleaseNodes();
      cVar1 = Tree_IsAncestorOf(DAT_01279d84);
      if (cVar1 != '\0') {
        switch(*(undefined4 *)(this + 0x84)) {
        case 1:
          Obj_EnsureRegistered(iVar4);
          break;
        case 2:
          Obj_SetPtrField284(iVar4);
          break;
        case 3:
          Pool_ReleaseIfRegistered(iVar4);
          break;
        case 4:
          Obj_SetPtrField284(0);
          break;
        case 5:
          Obj_SetPtrField284(0);
          List_UnlinkAll();
          break;
        case 6:
          Session_ProcessIfResult(iVar4);
        }
      }
      iVar3 = Cache_FindNextEntry();
    }
    this[0x50] = (Action_Threat)0x1;
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return 1;
}



// 00825560  Singleton_ReleaseE

/* AI name (med): If global object set, calls virtual release(1), clears it */

void Singleton_ReleaseE(void)

{
  if (DAT_01959624 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959624)(1);
  }
  DAT_01959624 = (undefined4 *)0x0;
  return;
}



// 008255a0  sr::Action_Tech::vf3A

undefined1 __thiscall sr::Action_Tech::vf3A(void)

{
  return 1;
}



// 008255b0  sr::Action_Tech::vf3B

void __thiscall sr::Action_Tech::vf3B(void)

{
  return;
}



// 00825660  sr::Action_Tech::vf00

Action_Tech * __thiscall sr::Action_Tech::vf00(Action_Tech *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00825690  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c5a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103868,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Tech");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959624 = ctor_dtor(local_24,DAT_01279d60,0x11,0x14d,2,&DAT_01103864,&LAB_00825620,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00825790  sr::Action_Tech::vf01

void __thiscall sr::Action_Tech::vf01(Action_Tech *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959624);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x60,4);
    }
  }
  return;
}



// 00825810  sr::Action_Tech::vf02

void __thiscall sr::Action_Tech::vf02(Action_Tech *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,4);
  }
  return;
}



// 00825860  sr::Action_Tech::vf33

void __thiscall sr::Action_Tech::vf33(Action_Tech *this)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_36 [14];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c5c8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Adept::AIInterface::vf33((AIInterface *)this,DAT_01106d90 ^ (uint)(auStack_36 + -10));
  if (this[0x50] == (Action_Tech)0x0) {
    if (*(int *)(this + 0x58) == 0) {
      this[0x50] = (Action_Tech)0x1;
      ExceptionList = local_14;
      return;
    }
    local_24 = std::bad_alloc::ctor_dtor();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 0;
    Obj_DispatchByStateCode(local_28);
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    while (iVar2 != 0) {
      Pool_ReleaseNodes();
      cVar1 = Tree_IsAncestorOf(DAT_01279d84);
      if ((cVar1 != '\0') && (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) {
        iVar2 = *(int *)(this + 0x58);
        if (iVar2 == 1) {
          Class_SetEnabledVcall(*(undefined4 *)(this + 0x5c));
        }
        else if (iVar2 == 2) {
          Event_NotifyIfChanged(*(undefined4 *)(this + 0x5c));
        }
        else if ((iVar2 == 3) && (iVar2 = Table_GetEntryIfValidB(), iVar2 != 0)) {
          if (*(int *)(this + 0x60) == 3) {
            Class_ClearMatchingSlots(*(undefined4 *)(this + 0x5c));
          }
          else {
            Wrap_SendControlMappingB(*(int *)(this + 0x60),*(undefined4 *)(this + 0x5c));
          }
        }
      }
      iVar2 = Cache_FindNextEntry();
    }
    this[0x50] = (Action_Tech)0x1;
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return;
}



// 00825a60  Global_ReleaseObject_00825a60

/* AI name (med): releases global object and clears pointer */

void Global_ReleaseObject_00825a60(void)

{
  if (DAT_01959628 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959628)(1);
  }
  DAT_01959628 = (undefined4 *)0x0;
  return;
}



// 00825a80  sr::Action_Player::ctor_dtor

void __thiscall sr::Action_Player::ctor_dtor(Action_Player *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5c5f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  StrRef_ReleasePair(uVar1);
  local_4 = 0xffffffff;
  gaia::Action::ctor_dtor((Action *)this);
  ExceptionList = local_c;
  return;
}



// 00825ae0  sr::Action_Player::vf3A

undefined1 __thiscall sr::Action_Player::vf3A(void)

{
  return 1;
}



// 00825af0  sr::Action_Player::vf3B

void __thiscall sr::Action_Player::vf3B(void)

{
  return;
}



// 00825b70  sr::Action_Player::ctor_dtor

Action_Player * __thiscall sr::Action_Player::ctor_dtor(Action_Player *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c628;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  gaia::Action::ctor_dtor((Action *)this,param_2);
  *(undefined ***)this = vftable;
  local_4 = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  Obj_InitFromString(uVar1);
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = DAT_01277b08;
  *(undefined4 *)(this + 100) = DAT_01277b0c;
  ExceptionList = local_c;
  return this;
}



// 00825bf0  sr::Action_Player::vf00

Action_Player * __thiscall sr::Action_Player::vf00(Action_Player *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00825c50  sr::Action_Player::vf01

void __thiscall sr::Action_Player::vf01(Action_Player *this,int *param_2,uint *param_3,int param_4)

{
  Action_Player *pAVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar2 = param_4;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c658;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  iVar5 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01959628);
  gaia::Action::vf01((Action *)this,param_2,uVar4,iVar5);
  if (*(int *)(iVar2 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4,uVar3);
    pAVar1 = this + 0x60;
    (**(code **)(*param_2 + 0x18))(pAVar1,8);
    (**(code **)(*param_2 + 0x18))(this + 0x6c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x68,4);
    if ((*(int *)pAVar1 != DAT_01277b08) || (*(int *)(this + 100) != DAT_01277b0c)) {
      Table_GetEntryOrThrow_0049d430(&param_4,pAVar1,iVar2);
      uStack_4 = 0;
      if (param_4 != 0) {
        std::bad_alloc::ctor_dtor(pAVar1,&param_4);
      }
      uStack_4 = 0xffffffff;
      RefTable_ReleaseThis();
    }
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      Stream_ReadWStringTemp(param_2,this + 0x70);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00825d70  sr::Action_Player::vf02

void __thiscall sr::Action_Player::vf02(Action_Player *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x6c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x68,4);
    Wrap_ArchiveWriteWString(param_2,this + 0x70);
  }
  return;
}



// 00825de0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c6a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103890,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Player");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959628 = ctor_dtor(local_24,DAT_01279d60,0x11,0x14b,2,&DAT_0110388c,&LAB_00825c20,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00825ee0  sr::Action_Player::vf33

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __thiscall sr::Action_Player::vf33(Action_Player *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 auStack_56 [2];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  OrderFormWeapon *pOStack_44;
  undefined1 *local_40;
  undefined4 local_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  int iStack_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c6d3;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Adept::AIInterface::vf33((AIInterface *)this,DAT_01106d90 ^ (uint)(auStack_56 + -10));
  if (this[0x50] == (Action_Player)0x0) {
    if (*(int *)(this + 0x58) == 0) {
      this[0x50] = (Action_Player)0x1;
      ExceptionList = local_14;
      return;
    }
    local_24 = std::bad_alloc::ctor_dtor();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 0;
    Obj_DispatchByStateCode(local_28);
    local_40 = local_28;
    local_3c = 0;
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while (piVar2 != (int *)0x0) {
      Pool_ReleaseNodes();
      cVar1 = (**(code **)(*piVar2 + 0xdc))();
      if ((cVar1 == '\0') || (5 < *(int *)(this + 0x58))) {
        cVar1 = Tree_IsAncestorOf(DAT_01279d84);
        if (cVar1 != '\0') {
          uVar5 = *(uint *)(piVar2[0x76] + 0x10) & 0xffff;
          piStack_30 = (int *)(&g_HandleTable)[uVar5 * 2];
          iStack_2c = (&g_HandleTable_check)[uVar5 * 2];
          if (iStack_2c == *(int *)(piVar2[0x76] + 0x10)) {
            piVar2 = piStack_30;
          }
          else {
            piVar2 = (int *)0x0;
          }
          cVar1 = Tree_IsAncestorOf(DAT_019579e8);
          if (cVar1 != '\0') {
            switch(*(undefined4 *)(this + 0x58)) {
            case 1:
              Connect_ValidateParamAndRespond(*(undefined4 *)(this + 0x6c),0xffffffff);
              break;
            case 2:
              Map_CheckKeyPresent(*(undefined4 *)(this + 0x6c));
              break;
            case 3:
              Net_SendIfStateChanged(*(undefined4 *)(this + 0x68),0xffffffff);
              break;
            case 4:
              Net_SendWithoutDefault(*(undefined4 *)(this + 0x68));
              break;
            case 6:
              cVar1 = (**(code **)(*piVar2 + 0x29c))(this + 0x60);
              if (cVar1 == '\0') {
                pOStack_44 = (OrderFormWeapon *)std::bad_alloc::ctor_dtor(0x70);
                local_c._0_1_ = 1;
                if (pOStack_44 == (OrderFormWeapon *)0x0) {
                  piVar6 = (int *)0x0;
                }
                else {
                  piVar6 = (int *)OrderFormWeapon::ctor_dtor
                                            (pOStack_44,this + 0x60,1,0,0,0,piVar2,
                                             OrderFormWeapon_AddCallback);
                }
                local_c = (uint)local_c._1_3_ << 8;
                Obj_SetLinkAndFlag(piVar2,7);
                (**(code **)(*piVar6 + 8))();
              }
              break;
            case 7:
              cVar1 = (**(code **)(*piVar2 + 0x2a0))(this + 0x60);
              uStack_48 = CONCAT31(uStack_48._1_3_,cVar1);
              uVar4 = uStack_48;
              if (cVar1 != '\a') {
                Table_GetSlotPtr(uStack_48);
                piVar6 = (int *)HandleTable_Lookup();
                if (piVar6 != (int *)0x0) {
                  (**(code **)(*piVar2 + 0x280))(uVar4);
                  (**(code **)(*piVar6 + 0x54))();
                }
              }
              break;
            case 8:
              (**(code **)(*piVar2 + 0x26c))(0);
              break;
            case 9:
              *(undefined1 *)((int)piVar2 + 0x349) = 1;
              break;
            case 10:
              *(undefined1 *)(piVar2 + 0xd2) = 0;
              *(undefined1 *)((int)piVar2 + 0x349) = 0;
              break;
            case 0xb:
              piVar2 = (int *)Table_GetEntryIfValidB();
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 0x138))(this + 0x60,0,7);
              }
              break;
            case 0xc:
              *(undefined1 *)(piVar2 + 0xd2) = 1;
            }
          }
        }
      }
      else {
        iStack_38 = (&g_HandleTable)[(piVar2[0xb8] & 0xffffU) * 2];
        iStack_34 = (&g_HandleTable_check)[(piVar2[0xb8] & 0xffffU) * 2];
        if (iStack_34 == piVar2[0xb8]) {
          iVar3 = iStack_38;
        }
        else {
          iVar3 = 0;
        }
        uStack_4c = *(undefined4 *)(iVar3 + 0x100);
        iVar3 = Cache_GetOrCreateEntry(&uStack_4c);
        switch(*(undefined4 *)(this + 0x58)) {
        case 1:
          Wrap_SendControlMapping(*(undefined4 *)(this + 0x6c),1,0,0xffffffff);
          break;
        case 2:
          Wrap_SendControlMapping(*(undefined4 *)(this + 0x6c),0,0,0xffffffff);
          break;
        case 3:
          Wrap_ForwardAction4(*(undefined4 *)(this + 0x68),1,0,0xffffffff);
          break;
        case 4:
          Wrap_ForwardAction4(*(undefined4 *)(this + 0x68),0,0,0xffffffff);
          break;
        case 5:
          uVar7 = 1;
          uVar4 = Handle_ResolveSelfPtr(1);
          uVar4 = Lookup_ResolveWithFilter(uVar4,uVar7);
          Actor_SetActiveState(uVar4);
          break;
        case 0xd:
          if (iVar3 != 0) {
            Node_UpdateStateViaLookup(&uStack_4c,*(int *)(iVar3 + 0x18) == 0);
          }
          break;
        case 0xe:
          if (iVar3 != 0) {
            Obj_SetFieldIfChanged(&uStack_4c,*(int *)(iVar3 + 0x20) == 0);
          }
          break;
        case 0xf:
          if (iVar3 != 0) {
            Node_SetValueMarkDirty(&uStack_4c,*(int *)(iVar3 + 0x1c) == 0);
          }
          break;
        case 0x10:
          if (iVar3 != 0) {
            Slot_SetFieldDirty(&uStack_4c,*(int *)(iVar3 + 0x24) == 0);
          }
        }
      }
      piVar2 = (int *)Cache_FindNextEntry();
    }
    this[0x50] = (Action_Player)0x1;
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return;
}



// 00826420  Global_ReleaseSingletonJ

/* AI name (med): deletes global object via vtable slot 0 */

void Global_ReleaseSingletonJ(void)

{
  if (DAT_0195962c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195962c)(1);
  }
  DAT_0195962c = (undefined4 *)0x0;
  return;
}



// 00826440  sr::Action_Magic::ctor_dtor

void __thiscall sr::Action_Magic::ctor_dtor(Action_Magic *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5c6f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  StrRef_ReleasePair(uVar1);
  local_4 = 0xffffffff;
  gaia::Action::ctor_dtor((Action *)this);
  ExceptionList = local_c;
  return;
}



// 008264a0  sr::Action_Magic::vf3A

undefined1 __thiscall sr::Action_Magic::vf3A(void)

{
  return 1;
}



// 008264b0  sr::Action_Magic::vf3B

void __thiscall sr::Action_Magic::vf3B(void)

{
  return;
}



// 00826520  sr::Action_Magic::ctor_dtor

Action_Magic * __thiscall sr::Action_Magic::ctor_dtor(Action_Magic *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c728;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  gaia::Action::ctor_dtor((Action *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  ExceptionList = local_c;
  return this;
}



// 00826580  sr::Action_Magic::vf00

Action_Magic * __thiscall sr::Action_Magic::vf00(Action_Magic *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008265e0  sr::Action_Magic::vf01

void __thiscall sr::Action_Magic::vf01(Action_Magic *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195962c);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      Wrap_ReleasePairReturnFirst(param_2,this + 0x60);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x8c,4);
    }
  }
  return;
}



// 00826680  sr::Action_Magic::vf02

void __thiscall sr::Action_Magic::vf02(Action_Magic *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
    Wrap_Call_00585c50(param_2,this + 0x60);
    (**(code **)(*param_2 + 0x1c))(this + 0x8c,4);
  }
  return;
}



// 008266e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c774;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011038bc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Magic");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195962c = ctor_dtor(local_24,DAT_01279d60,0x11,0x149,3,&DAT_011038b4,&LAB_008265b0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008267e0  sr::Action_Magic::vf33

void __thiscall sr::Action_Magic::vf33(Action_Magic *this)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_82 [22];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e5c798;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Adept::AIInterface::vf33((AIInterface *)this,DAT_01106d90 ^ (uint)(auStack_82 + -0xe));
  if (this[0x50] == (Action_Magic)0x0) {
    if (*(int *)(this + 0x58) == 0) {
      this[0x50] = (Action_Magic)0x1;
      ExceptionList = local_1c;
      return;
    }
    local_5c = std::bad_alloc::ctor_dtor();
    local_58 = 0;
    local_54 = 0xffffffff;
    local_14 = 0;
    Obj_DispatchByStateCode(local_60);
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    while (iVar2 != 0) {
      Pool_ReleaseNodes();
      cVar1 = Tree_IsAncestorOf(DAT_01279d84);
      if ((cVar1 != '\0') && (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) {
        iVar2 = *(int *)(this + 0x58);
        if (iVar2 == 1) {
          puVar3 = (undefined4 *)Vec3_GetFloatMaxStatic();
          local_6c = *puVar3;
          local_68 = puVar3[1];
          local_64 = puVar3[2];
          cVar1 = Str_IsBlankWide();
          if (cVar1 == '\0') {
            uVar4 = Handle_ResolveSelfPtr();
            iVar2 = Scene_ComputeAveragePosition(local_50,uVar4);
            local_6c = *(undefined4 *)(iVar2 + 0x24);
            local_68 = *(undefined4 *)(iVar2 + 0x28);
            local_64 = *(undefined4 *)(iVar2 + 0x2c);
          }
          Class_DispatchIfFound(*(undefined4 *)(this + 0x5c),&local_6c);
        }
        else if (iVar2 == 2) {
          Class_NotifyIfListNotEmpty(*(undefined4 *)(this + 0x5c));
        }
        else if ((iVar2 == 3) && (iVar2 = Table_GetEntryIfValidB(), iVar2 != 0)) {
          if (*(int *)(this + 0x8c) == 3) {
            Slot_ReleaseMatching(*(undefined4 *)(this + 0x5c));
          }
          else {
            Wrap_SendControlMappingB(*(int *)(this + 0x8c),*(undefined4 *)(this + 0x5c));
          }
        }
      }
      iVar2 = Cache_FindNextEntry();
    }
    this[0x50] = (Action_Magic)0x1;
    local_14 = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_1c;
  return;
}



// 00826b50  Singleton_ReleaseF

/* AI name (med): If global object set, calls virtual release(1), clears it */

void Singleton_ReleaseF(void)

{
  if (DAT_01959630 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959630)(1);
  }
  DAT_01959630 = (undefined4 *)0x0;
  return;
}



// 00826d80  sr::Action_HUD::vf02

void __thiscall sr::Action_HUD::vf02(Action_HUD *this,Action_HUD *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  Action_HUD *pAVar3;
  Action_HUD *pAStack_58;
  Action_HUD *pAStack_54;
  Action_HUD *pAStack_50;
  undefined4 uStack_4c;
  Action_HUD *pAStack_48;
  undefined4 uStack_44;
  Action_HUD *pAStack_40;
  undefined4 uStack_3c;
  Action_HUD *pAStack_38;
  undefined4 uStack_34;
  Action_HUD *pAStack_30;
  undefined4 uStack_2c;
  Action_HUD *pAStack_28;
  undefined4 uStack_24;
  Action_HUD *pAStack_20;
  undefined4 uStack_1c;
  Action_HUD *pAStack_18;
  int iStack_14;
  
  iStack_14 = param_3;
  pAStack_18 = param_2;
  uStack_1c = 0x826d95;
  gaia::Action::vf02();
  iVar2 = 0;
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_14 = 4;
    pAStack_18 = this + 0x5c;
    uStack_1c = 0x826daf;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_1c = 0x10;
    pAStack_20 = this + 0x170;
    uStack_24 = 0x826dc1;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_24 = 4;
    pAStack_28 = this + 0x68;
    uStack_2c = 0x826dd0;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_2c = 4;
    pAStack_30 = this + 0x6c;
    uStack_34 = 0x826ddf;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_34 = 4;
    pAStack_38 = this + 0x70;
    uStack_3c = 0x826dee;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_3c = 4;
    pAStack_40 = this + 0x74;
    uStack_44 = 0x826dfd;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_44 = 4;
    pAStack_48 = this + 0x1b0;
    uStack_4c = 0x826e0f;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_4c = 4;
    pAStack_50 = this + 0x1b4;
    pAStack_54 = (Action_HUD *)0x826e21;
    (**(code **)(*(int *)param_2 + 0x1c))();
    pAStack_54 = this + 0x84;
    pAStack_58 = param_2;
    Wrap_ArchiveWriteWString();
    Wrap_ArchiveWriteWString(param_2,this + 0xb0);
    pAStack_54 = (Action_HUD *)0x4;
    pAStack_58 = this + 0x60;
    (**(code **)(*(int *)param_2 + 0x1c))();
    pAVar3 = this + 0x180;
    (**(code **)(*(int *)param_2 + 0x1c))(pAVar3,0x10);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x78,0xc);
    Wrap_ArchiveWriteWString(param_2,this + 0xdc);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 100,4);
    Wrap_ArchiveWriteWString(param_2,this + 0x108);
    if (*(int *)(this + 0x164) == 0) {
      pAStack_58 = (Action_HUD *)0x0;
    }
    else {
      pAStack_58 = (Action_HUD *)((*(int *)(this + 0x168) - *(int *)(this + 0x164)) / 0x2c);
    }
    (**(code **)(*(int *)param_2 + 0x1c))(&pAStack_58,4);
    iVar1 = 0;
    if (0 < (int)pAVar3) {
      do {
        Wrap_ArchiveWriteWString(param_2,*(int *)(this + 0x164) + iVar2);
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x2c;
      } while (iVar1 < (int)pAVar3);
    }
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 400,0x10);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x1a0,0x10);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x1b8,4);
    Wrap_ArchiveWriteWString(param_2,this + 0x134);
  }
  return;
}



// 00826f60  Effect_DispatchByState

/* AI guess (low): Effect_DispatchByState - switches on state to build effect
   AI name (med): switches on state to build effect */

void Effect_DispatchByState(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  LONG LVar6;
  int in_ECX;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c7e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Table_LookupIdValue_00442090(DAT_01106d90 ^ (uint)(auStack_24 + -0x14));
  if (iVar2 != 0) {
    switch(*(undefined4 *)(in_ECX + 100)) {
    case 0:
    case 2:
    case 3:
    case 4:
      uVar5 = Handle_ResolveSelfPtr();
      uStack_28 = 0;
      uStack_4 = 2;
      if ((*(char *)(iVar2 + 0x58) == '\0') || (cVar1 = Str_IsBlankWide(), cVar1 != '\0')) {
        SharedBuf_CopyWithAddRef(auStack_10,uVar5);
        uStack_4 = CONCAT31(uStack_4._1_3_,4);
        Text_ExpandTimeTokens();
        SmartPtr_AssignRefcounted();
        StrBuf_Release();
      }
      else {
        SharedBuf_CopyWithAddRef(auStack_18,uVar5);
        uStack_4 = CONCAT31(uStack_4._1_3_,3);
        Text_ExpandTimeTokens();
        SmartPtr_AssignRefcounted();
        StrBuf_Release();
      }
      uStack_4 = CONCAT31(uStack_4._1_3_,2);
      StrBuf_Release();
      iVar2 = *(int *)(in_ECX + 100);
      uVar5 = 0;
      if (iVar2 == 3) {
        uVar5 = 1;
      }
      else if (iVar2 == 4) {
        uVar5 = 2;
      }
      iVar3 = *(int *)(in_ECX + 0x5c);
      if (iVar3 == 0xb) {
        List_FindAndNotify(uVar5,&uStack_28,iVar2 != 0,0xbff0000000000000);
      }
      else if (iVar3 == 0xf) {
        List_DispatchToMatchingEntity(uVar5,&uStack_28,in_ECX + 400,iVar2 != 0,0xbff0000000000000);
      }
      else if (iVar3 == 0x10) {
        Components_NotifyByOwner
                  (uVar5,&uStack_28,in_ECX + 400,in_ECX + 0x1a0,(double)*(int *)(in_ECX + 0x1b8),
                   CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0),0xbff0000000000000);
      }
      if ((uStack_28 != 0) && (LVar6 = InterlockedDecrement((LONG *)(uStack_28 + -4)), LVar6 == 0))
      {
        Mem_FreeOrRelease(uStack_28 + -4,DAT_011e86d8);
      }
      break;
    case 1:
      uVar5 = Handle_ResolveSelfPtr();
      iVar3 = Table_LookupIdValueB();
      if (iVar3 != 0) {
        if ((*(char *)(iVar2 + 0x58) == '\0') || (cVar1 = Str_IsBlankWide(), cVar1 != '\0')) {
          uVar4 = SharedBuf_CopyWithAddRef(auStack_20,uVar5);
          uStack_4 = 1;
          Obj_ReplaceRefAndInitState(uVar4,in_ECX + 0x160,uVar5);
          StrBuf_Release();
          ExceptionList = local_c;
          return;
        }
        uVar4 = SharedBuf_CopyWithAddRef(auStack_24,uVar5);
        uStack_4 = 0;
        Obj_ReplaceRefAndInitState(uVar4,in_ECX + 0x160,uVar5);
        StrBuf_Release();
        ExceptionList = local_c;
        return;
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00827240  Array_DestroyElemRange2c

/* AI name (med): loops 0x2c-byte elements calling destroy helper */

int Array_DestroyElemRange2c(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e5c821;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    local_8 = 1;
    if (param_3 != 0) {
      Init_ZeroFieldsAndAssignB(param_1);
    }
    param_3 = param_3 + 0x2c;
  }
  ExceptionList = local_10;
  return param_3;
}



// 008272a6  Catch_All@008272a6

void Catch_All_008272a6(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    StrRef_ReleasePair();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00827390  sr::Action_HUD::ctor_dtor

Action_HUD * __thiscall sr::Action_HUD::ctor_dtor(Action_HUD *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c88e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  gaia::Action::ctor_dtor((Action *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  local_4._0_1_ = 1;
  Obj_InitFromString();
  local_4._0_1_ = 2;
  Obj_InitFromString();
  local_4._0_1_ = 3;
  Obj_InitFromString();
  local_4 = CONCAT31(local_4._1_3_,4);
  Obj_InitFromString();
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x58) = 1;
  ExceptionList = local_c;
  return this;
}



// 00827450  sr::Action_HUD::vf3A

undefined1 __thiscall sr::Action_HUD::vf3A(void)

{
  return 1;
}



// 00827460  sr::Action_HUD::vf3B

void __thiscall sr::Action_HUD::vf3B(void)

{
  return;
}



// 00827470  sr::Action_HUD::ctor_dtor

void __thiscall sr::Action_HUD::ctor_dtor(Action_HUD *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e5c8fe;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 5;
  Vec_ClearStride2C(uVar1);
  local_4._0_1_ = 4;
  StrRef_ReleasePair();
  local_4._0_1_ = 3;
  StrRef_ReleasePair();
  local_4._0_1_ = 2;
  StrRef_ReleasePair();
  local_4._0_1_ = 1;
  StrRef_ReleasePair();
  local_4 = (uint)local_4._1_3_ << 8;
  StrRef_ReleasePair();
  local_4 = 0xffffffff;
  gaia::Action::ctor_dtor((Action *)this);
  ExceptionList = local_c;
  return;
}



// 00827530  Actor_UpdateWeaponList

/* AI guess (low): Actor_UpdateWeaponList - Iterates actor weapon list with callbacks
   AI name (med): iterates actor weapon list with callbacks */

void Actor_UpdateWeaponList(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  LONG LVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  float10 fVar8;
  undefined1 auStack_f6 [2];
  int iStack_c4;
  int local_c0;
  int iStack_bc;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined4 local_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined1 local_90 [4];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  void *local_4c;
  undefined1 *puStack_48;
  int local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e5c930;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  local_8c = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_f6 + -10));
  local_88 = 0;
  local_84 = 0xffffffff;
  local_44 = 0;
  Obj_DispatchByStateCode(local_90);
  local_b0 = local_90;
  local_ac = 0;
  Cache_ReclaimStaleNodes();
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar4 = (&g_HandleTable)[uVar7 * 2];
  local_b8 = CONCAT44((&g_HandleTable_check)[uVar7 * 2],uVar4);
  if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar4 = 0;
  }
  iVar2 = Lookup_ResolveWithFilter(uVar4,1);
  local_c0 = 0;
  if (iVar2 != 0) {
    local_c0 = iVar2;
  }
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    uVar4 = 0;
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar3 + 0xdc))();
    if (cVar1 != '\0') {
      iStack_a8 = (&g_HandleTable)[(piVar3[0xb8] & 0xffffU) * 2];
      iStack_a4 = (&g_HandleTable_check)[(piVar3[0xb8] & 0xffffU) * 2];
      if (iStack_a4 == piVar3[0xb8]) {
        iStack_c4 = iStack_a8;
      }
      else {
        iStack_c4 = 0;
      }
      iVar2 = Handle_LookupWithCheck();
      if (iVar2 != 0) {
        uVar7 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
        uStack_a0 = (&g_HandleTable)[uVar7 * 2];
        iStack_9c = (&g_HandleTable_check)[uVar7 * 2];
        if (iStack_9c == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
          uVar4 = uStack_a0;
        }
        else {
          uVar4 = 0;
        }
        uVar4 = SharedBuf_CopyWithAddRef(&iStack_bc,uVar4);
        iVar2 = in_ECX + 0x180;
        local_44._0_1_ = 1;
        uVar4 = std::bad_alloc::ctor_dtor
                          (local_c0,uVar4,in_ECX + 0x78,*(undefined4 *)(in_ECX + 0x60),iVar2,iVar2,
                           iVar2,iVar2,0xbff0000000000000,0,0xbff0000000000000,0xbff0000000000000,1,
                           1);
        local_44 = (uint)local_44._1_3_ << 8;
        if ((iStack_bc != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_bc + -4)), LVar5 == 0)
           ) {
          Mem_FreeOrRelease(iStack_bc + -4,DAT_011e86d8);
        }
      }
      uVar7 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
      uStack_98 = (&g_HandleTable)[uVar7 * 2];
      iStack_94 = (&g_HandleTable_check)[uVar7 * 2];
      if (iStack_94 == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
        uVar6 = uStack_98;
      }
      else {
        uVar6 = 0;
      }
      fVar8 = (float10)Value_EvaluateByState(uVar6);
      local_b8 = (longlong)ROUND(fVar8);
      *(undefined4 *)(iStack_c4 + 0x5b4 + (int)local_b8 * 4) = uVar4;
    }
    piVar3 = (int *)Cache_FindNextEntry();
  }
  local_44 = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_4c;
  return;
}



// 00827820  Scene_NotifyActiveEntities

/* AI guess (low): Scene_ForEachActiveEntity_00827820 - iterates object list, virtual check,
   handle-based notify
   AI name (med): iterates active entities, virtual check, notify */

void Scene_NotifyActiveEntities(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  undefined1 auStack_46 [2];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c968;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_46 + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  Obj_DispatchByStateCode(local_28);
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  if (piVar2 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      cVar1 = (**(code **)(*piVar2 + 0xdc))();
      if (cVar1 != '\0') {
        iVar7 = (&g_HandleTable)[(piVar2[0xb8] & 0xffffU) * 2];
        if ((&g_HandleTable_check)[(piVar2[0xb8] & 0xffffU) * 2] != piVar2[0xb8]) {
          iVar7 = 0;
        }
        iVar3 = Handle_LookupWithCheck();
        uVar6 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
        uVar4 = (&g_HandleTable)[uVar6 * 2];
        if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
          uVar4 = 0;
        }
        Value_EvaluateByState(uVar4);
        iVar5 = Math_RoundDoubleToInt64();
        if (iVar3 != 0) {
          Entry_RemoveAndReleaseStr(*(undefined4 *)(iVar7 + 0x5b4 + iVar5 * 4));
        }
      }
      piVar2 = (int *)Cache_FindNextEntry();
    } while (piVar2 != (int *)0x0);
  }
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return;
}



// 008279c0  Actors_NotifyMatchingEntities

/* AI name (med): Iterates entity list notifying matching actors */

void Actors_NotifyMatchingEntities(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int in_ECX;
  undefined1 auStack_3e [22];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c998;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_3e + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  Obj_DispatchByStateCode(local_28);
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    cVar2 = (**(code **)(*piVar3 + 0xdc))();
    if ((((cVar2 != '\0') &&
         (iVar1 = (&g_HandleTable)[(piVar3[0xb8] & 0xffffU) * 2],
         (&g_HandleTable_check)[(piVar3[0xb8] & 0xffffU) * 2] == piVar3[0xb8])) && (iVar1 != 0)) &&
       (((cVar2 = Tree_IsAncestorOf(DAT_01957a30), cVar2 != '\0' &&
         (uVar4 = *(uint *)(iVar1 + 0x690) & 0xffff,
         (&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar1 + 0x690))) &&
        ((&g_HandleTable)[uVar4 * 2] != 0)))) {
      piVar3 = (int *)Find_ObjectByKey(*(undefined4 *)(in_ECX + 0x58));
      (**(code **)(*piVar3 + 0x38))(param_1);
    }
    piVar3 = (int *)Cache_FindNextEntry();
  }
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return;
}



// 00827b60  Net_BroadcastStateToEntries

/* AI guess (low): Net_BroadcastStateToEntries - Iterates entries, copies state fields to matching
   records
   AI name (med): copies state fields to matching records */

void Net_BroadcastStateToEntries(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined1 auStack_46 [30];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c9c8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_46 + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  Obj_DispatchByStateCode(local_28);
  Cache_ReclaimStaleNodes();
  piVar4 = (int *)Cache_FindNextEntry();
  while (piVar4 != (int *)0x0) {
    Pool_ReleaseNodes();
    cVar3 = (**(code **)(*piVar4 + 0xdc))();
    if ((((cVar3 != '\0') &&
         (iVar6 = (&g_HandleTable)[(piVar4[0xb8] & 0xffffU) * 2],
         (&g_HandleTable_check)[(piVar4[0xb8] & 0xffffU) * 2] == piVar4[0xb8])) && (iVar6 != 0)) &&
       (((cVar3 = Tree_IsAncestorOf(DAT_01957a30), cVar3 != '\0' &&
         (uVar5 = *(uint *)(iVar6 + 0x690) & 0xffff,
         (&g_HandleTable_check)[uVar5 * 2] == *(int *)(iVar6 + 0x690))) &&
        ((&g_HandleTable)[uVar5 * 2] != 0)))) {
      iVar6 = Find_ObjectByKey(*(undefined4 *)(in_ECX + 0x58));
      fVar1 = *(float *)(in_ECX + 0x6c);
      fVar2 = *(float *)(in_ECX + 0x70);
      *(double *)(iVar6 + 0x50) = (double)*(float *)(in_ECX + 0x68);
      *(double *)(iVar6 + 0x58) = (double)fVar1;
      *(double *)(iVar6 + 0x60) = (double)fVar2;
      *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(in_ECX + 0x1b4);
      *(undefined4 *)(iVar6 + 0x70) = *(undefined4 *)(in_ECX + 0x170);
      *(undefined4 *)(iVar6 + 0x74) = *(undefined4 *)(in_ECX + 0x174);
      *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(in_ECX + 0x178);
      *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(in_ECX + 0x17c);
      *(undefined1 *)(iVar6 + 0x8c) = 1;
      *(undefined8 *)(iVar6 + 0x48) = *(undefined8 *)(DAT_0126deec + 0x30);
      *(undefined4 *)(iVar6 + 0x80) = 0;
      *(undefined4 *)(iVar6 + 0x88) = 0;
    }
    piVar4 = (int *)Cache_FindNextEntry();
  }
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return;
}



// 00827d70  sr::Action_HUD::vf33

void __thiscall sr::Action_HUD::vf33(Action_HUD *this)

{
  int *piVar1;
  int *piVar2;
  
  Adept::AIInterface::vf33();
  if (this[0x50] == (Action_HUD)0x0) {
    Table_LookupIdValue_00442090();
    piVar1 = (int *)Table_LookupIdValueB();
    piVar2 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar2 = piVar1;
    }
    switch(*(undefined4 *)(this + 0x5c)) {
    case 1:
      Dispatch_ActiveHandlers(1);
      this[0x50] = (Action_HUD)0x1;
      return;
    case 2:
      Dispatch_ActiveHandlers(0);
      this[0x50] = (Action_HUD)0x1;
      return;
    case 3:
      (**(code **)(*piVar2 + 0x38))(1);
      this[0x50] = (Action_HUD)0x1;
      return;
    case 4:
      (**(code **)(*piVar2 + 0x38))(0);
      this[0x50] = (Action_HUD)0x1;
      return;
    case 5:
      Obj_SetVec4Field0xC0(this + 0x170);
      this[0x50] = (Action_HUD)0x1;
      return;
    case 6:
      Obj_InitDefaultFields
                (*(undefined4 *)(this + 0x1b0),*(undefined4 *)(this + 0x68),
                 *(undefined4 *)(this + 0x70),*(undefined4 *)(this + 0x6c));
      this[0x50] = (Action_HUD)0x1;
      return;
    case 7:
      Obj_CheckCountSetState3();
      this[0x50] = (Action_HUD)0x1;
      return;
    case 8:
      Obj_InitFieldBlock0xD0
                (*(undefined4 *)(this + 0x1b0),*(undefined4 *)(this + 0x1b4),
                 *(undefined4 *)(this + 0x68),*(undefined4 *)(this + 0x70),
                 *(undefined4 *)(this + 0x74),*(undefined4 *)(this + 0x6c));
      this[0x50] = (Action_HUD)0x1;
      return;
    case 9:
      Actor_UpdateWeaponList();
      this[0x50] = (Action_HUD)0x1;
      return;
    case 10:
      Scene_NotifyActiveEntities();
      this[0x50] = (Action_HUD)0x1;
      return;
    case 0xb:
    case 0xf:
    case 0x10:
      Effect_DispatchByState();
      this[0x50] = (Action_HUD)0x1;
      return;
    case 0xc:
      Actors_NotifyMatchingEntities(1);
      this[0x50] = (Action_HUD)0x1;
      return;
    case 0xd:
      Actors_NotifyMatchingEntities(0);
      this[0x50] = (Action_HUD)0x1;
      return;
    case 0xe:
      Net_BroadcastStateToEntries();
    }
    this[0x50] = (Action_HUD)0x1;
  }
  return;
}



// 00827f20  Vec_ReserveRecord2C

/* AI name (med): Reserves capacity for 0x2C-byte records */

void Vec_ReserveRecord2C(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5c9f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x5d1745d < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar2 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar2 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x2c;
  }
  if (uVar2 < param_1) {
    iVar3 = std::bad_alloc::ctor_dtor(param_1);
    local_8 = 0;
    Array_DestroyElemRange2c(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    local_8 = 0xffffffff;
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(in_ECX + 8) - iVar1) / 0x2c;
      Array_DestroyElemRange(iVar1,*(undefined4 *)(in_ECX + 8));
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x2c + iVar3;
    *(int *)(in_ECX + 8) = iVar4 * 0x2c + iVar3;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 00828027  Catch_All@00828027

void Catch_All_00828027(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00828070  sr::Action_HUD::vf00

Action_HUD * __thiscall sr::Action_HUD::vf00(Action_HUD *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008280a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ca34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011038f0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_HUD");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959630 = ctor_dtor(local_24,DAT_01279d60,0x11,0x147,8,&DAT_011038e0,&LAB_00828040,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008281a0  sr::Action_HUD::vf01

void __thiscall sr::Action_HUD::vf01(Action_HUD *this,int *param_2,uint *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined1 auStack_3a [2];
  undefined1 auStack_38 [44];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar4 = param_4;
  puVar5 = param_3;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ca58;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_3a + -0x12);
  ExceptionList = &local_c;
  iVar6 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01959630);
  piVar1 = param_2;
  gaia::Action::vf01((Action *)this,param_2,uVar3,iVar6);
  if (*(int *)(iVar4 + 0xc) < 1) {
    if (0x1fffff < (*puVar5 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(this + 0x5c,4,uVar2);
    }
    if (0x2fffff < (*puVar5 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(this + 0x170,0x10);
      (**(code **)(*piVar1 + 0x18))(this + 0x68,4);
      (**(code **)(*piVar1 + 0x18))(this + 0x6c,4);
      (**(code **)(*piVar1 + 0x18))(this + 0x70,4);
      (**(code **)(*piVar1 + 0x18))(this + 0x74,4);
      (**(code **)(*piVar1 + 0x18))(this + 0x1b0,4);
      (**(code **)(*piVar1 + 0x18))(this + 0x1b4,4);
    }
    if (0x3fffff < (*puVar5 & 0xfff00000)) {
      Stream_ReadWStringTemp(piVar1,this + 0x84);
      Stream_ReadWStringTemp(piVar1,this + 0xb0);
      (**(code **)(*piVar1 + 0x18))(this + 0x60,4);
      (**(code **)(*piVar1 + 0x18))(this + 0x180,0x10);
      (**(code **)(*piVar1 + 0x18))(this + 0x78,0xc);
    }
    if (0x4fffff < (*puVar5 & 0xfff00000)) {
      Stream_ReadWStringTemp(piVar1,this + 0xdc);
      (**(code **)(*piVar1 + 0x18))(this + 100,4);
      Stream_ReadWStringTemp(piVar1,this + 0x108);
      (**(code **)(*piVar1 + 0x18))(&param_2,4);
      Vec_ReserveRecord2C(param_4);
      iVar4 = 0;
      if (0 < param_4) {
        do {
          Obj_InitFromString();
          uStack_4 = 0;
          Stream_ReadWStringTemp(piVar1,auStack_38);
          Vec_EmplaceBack0x2c(auStack_38);
          uStack_4 = 0xffffffff;
          StrRef_ReleasePair();
          iVar4 = iVar4 + 1;
        } while (iVar4 < param_4);
      }
      puVar5 = param_3;
    }
    if (0x5fffff < (*puVar5 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(this + 0x58,4);
    }
    if (0x6fffff < (*puVar5 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(this + 400,0x10);
      (**(code **)(*piVar1 + 0x18))(this + 0x1a0,0x10);
      (**(code **)(*piVar1 + 0x18))(this + 0x1b8,4);
    }
    if (0x7fffff < (*puVar5 & 0xfff00000)) {
      Stream_ReadWStringTemp(piVar1,this + 0x134);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00828490  Global_ReleaseInstance_00828490

/* AI name (med): Releases global instance pointer with flag 1, clears it */

void Global_ReleaseInstance_00828490(void)

{
  if (DAT_01959634 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959634)(1);
  }
  DAT_01959634 = (undefined4 *)0x0;
  return;
}



// 008284c0  sr::Action_Vocalization::vf3A

undefined1 __thiscall sr::Action_Vocalization::vf3A(void)

{
  return 1;
}



// 008284d0  sr::Action_Vocalization::vf3B

void __thiscall sr::Action_Vocalization::vf3B(void)

{
  return;
}



// 00828560  sr::Action_Vocalization::vf00

Action_Vocalization * __thiscall
sr::Action_Vocalization::vf00(Action_Vocalization *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008285e0  sr::Action_Vocalization::vf01

void __thiscall
sr::Action_Vocalization::vf01(Action_Vocalization *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959634);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    (**(code **)(*param_2 + 0x18))(this + 0x60,8);
  }
  return;
}



// 00828640  sr::Action_Vocalization::vf02

void __thiscall sr::Action_Vocalization::vf02(Action_Vocalization *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,8);
  }
  return;
}



// 00828680  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5caa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103910,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Vocalization");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959634 = ctor_dtor(local_24,DAT_01279d60,0x11,0x1aa,1,&DAT_01959638,&LAB_00828590,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00828780  sr::Action_Vocalization::vf33

void __thiscall sr::Action_Vocalization::vf33(Action_Vocalization *this)

{
  int *piVar1;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5cac8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Adept::AIInterface::vf33();
  if (this[0x50] == (Action_Vocalization)0x0) {
    std::bad_alloc::ctor_dtor();
    local_c = 0;
    Obj_DispatchByStateCode();
    Cache_ReclaimStaleNodes();
    piVar1 = (int *)Cache_FindNextEntry();
    while (piVar1 != (int *)0x0) {
      Pool_ReleaseNodes();
      if (*(int *)(this + 0x58) == 1) {
        (**(code **)(*piVar1 + 0x110))();
      }
      piVar1 = (int *)Cache_FindNextEntry();
    }
    this[0x50] = (Action_Vocalization)0x1;
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return;
}



// 00828900  Singleton_ReleaseDAT_0195963c

/* AI name (med): releases global DAT_0195963c via vtable */

void Singleton_ReleaseDAT_0195963c(void)

{
  if (DAT_0195963c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195963c)(1);
  }
  DAT_0195963c = (undefined4 *)0x0;
  return;
}



// 00828950  sr::Action_File::vf3A

undefined1 __thiscall sr::Action_File::vf3A(void)

{
  return 1;
}



// 00828960  sr::Action_File::vf3B

void __thiscall sr::Action_File::vf3B(void)

{
  return;
}



// 00828980  sr::Action_File::vf33

void __thiscall sr::Action_File::vf33(Action_File *this)

{
  Adept::AIInterface::vf33();
  if (this[0x50] == (Action_File)0x0) {
    this[0x50] = (Action_File)0x1;
  }
  return;
}



// 00828a70  sr::Action_File::vf00

Action_File * __thiscall sr::Action_File::vf00(Action_File *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00828aa0  sr::Action_File::vf01

void __thiscall sr::Action_File::vf01(Action_File *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195963c);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
    }
  }
  return;
}



// 00828b20  sr::Action_File::vf02

void __thiscall sr::Action_File::vf02(Action_File *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
  }
  return;
}



// 00828b60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cb14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103944,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_File");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195963c = ctor_dtor(local_24,DAT_01279d60,0x11,0x145,3,&DAT_0110393c,&LAB_00828a30,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00828ca0  Global_ReleaseSingleton_01959640

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_01959640(void)

{
  if (DAT_01959640 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959640)(1);
  }
  DAT_01959640 = (undefined4 *)0x0;
  return;
}



// 00828dd0  List_MoveNodeBefore_00828dd0

/* AI name (med): Unlinks node and relinks it into list order */

void List_MoveNodeBefore_00828dd0(int *param_1)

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



// 00828e60  Tree_SkipToNextNode

/* AI name (med): walks tree links to next valid node */

void Tree_SkipToNextNode(int param_1)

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



// 00828e80  List_WalkToSentinel_00828e80

/* AI name (med): walks linked list until flag at +0x15 */

void List_WalkToSentinel_00828e80(int *param_1)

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



// 00828f20  sr::Action_Effect::vf04

void __thiscall sr::Action_Effect::vf04(Action_Effect *this)

{
  this[0x99] = (Action_Effect)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  gaia::Action_Migrate::vf04();
  return;
}



// 00828fa0  Map_FindLowerBound2

/* AI name (med): tree search comparing ushort keys */

undefined4 * Map_FindLowerBound2(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = puVar3;
    puVar7 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar7;
      puVar4 = (ushort *)puVar3[3];
      puVar6 = (ushort *)*param_1;
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00828fe6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00828feb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00828fe6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_00828feb:
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar7 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  return puVar3;
}



// 00829020  Tree_RotateNode

/* AI name (med): rotates tree node pointers */

void Tree_RotateNode(int param_1)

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



// 00829080  Tree_IterPrevB

/* AI name (med): steps tree iterator to previous node */

void Tree_IterPrevB(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x15) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x15) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x15);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x15);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x15);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  if (*(char *)(*in_ECX + 0x15) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 008290e0  Tree_IncrementIter

/* AI name (med): advances tree iterator, same pattern */

void Tree_IncrementIter(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 00829180  sr::Action_Effect::ctor_dtor

Action_Effect * __thiscall sr::Action_Effect::ctor_dtor(Action_Effect *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cb43;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  gaia::Action::ctor_dtor((Action *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  local_4 = 1;
  Obj_InitFromString(uVar1);
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0x58) = DAT_01277b08;
  *(undefined4 *)(this + 0x5c) = DAT_01277b0c;
  this[0x99] = (Action_Effect)0x0;
  ExceptionList = local_c;
  return this;
}



// 00829210  sr::Action_Effect::vf3A

undefined1 __thiscall sr::Action_Effect::vf3A(void)

{
  return 1;
}



// 00829220  sr::Action_Effect::vf3B

void __thiscall sr::Action_Effect::vf3B(void)

{
  return;
}



// 00829230  sr::Action_Effect::ctor_dtor

void __thiscall sr::Action_Effect::ctor_dtor(Action_Effect *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5cb73;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  if (*(int *)(this + 0x94) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x94) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x94) + -4,DAT_011e86d8);
    }
  }
  StrRef_ReleasePair(uVar1);
  if (*(int *)(this + 0x60) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x60) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x60) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  gaia::Action::ctor_dtor((Action *)this);
  ExceptionList = local_c;
  return;
}



// 008292f0  sr::Action_Effect::vf01

void __thiscall sr::Action_Effect::vf01(Action_Effect *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959640);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    if ((*param_3 & 0xfff00000) < 0x200000) {
      *(undefined4 *)(this + 0xa4) = 0;
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0xa4,4);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x58,8);
    Obj_ReleaseVirtualPtr(param_2,this + 0x60);
    Wrap_ReleasePairReturnFirst(param_2,this + 100);
    (**(code **)(*param_2 + 0x18))(this + 0x90,1);
    Stream_ReadWString(param_2,this + 0x94);
    (**(code **)(*param_2 + 0x18))(this + 0x98,1);
    (**(code **)(*param_2 + 0x18))(this + 0x99,1);
  }
  return;
}



// 008293d0  sr::Action_Effect::vf02

void __thiscall sr::Action_Effect::vf02(Action_Effect *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0xa4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x58,8);
    Stream_WriteString(param_2,this + 0x60);
    Wrap_Call_00585c50(param_2,this + 100);
    (**(code **)(*param_2 + 0x1c))(this + 0x90,1);
    Archive_WriteWString(param_2,this + 0x94);
    (**(code **)(*param_2 + 0x1c))(this + 0x98,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x99,1);
  }
  return;
}



// 008294a0  Str_ReleaseRef

/* AI name (med): decrements refcount on string buffer */

void Str_ReleaseRef(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00829520  Thunk_008290E0

/* AI name (med): Forwards call to 008290E0 with no arguments */

void Thunk_008290E0(void)

{
  Tree_IncrementIter();
  return;
}



// 00829530  Thunk_TreeIterPrevB

/* AI guess (low): Wrap_Unk00829080 - single call wrapper
   AI name (high): single forwarding call to tree iterator */

void Thunk_TreeIterPrevB(void)

{
  Tree_IterPrevB();
  return;
}



// 008295f0  sr::Action_Effect::vf00

Action_Effect * __thiscall sr::Action_Effect::vf00(Action_Effect *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00829620  Iter_CopyFromPtrs

/* AI guess (low): Iter_CopyFrom - copies iterator fields
   AI name (med): copies iterator fields from source */

void Iter_CopyFromPtrs(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[1] = param_1[1];
    in_ECX[2] = *(int *)(iVar1 + 4);
  }
  return;
}



// 00829650  Map_LookupWideString

/* AI name (med): wide string tree lookup, returns node pointer */

void Map_LookupWideString(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = Map_FindLowerBound2(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00829696:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0082969b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00829696;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0082969b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 008296d0  Thunk_TreeIncrementIter

/* AI guess (low): Thunk_ResetSubsystem008290E0 - Forwards to subsystem reset routine
   AI name (high): single forwarding call to tree increment */

void Thunk_TreeIncrementIter(void)

{
  Tree_IncrementIter();
  return;
}



// 008296e0  Thunk_FUN_00829080

/* AI name (med): single tail call wrapper to FUN_00829080 */

void Thunk_FUN_00829080(void)

{
  Tree_IterPrevB();
  return;
}



// 00829740  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cbb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110396c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Effect");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959640 = ctor_dtor(local_24,DAT_01279d60,0x11,0x143,2,&DAT_01103968,&LAB_008295c0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00829840  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Map_LookupWideString(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 00829880  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01279c10);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110396c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  iVar1 = *param_4;
  puVar2[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puVar2[4] = param_4[1];
  *(undefined1 *)(puVar2 + 5) = param_5;
  *(undefined1 *)((int)puVar2 + 0x15) = 0;
  return puVar2;
}



// 00829910  Pair_InitFromWideLookup

/* AI guess (low): Pair_InitFromNode - Initializes pair from node and range helper
   AI name (med): initializes pair from node and wide lookup */

int * Pair_InitFromWideLookup(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Map_LookupWideString(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 00829950  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cbd9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          Tree_RotateNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        List_MoveNodeBefore_00828dd0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          List_MoveNodeBefore_00828dd0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 00829b40  StrMap_FindOrInsert

/* AI name (med): string-key tree search returning node or insert point */

void StrMap_FindOrInsert(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar8 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00829b96:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00829b9b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00829b96;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00829b9b:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    Tree_IterPrevB();
  }
  puVar7 = param_2;
  cVar2 = Ustr_IsLess_Alt(puVar5 + 3,param_2);
  if (cVar2 == '\0') {
    *param_1 = puVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar8,puVar5,puVar7);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 00829c50  Map_FindOrInsertStr

/* AI name (med): map find or emplace with string keys */

undefined4 * Map_FindOrInsertStr(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      Tree_IterPrevB();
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
      Tree_IncrementIter();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_00829dcb;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_00829dcb:
  puVar4 = (undefined4 *)StrMap_FindOrInsert(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 00829df0  StringMap_FindOrInsertWide

/* AI name (med): Looks up wide-string key in map, inserting if absent */

int StringMap_FindOrInsertWide(int *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  ushort *puVar7;
  bool bVar8;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cc08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Map_FindLowerBound2(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_00829e56:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00829e5b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_00829e56;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_00829e5b:
    if (-1 < iVar4) goto LAB_00829eb6;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)Map_FindOrInsertStr(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_00829eb6:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 00829ef0  Obj_SetOwnerFromParam

/* AI guess (low): Obj_SetOwnerFromParam - stores owner pointer and optional value from param
   AI name (med): stores owner pointer, optional wide string */

void Obj_SetOwnerFromParam(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xa0) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    if (param_1 != 0) {
      uVar3 = *(undefined4 *)(param_1 + 4);
    }
    puVar2 = (undefined4 *)StringMap_FindOrInsertWide(in_ECX + 0x94);
    *puVar2 = uVar3;
  }
  return;
}



// 00829f70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(OrderFormsrEvent *param_1)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  OrderFormsrEvent *pOVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  void *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = (int *)param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cc3b;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(local_18 + -5);
  ExceptionList = &local_c;
  local_1c = (void *)0x3;
  cVar3 = Tree_IsAncestorOf(DAT_01279f44);
  if (cVar3 != '\0') {
    puVar5 = (undefined4 *)Handle_ResolveAndQuery(&param_1);
    local_1c = (void *)*puVar5;
  }
  pOVar6 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
  if (pOVar6 == (OrderFormsrEvent *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110396c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  param_1 = pOVar6;
  piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                            (pOVar6,in_ECX + 0x58,&local_1c,3,0,0,0,0,Entity_CloneFromTemplate);
  local_4 = 0xffffffff;
  (**(code **)(*piVar7 + 0x20))(piVar2,piVar2,*(undefined1 *)(in_ECX + 0x90),0,uVar4);
  piVar7[0x21] = piVar2[0x20];
  cVar3 = String_IsBlankWs();
  if (cVar3 == '\0') {
    iVar8 = (**(code **)(*piVar2 + 0x1a8))(in_ECX + 0x60);
    if (iVar8 == 0) {
      piVar7[0x1b] = 0;
    }
    else {
      piVar7[0x1b] = *(int *)(iVar8 + 4);
    }
  }
  pcVar1 = *(code **)(*piVar7 + 8);
  piVar7[7] = (int)&LAB_00829f40;
  piVar7[6] = in_ECX;
  (*pcVar1)();
  *(int **)(in_ECX + 0x9c) = piVar7;
  *(undefined1 *)(in_ECX + 0x99) = 1;
  ExceptionList = local_1c;
  return;
}



// 0082a0c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  OrderFormsrEvent *pOVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  undefined1 auStack_a2 [2];
  undefined4 local_a0 [2];
  OrderFormsrEvent *local_98;
  int local_94;
  undefined **local_8c [3];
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
  undefined1 local_50 [16];
  void *pvStack_40;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e5cc6e;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  local_98 = (OrderFormsrEvent *)(&g_HandleTable)[uVar7 * 2];
  local_94 = (&g_HandleTable_check)[uVar7 * 2];
  if (local_94 == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar6 = local_98;
  }
  else {
    uVar6 = 0;
  }
  puVar3 = (undefined4 *)Scene_ComputeAveragePosition(local_50,uVar6);
  local_80 = *puVar3;
  local_7c = puVar3[1];
  local_78 = puVar3[2];
  local_74 = puVar3[3];
  local_70 = puVar3[4];
  local_6c = puVar3[5];
  local_68 = puVar3[6];
  local_64 = puVar3[7];
  local_60 = puVar3[8];
  local_5c = puVar3[9];
  local_58 = puVar3[10];
  local_54 = puVar3[0xb];
  pOVar4 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
  if (pOVar4 == (OrderFormsrEvent *)0x0) {
    std::exception::exception((exception *)local_8c,&PTR_s_bad_allocation_0110396c,1);
    local_8c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_8c,(ThrowInfo *)&DAT_01050758);
  }
  local_14 = 0;
  local_a0[0] = 3;
  local_98 = pOVar4;
  piVar5 = (int *)sr::OrderFormsrEvent::ctor_dtor
                            (pOVar4,in_ECX + 0x58,local_a0,3,0,&local_80,0,0,
                             Entity_CloneFromTemplate);
  uVar7 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  local_98 = (OrderFormsrEvent *)(&g_HandleTable)[uVar7 * 2];
  local_94 = (&g_HandleTable_check)[uVar7 * 2];
  local_14 = 0xffffffff;
  if (local_94 == *(int *)(DAT_012790c4 + 0x9c)) {
    uVar6 = local_98;
  }
  else {
    uVar6 = 0;
  }
  iVar8 = 0;
  (**(code **)(*piVar5 + 0x18))(uVar6,0,0,0,0,0,0,1,0,uVar2);
  Class_SetHandle(0xfe);
  pcVar1 = *(code **)(*piVar5 + 8);
  piVar5[0x21] = iVar8;
  piVar5[7] = (int)&LAB_00829f40;
  piVar5[6] = in_ECX;
  (*pcVar1)();
  *(int **)(in_ECX + 0x9c) = piVar5;
  *(undefined1 *)(in_ECX + 0x99) = 1;
  ExceptionList = pvStack_40;
  return;
}



// 0082a300  sr::Action_Effect::vf33

/* WARNING: Removing unreachable block (ram,0x0082a51f) */
/* WARNING: Removing unreachable block (ram,0x0082a52d) */
/* WARNING: Removing unreachable block (ram,0x0082a540) */

void __thiscall sr::Action_Effect::vf33(Action_Effect *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_42 [14];
  undefined1 local_34 [12];
  undefined1 local_28 [20];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5cc98;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Adept::AIInterface::vf33((AIInterface *)this,DAT_01106d90 ^ (uint)(auStack_42 + -0xe));
  if (this[0x50] == (Action_Effect)0x0) {
    iVar2 = *(int *)(this + 0xa4);
    if (iVar2 == 2) {
      Obj_CheckStateAndDispatch();
      Timer_SetActiveState(1);
    }
    else if (iVar2 == 3) {
      Obj_CheckStateAndDispatch();
      Timer_SetActiveState(0);
    }
    else if (iVar2 == 0) {
      if (this[0x99] == (Action_Effect)0x0) {
        cVar1 = Pair_CompareNotEqual(&DAT_01277b08);
        if (cVar1 != '\0') {
          cVar1 = Str_IsBlankWide();
          if (cVar1 != '\0') {
            std::bad_alloc::ctor_dtor();
            ExceptionList = local_14;
            return;
          }
          iVar2 = Class_LazyHandleFromLookup();
          if (iVar2 == 1) {
            uVar3 = Obj_CheckStateAndDispatch();
            std::bad_alloc::ctor_dtor(uVar3);
            ExceptionList = local_14;
            return;
          }
          Container_InitEmptySentinelB();
          local_c = 0;
          Obj_DispatchByStateCode(local_28);
          Obj_InitWithParamCache(local_28);
          iVar2 = Cache_FindNextEntry();
          while (iVar2 != 0) {
            Pool_ReleaseNodes();
            cVar1 = Tree_IsAncestorOf(DAT_01279d84);
            if (cVar1 != '\0') {
              uVar3 = Handle_ResolveSelfC();
              std::bad_alloc::ctor_dtor(uVar3);
            }
            iVar2 = Cache_FindNextEntry();
          }
          local_c = 0xffffffff;
          Node_UnlinkAndDelete();
          ExceptionList = local_14;
          return;
        }
      }
      else {
        if (*(int *)(this + 0x9c) != 0) {
          this[0x50] = (Action_Effect)0x0;
          ExceptionList = local_14;
          return;
        }
        iVar2 = Handle_ResolveSelfPtr();
        if (iVar2 != 0) {
          this[0x50] = (Action_Effect)(this[0x98] == (Action_Effect)0x0);
          ExceptionList = local_14;
          return;
        }
      }
    }
    else {
      if (iVar2 != 1) {
        ExceptionList = local_14;
        return;
      }
      cVar1 = Str_IsBlankWide();
      if (cVar1 == '\0') {
        uVar3 = Pair_InitFromWideLookup(local_34,this + 0x94);
        Iter_CopyFromPtrs(uVar3);
      }
    }
    this[0x50] = (Action_Effect)0x1;
  }
  ExceptionList = local_14;
  return;
}



// 0082a6d0  List_SkipSentinelB

/* AI name (med): advances list iterator past sentinel nodes */

void List_SkipSentinelB(int param_1)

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



// 0082a6f0  Tree_WalkToSentinelLeft

/* AI guess (low): Tree_WalkToSentinel_0082a6f0 - walks left links until sentinel flag set
   AI name (med): walks left links until sentinel flag set */

void Tree_WalkToSentinelLeft(int *param_1)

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



// 0082a7a0  Tree_IteratorPrev

/* AI name (med): Decrements tree iterator to previous node */

void Tree_IteratorPrev(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x15) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x15) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x15);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x15);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x15);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  if (*(char *)(*in_ECX + 0x15) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 0082a800  RbTree_IterateDecrement

/* AI name (med): in-order predecessor using sentinel flag checks */

void RbTree_IterateDecrement(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 0082a8d0  Lock_DeletingDestructor

/* AI name (med): Releases lock state then frees object when flagged */

void Lock_DeletingDestructor(byte param_1)

{
  undefined4 in_ECX;
  
  Node_UnlinkAndDelete();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0082a910  sr::Action_Sound::vf01

void __thiscall sr::Action_Sound::vf01(Action_Sound *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959644);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    Stream_ReadWString(param_2,this + 0x5c);
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      Stream_ReadWString(param_2,this + 0x60);
    }
  }
  return;
}



// 0082a990  sr::Action_Sound::vf02

void __thiscall sr::Action_Sound::vf02(Action_Sound *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    Archive_WriteWString(param_2,this + 0x5c);
    Archive_WriteWString(param_2,this + 0x60);
  }
  return;
}



// 0082aac0  Tree_LowerBoundString

/* AI name (med): tree lower-bound search by wide string key */

undefined4 * Tree_LowerBoundString(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = puVar3;
    puVar7 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar7;
      puVar4 = (ushort *)puVar3[3];
      puVar6 = (ushort *)*param_1;
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_0082ab06:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0082ab0b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0082ab06;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0082ab0b:
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar7 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  return puVar3;
}



// 0082ab30  Tree_RelinkNode2

/* AI name (med): red-black tree node relink, pointer rewiring */

void Tree_RelinkNode2(int param_1)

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



// 0082ab80  List_RelinkNode

/* AI name (med): moves list node next to neighbor pointers */

void List_RelinkNode(int *param_1)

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



// 0082ac00  Wrap_Unk_0082a800

/* AI name (med): Tiny wrapper around FUN_0082a800 */

void Wrap_Unk_0082a800(void)

{
  RbTree_IterateDecrement();
  return;
}



// 0082ac10  Thunk_TreeIteratorPrev

/* AI guess (low): Wrap_Call82A7A0 - thin wrapper forwarding to FUN_0082a7a0
   AI name (high): forwards to tree iterator previous */

void Thunk_TreeIteratorPrev(void)

{
  Tree_IteratorPrev();
  return;
}



// 0082acd0  sr::Action_Sound::vf3A

undefined1 __thiscall sr::Action_Sound::vf3A(void)

{
  return 1;
}



// 0082ace0  sr::Action_Sound::vf3B

void __thiscall sr::Action_Sound::vf3B(void)

{
  return;
}



// 0082acf0  sr::Action_Sound::ctor_dtor

void __thiscall sr::Action_Sound::ctor_dtor(Action_Sound *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x60) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x60) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x60) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x5c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x5c) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x5c) + -4,DAT_011e86d8);
    }
  }
  gaia::Action::ctor_dtor((Action *)this);
  return;
}



// 0082ad80  SharedPtr_Release_2

/* AI name (med): Interlocked decrement of refcount, frees at zero */

void SharedPtr_Release_2(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0082ae10  Thunk_TreeIterateDecrement

/* AI guess (low): Thunk_Unk_0082a800 - Single forwarding call to another function
   AI name (high): forwards to tree decrement */

void Thunk_TreeIterateDecrement(void)

{
  RbTree_IterateDecrement();
  return;
}



// 0082ae20  Thunk_TreeIteratorPrevB

/* AI guess (low): Wrap_Call82A7A0B - thin wrapper forwarding to FUN_0082a7a0
   AI name (high): forwards to tree iterator previous */

void Thunk_TreeIteratorPrevB(void)

{
  Tree_IteratorPrev();
  return;
}



// 0082ae30  Member_ReleaseRefOnlyAt0C

/* AI name (med): releases refcount at +0x0C, no delete */

void Member_ReleaseRefOnlyAt0C(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0082af50  sr::Action_Sound::vf00

Action_Sound * __thiscall sr::Action_Sound::vf00(Action_Sound *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0082aff0  StrMap_FindLowerBound

/* AI name (med): string-key tree search returning first not-less node */

void StrMap_FindLowerBound(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = Tree_LowerBoundString(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_0082b036:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0082b03b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_0082b036;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0082b03b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 0082b070  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)StrMap_FindLowerBound(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 0082b0d0  RefBuf_ReleaseAt0CAndFree

/* AI name (med): releases buffer at +0xc, frees object if flag */

void RefBuf_ReleaseAt0CAndFree(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0082b120  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01103998,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 0082b1e0  Container_DrainAll

/* AI name (med): loops removing items via helper until empty */

void Container_DrainAll(void)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes(DAT_0195964c,0);
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Audio_PostEventIfValid();
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// 0082b220  Pair_ConstructFromLookup

/* AI guess (low): Pair_ConstructFromLookup - Constructs pair of values from lookup helper
   AI name (med): constructs pair from lower-bound lookup */

int * Pair_ConstructFromLookup(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)StrMap_FindLowerBound(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 0082b290  Map_InitHeadNode

/* AI name (med): Sets sentinel node self-links and flag */

void Map_InitHeadNode(void)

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



// 0082b2f0  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01942e4c);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01103998,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  iVar1 = *param_4;
  puVar2[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puVar2[4] = param_4[1];
  *(undefined1 *)(puVar2 + 5) = param_5;
  *(undefined1 *)((int)puVar2 + 0x15) = 0;
  return puVar2;
}



// 0082b380  Check_SelectionEmptyByLookup

/* AI guess (low): Check_IsSelectionEmpty - Checks container emptiness, calls helper
   AI name (med): checks container emptiness, calls lookup */

undefined4 Check_SelectionEmptyByLookup(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_c [12];
  
  piVar1 = (int *)Pair_ConstructFromLookup(local_c,param_1);
  if ((*piVar1 != 0) && (piVar1[1] != *(int *)(*piVar1 + 4))) {
    iVar2 = Table_LookupValueById();
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 1;
}



// 0082b3c0  Ring_InitSentinelC

/* AI name (med): allocates sentinel node, sets links */

void Ring_InitSentinelC(void)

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



// 0082b3f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0082b4fb) */
/* WARNING: Removing unreachable block (ram,0x0082b50c) */
/* WARNING: Removing unreachable block (ram,0x0082b515) */
/* WARNING: Removing unreachable block (ram,0x0082b518) */
/* WARNING: Removing unreachable block (ram,0x0082b508) */
/* WARNING: Removing unreachable block (ram,0x0082b526) */
/* WARNING: Removing unreachable block (ram,0x0082b533) */
/* WARNING: Removing unreachable block (ram,0x0082b53e) */
/* WARNING: Removing unreachable block (ram,0x0082b53a) */
/* WARNING: Removing unreachable block (ram,0x0082b52e) */
/* WARNING: Removing unreachable block (ram,0x0082b541) */

void std::out_of_range::ctor_dtor(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  int *piVar7;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ccc9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  RbTree_IterateDecrement(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)Tree_WalkToSentinelLeft(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = List_SkipSentinelB(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RelinkNode2(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_0082b614;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              List_RelinkNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RelinkNode2(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            List_RelinkNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RelinkNode2(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              List_RelinkNode(piVar3);
              break;
            }
LAB_0082b614:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
  if ((param_2[3] != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2[3] + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease(param_2[3] + -4,DAT_011e86d8);
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 0082b6d0  Refcount_Release

/* AI name (med): Interlocked decrement, frees at zero */

void Refcount_Release(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Refcount_Release(param_1[2]);
    piVar2 = (int *)*param_1;
    if ((param_1[3] != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_1[3] + -4)), LVar3 == 0))
    {
      Mem_FreeOrRelease(param_1[3] + -4,DAT_011e86d8);
    }
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}



// 0082b740  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ccf9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          Tree_RelinkNode2(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        List_RelinkNode(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          List_RelinkNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 0082b930  Obj_InitWithSentinelMinusOne

/* AI name (med): allocates, zeroes, sets field to -1 */

void Obj_InitWithSentinelMinusOne(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 0082b9a0  Tree_ClearSubtree

/* AI name (med): frees subtree then resets head */

void Tree_ClearSubtree(void)

{
  int in_ECX;
  
  Refcount_Release(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0082b9f0  Tree_FindInsertPos

/* AI name (med): lower-bound search with string key compare */

void Tree_FindInsertPos(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar8 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_0082ba46:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0082ba4b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0082ba46;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0082ba4b:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    Tree_IteratorPrev();
  }
  puVar7 = param_2;
  cVar2 = Ustr_IsLess_Alt(puVar5 + 3,param_2);
  if (cVar2 == '\0') {
    *param_1 = puVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar8,puVar5,puVar7);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 0082bb00  List_EraseRangeNodes

/* AI name (med): Erases node range from list and frees nodes */

void List_EraseRangeNodes(undefined4 *param_1,int *param_2,int *param_3)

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
    Refcount_Release(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x15);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x15);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x15);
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



// 0082bbe0  List_ClearAndReset3

/* AI name (med): clears list via 0082b6d0, resets sentinel head */

void List_ClearAndReset3(void)

{
  int in_ECX;
  
  Refcount_Release(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0082bc10  Tree_FindInsertSlot

/* AI name (med): finds insert slot in tree by compare */

undefined4 * Tree_FindInsertSlot(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      Tree_IteratorPrev();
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
      RbTree_IterateDecrement();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_0082bd8b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_0082bd8b:
  puVar4 = (undefined4 *)Tree_FindInsertPos(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



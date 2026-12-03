// Ghidra decompile of Shadowrun.exe - chunk 16

// 00595430  Hull_FindContainingIndex

/* AI guess (low): Table_FindMatchingIndex - Loops callback over entries, returns matching index or
   -1
   AI name (med): Scans table entries for point containment, returns index */

uint Hull_FindContainingIndex(undefined4 param_1,int param_2)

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



// 005954d0  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined **local_c [3];
  
  iVar2 = *(int *)(in_ECX + 0x20);
  iVar7 = 0;
  if (0 < iVar2) {
    do {
      cVar3 = Check_All16Entries(param_1);
      if (cVar3 != '\0') {
        piVar4 = (int *)(iVar7 * 900 + *(int *)(in_ECX + 0x18) + 0x380);
        *piVar4 = *piVar4 + 1;
        return iVar7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  iVar7 = 0;
  if (0 < iVar2) {
    piVar4 = (int *)(*(int *)(in_ECX + 0x18) + 0x380);
    do {
      if (*piVar4 < 1) {
        Obj_CopyBlockFields(param_1);
        *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar7 * 900 + 0x380) = 1;
        return iVar7;
      }
      iVar7 = iVar7 + 1;
      piVar4 = piVar4 + 0xe1;
    } while (iVar7 < iVar2);
  }
  uVar6 = *(uint *)(in_ECX + 0x1c);
  if (((int)uVar6 <= iVar2) && (uVar1 = uVar6 + 1000, uVar1 != uVar6)) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x18) = 0;
    }
    else {
      iVar7 = Mem_AllocWithTlsHeap
                        (-(uint)((int)((ulonglong)uVar1 * 900 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 900),DAT_01279c10);
      if (iVar7 == 0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3768,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      for (iVar5 = uVar6 + 999; -1 < iVar5; iVar5 = iVar5 + -1) {
        Slots_ResetAll();
      }
      if (*(int *)(in_ECX + 0x18) != 0) {
        uVar6 = uVar1;
        if ((int)*(uint *)(in_ECX + 0x1c) <= (int)uVar1) {
          uVar6 = *(uint *)(in_ECX + 0x1c);
        }
        if (uVar6 != 0) {
          iVar5 = uVar6 * 900;
          do {
            iVar5 = iVar5 + -900;
            uVar6 = uVar6 - 1;
            Obj_CopyBlockFields(*(int *)(in_ECX + 0x18) + iVar5);
          } while (uVar6 != 0);
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x18) = iVar7;
    }
    *(uint *)(in_ECX + 0x1c) = uVar1;
  }
  *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
  Obj_CopyBlockFields(param_1);
  *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar2 * 900 + 0x380) = 1;
  return iVar2;
}



// 005956c0  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined **local_c [3];
  
  iVar2 = *(int *)(in_ECX + 0x2c);
  iVar7 = 0;
  if (0 < iVar2) {
    do {
      cVar3 = Match_Pattern3x16(param_1);
      if (cVar3 != '\0') {
        piVar4 = (int *)(iVar7 * 0xd0 + *(int *)(in_ECX + 0x24) + 0xcc);
        *piVar4 = *piVar4 + 1;
        return iVar7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  iVar7 = 0;
  if (0 < iVar2) {
    piVar4 = (int *)(*(int *)(in_ECX + 0x24) + 0xcc);
    do {
      if (*piVar4 < 1) {
        Obj_CopyAndUpdate16(param_1);
        *(undefined4 *)(*(int *)(in_ECX + 0x24) + iVar7 * 0xd0 + 0xcc) = 1;
        return iVar7;
      }
      iVar7 = iVar7 + 1;
      piVar4 = piVar4 + 0x34;
    } while (iVar7 < iVar2);
  }
  uVar6 = *(uint *)(in_ECX + 0x28);
  if (((int)uVar6 <= iVar2) && (uVar1 = uVar6 + 1000, uVar1 != uVar6)) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x24) = 0;
    }
    else {
      iVar7 = Mem_AllocWithTlsHeap
                        (-(uint)((int)((ulonglong)uVar1 * 0xd0 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0xd0),DAT_01279c10);
      if (iVar7 == 0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3768,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      iVar5 = uVar6 + 999;
      if (-1 < iVar5) {
        puVar8 = (undefined4 *)(iVar7 + 0xcc);
        do {
          _vector_constructor_iterator_(puVar8 + -0x33,4,3,(_func_void_ptr_void_ptr *)&LAB_005943b0)
          ;
          _vector_constructor_iterator_
                    (puVar8 + -0x30,0xc,0x10,(_func_void_ptr_void_ptr *)&LAB_005943c0);
          *puVar8 = 0;
          puVar8 = puVar8 + 0x34;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      if (*(int *)(in_ECX + 0x24) != 0) {
        uVar6 = *(uint *)(in_ECX + 0x28);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x28)) {
          uVar6 = uVar1;
        }
        if (uVar6 != 0) {
          iVar5 = uVar6 * 0xd0;
          do {
            iVar5 = iVar5 + -0xd0;
            uVar6 = uVar6 - 1;
            Obj_CopyAndUpdate16(*(int *)(in_ECX + 0x24) + iVar5);
          } while (uVar6 != 0);
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x24) = iVar7;
    }
    *(uint *)(in_ECX + 0x28) = uVar1;
  }
  *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
  Obj_CopyAndUpdate16(param_1);
  *(undefined4 *)(*(int *)(in_ECX + 0x24) + iVar2 * 0xd0 + 0xcc) = 1;
  return iVar2;
}



// 005958e0  Camera_BuildCenteredMatrix

/* AI guess (low): Camera_BuildCenteredMatrix - Builds 4x4 matrix from centered offsets
   AI name (med): Builds 4x4 matrix from centered offsets (body cut) */

void Camera_BuildCenteredMatrix(int param_1)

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
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0x40,0x25);
  *(undefined2 *)(iVar1 + 4) = 0x40;
  local_14 = 0;
  puVar2 = (undefined4 *)
           hkCapsuleShape::ctor_dtor(&local_70,&local_80,*(undefined4 *)(param_1 + in_ECX + 0x4c));
  local_14 = 0xffffffff;
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0x140,0x2f);
  *(undefined2 *)(iVar1 + 4) = 0x140;
  local_14 = 1;
  uVar3 = hkSimpleShapePhantom::ctor_dtor(puVar2,&local_60,DAT_01279bf8);
  *(undefined4 *)(in_ECX + 0x10) = uVar3;
  local_14 = 0xffffffff;
  if ((*(short *)(puVar2 + 1) != 0) &&
     (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)(1);
  }
  Obj_RegisterChild(*(undefined4 *)(in_ECX + 0x10));
  ExceptionList = local_1c;
  return;
}



// 00595b40  AIMap_PositionInfo_Init

/* AI name (med): Initialises gaia AIMap position info */

uint AIMap_PositionInfo_Init
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int in_ECX;
  int local_40;
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,&local_40,param_3);
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = gaia::AIMap_PositionInfo::ctor_dtor
                    ((AIMap_PositionInfo *)
                     (local_3c * 0x40 + *(int *)(in_ECX + 0x30 + local_40 * 8)),&local_40,local_20,
                     param_4);
  return uVar1;
}



// 00595bd0  Cmp_ResolvePair_AICanReach

/* AI guess (low): Cmp_ResolveTwoNodes - Resolves two node handles and compares via helper
   AI name (med): Resolves two nodes, checks AI reachability */

uint Cmp_ResolvePair_AICanReach
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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



// 00595c60  AIMap_GetPositionInfo

/* AI name (high): Builds two AIMap positions, constructs gaia::AIMap_PositionInfo */

uint AIMap_GetPositionInfo
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int in_ECX;
  int local_40;
  uint local_3c;
  undefined1 local_20 [4];
  int local_1c;
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,&local_40,param_3);
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_2,local_20,param_3);
  if ((local_3c == 0xffffffff) || (local_1c == -1)) {
    return local_3c & 0xffffff00;
  }
  uVar1 = gaia::AIMap_PositionInfo::ctor_dtor
                    ((AIMap_PositionInfo *)
                     (local_3c * 0x40 + *(int *)(in_ECX + 0x30 + local_40 * 8)),&local_40,local_20,
                     param_4);
  return uVar1;
}



// 00595cf0  Cmd_EvaluateWithFlagB

/* AI guess (low): Unk_LookupAndCheckFlag - lookup helper, returns flag or result
   AI guess (low): Cmd_EvaluateWithFlagAlt - Dispatches event, returns flag-masked or helper result
   AI name (med): Dispatches event, returns flag-masked or cull test result */

uint Cmd_EvaluateWithFlagB(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 local_20 [32];
  
  Bounds_ResetMinMax();
  Event_DispatchIfListening(param_1,local_20,param_2);
  uVar1 = Key4_Equals(&DAT_010f4004);
  if ((char)uVar1 == '\0') {
    uVar1 = Cull_TestCandidateScore(local_20);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// 00595d60  Obj_SlotClaimIfValid

/* AI guess (low): Class_ProcessIfValid - returns sentinel when field is -1 else processes
   AI guess (low): Obj_ProcessIfValidB - Returns sentinel if handle is -1, else calls helper
   AI name (med): Returns sentinel if handle is -1, else claims slot */

undefined4
Obj_SlotClaimIfValid
          (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  Event_DispatchIfListening(param_1,param_3,param_2);
  if (*(int *)(param_3 + 4) == -1) {
    return 0xffffff00;
  }
  uVar1 = Slot_TryClaimCell(param_3,param_3,param_4,param_5);
  return uVar1;
}



// 00595db0  Vec_ConvertWithLookup

/* AI guess (low): Vec_ConvertWithLookup - two lookups then conversion into output triple
   AI name (med): Two lookups then converts into output vector */

undefined4 *
Vec_ConvertWithLookup(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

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
  iVar2 = Hull_FindContainingIndex(uVar1,uVar4);
  iVar3 = Hull_FindContainingIndex(param_3,param_4);
  if (((iVar2 != -1) && (iVar3 == iVar2)) &&
     (iVar2 = Path_FindNearestCell(param_2,param_3,param_4), iVar2 != -1)) {
    iVar2 = Lookup_EntryAddrFromHandle(iVar2);
    Bounds_ResetMinMax();
    Obj_DecodePackedFields(*(undefined4 *)(iVar2 + 4),local_20);
    *param_1 = local_c;
    param_1[1] = local_8;
    param_1[2] = local_4;
  }
  return param_1;
}



// 00595e90  Class_SerializeSections

/* AI name (med): writes section counts and entries via stream vtable */

void Class_SerializeSections(int *param_1)

{
  int in_ECX;
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  int iVar2;
  int *piVar3;
  undefined4 uStack_18;
  int iStack_c;
  int local_4;
  
  local_4 = 0x1d4e2;
  (**(code **)(*param_1 + 0x1c))(&local_4,4);
  piVar3 = (int *)(in_ECX + 0x34);
  iStack_c = in_ECX + 0x40;
  iVar2 = 0;
  do {
    Serialize_WriteFieldsObj(param_1);
    local_4 = *piVar3;
    (**(code **)(*param_1 + 0x1c))(&local_4,4);
    if (0 < local_4) {
      iVar1 = 0;
      do {
        Serialize_AIMapNodeState(param_1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_4);
    }
    piVar3 = piVar3 + 2;
    iVar2 = iVar2 + 1;
    iStack_c = iStack_c + 0x5c;
  } while (iVar2 < 2);
  uStack_18 = *(undefined4 *)(in_ECX + 0x20);
  (**(code **)(*param_1 + 0x1c))(&uStack_18,4);
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      Serialize_Write16Items(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  (**(code **)(*param_1 + 0x1c))((int)register0x00000010 + -0x1c,4);
  iVar2 = 0;
  if (0 < unaff_ESI) {
    do {
      Obj_SerializeLoops(param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_ESI);
  }
  (**(code **)(*param_1 + 0x1c))((int)register0x00000010 + -0x20,4);
  iVar2 = 0;
  if (0 < unaff_EDI) {
    do {
      Archive_SerializeState_00520f90(param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EDI);
  }
  return;
}



// 00596030  hkSimpleClosestContactCollector::ctor_dtor

bool hkSimpleClosestContactCollector::ctor_dtor(undefined4 param_1)

{
  int in_ECX;
  undefined1 auStack_aa [10];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined **local_90;
  undefined4 local_8c;
  undefined1 local_88;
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
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3b628;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Struct_CopyWithZeroTail(&local_a0,param_1,DAT_01106d90 ^ (uint)(auStack_aa + -6));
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
  local_30 = local_a0;
  local_2c = local_9c;
  local_28 = local_98;
  local_24 = local_94;
  Obj_ApplyHalfScaleTransform(&local_60);
  local_90 = vftable;
  local_88 = 0;
  local_64 = 0x7f7fffee;
  local_8c = 0x7f7fffee;
  local_14 = 0;
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x34))(&local_90);
  ExceptionList = pvStack_20;
  return (char)local_8c == '\0';
}



// 00596180  Tile_GetIndexValue

/* AI name (med): looks up 12-bit tile value from 3-D table */

ushort Tile_GetIndexValue(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  if (param_1[1] == -1) {
    return 0xfff;
  }
  iVar1 = *param_1;
  if (((iVar1 == 1) || (iVar1 == 4)) || (iVar1 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return *(ushort *)
          (*(int *)(in_ECX + 0x18) + 8 +
          (*(short *)(*(int *)(*(int *)(in_ECX + 0x30 + iVar1 * 8) + 0x20 + param_1[1] * 0x40) +
                     param_1[2] * 2) * 0x1c2 + param_1[3] * 0x1c + param_1[4]) * 2) & 0xfff;
}



// 005961f0  Table_TestCellFlagBit

/* AI guess (low): Unk_Leaf_005961f0 - Leaf routine, no callees or strings
   AI guess (low): Table_TestCellFlagBit - Three-level table lookup, tests bit flag
   AI name (med): Three-level table lookup, tests bit flag */

uint Table_TestCellFlagBit(int *param_1)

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



// 00596270  Angle_LookupOctantOrSentinel

/* AI guess (low): Unk_LookupWithSentinel - lookup helper, returns -256 sentinel
   AI name (med): Computes octant then looks up, sentinel if invalid */

undefined4 Angle_LookupOctantOrSentinel(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  uVar1 = Map_ProbeForTile0xfef(&local_20,0);
  return uVar1;
}



// 00596330  ObjArray0x40_Destroy

/* AI name (med): Destroys 0x40-stride element array, frees block */

void ObjArray0x40_Destroy(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x40,*(int *)((int)pvVar1 + -4),Obj_DestroyArraysAndBuffers);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00596390  gaia::AIMap_Data::vf02

void __thiscall gaia::AIMap_Data::vf02(undefined4 param_1,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Class_SerializeSections(param_2);
  }
  return;
}



// 005963c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  LONG LVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  uint *local_1c;
  int *local_18;
  undefined **local_c [3];
  
  piVar6 = param_1;
  if (param_1[1] < 2000000) {
    param_1[1] = 2000000;
  }
  if (param_1[3] < 2000000) {
    uVar2 = param_1[1];
    iVar3 = *param_1;
    if (uVar2 != param_1[3]) {
      if ((int)uVar2 < 1) {
        pvVar4 = (void *)param_1[2];
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),StrBuf_Release);
          Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
        }
        piVar6[2] = 0;
      }
      else {
        uVar9 = -(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 4);
        puVar7 = (uint *)ctor_dtor(-(uint)(0xfffffffb < uVar9) | uVar9 + 4,&DAT_011e86e0);
        if (puVar7 == (uint *)0x0) {
          local_1c = (uint *)0x0;
        }
        else {
          local_1c = puVar7 + 1;
          *puVar7 = uVar2;
          _eh_vector_constructor_iterator_
                    (local_1c,4,uVar2,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
        }
        if (piVar6[2] != 0) {
          iVar10 = piVar6[3];
          if (iVar3 < piVar6[3]) {
            iVar10 = iVar3;
          }
          while (iVar10 != 0) {
            iVar3 = piVar6[2];
            iVar10 = iVar10 + -1;
            if ((local_1c[iVar10] != 0) &&
               (LVar8 = InterlockedDecrement((LONG *)(local_1c[iVar10] - 4)), LVar8 == 0)) {
              Mem_FreeOrRelease(local_1c[iVar10] - 4,DAT_011e86d8);
            }
            uVar9 = *(uint *)(iVar3 + iVar10 * 4);
            local_1c[iVar10] = uVar9;
            if (uVar9 != 0) {
              InterlockedIncrement((LONG *)(uVar9 - 4));
            }
          }
          pvVar4 = (void *)piVar6[2];
          if (pvVar4 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),StrBuf_Release);
            Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
          }
        }
        piVar6[2] = (int)local_1c;
      }
      piVar6[3] = uVar2;
    }
  }
  *piVar6 = 2000000;
  param_1 = (int *)0x1;
  FormatWideStringAlloc(piVar6[2],&DAT_00f1614c,0x1d4e2);
  local_18 = (int *)(in_ECX + 0x34);
  local_1c = (uint *)0x0;
  do {
    Mat4_FormatToString(piVar6,&param_1);
    iVar10 = *local_18;
    iVar3 = (int)param_1 * 4;
    param_1 = (int *)((int)param_1 + 1);
    FormatWideStringAlloc(piVar6[2] + iVar3,&DAT_00f1614c,iVar10);
    if (0 < iVar10) {
      do {
        Parse_IntsFromString(piVar6,&param_1);
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    local_18 = local_18 + 2;
    local_1c = (uint *)((int)local_1c + 1);
  } while ((int)local_1c < 2);
  iVar10 = *(int *)(in_ECX + 0x20);
  iVar3 = (int)param_1 * 4;
  param_1 = (int *)((int)param_1 + 1);
  FormatWideStringAlloc(piVar6[2] + iVar3,&DAT_00f1614c,iVar10);
  if (0 < iVar10) {
    do {
      Table_AppendNamedEntry(piVar6,&param_1);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  iVar10 = *(int *)(in_ECX + 0x2c);
  iVar3 = (int)param_1 * 4;
  param_1 = (int *)((int)param_1 + 1);
  FormatWideStringAlloc(piVar6[2] + iVar3,&DAT_00f1614c,iVar10);
  if (0 < iVar10) {
    do {
      Serialize_WriteStateRecord(piVar6,&param_1);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  iVar10 = *(int *)(in_ECX + 0xfc);
  iVar3 = (int)param_1 * 4;
  param_1 = (int *)((int)param_1 + 1);
  FormatWideStringAlloc(piVar6[2] + iVar3,&DAT_00f1614c,iVar10);
  if (0 < iVar10) {
    do {
      Serialize_WriteRecordFormatted(piVar6,&param_1);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  iVar3 = (int)param_1;
  if (piVar6[1] < (int)param_1) {
    piVar6[1] = (int)param_1;
  }
  if (piVar6[3] < (int)param_1) {
    uVar2 = piVar6[1];
    iVar10 = *piVar6;
    if (uVar2 != piVar6[3]) {
      if (0 < (int)uVar2) {
        uVar9 = -(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 4);
        puVar7 = (uint *)Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar9) | uVar9 + 4,DAT_011e86e0);
        if (puVar7 == (uint *)0x0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3768,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        puVar1 = puVar7 + 1;
        *puVar7 = uVar2;
        _eh_vector_constructor_iterator_
                  (puVar1,4,uVar2,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
        if (piVar6[2] != 0) {
          if (piVar6[3] <= iVar10) {
            iVar10 = piVar6[3];
          }
          while (iVar10 != 0) {
            iVar5 = piVar6[2];
            iVar10 = iVar10 + -1;
            if ((puVar1[iVar10] != 0) &&
               (LVar8 = InterlockedDecrement((LONG *)(puVar1[iVar10] - 4)), LVar8 == 0)) {
              Mem_FreeOrRelease(puVar1[iVar10] - 4,DAT_011e86d8);
            }
            uVar9 = *(uint *)(iVar5 + iVar10 * 4);
            puVar1[iVar10] = uVar9;
            if (uVar9 != 0) {
              InterlockedIncrement((LONG *)(uVar9 - 4));
            }
          }
          pvVar4 = (void *)piVar6[2];
          if (pvVar4 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),StrBuf_Release);
            Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
          }
        }
        piVar6[3] = uVar2;
        piVar6[2] = (int)puVar1;
        *piVar6 = iVar3;
        return;
      }
      pvVar4 = (void *)piVar6[2];
      if (pvVar4 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),StrBuf_Release);
        Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
      }
      piVar6[2] = 0;
      piVar6[3] = uVar2;
    }
  }
  *piVar6 = iVar3;
  return;
}



// 00596a00  Obj_FreeAndResetBuffer

/* AI guess (low): Obj_ResetThreeFields - frees member, zeroes three fields
   AI name (med): Frees buffer member and zeroes three fields */

void Obj_FreeAndResetBuffer(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// 00596a30  Concurrency::details::SubAllocator::~SubAllocator

/* Library Function - Single Match
    public: __thiscall Concurrency::details::SubAllocator::~SubAllocator(void)
   
   Library: Visual Studio 2010 Release */

void __thiscall Concurrency::details::SubAllocator::~SubAllocator(SubAllocator *this)

{
  _eh_vector_destructor_iterator_(this + 8,0x18,10,Obj_FreeAndResetBuffer);
  return;
}



// 00596a50  Vec74_DestroyArray

/* AI name (high): Destroys element array with stride 0x74 */

void Vec74_DestroyArray(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x74,*(int *)((int)pvVar1 + -4),Obj_ReleaseBuffers);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00596af0  gaia::AIMap_Data::ctor_dtor

AIMap_Data * __thiscall gaia::AIMap_Data::ctor_dtor(AIMap_Data *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b69d;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  local_4 = 3;
  _eh_vector_constructor_iterator_
            (this + 0x30,8,2,(_func_void_void_ptr *)&LAB_00594df0,
             (_func_void_void_ptr *)&LAB_00596300);
  local_4._0_1_ = 4;
  iVar2 = 1;
  do {
    Class_InitDefaultSettings(uVar1);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  local_4 = CONCAT31(local_4._1_3_,5);
  this[0x16] = (AIMap_Data)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  *(undefined2 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  ExceptionList = local_c;
  return this;
}



// 00596bc0  gaia::AIMap_Data::ctor_dtor

void __thiscall gaia::AIMap_Data::ctor_dtor(AIMap_Data *this)

{
  void *pvVar1;
  LONG LVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3b70d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 5;
  if (*(int *)(this + 0xfc) != 0) {
    pvVar1 = *(void **)(this + 0xf8);
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,0x74,*(int *)((int)pvVar1 + -4),Obj_ReleaseBuffers);
      Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(this + 0xf8) = 0;
    *(undefined4 *)(this + 0xfc) = 0;
  }
  pvVar1 = *(void **)(this + 0xf8);
  local_4._0_1_ = 4;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x74,*(int *)((int)pvVar1 + -4),Obj_ReleaseBuffers);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  _eh_vector_destructor_iterator_(this + 0x30,8,2,(_func_void_void_ptr *)&LAB_00596300);
  if (*(int *)(this + 0x24) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x24),DAT_011e86d8);
  }
  if (*(int *)(this + 0x18) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x18),DAT_011e86d8);
  }
  if (*(int *)(this + 0xc) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00596d30  Vector160_Destroy

/* AI name (med): array destructor with count prefix, element size 0x160 */

void Vector160_Destroy(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
               Concurrency::details::SubAllocator::~SubAllocator);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00596d60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b754;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3768,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"gaia::AIMap_Data");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,10,0x3c,0,&DAT_00f2a7a0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00596d00;
  DAT_01279c50 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00596e60  gaia::AIMap_Data::vf00

AIMap_Data * __thiscall gaia::AIMap_Data::vf00(AIMap_Data *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005970e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint *puVar3;
  int in_ECX;
  uint uVar4;
  undefined **ppuVar5;
  undefined1 *puVar6;
  undefined **unaff_EBP;
  int iVar7;
  int iVar8;
  undefined4 unaff_retaddr;
  uint uVar9;
  uint uStack_44;
  undefined **ppuStack_40;
  undefined **appuStack_3c [2];
  undefined **ppuStack_34;
  undefined **ppuStack_30;
  undefined4 *puStack_2c;
  undefined **ppuStack_28;
  undefined **appuStack_20 [3];
  int *piStack_14;
  uint uStack_10;
  int *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e3b778;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*param_1 + 0x18))(&DAT_010f3764,4,DAT_01106d90 ^ (uint)(appuStack_3c + -6));
  *(undefined4 *)(in_ECX + 0x100) = 0x104;
  if (0x1d4e1 < DAT_010f3764) {
    uVar9 = 0;
    if (((0x1d4db < DAT_010f3764) - 1 & 3) != 0xfffffffe) {
      do {
        Obj_SerializeFields(param_1,unaff_retaddr);
        (**(code **)(*param_1 + 0x18))(appuStack_3c + -4,4);
        if ((int)uVar9 < 2) {
          if (((uVar9 == 1) || (uVar9 == 4)) || (uVar9 == 3)) {
            iVar7 = 1;
          }
          else {
            iVar7 = 0;
          }
          ppuStack_30 = (undefined **)(in_ECX + 0x34 + iVar7 * 8);
          if (unaff_EBP != *(undefined ***)(in_ECX + 0x34 + iVar7 * 8)) {
            ppuStack_34 = unaff_EBP;
            if ((int)unaff_EBP < 1) {
              pvVar2 = *(void **)(in_ECX + 0x30 + iVar7 * 8);
              if (pvVar2 != (void *)0x0) {
                _eh_vector_destructor_iterator_
                          (pvVar2,0x40,*(int *)((int)pvVar2 + -4),Obj_DestroyArraysAndBuffers);
                Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
              }
              *(undefined4 *)(in_ECX + 0x30 + iVar7 * 8) = 0;
            }
            else {
              uVar4 = -(uint)((int)(ZEXT48(unaff_EBP) * 0x40 >> 0x20) != 0) |
                      (uint)(ZEXT48(unaff_EBP) * 0x40);
              puVar1 = (undefined4 *)
                       ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_01279c10);
              if (puVar1 == (undefined4 *)0x0) {
                ppuStack_40 = (undefined **)0x0;
              }
              else {
                *puVar1 = unaff_EBP;
                _eh_vector_constructor_iterator_
                          (puVar1 + 1,0x40,(int)unaff_EBP,(_func_void_void_ptr *)&LAB_00596e90,
                           Obj_DestroyArraysAndBuffers);
                ppuStack_40 = (undefined **)(puVar1 + 1);
              }
              if (*(int *)(in_ECX + 0x30 + iVar7 * 8) != 0) {
                ppuVar5 = unaff_EBP;
                if ((int)*ppuStack_30 <= (int)unaff_EBP) {
                  ppuVar5 = (undefined **)*ppuStack_30;
                }
                if (ppuVar5 != (undefined **)0x0) {
                  iVar8 = (int)ppuVar5 << 6;
                  do {
                    iVar8 = iVar8 + -0x40;
                    ppuVar5 = (undefined **)((int)ppuVar5 + -1);
                    Struct_CopyAssignArrays(*(int *)(in_ECX + 0x30 + iVar7 * 8) + iVar8);
                  } while (ppuVar5 != (undefined **)0x0);
                }
                pvVar2 = *(void **)(in_ECX + 0x30 + iVar7 * 8);
                if (pvVar2 != (void *)0x0) {
                  _eh_vector_destructor_iterator_
                            (pvVar2,0x40,*(int *)((int)pvVar2 + -4),Obj_DestroyArraysAndBuffers);
                  Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
                }
              }
              *(undefined ***)(in_ECX + 0x30 + iVar7 * 8) = ppuStack_40;
            }
            *ppuStack_30 = (undefined *)ppuStack_34;
            param_1 = piStack_4;
          }
          iVar7 = 0;
          if (0 < (int)unaff_EBP) {
            IsStateTypeOneOfThree(uVar9);
            do {
              iVar8 = ctor_dtor(piStack_4);
              *(int *)(in_ECX + 0x100) = *(int *)(in_ECX + 0x100) + iVar8;
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)unaff_EBP);
            param_1 = piStack_4;
          }
        }
        else {
          puStack_2c = (undefined4 *)0x0;
          ppuStack_28 = (undefined **)0x0;
          local_c = (int *)0x0;
          ppuStack_30 = unaff_EBP;
          if (unaff_EBP != (undefined **)0x0) {
            if ((int)unaff_EBP < 1) {
              puStack_2c = (undefined4 *)0x0;
            }
            else {
              uVar4 = -(uint)((int)(ZEXT48(unaff_EBP) * 0x40 >> 0x20) != 0) |
                      (uint)(ZEXT48(unaff_EBP) * 0x40);
              puVar1 = (undefined4 *)
                       ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
              if (puVar1 == (undefined4 *)0x0) {
                puStack_2c = (undefined4 *)0x0;
              }
              else {
                *puVar1 = unaff_EBP;
                _eh_vector_constructor_iterator_
                          (puVar1 + 1,0x40,(int)unaff_EBP,(_func_void_void_ptr *)&LAB_00596e90,
                           Obj_DestroyArraysAndBuffers);
                puStack_2c = puVar1 + 1;
              }
            }
            ppuStack_28 = ppuStack_30;
          }
          iVar7 = 0;
          if (0 < (int)unaff_EBP) {
            do {
              ctor_dtor(param_1);
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)unaff_EBP);
          }
          local_c = (int *)0xffffffff;
          if (puStack_2c != (undefined4 *)0x0) {
            puVar1 = puStack_2c + -1;
            _eh_vector_destructor_iterator_
                      (puStack_2c,0x40,puStack_2c[-1],Obj_DestroyArraysAndBuffers);
            Mem_FreeOrRelease(puVar1,DAT_011e86d8);
          }
        }
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < (int)(((0x1d4db < DAT_010f3764) - 1 & 3) + 2));
    }
    (**(code **)(*param_1 + 0x18))(appuStack_3c,4);
    puStack_8 = (undefined1 *)uStack_44;
    if (uStack_44 != *(uint *)(in_ECX + 0x1c)) {
      if ((int)uStack_44 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x18) = 0;
      }
      else {
        pvVar2 = (void *)Mem_AllocWithTlsHeap
                                   (-(uint)((int)((ulonglong)uStack_44 * 900 >> 0x20) != 0) |
                                    (uint)((ulonglong)uStack_44 * 900),DAT_01279c10);
        if (pvVar2 == (void *)0x0) {
          std::exception::exception((exception *)&ppuStack_34,&PTR_s_bad_allocation_010f3768,1);
          ppuStack_34 = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&ppuStack_34,(ThrowInfo *)&DAT_01050758);
        }
        _vector_constructor_iterator_(pvVar2,900,uStack_44,Slots_ResetAll);
        if (*(int *)(in_ECX + 0x18) != 0) {
          puVar6 = (undefined1 *)*(uint *)(in_ECX + 0x1c);
          if ((int)puStack_8 < (int)*(uint *)(in_ECX + 0x1c)) {
            puVar6 = puStack_8;
          }
          if (puVar6 != (undefined1 *)0x0) {
            iVar7 = (int)puVar6 * 900;
            do {
              iVar7 = iVar7 + -900;
              puVar6 = (undefined1 *)((int)puVar6 - 1);
              Obj_CopyBlockFields(*(int *)(in_ECX + 0x18) + iVar7);
            } while (puVar6 != (undefined1 *)0x0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
          param_1 = local_c;
        }
        *(void **)(in_ECX + 0x18) = pvVar2;
      }
      *(undefined1 **)(in_ECX + 0x1c) = puStack_8;
    }
    iVar7 = 0;
    *(uint *)(in_ECX + 0x20) = uStack_44;
    if (0 < (int)uStack_44) {
      do {
        iVar8 = Map_LoadSerializedTiles(param_1);
        *(int *)(in_ECX + 0x100) = *(int *)(in_ECX + 0x100) + iVar8;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uStack_44);
    }
    (**(code **)(*param_1 + 0x18))(&ppuStack_40,4);
    uStack_10 = uVar9;
    if (uVar9 != *(uint *)(in_ECX + 0x28)) {
      if ((int)uVar9 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x24) = 0;
      }
      else {
        iVar7 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar9 * 0xd0 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar9 * 0xd0),DAT_01279c10);
        if (iVar7 == 0) {
          std::exception::exception((exception *)appuStack_3c,&PTR_s_bad_allocation_010f3768,1);
          appuStack_3c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_3c,(ThrowInfo *)&DAT_01050758);
        }
        iVar8 = uVar9 - 1;
        if (-1 < iVar8) {
          puVar1 = (undefined4 *)(iVar7 + 0xcc);
          do {
            _vector_constructor_iterator_
                      (puVar1 + -0x33,4,3,(_func_void_ptr_void_ptr *)&LAB_005943b0);
            _vector_constructor_iterator_
                      (puVar1 + -0x30,0xc,0x10,(_func_void_ptr_void_ptr *)&LAB_005943c0);
            *puVar1 = 0;
            puVar1 = puVar1 + 0x34;
            iVar8 = iVar8 + -1;
          } while (-1 < iVar8);
        }
        if (*(int *)(in_ECX + 0x24) != 0) {
          uVar4 = *(uint *)(in_ECX + 0x28);
          if ((int)uStack_10 < (int)*(uint *)(in_ECX + 0x28)) {
            uVar4 = uStack_10;
          }
          if (uVar4 != 0) {
            iVar8 = uVar4 * 0xd0;
            do {
              iVar8 = iVar8 + -0xd0;
              uVar4 = uVar4 - 1;
              Obj_CopyAndUpdate16(*(int *)(in_ECX + 0x24) + iVar8);
            } while (uVar4 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x24) = iVar7;
      }
      *(uint *)(in_ECX + 0x28) = uStack_10;
      param_1 = piStack_14;
    }
    iVar7 = 0;
    *(uint *)(in_ECX + 0x2c) = uVar9;
    if (0 < (int)uVar9) {
      do {
        iVar8 = Init_ReadBlocksReturnSize(param_1);
        *(int *)(in_ECX + 0x100) = *(int *)(in_ECX + 0x100) + iVar8;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar9);
    }
    (**(code **)(*param_1 + 0x18))(appuStack_3c + -6,4);
    if (uStack_44 != *(uint *)(in_ECX + 0xfc)) {
      if ((int)uStack_44 < 1) {
        pvVar2 = *(void **)(in_ECX + 0xf8);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,0x74,*(int *)((int)pvVar2 + -4),Obj_ReleaseBuffers)
          ;
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(in_ECX + 0xf8) = 0;
      }
      else {
        uVar9 = -(uint)((int)((ulonglong)uStack_44 * 0x74 >> 0x20) != 0) |
                (uint)((ulonglong)uStack_44 * 0x74);
        puVar3 = (uint *)Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar9) | uVar9 + 4,DAT_01279c10);
        if (puVar3 == (uint *)0x0) {
          std::exception::exception((exception *)appuStack_20,&PTR_s_bad_allocation_010f3768,1);
          appuStack_20[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_20,(ThrowInfo *)&DAT_01050758);
        }
        *puVar3 = uStack_44;
        _eh_vector_constructor_iterator_
                  (puVar3 + 1,0x74,uStack_44,Obj_ResetTransformDefaults,Obj_ReleaseBuffers);
        if (*(int *)(in_ECX + 0xf8) != 0) {
          uVar9 = *(uint *)(in_ECX + 0xfc);
          if ((int)uStack_44 < (int)*(uint *)(in_ECX + 0xfc)) {
            uVar9 = uStack_44;
          }
          if (uVar9 != 0) {
            iVar7 = uVar9 * 0x74;
            do {
              iVar7 = iVar7 + -0x74;
              uVar9 = uVar9 - 1;
              ctor_dtor(*(int *)(in_ECX + 0xf8) + iVar7);
            } while (uVar9 != 0);
          }
          pvVar2 = *(void **)(in_ECX + 0xf8);
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar2,0x74,*(int *)((int)pvVar2 + -4),Obj_ReleaseBuffers);
            Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
          }
        }
        *(uint **)(in_ECX + 0xf8) = puVar3 + 1;
      }
      *(uint *)(in_ECX + 0xfc) = uStack_44;
      param_1 = piStack_4;
    }
    iVar7 = 0;
    if (0 < (int)uStack_44) {
      do {
        iVar8 = ctor_dtor(param_1,DAT_010f3764);
        *(int *)(in_ECX + 0x100) = *(int *)(in_ECX + 0x100) + iVar8;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uStack_44);
    }
  }
  ExceptionList = piStack_14;
  return;
}



// 00597870  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(int param_1)

{
  uint *puVar1;
  void *pvVar2;
  int in_ECX;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  uint *local_10;
  undefined **local_c [3];
  
  local_28 = 1;
  swscanf_s((wchar_t *)**(undefined4 **)(param_1 + 8),L"%d",&DAT_010f3764);
  if (DAT_010f3764 < 0x1d4e2) {
    return 0;
  }
  local_10 = (uint *)0x0;
  if (((0x1d4db < DAT_010f3764) - 1 & 3) != 0xfffffffe) {
    do {
      puVar1 = local_10;
      Parse_FloatsFromText(param_1,&local_28);
      iVar6 = local_28 * 4;
      local_28 = local_28 + 1;
      swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar6),L"%d",&local_20);
      if (((puVar1 == (uint *)0x1) || (puVar1 == (uint *)0x4)) || (puVar1 == (uint *)0x3)) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      local_14 = (uint *)(in_ECX + 0x34 + iVar6 * 8);
      if (*(int *)(in_ECX + 0x34 + iVar6 * 8) != 0) {
        pvVar2 = *(void **)(in_ECX + 0x30 + iVar6 * 8);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar2,0x40,*(int *)((int)pvVar2 + -4),Obj_DestroyArraysAndBuffers);
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(in_ECX + 0x30 + iVar6 * 8) = 0;
        *local_14 = 0;
      }
      puVar4 = local_20;
      if (((puVar1 == (uint *)0x1) || (puVar1 == (uint *)0x4)) || (puVar1 == (uint *)0x3)) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      local_14 = (uint *)(in_ECX + 0x34 + iVar6 * 8);
      local_18 = local_20;
      if (local_20 != *(uint **)(in_ECX + 0x34 + iVar6 * 8)) {
        if ((int)local_20 < 1) {
          pvVar2 = *(void **)(in_ECX + 0x30 + iVar6 * 8);
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar2,0x40,*(int *)((int)pvVar2 + -4),Obj_DestroyArraysAndBuffers);
            Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
          }
          *(undefined4 *)(in_ECX + 0x30 + iVar6 * 8) = 0;
        }
        else {
          uVar3 = -(uint)((int)(ZEXT48(local_20) * 0x40 >> 0x20) != 0) |
                  (uint)(ZEXT48(local_20) * 0x40);
          puVar1 = (uint *)Mem_AllocWithTlsHeap
                                     (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,DAT_01279c10);
          if (puVar1 == (uint *)0x0) {
            std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3768,1);
            local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
          }
          *puVar1 = (uint)puVar4;
          local_1c = puVar1 + 1;
          _eh_vector_constructor_iterator_
                    (local_1c,0x40,(int)puVar4,(_func_void_void_ptr *)&LAB_00596e90,
                     Obj_DestroyArraysAndBuffers);
          if (*(int *)(in_ECX + 0x30 + iVar6 * 8) != 0) {
            if ((int)*local_14 <= (int)puVar4) {
              puVar4 = (uint *)*local_14;
            }
            if (puVar4 != (uint *)0x0) {
              iVar7 = (int)puVar4 << 6;
              do {
                iVar7 = iVar7 + -0x40;
                puVar4 = (uint *)((int)puVar4 - 1);
                Struct_CopyAssignArrays(*(int *)(in_ECX + 0x30 + iVar6 * 8) + iVar7);
              } while (puVar4 != (uint *)0x0);
            }
            pvVar2 = *(void **)(in_ECX + 0x30 + iVar6 * 8);
            if (pvVar2 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar2,0x40,*(int *)((int)pvVar2 + -4),Obj_DestroyArraysAndBuffers);
              Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
            }
          }
          *(uint **)(in_ECX + 0x30 + iVar6 * 8) = local_1c;
        }
        *local_14 = (uint)local_18;
        puVar1 = local_10;
      }
      iVar6 = 0;
      if (0 < (int)local_20) {
        iVar7 = IsStateTypeOneOfThree(puVar1);
        local_10 = (uint *)(in_ECX + 0x30 + iVar7 * 8);
        do {
          ctor_dtor(param_1,&local_28);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)local_20);
      }
      local_10 = (uint *)((int)puVar1 + 1);
    } while ((int)local_10 < (int)(((0x1d4db < DAT_010f3764) - 1 & 3) + 2));
  }
  iVar6 = local_28 * 4;
  local_28 = local_28 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar6),L"%d",&local_1c);
  puVar1 = local_1c;
  local_20 = local_1c;
  if (local_1c != *(uint **)(in_ECX + 0x1c)) {
    if ((int)local_1c < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x18) = 0;
    }
    else {
      pvVar2 = (void *)Mem_AllocWithTlsHeap
                                 (-(uint)((int)(ZEXT48(local_1c) * 900 >> 0x20) != 0) |
                                  (uint)(ZEXT48(local_1c) * 900),DAT_01279c10);
      if (pvVar2 == (void *)0x0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3768,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      _vector_constructor_iterator_(pvVar2,900,(int)puVar1,Slots_ResetAll);
      if (*(int *)(in_ECX + 0x18) != 0) {
        puVar1 = *(uint **)(in_ECX + 0x1c);
        if ((int)local_20 < (int)*(uint **)(in_ECX + 0x1c)) {
          puVar1 = local_20;
        }
        if (puVar1 != (uint *)0x0) {
          iVar6 = (int)puVar1 * 900;
          do {
            iVar6 = iVar6 + -900;
            puVar1 = (uint *)((int)puVar1 + -1);
            Obj_CopyBlockFields(*(int *)(in_ECX + 0x18) + iVar6);
          } while (puVar1 != (uint *)0x0);
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x18) = pvVar2;
    }
    *(uint **)(in_ECX + 0x1c) = local_20;
  }
  iVar6 = 0;
  *(uint **)(in_ECX + 0x20) = local_1c;
  if (0 < (int)local_1c) {
    do {
      Cfg_ParseIntLine(param_1,&local_28);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_1c);
  }
  iVar6 = local_28 * 4;
  local_28 = local_28 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar6),L"%d",&local_1c);
  puVar1 = local_1c;
  local_10 = local_1c;
  if (local_1c != *(uint **)(in_ECX + 0x28)) {
    if ((int)local_1c < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x24) = 0;
    }
    else {
      iVar6 = Mem_AllocWithTlsHeap
                        (-(uint)((int)(ZEXT48(local_1c) * 0xd0 >> 0x20) != 0) |
                         (uint)(ZEXT48(local_1c) * 0xd0),DAT_01279c10);
      if (iVar6 == 0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3768,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      iVar7 = (int)puVar1 + -1;
      if (-1 < iVar7) {
        puVar8 = (undefined4 *)(iVar6 + 0xcc);
        do {
          _vector_constructor_iterator_(puVar8 + -0x33,4,3,(_func_void_ptr_void_ptr *)&LAB_005943b0)
          ;
          _vector_constructor_iterator_
                    (puVar8 + -0x30,0xc,0x10,(_func_void_ptr_void_ptr *)&LAB_005943c0);
          *puVar8 = 0;
          puVar8 = puVar8 + 0x34;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
      }
      if (*(int *)(in_ECX + 0x24) != 0) {
        puVar1 = *(uint **)(in_ECX + 0x28);
        if ((int)local_10 < (int)*(uint **)(in_ECX + 0x28)) {
          puVar1 = local_10;
        }
        if (puVar1 != (uint *)0x0) {
          iVar7 = (int)puVar1 * 0xd0;
          do {
            iVar7 = iVar7 + -0xd0;
            puVar1 = (uint *)((int)puVar1 + -1);
            Obj_CopyAndUpdate16(*(int *)(in_ECX + 0x24) + iVar7);
          } while (puVar1 != (uint *)0x0);
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x24) = iVar6;
    }
    *(uint **)(in_ECX + 0x28) = local_10;
  }
  iVar6 = 0;
  *(uint **)(in_ECX + 0x2c) = local_1c;
  if (0 < (int)local_1c) {
    do {
      Parse_IntQuad_Line(param_1,&local_28);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_1c);
  }
  iVar6 = local_28 * 4;
  local_28 = local_28 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar6),L"%d",&local_24);
  puVar1 = local_24;
  local_1c = local_24;
  if (local_24 != *(uint **)(in_ECX + 0xfc)) {
    if ((int)local_24 < 1) {
      pvVar2 = *(void **)(in_ECX + 0xf8);
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,0x74,*(int *)((int)pvVar2 + -4),Obj_ReleaseBuffers);
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0xf8) = 0;
    }
    else {
      uVar3 = -(uint)((int)(ZEXT48(local_24) * 0x74 >> 0x20) != 0) | (uint)(ZEXT48(local_24) * 0x74)
      ;
      puVar4 = (uint *)Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar3) | uVar3 + 4,DAT_01279c10);
      if (puVar4 == (uint *)0x0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3768,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      *puVar4 = (uint)puVar1;
      _eh_vector_constructor_iterator_
                (puVar4 + 1,0x74,(int)puVar1,Obj_ResetTransformDefaults,Obj_ReleaseBuffers);
      if (*(int *)(in_ECX + 0xf8) != 0) {
        puVar5 = *(uint **)(in_ECX + 0xfc);
        if ((int)puVar1 < (int)*(uint **)(in_ECX + 0xfc)) {
          puVar5 = puVar1;
        }
        if (puVar5 != (uint *)0x0) {
          iVar6 = (int)puVar5 * 0x74;
          do {
            iVar6 = iVar6 + -0x74;
            puVar5 = (uint *)((int)puVar5 - 1);
            ctor_dtor(*(int *)(in_ECX + 0xf8) + iVar6);
          } while (puVar5 != (uint *)0x0);
        }
        pvVar2 = *(void **)(in_ECX + 0xf8);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,0x74,*(int *)((int)pvVar2 + -4),Obj_ReleaseBuffers)
          ;
          Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      *(uint **)(in_ECX + 0xf8) = puVar4 + 1;
    }
    *(uint **)(in_ECX + 0xfc) = local_1c;
  }
  iVar6 = 0;
  if (0 < (int)local_24) {
    do {
      ctor_dtor(param_1,&local_28,DAT_010f3764);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_24);
  }
  return 1;
}



// 00597fc0  gaia::AIMap_Data::vf01

void __thiscall
gaia::AIMap_Data::vf01(AIMap_Data *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  AIMap_Data *pAVar3;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279c50);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    std::bad_alloc::ctor_dtor(param_2,param_3);
    iVar2 = 0;
    pAVar3 = this + 0x34;
    do {
      if (0 < *(int *)pAVar3) {
        this[iVar2 + 0x14] = (AIMap_Data)0x1;
      }
      iVar2 = iVar2 + 1;
      pAVar3 = pAVar3 + 8;
    } while (iVar2 < 2);
  }
  return;
}



// 00598090  Global_ReleaseObject_00598090

/* AI name (med): releases global object and clears pointer */

void Global_ReleaseObject_00598090(void)

{
  if (DAT_01279c54 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c54)(1);
  }
  DAT_01279c54 = (undefined4 *)0x0;
  return;
}



// 00598100  gaia::State_Migrate::vf17

void __thiscall gaia::State_Migrate::vf17(void)

{
  return;
}



// 00598110  gaia::State_Migrate::vf18

void __thiscall gaia::State_Migrate::vf18(void)

{
  return;
}



// 00598270  Vec3_ToYawPitch

/* AI name (med): atan2 angle extraction from vector into two floats */

void Vec3_ToYawPitch(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float10 fVar3;
  float fVar4;
  
  fVar4 = 0.0;
  fVar1 = *param_1 * *param_1 + param_1[2] * param_1[2];
  fVar2 = SQRT(param_1[1] * param_1[1] + fVar1);
  in_ECX[2] = fVar2;
  in_ECX[1] = 0.0;
  if (0.0001 < ABS(fVar2 - 0.0)) {
    fVar1 = SQRT(fVar1) - 0.0;
    if (0.0001 < ABS(fVar1)) {
      *in_ECX = 0.0;
      if ((0.0001 < ABS(*param_1 - 0.0)) || (0.0001 < ABS(param_1[2] - 0.0))) {
        fVar3 = (float10)_CIatan2();
        in_ECX[1] = (float)fVar3;
      }
      if ((ABS(param_1[1] - 0.0) <= 0.0001) && (ABS(fVar1) <= 0.0001)) {
        return;
      }
      fVar3 = (float10)_CIatan2();
      *in_ECX = -(float)fVar3;
      return;
    }
    if (0.0 < param_1[1]) {
      *in_ECX = -1.5707964;
      return;
    }
    fVar4 = 1.5707964;
  }
  *in_ECX = fVar4;
  return;
}



// 005984f0  gaia::State_Migrate::vf08

State_Migrate * __thiscall gaia::State_Migrate::vf08(State_Migrate *this)

{
  return this + 0x1c;
}



// 00598500  gaia::State_Migrate::vf38

void __thiscall gaia::State_Migrate::vf38(void)

{
  return;
}



// 00598510  gaia::State_Migrate::vf31

void __thiscall gaia::State_Migrate::vf31(void)

{
  return;
}



// 00598520  gaia::State_Migrate::vf39

undefined4 __thiscall gaia::State_Migrate::vf39(State_Migrate *this)

{
  return *(undefined4 *)(this + 0x24);
}



// 00598540  Scale_VirtCallTimesFloat

/* AI guess (low): Scale_CallAndMulFloat - vtable call result scaled by float member
   AI guess (low): Scale_VirtCallTimesFloat - Virtual call result scaled by float member
   AI name (med): Virtual call result scaled by float member */

float10 Scale_VirtCallTimesFloat(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,param_1);
  return (float10)(float)(fVar1 * (float10)*(float *)(in_ECX + 0x30));
}



// 00598570  gaia::State_Migrate::vf3A

undefined4 __thiscall gaia::State_Migrate::vf3A(State_Migrate *this)

{
  return *(undefined4 *)(this + 0x34);
}



// 00598580  gaia::State_Migrate::vf3C

void __thiscall gaia::State_Migrate::vf3C(void)

{
  return;
}



// 00598590  gaia::State_Migrate::vf3D

undefined1 __thiscall gaia::State_Migrate::vf3D(void)

{
  return 0;
}



// 005985a0  gaia::State_Migrate::vf3E

State_Migrate * __thiscall gaia::State_Migrate::vf3E(State_Migrate *this)

{
  return this + 0x38;
}



// 005985b0  gaia::State_Migrate::vf3F

void __thiscall gaia::State_Migrate::vf3F(void)

{
  return;
}



// 005985c0  gaia::State_Migrate::vf41

void __thiscall gaia::State_Migrate::vf41(void)

{
  return;
}



// 00598600  Vec_CountStride0x24

/* AI guess (low): Stub_ReturnZero_00598600 - Returns zero, no callees
   AI name (med): Returns element count from begin and end pointers */

int Vec_CountStride0x24(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x24;
}



// 00598640  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b7a9;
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



// 00598770  Array_ConstructRange0x24

/* AI guess (low): Array_ConstructRange0x24 - Loops constructing 0x24-stride elements
   AI name (med): Loops constructing 0x24-stride elements */

void Array_ConstructRange0x24(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    std::bad_alloc::ctor_dtor(param_3);
  }
  return;
}



// 00598800  gaia::State_Migrate::vf00

State_Migrate * __thiscall gaia::State_Migrate::vf00(State_Migrate *this,byte param_2)

{
  *(undefined ***)this = vftable;
  State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00598830  gaia::State_Migrate::vf01

void __thiscall
gaia::State_Migrate::vf01
          (State_Migrate *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279c54);
  State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 00598860  gaia::State::vf02
// (thunk/external - skipped)

// 00598870  Table_LookupByLow16B

/* AI name (med): same low-16 table lookup pattern as 005392c0 */

undefined4 Table_LookupByLow16B(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005988c0  Handle_ResolveC

/* AI name (med): same handle table lookup as sibling functions */

undefined4 Handle_ResolveC(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005989c0  gaia::AIMap_PositionInfo::ctor_dtor

AIMap_PositionInfo * __thiscall
gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this,undefined4 param_2)

{
  *(undefined ***)this = vftable;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 4) = 0;
  std::bad_alloc::ctor_dtor(param_2);
  return this;
}



// 005989f0  gaia::AIMap_PositionInfo::vf00

AIMap_PositionInfo * __thiscall
gaia::AIMap_PositionInfo::vf00(AIMap_PositionInfo *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00598a20  gaia::AIMap_PositionInfo::ctor_dtor

AIMap_PositionInfo * __thiscall
gaia::AIMap_PositionInfo::ctor_dtor
          (AIMap_PositionInfo *this,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined ***)this = vftable;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 8) = *param_2;
  *(undefined4 *)(this + 0xc) = param_2[1];
  *(undefined4 *)(this + 0x10) = param_2[2];
  *(undefined4 *)(this + 0x18) = param_4;
  *(undefined4 *)(this + 4) = 0;
  *(undefined2 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x14) = param_3;
  return this;
}



// 00598aa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 0x24,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f37e0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00598b70  Array_DestroyBackward24

/* AI name (med): destroys 0x24-byte elements backward */

int Array_DestroyBackward24(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x24;
    param_3 = param_3 + -0x24;
    std::bad_alloc::ctor_dtor(param_2);
  }
  return param_3;
}



// 00598ba0  Getter_Vec3At0x6C

/* AI name (med): copies three dwords from +0x6c */

void Getter_Vec3At0x6C(undefined4 *param_1)

{
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  Vec3_ToYawPitch(in_ECX + 0x6c);
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return;
}



// 00598be0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b7f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f37e0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::State_Migrate");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279c54 = ctor_dtor(local_24,DAT_01279d74,10,0x4c,2,&DAT_00f2a820,&LAB_005987b0,2,
                           &DAT_010f37e4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00598ce0  gaia::State_Migrate::vf37

void __thiscall gaia::State_Migrate::vf37(State_Migrate *this)

{
  State_nullLower::vf37();
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    *(undefined1 *)((&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2] + 0x159) = 1;
    return;
  }
  uRam00000159 = 1;
  return;
}



// 00598d40  Calc_DistanceLodFactor

/* AI name (med): Distance minus radius mapped to 0.5/1/1.5/2 steps */

float10 Calc_DistanceLodFactor
                  (int param_1,undefined4 param_2,undefined4 param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined1 local_c [12];
  
  if (param_1 == 0) {
    return (float10)0;
  }
  pfVar4 = (float *)Pool_PopVec3(local_c);
  fVar1 = *pfVar4 - param_4;
  fVar2 = pfVar4[1] - param_5;
  fVar3 = pfVar4[2] - param_6;
  pfVar4 = (float *)Bounds_ComputeMaxExtent(&param_4);
  fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) -
          SQRT(*pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]) * 0.5;
  if (fVar1 < 20.0) {
    return (float10)0.5;
  }
  if (fVar1 < 40.0) {
    return (float10)1;
  }
  if (fVar1 < 80.0) {
    return (float10)1.5;
  }
  return (float10)2.0;
}



// 00598ed0  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall
gaia::AIMap_PositionInfo::ctor_dtor(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3b821;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_c;
  local_4 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = vftable;
    Class_SetHandle(0xff);
    param_2[1] = 0;
    std::bad_alloc::ctor_dtor(param_3);
  }
  *unaff_FS_OFFSET = local_c;
  return;
}



// 00598f40  AIMapPosInfo_ConstructRange

/* AI name (med): constructs 0x24-byte AIMap_PositionInfo records */

int AIMapPosInfo_ConstructRange(int param_1,int param_2,int param_3,AIMap_PositionInfo *param_4)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3b840;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_4,param_3,param_1);
    param_3 = param_3 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 00598f99  Catch_All@00598f99

void Catch_All_00598f99(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(unaff_EBP + 0x10);
  for (puVar2 = *(undefined4 **)(unaff_EBP + -0x14); puVar2 != puVar1; puVar2 = puVar2 + 9) {
    (**(code **)*puVar2)(0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00599050  Array36_CallVirtual0

/* AI name (med): Calls vtable slot 0 on each 36-byte entry */

void Array36_CallVirtual0(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    (**(code **)*param_1)(0);
  }
  return;
}



// 005990a0  gaia::State_Migrate::vf3B

float10 __thiscall gaia::State_Migrate::vf3B(State_Migrate *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uStack_34;
  undefined4 auStack_30 [2];
  undefined1 auStack_28 [8];
  int *local_20;
  int local_1c;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [16];
  
  local_20 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_1c = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_1c == *(int *)(this + 0x20)) {
    piVar8 = local_20;
  }
  else {
    piVar8 = (int *)0x0;
  }
  if (*(int *)(piVar8[0x61] + 8) != 4) {
    (**(code **)(*piVar8 + 0x198))();
    piVar2 = (int *)Handle_ResolveC();
    if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x200))(), cVar1 != '\0')) {
      uStack_34 = (float)((uint)uStack_34 & 0xffffff);
      (**(code **)(*piVar2 + 0x204))(auStack_18,auStack_28,(int)&uStack_34 + 3);
      if (uStack_34._3_1_ != '\0') goto LAB_00599370;
    }
    piVar2 = (int *)(**(code **)(*piVar8 + 600))();
    if (((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x28))(), cVar1 == '\0')) ||
       (cVar1 = Getter_FlagAt0x443(), cVar1 == '\0')) {
      cVar1 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(0x40a00000);
      if (cVar1 != '\0') {
        GetField0x1D0();
        cVar1 = Actor_GetStateFlag();
        if (((cVar1 != '\0') && (piVar2 != (int *)0x0)) && ((float)piVar2[0xcb] < 100.0)) {
          iVar3 = Getter_Vec3At0x6C(auStack_10);
          uStack_34 = *(float *)(iVar3 + 4);
          iVar3 = GetField0x1D0();
          auStack_30[0] = *(undefined4 *)(iVar3 + 100);
          cVar1 = Math_AnglesWithinTolerance(auStack_30,&uStack_34,0x3f490fdb);
          if (cVar1 != '\0') goto LAB_00599370;
        }
      }
      if (*(char *)(piVar8[0x76] + 0x17f) != '\0') {
        iVar3 = (**(code **)(*piVar8 + 0x1cc))();
        uVar4 = Handle_FindMatchingEntry(iVar3 + 0x24,0,0);
        cVar1 = List_HasEntryNearby(uVar4);
        if (cVar1 != '\0') goto LAB_00599370;
      }
      iVar3 = Ai_GetActiveTarget();
      if (iVar3 != 0) {
        GetField0x1D0();
        cVar1 = Actor_GetStateFlag();
        if ((cVar1 != '\0') && (this[0x28] == (State_Migrate)0x0)) {
          GetField0x1D0();
          iVar5 = Accessor_GetPlus8();
          fVar9 = (float10)(**(code **)(*piVar8 + 0x15c))();
          cVar1 = Obj_TestRadiusSubobject84(iVar5 + 0x14,(float)fVar9);
          if (cVar1 != '\0') goto LAB_00599370;
        }
        iVar5 = (**(code **)(*piVar8 + 0x1cc))();
        fVar9 = (float10)(**(code **)(*piVar8 + 0x15c))();
        cVar1 = Obj_TestRadiusSubobject84(iVar5 + 0x24,(float)fVar9);
        if (cVar1 == '\0') {
          uStack_34 = 1.0;
          GetField0x1D0();
          cVar1 = Actor_GetStateFlag();
          if ((cVar1 == '\0') || (this[0x28] != (State_Migrate)0x0)) {
            iVar6 = (**(code **)(*piVar8 + 0x1cc))();
            uVar4 = *(undefined4 *)(iVar6 + 0x24);
            iVar5 = piVar8[0x76];
            uVar10 = *(undefined4 *)(iVar6 + 0x28);
            uVar11 = *(undefined4 *)(iVar6 + 0x2c);
            puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0x210))(auStack_28,uVar4,uVar10,uVar11);
            fVar9 = (float10)Calc_DistanceLodFactor
                                       (iVar3,*(undefined4 *)(iVar5 + 0x178),*puVar7,uVar4,uVar10,
                                        uVar11);
            uStack_34 = (float)fVar9;
          }
          return (float10)*(float *)(this + 0x2c) * (float10)uStack_34;
        }
      }
    }
  }
LAB_00599370:
  return (float10)0;
}



// 00599380  AIMap_ConstructPositionInfos

/* AI name (high): loops constructing gaia AIMap_PositionInfo objects */

void AIMap_ConstructPositionInfos
               (int param_1,int param_2,undefined4 param_3,AIMap_PositionInfo *param_4)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3b860;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_4,param_1,param_3);
    param_1 = param_1 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 005993db  Catch_All@005993db

void Catch_All_005993db(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  for (puVar2 = *(undefined4 **)(unaff_EBP + -0x14); puVar2 != puVar1; puVar2 = puVar2 + 9) {
    (**(code **)*puVar2)(0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00599460  Vec_DestroyElements

/* AI name (med): destroys elements with 0x24 stride then frees */

void Vec_DestroyElements(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(in_ECX + 8);
    for (; puVar2 != puVar1; puVar2 = puVar2 + 9) {
      (**(code **)*puVar2)(0);
    }
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00599510  Wrap_AIMapPosInfoAdvance

/* AI name (med): forwards to helper, returns advanced pointer */

int Wrap_AIMapPosInfoAdvance(int param_1,int param_2,undefined4 param_3)

{
  AIMap_ConstructPositionInfos(param_1,param_2,param_3);
  return param_1 + param_2 * 0x24;
}



// 005995a0  Vec_DestroyElements
// (thunk/external - skipped)

// 005995b0  Wrap_Forward00598f40

/* AI name (med): Forwards three args to FUN_00598f40 */

void Wrap_Forward00598f40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  AIMapPosInfo_ConstructRange(param_1,param_2,param_3);
  return;
}



// 005995e0  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall
gaia::AIMap_PositionInfo::ctor_dtor
          (AIMap_PositionInfo *this,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_ECX;
  uint uVar5;
  uint uStack_50;
  undefined **local_40;
  undefined4 local_3c;
  uint local_1c;
  AIMap_PositionInfo *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3b888;
  local_10 = ExceptionList;
  uStack_50 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  local_40 = vftable;
  local_18 = this;
  Class_SetHandle(0xff);
  uVar5 = 0;
  local_3c = 0;
  std::bad_alloc::ctor_dtor(param_4);
  iVar2 = *(int *)(this + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(this + 0xc) - iVar2) / 0x24;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(this + 8) - iVar2) / 0x24;
    }
    if (0x71c71c7U - iVar1 < param_3) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(this + 8) - iVar2) / 0x24;
    }
    if (uVar5 < iVar1 + param_3) {
      if (0x71c71c7 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(this + 8) - iVar2) / 0x24;
      }
      if (uVar5 < iVar2 + param_3) {
        iVar2 = Vec_CountStride0x24();
        uVar5 = iVar2 + param_3;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar4 = AIMapPosInfo_ConstructRange
                        (*(undefined4 *)(this + 4),param_2,iVar3,this,param_2,local_1c);
      uVar4 = Wrap_AIMapPosInfoAdvance(uVar4,param_3,&local_40);
      local_1c = local_1c & 0xffffff00;
      AIMapPosInfo_ConstructRange(param_2,*(undefined4 *)(this + 8),uVar4,this,param_2,local_1c);
      iVar2 = *(int *)(this + 4);
      iVar1 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar1 = (*(int *)(this + 8) - iVar2) / 0x24;
      }
      if (iVar2 != 0) {
        Array36_CallVirtual0(iVar2,*(undefined4 *)(this + 8));
        Mem_FreeOrRelease(*(undefined4 *)(this + 4),DAT_011e86d8);
      }
      *(uint *)(this + 0xc) = iVar3 + uVar5 * 0x24;
      *(uint *)(this + 8) = iVar3 + (param_3 + iVar1) * 0x24;
      *(int *)(this + 4) = iVar3;
    }
    else {
      iVar2 = *(int *)(this + 8);
      if ((uint)((iVar2 - param_2) / 0x24) < param_3) {
        Wrap_Forward00598f40(param_2,iVar2,param_3 * 0x24 + param_2);
        local_8 = CONCAT31(local_8._1_3_,3);
        Wrap_AIMapPosInfoAdvance
                  (*(int *)(this + 8),param_3 - (*(int *)(this + 8) - param_2) / 0x24,&local_40);
        *(uint *)(this + 8) = *(int *)(this + 8) + param_3 * 0x24;
        local_8 = 0;
        Array_ConstructRange0x24(param_2,*(int *)(this + 8) + param_3 * -0x24,&local_40);
      }
      else {
        iVar1 = iVar2 + param_3 * -0x24;
        uVar4 = Wrap_Forward00598f40(iVar1,iVar2,iVar2);
        *(undefined4 *)(this + 8) = uVar4;
        Array_DestroyBackward24(param_2,iVar1,iVar2);
        Array_ConstructRange0x24(param_2,param_3 * 0x24 + param_2,&local_40);
      }
    }
  }
  local_8 = 0xffffffff;
  ctor_dtor((AIMap_PositionInfo *)&local_40);
  ExceptionList = local_10;
  return;
}



// 005997bc  Catch_All@005997bc

void Catch_All_005997bc(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  Array36_CallVirtual0(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0059986a  Catch_All@0059986a

void Catch_All_0059986a(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x24;
  Array36_CallVirtual0
            (iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005998f0  Vec36_GetPointerAt

/* AI name (med): computes 0x24-stride element pointer after init */

void Vec36_GetPointerAt(int *param_1,int param_2)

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
  gaia::AIMap_PositionInfo::ctor_dtor();
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x24;
  return;
}



// 00599960  Vec_PushBack0x24

/* AI name (med): appends 0x24-byte element, growing when full */

void Vec_PushBack0x24(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x24) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x24))) {
    Vec36_GetPointerAt(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  AIMap_ConstructPositionInfos(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x24;
  return;
}



// 00599a00  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined1 auStack_64 [2];
  undefined1 auStack_62 [6];
  int *local_5c;
  int local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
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
  
  puStack_8 = &LAB_00e3b8c0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_5c = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_58 = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_58 == *(int *)(this + 0x20)) {
    piVar4 = local_5c;
  }
  else {
    piVar4 = (int *)0x0;
  }
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = (undefined **)0x0;
  local_4 = 0;
  iVar2 = Ai_GetActiveTarget(DAT_01106d90 ^ (uint)(auStack_64 + -0xc));
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*piVar4 + 0x1cc))();
    cVar1 = Obj_TestRadiusSubobject84(iVar2 + 0x24,0);
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(*piVar4 + 0x1cc))();
      uStack_54 = *(undefined4 *)(iVar2 + 0x24);
      uStack_50 = *(undefined4 *)(iVar2 + 0x28);
      uStack_4c = *(undefined4 *)(iVar2 + 0x2c);
      puVar11 = local_48;
      (**(code **)(*piVar4 + 0x26c))(puVar11);
      Class_SetHandle(0xfe);
      iVar2 = (**(code **)(*piVar4 + 0x1cc))();
      local_34 = vftable;
      Class_SetHandle(0xff);
      uStack_2c = *(undefined4 *)(iVar2 + 0x24);
      uStack_28 = *(undefined4 *)(iVar2 + 0x28);
      uStack_24 = *(undefined4 *)(iVar2 + 0x2c);
      uStack_20 = 0x40400000;
      uStack_1c = 6;
      uStack_30 = 0;
      uStack_18 = 0;
      puStack_8._0_1_ = 1;
      Vec_PushBack0x24(&local_34);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      ctor_dtor((AIMap_PositionInfo *)&local_34);
      iVar2 = (**(code **)(*piVar4 + 0x1cc))();
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0x41a00000;
      uVar3 = (**(code **)(*piVar4 + 0x210))(auStack_64,&uStack_4c,0x41a00000,0,0,0);
      uVar6 = 0xc;
      puVar5 = &uStack_54;
      iVar2 = iVar2 + 0x24;
      GetField0x1D0(iVar2,puVar5,0xc,uVar3);
      Action_TryExecute(iVar2,puVar5,uVar6,uVar3,uVar7,uVar8,uVar9,uVar10,puVar11);
    }
  }
  local_4 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_c;
  return;
}



// 00599c00  gaia::State_Migrate::vf32

undefined4 __thiscall gaia::State_Migrate::vf32(State_Migrate *this)

{
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  State_nullLower::vf32();
  if (this[0x28] != (State_Migrate)0x0) {
    piVar1 = (int *)Table_LookupByLow16B();
    if (*(char *)(piVar1[0x76] + 0x170) == '\0') {
      uVar2 = (**(code **)(*piVar1 + 0x154))();
      fVar3 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar2);
      (**(code **)(*piVar1 + 0x228))((float)(fVar3 * (float10)*(float *)(this + 0x30)),0);
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x154))();
      fVar3 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar2);
      (**(code **)(*piVar1 + 0x224))((float)(fVar3 * (float10)*(float *)(this + 0x30)));
    }
    piVar1 = (int *)GetField0x1D0();
    if (*piVar1 == 0) {
      AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
    }
  }
  return 1;
}



// 00599cc0  gaia::State_Migrate::vf36

void __thiscall gaia::State_Migrate::vf36(State_Migrate *this)

{
  char cVar1;
  int *piVar2;
  
  State_nullLower::vf36();
  AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar2 = (int *)0x0;
  }
  cVar1 = (**(code **)(*piVar2 + 0x204))();
  if (cVar1 != '\0') {
    *(undefined1 *)((int)piVar2 + 0x159) = 0;
  }
  return;
}



// 00599d30  Global_ReleaseSingleton_01279C58

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_01279C58(void)

{
  if (DAT_01279c58 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c58)(1);
  }
  DAT_01279c58 = (undefined4 *)0x0;
  return;
}



// 00599d90  gaia::State_nullLower::vf3B

float10 __thiscall gaia::State_nullLower::vf3B(void)

{
  return (float10)0;
}



// 00599db0  gaia::State_nullLower::ctor_dtor

State * __thiscall gaia::State_nullLower::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  State *pSVar1;
  
  pSVar1 = (State *)std::bad_alloc::ctor_dtor(0x40,param_2);
  if (pSVar1 == (State *)0x0) {
    return (State *)0x0;
  }
  State::ctor_dtor(pSVar1,DAT_01279c58);
  *(undefined ***)pSVar1 = vftable;
  *(undefined4 *)(pSVar1 + 0x24) = 1;
  *(undefined4 *)(pSVar1 + 0x34) = 0;
  *(undefined4 *)(pSVar1 + 0x2c) = 0;
  return pSVar1;
}



// 00599e00  gaia::State_nullLower::vf00

State_nullLower * __thiscall gaia::State_nullLower::vf00(State_nullLower *this,byte param_2)

{
  *(undefined ***)this = vftable;
  State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00599e30  gaia::State_nullLower::vf01

void __thiscall
gaia::State_nullLower::vf01
          (State_nullLower *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279c58);
  State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 00599e60  gaia::State::vf02
// (thunk/external - skipped)

// 00599e70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b904;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3864,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::State_nullLower");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279c58 = ctor_dtor(local_24,DAT_01279d74,10,0x43,2,&DAT_00f2a970,
                           gaia::State_nullLower::ctor_dtor,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00599f70  Global_ReleaseSingletonB

/* AI name (med): deletes global object via vtable slot 0 */

void Global_ReleaseSingletonB(void)

{
  if (DAT_01279c5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c5c)(1);
  }
  DAT_01279c5c = (undefined4 *)0x0;
  return;
}



// 00599fe0  gaia::State_nullUpper::ctor_dtor

State * __thiscall gaia::State_nullUpper::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  State *pSVar1;
  
  pSVar1 = (State *)std::bad_alloc::ctor_dtor(0x40,param_2);
  if (pSVar1 == (State *)0x0) {
    return (State *)0x0;
  }
  State::ctor_dtor(pSVar1,DAT_01279c5c);
  *(undefined ***)pSVar1 = vftable;
  *(undefined4 *)(pSVar1 + 0x24) = 0;
  *(undefined4 *)(pSVar1 + 0x34) = 0;
  *(undefined4 *)(pSVar1 + 0x2c) = 0;
  return pSVar1;
}



// 0059a030  gaia::State_nullUpper::vf00

State_nullUpper * __thiscall gaia::State_nullUpper::vf00(State_nullUpper *this,byte param_2)

{
  *(undefined ***)this = vftable;
  State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0059a060  gaia::State_nullUpper::vf01

void __thiscall
gaia::State_nullUpper::vf01
          (State_nullUpper *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279c5c);
  State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 0059a090  gaia::State::vf02
// (thunk/external - skipped)

// 0059a0a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b944;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f388c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::State_nullUpper");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279c5c = ctor_dtor(local_24,DAT_01279d74,10,0x42,2,&DAT_00f2aab0,
                           gaia::State_nullUpper::ctor_dtor,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0059a1b0  Global_ReleaseSingleton_279c60

/* AI name (med): Releases global object via vtable slot 0, nulls it */

void Global_ReleaseSingleton_279c60(void)

{
  if (DAT_01279c60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c60)(1);
  }
  DAT_01279c60 = (undefined4 *)0x0;
  return;
}



// 0059a320  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b969;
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



// 0059a490  Copy_DwordRange

/* AI name (med): copies DWORD range to destination */

void Copy_DwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 0059a4c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f38b4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0059a570  Mem_FillDwordArray

/* AI name (med): fills dword array from source value, loop */

void Mem_FillDwordArray(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0059a620  gaia::EncounterList::vf02

void __thiscall gaia::EncounterList::vf02(EncounterList *this,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  iVar2 = param_3;
  piVar1 = param_2;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar2 + 0xc) < 1) {
    if (*(int *)(this + 0x10) == 0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)(*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2 & 0xffff);
    }
    (**(code **)(*piVar1 + 0x1c))(&param_2,2);
    if ((DAT_01279d80 == 0) && (iVar2 = *(int *)(this + 0x10), iVar2 != *(int *)(this + 0x14))) {
      do {
        Serialize_WriteRange(piVar1,unaff_retaddr);
        iVar2 = iVar2 + 4;
      } while (iVar2 != *(int *)(this + 0x14));
    }
  }
  return;
}



// 0059a7a0  Vec_FillRange

/* AI name (med): fills element range with value from pointer */

void Vec_FillRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0059a7c0  Copy_BackwardRange

/* AI name (med): Copies dwords backward between ranges */

void Copy_BackwardRange(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// 0059a860  Obj_ResetOwnedPtr

/* AI name (med): frees owned pointer, zeros three fields */

void Obj_ResetOwnedPtr(void)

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



// 0059a890  Mem_FillDwordRangeEnd

/* AI guess (low): Copy_RangeAndAdvance - Calls range copy helper, returns end pointer
   AI name (med): Fills dword range, returns end pointer */

int Mem_FillDwordRangeEnd(int param_1,int param_2,undefined4 param_3)

{
  Mem_FillDwordArray(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 0059a900  Obj_DestroyAndFree

/* AI name (med): Destructs object then frees memory */

void Obj_DestroyAndFree(void)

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



// 0059a960  Thunk_Copy_DwordRange

/* AI guess (low): Wrap_Forward59a490 - single forwarding call with three args
   AI name (med): Forwards three args to Copy_DwordRange */

void Thunk_Copy_DwordRange(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_DwordRange(param_1,param_2,param_3);
  return;
}



// 0059a990  gaia::EncounterList::ctor_dtor

EncounterList * __thiscall gaia::EncounterList::ctor_dtor(EncounterList *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3b998;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  ExceptionList = local_c;
  return this;
}



// 0059a9f0  gaia::EncounterList::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0059aac0) */

void __thiscall gaia::EncounterList::ctor_dtor(EncounterList *this)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  undefined1 auStack_1e [18];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3b9d3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  puVar4 = *(uint **)(this + 0x10);
  local_4 = 1;
  if (puVar4 != *(uint **)(this + 0x14)) {
    do {
      if (((&g_HandleTable_check)[(*puVar4 & 0xffff) * 2] == *puVar4) &&
         ((&g_HandleTable)[(*puVar4 & 0xffff) * 2] != 0)) {
        uVar2 = *puVar4 & 0xffff;
        piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
        if ((&g_HandleTable_check)[uVar2 * 2] != *puVar4) {
          piVar3 = (int *)0x0;
        }
        (**(code **)(*piVar3 + 0x1c))(uVar1);
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(uint **)(this + 0x14));
  }
  if (*(int *)(this + 0x10) != *(int *)(this + 0x14)) {
    *(int *)(this + 0x14) = *(int *)(this + 0x10);
  }
  if (*(int *)(this + 0x10) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x10),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0059ab10  Obj_SyncField14From10

/* WARNING: Removing unreachable block (ram,0x0059ab21) */
/* WARNING: Removing unreachable block (ram,0x0059ab22) */
/* WARNING: Removing unreachable block (ram,0x0059ab30) */
/* AI guess (low): Class_SyncCursor - copies field +0x10 into +0x14 when different
   AI guess (low): Obj_SyncField14From10 - Copies field +0x10 into +0x14 when different
   AI name (med): Copies field +0x10 into +0x14 when different */

void Obj_SyncField14From10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != *(int *)(in_ECX + 0x14)) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x10);
  }
  return;
}



// 0059ab40  Vector_InsertCopies16

/* AI name (med): vector insert with growth for 16-byte elements */

void Vector_InsertCopies16(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3b9f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_3 = (uint *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar5 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar6 < iVar1 + uVar5) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar6 < iVar1 + uVar5) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar6 = iVar2 + uVar5;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = Copy_DwordRange(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Mem_FillDwordRangeEnd(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      Copy_DwordRange(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar6 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 2) < uVar5) {
      Thunk_Copy_DwordRange(param_1,iVar2,uVar5 * 4 + param_1);
      local_8 = 2;
      Mem_FillDwordRangeEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
      Vec_FillRange(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = Thunk_Copy_DwordRange(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Copy_BackwardRange(param_1,iVar1,iVar2);
    Vec_FillRange(param_1,uVar5 * 4 + param_1,&param_3);
  }
  ExceptionList = local_10;
  return;
}



// 0059acb8  Catch_All@0059acb8

void Catch_All_0059acb8(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0059acc7  Catch_All@0059acc7

void Catch_All_0059acc7(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0059add0  gaia::EncounterList::vf00

EncounterList * __thiscall gaia::EncounterList::vf00(EncounterList *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0059ae00  Vec_IteratorAtIndex4

/* AI name (med): Element index via 4-byte stride, helper call */

void Vec_IteratorAtIndex4(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertCopies16(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0059ae50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ba34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f38b4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"gaia::EncounterList");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,10,0x35,0,&DAT_00f2abf0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_0059ada0;
  DAT_01279c60 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0059af50  Vector_PushBackPtr

/* AI name (med): append pointer, reallocate when capacity full */

void Vector_PushBackPtr(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertCopies16(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Mem_FillDwordArray(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 0059afc0  gaia::EncounterList::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
gaia::EncounterList::vf01(EncounterList *this,int *param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_6638;
  int iStack_6634;
  EncounterList *local_6630;
  undefined4 uStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  undefined4 uStack_6620;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ba66;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6638;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x6648U;
  ExceptionList = &local_c;
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279c60);
  Stub_NoOp_46d8a0(param_2,uVar3,iVar4);
  if (*(int *)(param_4 + 0xc) < 1) {
    local_6638 = 0;
    (**(code **)(*param_2 + 0x18))(&local_6638,2,uVar2);
    iStack_6634 = 0;
    if ((short)local_6638 != 0) {
      local_6630 = this + 0xc;
      do {
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        pvStack_6624 = (void *)0x0;
        uStack_6620 = 0;
        uStack_4 = 0;
        iStack_661c = 0;
        Class_ResetFlags();
        uStack_4 = 1;
        iVar4 = Serial_CreateObjectFromClass(param_2,&ppuStack_6628,4,DAT_01279c64);
        if (0 < iStack_661c) {
          Stub_ReturnVoid();
          iVar5 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar5 != 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        (**(code **)(*DAT_01279d80 + 0x13c))(iVar4);
        if (iVar4 == 0) {
          uStack_662c = 0;
        }
        else {
          uStack_662c = *(undefined4 *)(iVar4 + 4);
        }
        Vector_PushBackPtr(&uStack_662c);
        uStack_4 = 0xffffffff;
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        if (pvStack_6624 != (void *)0x0) {
          iVar4 = (int)pvStack_6624 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar4,DAT_011e86d8);
        }
        iStack_6634 = iStack_6634 + 1;
      } while (iStack_6634 < (int)(local_6638 & 0xffff));
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6638);
  return;
}



// 0059b190  Global_ReleaseSingleton

/* AI name (med): releases global object pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_01279c64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c64)(1);
  }
  DAT_01279c64 = (undefined4 *)0x0;
  return;
}



// 0059b1b0  gaia::Squad::vf50
// (thunk/external - skipped)

// 0059b1c0  Thunk_AIMapPosInfoDtor

/* AI guess (low): Wrap_AIMapPosInfoDtor - single class dtor call
   AI name (med): Single call to AI map position info destructor */

void Thunk_AIMapPosInfoDtor(void)

{
  int in_ECX;
  
  gaia::AIMap_PositionInfo::ctor_dtor(*(AIMap_PositionInfo **)(in_ECX + 0x178));
  return;
}



// 0059b1d0  gaia::Platoon::vf4D
// (thunk/external - skipped)

// 0059b1e0  gaia::Platoon::vf4E
// (thunk/external - skipped)

// 0059b1f0  gaia::Encounter::vf31

void __thiscall gaia::Encounter::vf31(Encounter *this)

{
  char cVar1;
  
  AI::vf31();
  cVar1 = (**(code **)(*(int *)this + 0x108))();
  if (cVar1 == '\0') {
    return;
  }
  Noop_Void_2();
  return;
}



// 0059b220  gaia::Encounter::vf32

undefined4 __thiscall gaia::Encounter::vf32(Encounter *this)

{
  AI::vf32();
  (**(code **)(*(int *)this + 0x108))();
  return 1;
}



// 0059b240  gaia::Encounter::vf33

void __thiscall gaia::Encounter::vf33(Encounter *this)

{
  MissCineCoreAI::vf33();
                    /* WARNING: Could not recover jumptable at 0x0059b253. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x108))();
  return;
}



// 0059b2c0  gaia::AIMap_PositionInfo::ctor_dtor
// (thunk/external - skipped)

// 0059b400  AIMap_PositionInfo_Destroy

/* AI name (high): destructor call for AIMap position info, frees if flagged */

void AIMap_PositionInfo_Destroy(byte param_1)

{
  undefined4 in_ECX;
  
  gaia::AIMap_PositionInfo::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0059b430  Path_ResolveWidePath

/* AI guess (low): Unk_ConstructFromWString - Constructs from wide string via many helpers
   AI name (med): Splits wide path at backslash and resolves node */

int Path_ResolveWidePath(undefined4 *param_1)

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
    Map_LockedFindHandle(&local_10,0);
    iVar3 = Node_FindBySuffixIndex(&param_1);
    if (local_10 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
  }
  else {
    iVar3 = Map_LockedFindHandle(&param_1,0);
  }
  if (param_1 != (undefined4 *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)((int)param_1 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease((int)param_1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return iVar3;
}



// 0059b590  gaia::Encounter::vf4F

void __thiscall gaia::Encounter::vf4F(Encounter *this,int param_2)

{
  int iVar1;
  LONG LVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bad8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(DAT_0126de9c + 0x20) == '\0') {
    Queue_DrainAndSet(this);
    param_2 = *(int *)(this + 0x168);
    local_4 = 0;
    if (param_2 != 0) {
      InterlockedIncrement((LONG *)(param_2 + -4));
    }
    SharedStr_Assign(&DAT_00f29dd8);
    SharedStr_Assign(*(undefined4 *)(iVar1 + 0x16c));
    Obj_ReplaceRefField(iVar1,&param_2);
    Class_NotifyEntitiesRebuild();
    MissCineCoreAI::vf4F((MissCineCoreAI *)this,iVar1);
    if (param_2 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(param_2 + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0059b670  Obj_SetPathAndQuery

/* AI guess (low): Obj_QueryResultWithCleanup - query call with refcount release on exit
   AI guess (low): Obj_SetPathAndQuery - Path query with refcount cleanup on exit
   AI name (med): Path query with refcount cleanup on exit */

int Obj_SetPathAndQuery(undefined4 *param_1)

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
  if (cVar1 != '\0') {
    if (local_10 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return 0;
  }
  iVar3 = Guard_LockedFindHandle(param_1);
  if (iVar3 == 0) {
    SmartPtr_AssignRefcounted(in_ECX + 0x168);
    SharedStr_Assign(&DAT_00f29dd8);
    SharedStr_Assign(*param_1);
    iVar3 = Map_LockedFindHandle(&local_10,1);
    if (local_10 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return iVar3;
  }
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return iVar3;
}



// 0059b810  gaia::Encounter::vf02

void __thiscall gaia::Encounter::vf02(Encounter *this,int *param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  undefined1 auStack_22 [6];
  uint local_1c [6];
  
  AI::vf02((AI *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Archive_WritePtr(param_2,this + 0x17c);
    local_1c[0] = Pool_ReleaseInactiveNodes();
    local_1c[0] = local_1c[0] & 0xffff;
    (**(code **)(*param_2 + 0x1c))(local_1c,2);
    local_1c[0] = 0;
    Cache_ReclaimStaleNodes();
    iVar1 = Cache_FindNextEntry();
    while (iVar1 != 0) {
      Pool_ReleaseNodes();
      Serialize_WriteRange(param_2,param_3);
      iVar1 = Cache_FindNextEntry();
    }
    (**(code **)(*param_2 + 0x1c))(auStack_22 + -6,2);
    puVar2 = *(uint **)(this + 0x184);
    if (puVar2 != *(uint **)(this + 0x188)) {
      do {
        local_1c[0] = (&g_HandleTable_check)[(*puVar2 & 0xffff) * 2];
        Serialize_WriteRange(param_2,param_3);
        puVar2 = puVar2 + 1;
      } while (puVar2 != *(uint **)(this + 0x188));
    }
  }
  return;
}



// 0059b960  Cache_RefreshRefFields

/* AI guess (low): Class_ProcessAndRelease - Many calls with refcount release
   AI name (med): Walks cache, refreshes shared string ref fields */

void Cache_RefreshRefFields(void)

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
    uStack_c = 0xffffffff;
    if ((iStack_44 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_44 + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease(iStack_44 + -4,DAT_011e86d8);
    }
    iVar6 = Cache_FindNextEntry();
  }
  puVar8 = *(uint **)(in_ECX + 0x184);
  iStack_28 = iVar7;
  if (puVar8 != *(uint **)(in_ECX + 0x188)) {
    do {
      iStack_20 = (&g_HandleTable)[(*puVar8 & 0xffff) * 2];
      uStack_1c = (&g_HandleTable_check)[(*puVar8 & 0xffff) * 2];
      if (uStack_1c == *puVar8) {
        iVar7 = iStack_20;
      }
      else {
        iVar7 = 0;
      }
      iStack_40 = *(int *)(in_ECX + 0x168);
      uStack_c = 2;
      if (iStack_40 != 0) {
        InterlockedIncrement((LONG *)(iStack_40 + -4));
      }
      SharedStr_Assign(&DAT_00f29dd8);
      SharedStr_Assign(*(undefined4 *)(iVar7 + 0xc));
      Obj_ReplaceRefField(iVar7,&iStack_40);
      uStack_c = 0xffffffff;
      if ((iStack_40 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_40 + -4)), LVar5 == 0))
      {
        Mem_FreeOrRelease(iStack_40 + -4,DAT_011e86d8);
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 != *(uint **)(in_ECX + 0x188));
    iStack_28 = local_3c;
  }
  uStack_24 = 0;
  Cache_ReclaimStaleNodes();
  iVar7 = Cache_FindNextEntry();
  while (iVar7 != 0) {
    Pool_ReleaseNodes();
    Class_NotifyEntitiesRebuild();
    iVar7 = Cache_FindNextEntry();
  }
  ExceptionList = local_14;
  return;
}



// 0059bc90  List_FindByUShortKey

/* AI name (med): Under lock, searches list comparing ushort key sequences */

int List_FindByUShortKey(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  do {
    if (iVar2 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    puVar3 = *(ushort **)(iVar2 + 0x16c);
    puVar4 = (ushort *)*param_1;
    if (puVar3 == (ushort *)0x0) {
LAB_0059bd12:
      if (puVar4 == (ushort *)0x0) {
        return iVar2;
      }
    }
    else if (puVar4 != (ushort *)0x0) {
      do {
        uVar1 = *puVar3;
        bVar5 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_0059bd06:
          puVar4 = (ushort *)((1 - (uint)bVar5) - (uint)(bVar5 != 0));
          goto LAB_0059bd12;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar5 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_0059bd06;
        puVar3 = puVar3 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      puVar4 = (ushort *)0x0;
      goto LAB_0059bd12;
    }
    iVar2 = Cache_FindNextEntry();
  } while( true );
}



// 0059bd40  gaia::Encounter::vf3F

void __thiscall gaia::Encounter::vf3F(Encounter *this,undefined4 *param_2)

{
  int *piVar1;
  
  *(undefined4 *)(this + 0x17c) = *param_2;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0xfc))(param_2);
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 0059bdb0  Container_ForEachApply

/* AI guess (low): Container_ForEachApply - iterates list applying helper per entry
   AI name (med): Iterates cache entries applying helper per entry */

void Container_ForEachApply(undefined4 param_1)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    Cache_ForEachApplyScene(param_1);
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// 0059be20  Queue_DrainUntilEmpty

/* AI name (med): Loops processing items until queue empty */

void Queue_DrainUntilEmpty(void)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    Cache_ForEachResetFlag();
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// 0059be80  Vec3_AverageActiveNodes

/* AI guess (low): Unk_GetCachedVec2 - caches static floats then fills output vector
   AI name (med): Averages vectors over cache entries, caches static floats */

void Vec3_AverageActiveNodes(float *param_1)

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



// 0059c030  Bounds_UnionAABBOverCache

/* AI guess (low): Unk_FloatUpdate_0059c030 - Float state update calling many helpers
   AI name (med): Computes min/max AABB over cache entries into output */

void Bounds_UnionAABBOverCache(float *param_1)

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



// 0059c220  AIMap_DestroyPositionRange

/* AI name (med): destructor loop over 0x28-byte records */

void AIMap_DestroyPositionRange(AIMap_PositionInfo *param_1,AIMap_PositionInfo *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_1);
  }
  return;
}



// 0059c250  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  AI *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bb91;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  gaia::AI::ctor_dtor(in_ECX,param_1);
  local_4 = 0;
  *(undefined ***)in_ECX = gaia::Encounter::vftable;
  Class_SetHandle(0xff);
  *(undefined4 *)(in_ECX + 0x184) = 0;
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(undefined4 *)(in_ECX + 0x18c) = 0;
  local_4._0_1_ = 1;
  Class_SetHandle(0xfe);
  *(undefined4 *)(in_ECX + 0x17c) = param_1;
  iVar2 = Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f38dc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4._0_1_ = 2;
  uVar3 = ::w_InitializeCriticalSection(uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined4 *)(in_ECX + 0x178) = uVar3;
  Lock_FlushUnderCriticalSection();
  ExceptionList = local_c;
  return;
}



// 0059c350  gaia::Encounter::vf7E

void __thiscall gaia::Encounter::vf7E(void)

{
  return;
}



// 0059c360  gaia::Encounter::vf7F

void __thiscall gaia::Encounter::vf7F(void)

{
  return;
}



// 0059c370  gaia::Encounter::vf80

undefined1 __thiscall gaia::Encounter::vf80(void)

{
  return 0;
}



// 0059c380  gaia::Encounter::vf55

Encounter * __thiscall gaia::Encounter::vf55(Encounter *this)

{
  return this + 0x17c;
}



// 0059c390  gaia::Encounter::vf44

void __thiscall gaia::Encounter::vf44(void)

{
  return;
}



// 0059c3a0  gaia::Encounter::vf38

undefined1 __thiscall gaia::Encounter::vf38(void)

{
  return 0;
}



// 0059c3b0  gaia::Encounter::vf45

undefined1 __thiscall gaia::Encounter::vf45(void)

{
  return 0;
}



// 0059c3c0  gaia::Encounter::vf46

undefined1 __thiscall gaia::Encounter::vf46(void)

{
  return 0;
}



// 0059c3d0  gaia::Encounter::vf47

void __thiscall gaia::Encounter::vf47(void)

{
  return;
}



// 0059c3e0  gaia::Encounter::vf48

void __thiscall gaia::Encounter::vf48(void)

{
  return;
}



// 0059c3f0  gaia::Encounter::vf49

float10 __thiscall gaia::Encounter::vf49(void)

{
  return (float10)0;
}



// 0059c400  gaia::Encounter::vf4A

undefined1 __thiscall gaia::Encounter::vf4A(void)

{
  return 0;
}



// 0059c410  gaia::Encounter::vf4B

void __thiscall gaia::Encounter::vf4B(void)

{
  return;
}



// 0059c420  gaia::Encounter::vf3C

undefined4 __thiscall gaia::Encounter::vf3C(Encounter *this)

{
  if ((this[0xac] == (Encounter)0x0) && (this[0xad] == (Encounter)0x0)) {
    return 1;
  }
  return 0;
}



// 0059c440  gaia::Encounter::vf54

Encounter __thiscall gaia::Encounter::vf54(Encounter *this)

{
  return this[0xae];
}



// 0059c450  gaia::Encounter::vf56

void __thiscall gaia::Encounter::vf56(undefined4 param_1,char param_2)

{
  if (param_2 == '\0') {
    Counter_DecClampZero();
    return;
  }
  Obj_IncCounter0xB0();
  return;
}



// 0059c470  gaia::Encounter::vf57

float10 __thiscall gaia::Encounter::vf57(void)

{
  return (float10)0;
}



// 0059c480  gaia::Encounter::vf5A

void __thiscall gaia::Encounter::vf5A(void)

{
  return;
}



// 0059c490  gaia::Encounter::vf3B

bool __thiscall gaia::Encounter::vf3B(Encounter *this)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0x18c))();
  return cVar1 == '\0';
}



// 0059c4b0  gaia::Encounter::vf64

void __thiscall gaia::Encounter::vf64(void)

{
  return;
}



// 0059c4c0  gaia::Encounter::vf65

Encounter * __thiscall gaia::Encounter::vf65(Encounter *this)

{
  return this + 0xbc;
}



// 0059c4d0  gaia::Encounter::vf66

Encounter * __thiscall gaia::Encounter::vf66(Encounter *this)

{
  return this + 0xc0;
}



// 0059c4e0  gaia::Encounter::vf67

Encounter * __thiscall gaia::Encounter::vf67(Encounter *this)

{
  return this + 0xc4;
}



// 0059c4f0  gaia::Encounter::vf69

void __thiscall gaia::Encounter::vf69(void)

{
  return;
}



// 0059c500  gaia::Encounter::vf6A

void __thiscall gaia::Encounter::vf6A(void)

{
  return;
}



// 0059c510  gaia::Encounter::vf77

float10 __thiscall gaia::Encounter::vf77(void)

{
  return (float10)0;
}



// 0059c520  gaia::Encounter::vf78

float10 __thiscall gaia::Encounter::vf78(void)

{
  return (float10)0;
}



// 0059c530  gaia::Encounter::vf79

void __thiscall gaia::Encounter::vf79(void)

{
  return;
}



// 0059c540  gaia::Encounter::vf7A

void __thiscall gaia::Encounter::vf7A(void)

{
  return;
}



// 0059c550  gaia::Encounter::vf7B

void __thiscall gaia::Encounter::vf7B(void)

{
  return;
}



// 0059c560  gaia::Encounter::vf7D

undefined1 __thiscall gaia::Encounter::vf7D(void)

{
  return 0;
}



// 0059c570  gaia::Encounter::vf7C

undefined1 __thiscall gaia::Encounter::vf7C(void)

{
  return 0;
}



// 0059c580  gaia::Encounter::vf08

Encounter * __thiscall gaia::Encounter::vf08(Encounter *this)

{
  return this + 0x168;
}



// 0059c590  gaia::Encounter::vf41

void __thiscall gaia::Encounter::vf41(void)

{
  return;
}



// 0059c5a0  Singleton_GetOnce

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): one-time init of static record, returns address */

undefined * Singleton_GetOnce(void)

{
  if ((_DAT_01279c74 & 1) == 0) {
    _DAT_01279c74 = _DAT_01279c74 | 1;
    if ((_DAT_01279324 & 1) == 0) {
      _DAT_01279324 = _DAT_01279324 | 1;
      DAT_01279318 = 0;
      DAT_0127931c = 0;
      DAT_01279320 = 0;
    }
    _DAT_01279c68 = CONCAT44(DAT_0127931c,DAT_01279318);
    _DAT_01279c70 = DAT_01279320;
  }
  return &DAT_01279c68;
}



// 0059c600  Singleton_GetOnce
// (thunk/external - skipped)

// 0059c610  Singleton_GetOnce
// (thunk/external - skipped)

// 0059c620  Static_GetLazyInitTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy init of six-qword static table once */

undefined * Static_GetLazyInitTable(void)

{
  undefined8 *puVar1;
  
  if ((_DAT_01279cb0 & 1) == 0) {
    _DAT_01279cb0 = _DAT_01279cb0 | 1;
    puVar1 = (undefined8 *)Mat3x4_GetIdentitySingleton();
    _DAT_01279c80 = *puVar1;
    _DAT_01279c88 = puVar1[1];
    _DAT_01279c90 = puVar1[2];
    _DAT_01279c98 = puVar1[3];
    _DAT_01279ca0 = puVar1[4];
    _DAT_01279ca8 = puVar1[5];
  }
  return &DAT_01279c80;
}



// 0059c690  Static_GetLazyInitTable
// (thunk/external - skipped)

// 0059c6a0  Static_GetLazyInitTable
// (thunk/external - skipped)

// 0059c6b0  Vec_DestroyAndFree0x28_0059c6b0

/* AI name (med): destroys 0x28-byte AIMap position entries then frees */

void Vec_DestroyAndFree0x28_0059c6b0(void)

{
  AIMap_PositionInfo *pAVar1;
  int in_ECX;
  AIMap_PositionInfo *pAVar2;
  
  pAVar2 = *(AIMap_PositionInfo **)(in_ECX + 4);
  if (pAVar2 != (AIMap_PositionInfo *)0x0) {
    pAVar1 = *(AIMap_PositionInfo **)(in_ECX + 8);
    for (; pAVar2 != pAVar1; pAVar2 = pAVar2 + 0x28) {
      gaia::AIMap_PositionInfo::ctor_dtor(pAVar2);
    }
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0059c700  Obj_AllocAndInit400

/* AI guess (low): Obj_CreateWithAlloc400 - Allocates 400-byte object then calls init
   AI name (med): Allocates 400-byte object then calls init helper */

undefined4 Obj_AllocAndInit400(undefined4 param_1)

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



// 0059c740  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bbd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f38dc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Encounter");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279c64 = ctor_dtor(local_24,DAT_01279db4,10,0x33,0,&DAT_00f2ac58,Obj_AllocAndInit400,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0059c840  Class_DestroyCriticalSection

/* AI name (med): Deletes critical section then runs cleanup helper */

void Class_DestroyCriticalSection(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Vec_DestroyAndFree0x28_0059c6b0();
  return;
}



// 0059c860  CriticalSection_DestroyWrapper

/* AI name (med): DeleteCriticalSection then helper cleanup */

void CriticalSection_DestroyWrapper(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Vec_DestroyAndFree0x28_0059c6b0();
  return;
}



// 0059c880  gaia::Encounter::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall gaia::Encounter::vf01(Encounter *this,int *param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort unaff_BP;
  int iVar5;
  undefined4 local_cc54;
  ushort uStack_cc50;
  uint local_cc4c;
  Encounter *local_cc48;
  void *pvStack_cc44;
  undefined4 uStack_cc40;
  int iStack_cc3c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  undefined4 uStack_6620;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bc1c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_cc54;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0xcc64U;
  ExceptionList = &local_c;
  iVar5 = param_4;
  local_cc48 = this;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279c64);
  AI::vf01((AI *)this,param_2,uVar3,iVar5);
  if (*(int *)(param_4 + 0xc) < 1) {
    FUN_004e9230(param_2,this + 0x17c,uVar2);
    local_cc54 = 0;
    (**(code **)(*param_2 + 0x18))(&local_cc54,2);
    iVar5 = 0;
    if (unaff_BP != 0) {
      do {
        local_cc48 = (Encounter *)Connect::ParamErrorBase::vftable;
        pvStack_cc44 = (void *)0x0;
        uStack_cc40 = 0;
        local_c = (void *)0x0;
        iStack_cc3c = 0;
        Class_ResetFlags();
        local_c = (void *)0x1;
        uVar3 = Serial_CreateObjectFromClass(param_2,&local_cc48,4,DAT_01279cd0);
        if (0 < iStack_cc3c) {
          Stub_ReturnVoid();
          iVar4 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar4 != 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        Queue_DrainAndSet(this);
        MissCineCoreAI::vf4F((MissCineCoreAI *)this,uVar3);
        local_c = (void *)0xffffffff;
        local_cc48 = (Encounter *)Connect::ParamErrorBase::vftable;
        if (pvStack_cc44 != (void *)0x0) {
          iVar4 = (int)pvStack_cc44 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_cc44,4,*(int *)((int)pvStack_cc44 + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar4,DAT_011e86d8);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)unaff_BP);
    }
    (**(code **)(*param_2 + 0x18))((int)register0x00000010 + -0xcc58,2);
    pvStack_cc44 = (void *)0x0;
    if (uStack_cc50 != 0) {
      do {
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        pvStack_6624 = (void *)0x0;
        uStack_6620 = 0;
        uStack_4 = 2;
        iStack_661c = 0;
        Class_ResetFlags();
        uStack_4 = 3;
        iVar5 = Serial_CreateObjectFromClass(param_2,&ppuStack_6628,4,DAT_01279cbc);
        if (0 < iStack_661c) {
          Stub_ReturnVoid();
          iVar4 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar4 != 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        if (iVar5 == 0) {
          local_cc54 = 0;
        }
        else {
          local_cc54 = *(undefined4 *)(iVar5 + 4);
        }
        iVar5 = *(int *)(this + 0x184);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(this + 0x18c) - iVar5 >> 2) <=
            (uint)(*(int *)(this + 0x188) - iVar5 >> 2))) {
          String_AppendChecked(*(undefined4 *)(this + 0x188),1,&local_cc54);
        }
        else {
          iVar5 = *(int *)(this + 0x188);
          local_cc4c = local_cc4c & 0xffffff00;
          Struct_CopyWithOffset(iVar5,1,&local_cc54,this + 0x180,local_cc48,local_cc4c);
          *(int *)(this + 0x188) = iVar5 + 4;
        }
        uStack_4 = 0xffffffff;
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        if (pvStack_6624 != (void *)0x0) {
          iVar5 = (int)pvStack_6624 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar5,DAT_011e86d8);
        }
        pvStack_cc44 = (void *)((int)pvStack_cc44 + 1);
      } while ((int)pvStack_cc44 < (int)(uint)uStack_cc50);
      this = local_cc48;
    }
    if (DAT_01277b18 != 0) {
      Class_InsertUnderLock(this);
    }
    Cache_RefreshRefFields();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_cc54);
  return;
}



// 0059cbd0  Lock_DestroyObject

/* AI name (med): DeleteCriticalSection then optional free */

void Lock_DestroyObject(byte param_1)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Vec_DestroyAndFree0x28_0059c6b0();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0059cc00  gaia::Encounter::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0059cce0) */

void __thiscall gaia::Encounter::ctor_dtor(Encounter *this)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3bc66;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar1 = *(int *)(this + 0x178);
  local_4 = 1;
  if (iVar1 != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
    Vec_DestroyAndFree0x28_0059c6b0();
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  puVar4 = *(uint **)(this + 0x184);
  *(undefined4 *)(this + 0x178) = 0;
  if (puVar4 != *(uint **)(this + 0x188)) {
    do {
      piVar3 = (int *)(&g_HandleTable)[(*puVar4 & 0xffff) * 2];
      if ((&g_HandleTable_check)[(*puVar4 & 0xffff) * 2] != *puVar4) {
        piVar3 = (int *)0x0;
      }
      (**(code **)(*piVar3 + 0x1c))(uVar2);
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(uint **)(this + 0x188));
  }
  if (*(int *)(this + 0x184) != *(int *)(this + 0x188)) {
    *(int *)(this + 0x188) = *(int *)(this + 0x184);
  }
  if (*(int *)(this + 0x184) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x184),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  local_4 = 0xffffffff;
  AI::ctor_dtor((AI *)this);
  ExceptionList = local_c;
  return;
}



// 0059cd40  gaia::Encounter::vf00

Encounter * __thiscall gaia::Encounter::vf00(Encounter *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0059cd70  Global_ReleaseHandle

/* AI name (med): calls global object destructor and clears pointer */

void Global_ReleaseHandle(void)

{
  if (DAT_01279cb4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cb4)(1);
  }
  DAT_01279cb4 = (undefined4 *)0x0;
  return;
}



// 0059cdf0  gaia::MovePoint::vf00

MovePoint * __thiscall gaia::MovePoint::vf00(MovePoint *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0059ce70  gaia::MovePoint::vf01

void __thiscall gaia::MovePoint::vf01(MovePoint *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279cb4);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0xc,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x18,1);
    (**(code **)(*param_2 + 0x18))(this + 0x1c,8);
    (**(code **)(*param_2 + 0x18))(this + 0x24,4);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x28,4);
    }
  }
  return;
}



// 0059cf10  gaia::MovePoint::vf02

void __thiscall gaia::MovePoint::vf02(MovePoint *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0xc,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x18,1);
    Obj_CallVirt1CArg8(param_2,this + 0x1c);
    (**(code **)(*param_2 + 0x1c))(this + 0x24,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x28,4);
  }
  return;
}



// 0059cf80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bcb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3918,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"gaia::MovePoint");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,10,0x46,1,&DAT_00f2ae88);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_0059ce20;
  DAT_01279cb4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0059d080  Singleton_ReleaseDestroy

/* AI name (med): releases global object via virtual slot */

void Singleton_ReleaseDestroy(void)

{
  if (DAT_01279cb8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cb8)(1);
  }
  DAT_01279cb8 = (undefined4 *)0x0;
  return;
}



// 0059d0b0  gaia::AreaOpFile::vf02

void __thiscall gaia::AreaOpFile::vf02(AreaOpFile *this,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  
  iVar2 = param_3;
  piVar1 = param_2;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar2 + 0xc) < 1) {
    if (*(int *)(this + 0x10) == 0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)(*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2 & 0xffff);
    }
    (**(code **)(*piVar1 + 0x1c))(&param_2,2);
    iVar2 = *(int *)(this + 0x10);
    if (iVar2 != *(int *)(this + 0x14)) {
      do {
        Serialize_WriteRange(piVar1,unaff_retaddr);
        iVar2 = iVar2 + 4;
      } while (iVar2 != *(int *)(this + 0x14));
    }
  }
  return;
}



// 0059d170  gaia::AreaOpFile::ctor_dtor

AreaOpFile * __thiscall gaia::AreaOpFile::ctor_dtor(AreaOpFile *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bcd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  ExceptionList = local_c;
  return this;
}



// 0059d1d0  gaia::AreaOpFile::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0059d277) */

void __thiscall gaia::AreaOpFile::ctor_dtor(AreaOpFile *this)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3bd13;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  puVar3 = *(uint **)(this + 0x10);
  local_4 = 1;
  if (puVar3 != *(uint **)(this + 0x14)) {
    do {
      piVar2 = (int *)(&g_HandleTable)[(*puVar3 & 0xffff) * 2];
      if ((&g_HandleTable_check)[(*puVar3 & 0xffff) * 2] != *puVar3) {
        piVar2 = (int *)0x0;
      }
      (**(code **)(*piVar2 + 0x1c))(uVar1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(uint **)(this + 0x14));
  }
  if (*(int *)(this + 0x10) != *(int *)(this + 0x14)) {
    *(int *)(this + 0x14) = *(int *)(this + 0x10);
  }
  if (*(int *)(this + 0x10) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x10),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0059d300  gaia::AreaOpFile::vf00

AreaOpFile * __thiscall gaia::AreaOpFile::vf00(AreaOpFile *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0059d330  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bd54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f393c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"gaia::AreaOpFile");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,10,0x5a,0,&DAT_00f2aee8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_0059d2d0;
  DAT_01279cb8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0059d430  gaia::AreaOpFile::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall gaia::AreaOpFile::vf01(AreaOpFile *this,int *param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_6638;
  int iStack_6634;
  AreaOpFile *local_6630;
  undefined4 uStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  undefined4 uStack_6620;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bd86;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6638;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x6648U;
  ExceptionList = &local_c;
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01279cb8);
  Stub_NoOp_46d8a0(param_2,uVar3,iVar4);
  if (*(int *)(param_4 + 0xc) < 1) {
    local_6638 = 0;
    (**(code **)(*param_2 + 0x18))(&local_6638,2,uVar2);
    iStack_6634 = 0;
    if ((short)local_6638 != 0) {
      local_6630 = this + 0xc;
      do {
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        pvStack_6624 = (void *)0x0;
        uStack_6620 = 0;
        uStack_4 = 0;
        iStack_661c = 0;
        Class_ResetFlags();
        uStack_4 = 1;
        iVar4 = Serial_CreateObjectFromClass(param_2,&ppuStack_6628,4,DAT_01279cbc);
        if (0 < iStack_661c) {
          Stub_ReturnVoid();
          iVar5 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar5 != 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        if (iVar4 == 0) {
          uStack_662c = 0;
        }
        else {
          uStack_662c = *(undefined4 *)(iVar4 + 4);
        }
        Vec4_PushBack(&uStack_662c);
        uStack_4 = 0xffffffff;
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        if (pvStack_6624 != (void *)0x0) {
          iVar4 = (int)pvStack_6624 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar4,DAT_011e86d8);
        }
        iStack_6634 = iStack_6634 + 1;
      } while (iStack_6634 < (int)(local_6638 & 0xffff));
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6638);
  return;
}



// 0059d5e0  Global_ReleaseSingleton_279cbc

/* AI name (med): Releases global object via vtable slot 0, nulls it */

void Global_ReleaseSingleton_279cbc(void)

{
  if (DAT_01279cbc != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cbc)(1);
  }
  DAT_01279cbc = (undefined4 *)0x0;
  return;
}



// 0059d610  Class_FillArrayWithSelf

/* AI name (med): Fills 0x14 array slots with this pointer after calls */

void Class_FillArrayWithSelf(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(in_ECX + 0x34);
  iVar2 = 0x14;
  do {
    Class_SetHandle(0xff);
    *piVar1 = in_ECX;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 0059d930  Tree_NextNodeB

/* AI name (med): advances tree iterator to next valid node */

void Tree_NextNodeB(int param_1)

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



// 0059d950  RbTree_FindLeftmost

/* AI guess (low): Tree_FindLeftmostNode - walks left links to first non-sentinel node
   AI name (med): Walks left links to first non-sentinel tree node */

void RbTree_FindLeftmost(int *param_1)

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



// 0059d980  TreeIter_Decrement

/* AI name (med): Moves tree iterator to in-order predecessor */

void TreeIter_Decrement(void)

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



// 0059d9e0  RbTree_IncrementIterator

/* AI name (med): same body as 0046eb40 */

void RbTree_IncrementIterator(void)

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



// 0059dd20  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bdc9;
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



// 0059de30  Fill_DwordValueRangeB

/* AI name (high): Fills dword range with a value */

void Fill_DwordValueRangeB(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0059de80  Slots_ClassifyTwoCounts

/* AI guess (low): Unk_CallsPair_0059de80 - Calls two helpers, no strings
   AI guess (low): Slots_ClassifyTwoCounts - Counts two predicate hits over 20 slots, returns class
   AI name (med): Counts two predicate hits over 20 slots, returns class */

int Slots_ClassifyTwoCounts(undefined4 param_1)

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
      cVar1 = Table_CheckEntryFlag(param_1);
      if (cVar1 == '\0') {
        cVar1 = Cache_IsEntryTypeTwo(param_1);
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



// 0059df10  List_InsertUniqueCode

/* AI name (med): inserts value into 20-slot 0xff-terminated list */

void List_InsertUniqueCode(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  iVar1 = *param_1;
  if ((iVar1 != 0xfe) && (iVar1 != 0xff)) {
    iVar2 = 0;
    piVar3 = (int *)(in_ECX + 0x34);
    while (*piVar3 != 0xff) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (0x13 < iVar2) {
        return;
      }
    }
    *(int *)(in_ECX + 0x34 + iVar2 * 4) = iVar1;
  }
  return;
}



// 0059df70  Dtor_FreeFirstMember

/* AI name (med): frees member pointer if nonzero */

void Dtor_FreeFirstMember(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0059e180  Map_FindLowerBound

/* AI name (med): tree search comparing ushort keys */

undefined4 * Map_FindLowerBound(undefined4 *param_1)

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
LAB_0059e1c6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0059e1cb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0059e1c6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0059e1cb:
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



// 0059e210  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bdf9;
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



// 0059e2a0  Tree_RotateNodesAlt

/* AI name (med): Tree node relink, same shape as sibling rotate */

void Tree_RotateNodesAlt(int param_1)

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



// 0059e2f0  RbTree_RotateNode

/* AI guess (low): Tree_RotateNode - rotates node in linked tree structure
   AI name (med): Rotates node in red-black tree links */

void RbTree_RotateNode(int *param_1)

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



// 0059e350  Thunk_RbTree_IncrementIterator

/* AI guess (low): Wrap_Forward0059d9e0 - forwards call to FUN_0059d9e0
   AI name (med): Forwards directly to RbTree_IncrementIterator */

void Thunk_RbTree_IncrementIterator(void)

{
  RbTree_IncrementIterator();
  return;
}



// 0059e360  Thunk_TreeIter_Decrement

/* AI guess (low): Thunk_CallD980 - Forwards call to FUN_0059d980
   AI name (med): Forwards directly to TreeIter_Decrement */

void Thunk_TreeIter_Decrement(void)

{
  TreeIter_Decrement();
  return;
}



// 0059e600  Copy_Items16Bytes

/* AI name (med): copies 16-byte elements to destination range */

void Copy_Items16Bytes(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 4;
  }
  return;
}



// 0059e640  Vec_GetCount

/* AI name (med): returns element count from begin and end pointers */

int Vec_GetCount(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}



// 0059e6a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3960,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0059e710  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 0059e740  Pool_PopVec3

/* AI name (med): Pops vector from pool or returns default */

void Pool_PopVec3(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x88);
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x8c) - (int)puVar1 >> 2 != 0)) {
    puVar1 = (undefined4 *)*puVar1;
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1[2] = puVar1[2];
    return;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *param_1 = DAT_012779a8;
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  return;
}



// 0059e880  RefPtr_Release

/* AI name (high): interlocked decrement, frees on zero */

void RefPtr_Release(void)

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



// 0059e9d0  Class_ResetOwnedPtrB

/* AI name (med): Frees owned pointer at +4, zeroes three fields */

void Class_ResetOwnedPtrB(void)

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



// 0059ea00  Thunk_RbTree_IncrementIterator_B

/* AI guess (low): Wrap_CallD9e0 - single call wrapper, no other logic
   AI name (med): Forwards directly to RbTree_IncrementIterator */

void Thunk_RbTree_IncrementIterator_B(void)

{
  RbTree_IncrementIterator();
  return;
}



// 0059ea10  Thunk_TreeIter_Decrement

/* AI name (med): Forwards to TreeIter_Decrement */

void Thunk_TreeIter_Decrement(void)

{
  TreeIter_Decrement();
  return;
}



// 0059ea20  Ptr_ReleaseField0C

/* AI name (med): releases refcounted pointer at +0xc */

void Ptr_ReleaseField0C(void)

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



// 0059ea50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 << 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3960,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0059ec10  Array_CopyNVec3Stride16

/* AI name (med): copies n 12-byte values */

void Array_CopyNVec3Stride16(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// 0059ed30  Vec3_CopyIfChanged

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Copies vector unless within epsilon of cached values */

float * Vec3_CopyIfChanged(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x2c);
  fVar2 = *(float *)(in_ECX + 0x30);
  if ((_DAT_01279ccc & 1) == 0) {
    _DAT_01279ccc = _DAT_01279ccc | 1;
    _DAT_01279cc0 = 0.0001;
    _DAT_01279cc4 = 0.0001;
    _DAT_01279cc8 = 0.0001;
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  if (ABS(*(float *)(in_ECX + 0x28) - DAT_012779a8) <= _DAT_01279cc0) {
    if (ABS(fVar1 - DAT_012779ac) <= _DAT_01279cc4) {
      if (ABS(fVar2 - DAT_012779b0) <= _DAT_01279cc8) {
        Pool_PopVec3(param_1);
        return param_1;
      }
    }
  }
  *param_1 = *(float *)(in_ECX + 0x28);
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  return param_1;
}



// 0059ee80  Bounds_ComputeMaxExtent

/* AI name (med): Takes component-wise max of child vectors at +0x20 */

void Bounds_ComputeMaxExtent(float *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  piVar3 = *(int **)(in_ECX + 0x88);
  *param_1 = DAT_012779a8;
  piVar1 = *(int **)(in_ECX + 0x8c);
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
    iVar2 = *piVar3;
    if (*param_1 < *(float *)(iVar2 + 0x20)) {
      *param_1 = *(float *)(iVar2 + 0x20);
    }
    if (param_1[1] < *(float *)(iVar2 + 0x24)) {
      param_1[1] = *(float *)(iVar2 + 0x24);
    }
    if (param_1[2] < *(float *)(iVar2 + 0x28)) {
      param_1[2] = *(float *)(iVar2 + 0x28);
    }
  }
  return;
}



// 0059ef50  Vec_IsWithinRadius

/* AI name (med): Compares float vector distance to radius */

uint Vec_IsWithinRadius(float *param_1,float *param_2,float param_3)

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
  undefined4 *puVar19;
  
  puVar19 = (undefined4 *)param_1[1];
  pfVar1 = param_1 + 2;
  if (puVar19 != (undefined4 *)*pfVar1) {
    fVar2 = param_2[1];
    fVar3 = *param_2;
    fVar4 = param_2[2];
    do {
      param_1 = (float *)*puVar19;
      fVar5 = param_1[5];
      fVar6 = param_1[4];
      fVar7 = param_1[6];
      fVar8 = param_1[7];
      fVar9 = fVar5 * fVar5;
      fVar10 = fVar7 * fVar7;
      fVar11 = ((fVar6 * fVar6 + fVar8 * fVar8) - fVar9) - fVar10;
      fVar12 = (fVar6 * fVar5 - fVar8 * fVar7) * 2.0;
      fVar13 = (fVar8 * fVar5 + fVar7 * fVar6) * 2.0;
      fVar14 = (fVar8 * fVar7 + fVar6 * fVar5) * 2.0;
      fVar15 = fVar8 * fVar8 - fVar6 * fVar6;
      fVar16 = (fVar9 + fVar15) - fVar10;
      fVar17 = (fVar7 * fVar5 - fVar8 * fVar6) * 2.0;
      fVar18 = (fVar7 * fVar6 - fVar8 * fVar5) * 2.0;
      fVar8 = (fVar8 * fVar6 + fVar7 * fVar5) * 2.0;
      fVar5 = param_1[2];
      fVar10 = (fVar15 - fVar9) + fVar10;
      fVar6 = param_1[1];
      fVar7 = *param_1;
      if (((ABS((((fVar2 * fVar14 + fVar3 * fVar11 + fVar4 * fVar18) - fVar7 * fVar11) -
                fVar6 * fVar14) - fVar5 * fVar18) <= param_1[8] + param_3) &&
          (ABS((((fVar2 * fVar16 + fVar3 * fVar12 + fVar4 * fVar8) - fVar7 * fVar12) -
               fVar6 * fVar16) - fVar5 * fVar8) <= param_1[9] + param_3)) &&
         (ABS((((fVar2 * fVar17 + fVar3 * fVar13 + fVar4 * fVar10) - fVar7 * fVar13) -
              fVar6 * fVar17) - fVar5 * fVar10) <= param_1[10] + param_3)) {
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      puVar19 = puVar19 + 1;
    } while (puVar19 != (undefined4 *)*pfVar1);
  }
  return (uint)param_1 & 0xffffff00;
}



// 0059f390  Path_NearestPointStep

/* AI name (med): finds nearest point by incremental stepping */

void Path_NearestPointStep(float *param_1,float *param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  undefined4 *puVar6;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_4;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x8c);
  puVar6 = *(undefined4 **)(in_ECX + 0x88);
  local_28 = 3.4028235e+38;
  while( true ) {
    if (puVar6 == puVar1) {
      *param_1 = local_18;
      param_1[1] = local_14;
      param_1[2] = local_10;
      return;
    }
    local_24 = *param_2;
    local_20 = param_2[1];
    local_1c = param_2[2];
    FUN_004fdb80(&local_24);
    pfVar2 = (float *)*puVar6;
    fVar3 = *pfVar2 - local_24;
    fVar4 = pfVar2[1] - local_20;
    local_4 = pfVar2[2] - local_1c;
    fVar5 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + local_4 * local_4);
    if (0.5 < fVar5) {
      fVar5 = 1.0 / fVar5;
      local_24 = fVar3 * fVar5 + local_24;
      local_20 = fVar4 * fVar5 + local_20;
      local_1c = local_4 * fVar5 + local_1c;
    }
    fVar3 = (local_24 - *param_2) * (local_24 - *param_2) +
            (local_20 - param_2[1]) * (local_20 - param_2[1]) +
            (local_1c - param_2[2]) * (local_1c - param_2[2]);
    if (ABS(fVar3) <= 0.0001) break;
    if (fVar3 < local_28) {
      local_28 = fVar3;
      local_18 = local_24;
      local_14 = local_20;
      local_10 = local_1c;
    }
    puVar6 = puVar6 + 1;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}



// 0059f720  Buf_FreeAndClear_6

/* AI name (med): Frees buffer at +4 via shared free, zeroes fields */

void Buf_FreeAndClear_6(void)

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



// 0059f750  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0059f774) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0059f7f0  Dtor_ReleaseStringAndFree

/* AI name (med): Releases refcounted string then optionally frees object */

void Dtor_ReleaseStringAndFree(byte param_1)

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



// 0059f850  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01279c10);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3960,1);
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



// 0059fa80  Array_CopyVec3Records

/* AI name (med): copies 12-byte records in loop */

void Array_CopyVec3Records(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// 0059fab0  Vec_MoveBackward16

/* AI guess (low): Vec_MoveBackward - shifts 16-byte elements backward
   AI name (med): Shifts 16-byte elements backward in range */

void Vec_MoveBackward16(int param_1,int param_2,undefined4 *param_3)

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



// 0059fb40  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 0059fb80  gaia::AreaOfOperation::vf02

void __thiscall gaia::AreaOfOperation::vf02(AreaOfOperation *this,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puStack_1c;
  int *piStack_18;
  
  iVar6 = param_3;
  piVar2 = param_2;
  piStack_18 = param_2;
  puStack_1c = (undefined4 *)0x59fb95;
  Serialize_WriteSizeWord();
  if (*(int *)(iVar6 + 0xc) < 1) {
    piStack_18 = piVar2;
    puStack_1c = (undefined4 *)0x59fba9;
    Archive_WriteWString();
    if (*(int *)(this + 0x88) == 0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)(*(int *)(this + 0x8c) - *(int *)(this + 0x88) >> 2 & 0xffff);
    }
    piStack_18 = (int *)0x2;
    puStack_1c = &param_2;
    (**(code **)(*piVar2 + 0x1c))();
    puVar1 = *(undefined4 **)(this + 0x8c);
    for (puVar3 = *(undefined4 **)(this + 0x88); puVar3 != puVar1; puVar3 = puVar3 + 1) {
      (**(code **)(*piVar2 + 0x1c))(*puVar3,0x30);
    }
    Stream_WritePairArray(piVar2,this + 0x18);
    Stream_WriteU32(piVar2,this + 0x20);
    iVar6 = 4;
    (**(code **)(*piVar2 + 0x1c))(this + 0x24);
    (**(code **)(*piVar2 + 0x1c))(this + 0xb8,8);
    if (*(int *)(this + 0xc4) == 0) {
      puStack_1c = (undefined4 *)0x0;
    }
    else {
      puStack_1c = (undefined4 *)(*(int *)(this + 200) - *(int *)(this + 0xc4) >> 4 & 0xffff);
    }
    (**(code **)(*piVar2 + 0x1c))(&puStack_1c,2);
    iVar5 = *(int *)(this + 200);
    for (iVar4 = *(int *)(this + 0xc4); iVar4 != iVar5; iVar4 = iVar4 + 0x10) {
      (**(code **)(*piVar2 + 0x1c))(iVar4,8);
      (**(code **)(*piVar2 + 0x1c))(iVar4 + 8,4);
    }
    Archive_WriteWString(piVar2,this + 0x14);
    Archive_WriteWString(piVar2,this + 0x9c);
    Archive_WriteWString(piVar2,this + 0xa0);
    piStack_18 = *(int **)(this + 0xa8);
    (**(code **)(*piVar2 + 0x1c))(&piStack_18,4);
    iVar4 = 0;
    if (0 < iVar6) {
      iVar5 = 0;
      do {
        Archive_WriteWString(piVar2,*(int *)(this + 0xa4) + iVar4 * 4);
        (**(code **)(*piVar2 + 0x1c))(*(int *)(this + 0xac) + 4 + iVar5,4);
        (**(code **)(*piVar2 + 0x1c))(*(int *)(this + 0xac) + 8 + iVar5,4);
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar4 < iVar6);
    }
    (**(code **)(*piVar2 + 0x1c))(this + 0x28,0xc);
  }
  return;
}



// 0059fd60  Obj_TestRadiusSubobject84

/* AI guess (low): Class_ForwardToSubobject84 - Forwards two args to subobject at offset 0x84
   AI name (med): Forwards two args to Vec_IsWithinRadius at +0x84 */

void Obj_TestRadiusSubobject84(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Vec_IsWithinRadius(in_ECX + 0x84,param_1,param_2);
  return;
}



// 0059fda0  Obj_FreeAndResetPtr

/* AI name (med): Frees pointer at +4 and zeroes fields */

void Obj_FreeAndResetPtr(void)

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



// 0059fdd0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0059fdf4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0059fe20  Class_ResetOwnedPtrC

/* AI name (med): Frees owned pointer at +4, zeroes three fields */

void Class_ResetOwnedPtrC(void)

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



// 0059fe50  Array_CopyNVec3AndOffset16

/* AI guess (low): Index_ComputeOffset16 - Calls helper then returns index times 16 plus base
   AI name (med): Copies range, returns base plus index times 16 */

int Array_CopyNVec3AndOffset16(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyNVec3Stride16(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 0059fe90  Tree_InitSentinel

/* AI name (med): allocates sentinel node and resets root */

void Tree_InitSentinel(void)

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



// 0059fef0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0059fffb) */
/* WARNING: Removing unreachable block (ram,0x005a000c) */
/* WARNING: Removing unreachable block (ram,0x005a0015) */
/* WARNING: Removing unreachable block (ram,0x005a0018) */
/* WARNING: Removing unreachable block (ram,0x005a0008) */
/* WARNING: Removing unreachable block (ram,0x005a0026) */
/* WARNING: Removing unreachable block (ram,0x005a0033) */
/* WARNING: Removing unreachable block (ram,0x005a003e) */
/* WARNING: Removing unreachable block (ram,0x005a003a) */
/* WARNING: Removing unreachable block (ram,0x005a002e) */
/* WARNING: Removing unreachable block (ram,0x005a0041) */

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
  puStack_8 = &LAB_00e3be29;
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
  RbTree_IncrementIterator(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)RbTree_FindLeftmost(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = Tree_NextNodeB(piVar7);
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
            Tree_RotateNodesAlt(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_005a0114;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              RbTree_RotateNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RotateNodesAlt(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            RbTree_RotateNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RotateNodesAlt(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              RbTree_RotateNode(piVar3);
              break;
            }
LAB_005a0114:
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



// 005a01d0  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01279c10);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3960,1);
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



// 005a0290  Array_FillCount

/* AI name (med): copies value into n consecutive slots */

undefined4 * Array_FillCount(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// 005a02c0  Vec_InsertAt

/* AI name (med): Inserts element into array with memmove */

void Vec_InsertAt(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_FillCount(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Array_FillCount(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3)
      ;
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Fill_DwordValueRangeB(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Fill_DwordValueRangeB(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005a0480  Vec_FreeIfNotEmpty

/* WARNING: Removing unreachable block (ram,0x005a04d1) */
/* AI name (med): frees vector buffer when begin differs from end */

void Vec_FreeIfNotEmpty(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x88);
  if (puVar1 != *(undefined4 **)(in_ECX + 0x8c)) {
    do {
      Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0x8c));
  }
  if (*(int *)(in_ECX + 0x88) != *(int *)(in_ECX + 0x8c)) {
    *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x88);
  }
  return;
}



// 005a04f0  Vec_FreeAndResetC

/* AI name (med): frees buffer, zeroes fields */

void Vec_FreeAndResetC(void)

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



// 005a0520  List_InitEmptyHeadNode0x15

/* AI name (med): self-linked sentinel node init with flag 0x15 */

void List_InitEmptyHeadNode0x15(void)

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



// 005a0550  Tree_DestroySubtreeRefs

/* AI name (med): Recursive tree destroy with refcount release */

void Tree_DestroySubtreeRefs(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_DestroySubtreeRefs(param_1[2]);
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



// 005a05c0  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e3be59;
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
          Tree_RotateNodesAlt(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        RbTree_RotateNode(*(undefined4 *)(piVar7[1] + 4));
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
          RbTree_RotateNode(piVar2);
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



// 005a07b0  Thunk_Copy_Items16Bytes

/* AI guess (low): Wrap_ForwardThreeArgs - forwards three args to helper
   AI name (med): Forwards three args to Copy_Items16Bytes */

void Thunk_Copy_Items16Bytes(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Items16Bytes(param_1,param_2,param_3);
  return;
}



// 005a07e0  Vec4_EmplaceIndex

/* AI name (med): Computes dword index for vector insert */

void Vec4_EmplaceIndex(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertAt(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005a0850  Vec_ClearDwordFree

/* AI name (med): Frees dword array and zeroes fields */

void Vec_ClearDwordFree(void)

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



// 005a0880  List_ClearHead

/* AI name (med): clears list via helper, resets head links */

void List_ClearHead(void)

{
  int in_ECX;
  
  Tree_DestroySubtreeRefs(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 005a08b0  Map_FindOrInsertWideKey

/* AI name (med): Tree search with wide-string key compare, insert on miss */

void Map_FindOrInsertWideKey(undefined4 *param_1,undefined4 *param_2)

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
LAB_005a0906:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_005a090b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_005a0906;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_005a090b:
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
    TreeIter_Decrement();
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



// 005a09c0  RbTree_EraseRange

/* AI name (med): Erases range of tree nodes */

void RbTree_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroySubtreeRefs(piVar6[1]);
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



// 005a0a80  Vec_InsertRange16

/* AI guess (low): Vec_InsertRange16 - Vector insert of 16-byte elements with growth, truncated body
   AI name (med): Vector insert of 16-byte elements with growth (body cut) */

void Vec_InsertRange16(int param_1,uint param_2,undefined4 *param_3)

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
      iVar5 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = Copy_Items16Bytes(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Array_CopyNVec3AndOffset16(uVar3,param_2,&local_24);
      Copy_Items16Bytes(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x10 + iVar5;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar5;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 4) < param_2) {
      Thunk_Copy_Items16Bytes(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Array_CopyNVec3AndOffset16
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Array_CopyVec3Records(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Thunk_Copy_Items16Bytes(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Vec_MoveBackward16(param_1,iVar5,iVar2);
    Array_CopyVec3Records(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 005a0c06  Catch_All@005a0c06

void Catch_All_005a0c06(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005a0c15  Catch_All@005a0c15

void Catch_All_005a0c15(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005a0d30  gaia::AreaOfOperation::ctor_dtor

AreaOfOperation * __thiscall
gaia::AreaOfOperation::ctor_dtor(AreaOfOperation *this,undefined4 param_2)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3bf25;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  local_4 = 4;
  Obf_StoreEncodedValue(0);
  local_4 = CONCAT31(local_4._1_3_,5);
  iVar1 = 0x13;
  do {
    Class_SetHandle(0xff);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 0x28) = DAT_01279040;
  *(undefined4 *)(this + 0x2c) = DAT_01279044;
  *(undefined4 *)(this + 0x30) = DAT_01279048;
  ExceptionList = local_c;
  return this;
}



// 005a0e90  gaia::AreaOfOperation::vf08

AreaOfOperation * __thiscall gaia::AreaOfOperation::vf08(AreaOfOperation *this)

{
  return this + 0x10;
}



// 005a0ea0  gaia::AreaOfOperation::ctor_dtor

void __thiscall gaia::AreaOfOperation::ctor_dtor(AreaOfOperation *this)

{
  void *pvVar1;
  uint uVar2;
  LONG LVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3bfd3;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0xb;
  if (DAT_01277b18 != 0) {
    Registry_UnregisterObject(this);
  }
  Vec_FreeIfNotEmpty(uVar2);
  if (*(int *)(this + 0xc4) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc4),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  if (*(int *)(this + 0xac) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xac),DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0xa4);
  local_4 = CONCAT31(local_4._1_3_,8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(this + 0xa0) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0xa0) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xa0) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x9c) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x9c) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x9c) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x88) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x88),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  Obj_ClearPoisonAAAA_004eaa00();
  if (*(int *)(this + 0x18) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x18),DAT_011e86d8);
  }
  if (*(int *)(this + 0x14) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x14) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x14) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x10) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x10) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x10) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0xc) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 005a10a0  Map_InsertOrFind

/* AI guess (low): Map_InsertOrFind - Map insert-or-find using key comparison helper
   AI name (med): Map insert-or-find using key comparison helper */

undefined4 * Map_InsertOrFind(undefined4 *param_1,int *param_2,undefined4 param_3)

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



// 005a1280  Vec_InsertAndReturnPtr16

/* AI guess (low): Index_FromPtrStride16 - computes 16-byte stride index from pointer
   AI name (med): Inserts one 16-byte element, returns its pointer */

void Vec_InsertAndReturnPtr16(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertRange16(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 005a1320  Gaia_CreateAreaOfOperation

/* AI name (high): allocates 0xD8 bytes, constructs AreaOfOperation */

undefined4 Gaia_CreateAreaOfOperation(undefined4 param_1)

{
  AreaOfOperation *pAVar1;
  undefined4 uVar2;
  
  pAVar1 = (AreaOfOperation *)std::bad_alloc::ctor_dtor(0xd8,param_1);
  if (pAVar1 == (AreaOfOperation *)0x0) {
    return 0;
  }
  uVar2 = gaia::AreaOfOperation::ctor_dtor(pAVar1,DAT_01279cbc);
  return uVar2;
}



// 005a1350  gaia::AreaOfOperation::vf00

AreaOfOperation * __thiscall gaia::AreaOfOperation::vf00(AreaOfOperation *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005a1380  Map_FindWStrKeyRef

/* AI name (med): String-key lookup with refcount ops then returns value */

int Map_FindWStrKeyRef(int *param_1)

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
  puStack_8 = &LAB_00e3bff8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Map_FindLowerBound(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_005a13e6:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_005a13eb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_005a13e6;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_005a13eb:
    if (-1 < iVar4) goto LAB_005a1446;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)Map_InsertOrFind(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_005a1446:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 005a1510  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c044;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3960,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"gaia::AreaOfOperation");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,10,0x3a,7,&DAT_00f2af4c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = Gaia_CreateAreaOfOperation;
  DAT_01279cbc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005a1610  Tree_DestroyAndFree

/* AI name (med): destroys children, frees node */

void Tree_DestroyAndFree(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  RbTree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 005a1660  Tree_InitSentinelNodeB

/* AI name (med): same sentinel init as 0057c110 */

void Tree_InitSentinelNodeB(void)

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



// 005a1690  gaia::AreaOfOperation::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
gaia::AreaOfOperation::vf01(AreaOfOperation *this,int *param_2,uint *param_3,int param_4)

{
  AreaOfOperation *pAVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  LONG LVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iStack_66b4;
  undefined **ppuStack_66b0;
  undefined4 *puStack_66ac;
  int *local_66a8;
  int *piStack_66a4;
  int *piStack_66a0;
  uint local_669c;
  uint *local_6698;
  int *piStack_6694;
  undefined **ppuStack_6690;
  undefined4 uStack_668c;
  undefined **appuStack_667c [3];
  undefined8 uStack_6670;
  undefined8 uStack_6668;
  undefined8 uStack_6660;
  undefined8 uStack_6658;
  undefined8 uStack_6650;
  undefined8 uStack_6648;
  undefined **ppuStack_6640;
  void *pvStack_663c;
  undefined4 uStack_6638;
  undefined4 uStack_6634;
  uint local_24;
  AreaOfOperation *pAStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e3c076;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)&iStack_66b4;
  uVar4 = DAT_01106d90 ^ (uint)(appuStack_667c + -0x11);
  ExceptionList = &local_1c;
  local_6698 = param_3;
  iVar11 = param_4;
  pAStack_20 = this;
  uVar5 = Table_FindIndexBinary(param_3,DAT_01279cbc);
  Stub_NoOp_46d8a0(param_2,uVar5,iVar11);
  if (*(int *)(param_4 + 0xc) < 1) {
    Stream_ReadWString(param_2,this + 0xc,uVar4);
    local_669c = 0;
    (**(code **)(*param_2 + 0x18))(&local_669c,2);
    piStack_66a0 = (int *)0x0;
    if ((short)local_669c != 0) {
      do {
        ppuStack_6640 = Connect::ParamErrorBase::vftable;
        pvStack_663c = (void *)0x0;
        uStack_6638 = 0;
        uStack_14 = 0;
        uStack_6634 = 0;
        Class_ResetFlags();
        uStack_14 = 1;
        (**(code **)(*param_2 + 0x18))(&uStack_6670,0x30);
        piVar6 = (int *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
        if (piVar6 == (int *)0x0) {
          std::exception::exception((exception *)&ppuStack_6690,&PTR_s_bad_allocation_010f3960,1);
          ppuStack_6690 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&ppuStack_6690,(ThrowInfo *)&DAT_01050758);
        }
        *(undefined8 *)piVar6 = uStack_6670;
        *(undefined8 *)(piVar6 + 2) = uStack_6668;
        *(undefined8 *)(piVar6 + 4) = uStack_6660;
        *(undefined8 *)(piVar6 + 6) = uStack_6658;
        *(undefined8 *)(piVar6 + 8) = uStack_6650;
        *(undefined8 *)(piVar6 + 10) = uStack_6648;
        iVar11 = *(int *)(this + 0x88);
        local_66a8 = piVar6;
        if (iVar11 == 0) {
          puStack_66ac = (undefined4 *)0x0;
LAB_005a1828:
          Vec_InsertAt(*(undefined4 *)(this + 0x8c),1,&local_66a8);
        }
        else {
          puStack_66ac = (undefined4 *)(*(int *)(this + 0x8c) - iVar11 >> 2);
          if ((undefined4 *)(*(int *)(this + 0x90) - iVar11 >> 2) <= puStack_66ac)
          goto LAB_005a1828;
          puVar7 = *(undefined4 **)(this + 0x8c);
          *puVar7 = piVar6;
          *(undefined4 **)(this + 0x8c) = puVar7 + 1;
        }
        uStack_14 = 0xffffffff;
        ppuStack_6640 = Connect::ParamErrorBase::vftable;
        if (pvStack_663c != (void *)0x0) {
          iVar11 = (int)pvStack_663c + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_663c,4,*(int *)((int)pvStack_663c + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar11,DAT_011e86d8);
        }
        piStack_66a0 = (int *)((int)piStack_66a0 + 1);
      } while ((int)piStack_66a0 < (int)(local_669c & 0xffff));
    }
    if (*local_6698 >> 0x14 != 0) {
      pAVar1 = this + 0x18;
      if (*local_6698 >> 0x14 < 5) {
        if (*(int *)(this + 0x1c) != 0xb) {
          puStack_66ac = (undefined4 *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0);
          if (puStack_66ac == (undefined4 *)0x0) {
            puStack_66ac = (undefined4 *)0x0;
          }
          else {
            _vector_constructor_iterator_
                      (puStack_66ac,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
          }
          if (*(int *)pAVar1 != 0) {
            iVar11 = *(int *)(this + 0x1c);
            if (iVar11 < 0xc) goto joined_r0x005a194f;
            iVar11 = 0xb;
            do {
              local_66a8 = *(int **)pAVar1;
              iVar11 = iVar11 + -1;
              puStack_66ac[iVar11 * 2] = local_66a8[iVar11 * 2];
              puStack_66ac[iVar11 * 2 + 1] = local_66a8[iVar11 * 2 + 1];
joined_r0x005a194f:
            } while (iVar11 != 0);
            Mem_FreeOrRelease(*(int *)pAVar1,DAT_011e86d8);
          }
          *(undefined4 **)pAVar1 = puStack_66ac;
          *(undefined4 *)(this + 0x1c) = 0xb;
        }
        (**(code **)(*param_2 + 0x18))(*(int *)pAVar1,8);
      }
      else {
        Vec_Resize8Byte(param_2,pAVar1);
      }
      FUN_004eaa20(param_2,this + 0x20);
      Value_DecodeXorAndForward(pAVar1);
    }
    puVar3 = local_6698;
    if (0x1fffff < (*local_6698 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x24,4);
    }
    if (0x2fffff < (*puVar3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0xb8,8);
      (**(code **)(*param_2 + 0x18))(&piStack_66a4,2);
      puStack_66ac = (undefined4 *)0x0;
      if ((short)local_669c != 0) {
        do {
          ppuStack_6690 = (undefined **)0x0;
          uStack_668c = 0;
          (**(code **)(*param_2 + 0x18))(&ppuStack_6690,8);
          (**(code **)(*param_2 + 0x18))(&ppuStack_6690,4);
          iVar11 = *(int *)(this + 0xc4);
          if ((iVar11 == 0) ||
             ((uint)(*(int *)(this + 0xcc) - iVar11 >> 4) <=
              (uint)(*(int *)(this + 200) - iVar11 >> 4))) {
            Vec_InsertRange16(*(undefined4 *)(this + 200),1,&ppuStack_6690);
          }
          else {
            piStack_66a4 = *(int **)(this + 200);
            local_66a8 = (int *)((uint)local_66a8 & 0xffffff00);
            Array_CopyNVec3Stride16(piStack_66a4,1,&ppuStack_6690,this + 0xc0,local_66a8,local_66a8)
            ;
            *(int **)(this + 200) = piStack_66a4 + 4;
          }
          puStack_66ac = (undefined4 *)((int)puStack_66ac + 1);
        } while ((int)puStack_66ac < (int)(local_669c & 0xffff));
      }
    }
    if (0x3fffff < (*local_6698 & 0xfff00000)) {
      Stream_ReadWString(param_2,this + 0x14);
    }
    if (0x5fffff < (*local_6698 & 0xfff00000)) {
      Stream_ReadWString(param_2,this + 0x9c);
      Stream_ReadWString(param_2,this + 0xa0);
      (**(code **)(*param_2 + 0x18))(&piStack_6694,4);
      piVar6 = piStack_6694;
      local_66a8 = piStack_6694;
      if (piStack_6694 != *(int **)(this + 0xa8)) {
        if ((int)piStack_6694 < 1) {
          pvVar2 = *(void **)(this + 0xa4);
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),StrBuf_Release);
            Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
          }
          *(undefined4 *)(this + 0xa4) = 0;
        }
        else {
          uVar4 = -(uint)((int)(ZEXT48(piStack_6694) * 4 >> 0x20) != 0) |
                  (uint)(ZEXT48(piStack_6694) * 4);
          puVar7 = (undefined4 *)
                   Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,DAT_011e86e0);
          if (puVar7 == (undefined4 *)0x0) {
            std::exception::exception((exception *)&ppuStack_6690,&PTR_s_bad_allocation_010f3960,1);
            ppuStack_6690 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&ppuStack_6690,(ThrowInfo *)&DAT_01050758);
          }
          *puVar7 = piVar6;
          puStack_66ac = puVar7 + 1;
          _eh_vector_constructor_iterator_
                    (puStack_66ac,4,(int)piVar6,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release)
          ;
          if (*(int *)(this + 0xa4) != 0) {
            piStack_66a0 = *(int **)(this + 0xa8);
            if ((int)piVar6 < (int)piStack_66a0) {
              piStack_66a0 = piVar6;
            }
            while (piStack_66a0 != (int *)0x0) {
              piVar6 = (int *)((int)piStack_66a0 + -1);
              piStack_66a4 = (int *)(*(int *)(this + 0xa4) + (int)piVar6 * 4);
              piStack_66a0 = piVar6;
              if ((puStack_66ac[(int)piVar6] != 0) &&
                 (LVar8 = InterlockedDecrement((LONG *)(puStack_66ac[(int)piVar6] + -4)), LVar8 == 0
                 )) {
                Mem_FreeOrRelease(puStack_66ac[(int)piVar6] + -4,DAT_011e86d8);
              }
              iVar11 = *piStack_66a4;
              puStack_66ac[(int)piVar6] = iVar11;
              if (iVar11 != 0) {
                InterlockedIncrement((LONG *)(iVar11 + -4));
              }
            }
            pvVar2 = *(void **)(this + 0xa4);
            if (pvVar2 != (void *)0x0) {
              _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),StrBuf_Release);
              Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
            }
          }
          *(undefined4 **)(this + 0xa4) = puStack_66ac;
        }
        *(int **)(this + 0xa8) = local_66a8;
      }
      local_66a8 = piStack_6694;
      if (piStack_6694 != *(int **)(this + 0xb0)) {
        if ((int)piStack_6694 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(this + 0xac),DAT_011e86d8);
          *(undefined4 *)(this + 0xac) = 0;
        }
        else {
          piStack_66a4 = piStack_6694;
          puVar7 = (undefined4 *)
                   Mem_AllocWithTlsHeap
                             (-(uint)((int)(ZEXT48(piStack_6694) * 0xc >> 0x20) != 0) |
                              (uint)(ZEXT48(piStack_6694) * 0xc),DAT_011e86e0);
          puStack_66ac = puVar7;
          if (puVar7 == (undefined4 *)0x0) {
            std::exception::exception((exception *)appuStack_667c,&PTR_s_bad_allocation_010f3960,1);
            appuStack_667c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_667c,(ThrowInfo *)&DAT_01050758);
          }
          _vector_constructor_iterator_
                    (puVar7,0xc,(int)piStack_66a4,(_func_void_ptr_void_ptr *)&LAB_0059eb80);
          if (*(int *)(this + 0xac) != 0) {
            piVar6 = local_66a8;
            if ((int)*(int **)(this + 0xb0) <= (int)local_66a8) {
              piVar6 = *(int **)(this + 0xb0);
            }
            if (piVar6 != (int *)0x0) {
              piStack_66a4 = (int *)(-8 - (int)puVar7);
              puVar7 = puVar7 + (int)piVar6 * 3 + 2;
              while( true ) {
                puVar10 = puVar7 + -3;
                puVar9 = (undefined4 *)((int)piStack_66a4 + (int)puVar10 + *(int *)(this + 0xac));
                piVar6 = (int *)((int)piVar6 + -1);
                puVar7[-5] = *puVar9;
                puVar7[-4] = puVar9[1];
                *puVar10 = puVar9[2];
                if (piVar6 == (int *)0x0) break;
                puVar7 = puVar10;
              }
              puVar7 = puStack_66ac;
            }
            Mem_FreeOrRelease(*(undefined4 *)(this + 0xac),DAT_011e86d8);
          }
          *(undefined4 **)(this + 0xac) = puVar7;
        }
        *(int **)(this + 0xb0) = local_66a8;
      }
      iVar11 = 0;
      if (0 < (int)piStack_6694) {
        puStack_66ac = (undefined4 *)0x0;
        do {
          Stream_ReadWString(param_2,*(int *)(this + 0xa4) + iVar11 * 4);
          (**(code **)(*param_2 + 0x18))((int)puStack_66ac + *(int *)(this + 0xac) + 4,4);
          (**(code **)(*param_2 + 0x18))(iStack_66b4 + 8 + *(int *)(this + 0xac),4);
          puStack_66ac = puStack_66ac + 3;
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)piStack_6694);
      }
    }
    if (0x6fffff < (*local_6698 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x28,0xc);
    }
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)&iStack_66b4);
  return;
}



// 005a1eb0  ObjTable_RebuildLists

/* AI guess (low): ObjTable_RebuildLists - Rebuilds per-type object lists from id table
   AI name (med): Rebuilds per-type object lists from id table (body cut) */

void ObjTable_RebuildLists(int param_1)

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
      local_28 = (&g_HandleTable)[(*puVar11 & 0xffff) * 2];
      local_24 = (&g_HandleTable_check)[(*puVar11 & 0xffff) * 2];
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
        local_20 = (&g_HandleTable)[(*local_48 & 0xffff) * 2];
        local_1c = (&g_HandleTable_check)[(*local_48 & 0xffff) * 2];
        if (local_1c == *local_48) {
          iVar9 = local_20;
        }
        else {
          iVar9 = 0;
        }
        local_34 = *(int *)(iVar9 + 0xa8);
        iVar12 = 0;
        if (0 < local_34) {
          iVar10 = 0;
          do {
            puVar7 = (undefined4 *)(*(int *)(iVar9 + 0xa4) + iVar12 * 4);
            local_40 = (undefined4 *)Map_FindLowerBound(puVar7);
            if (local_40 == local_14) {
LAB_005a203c:
              local_3c = local_14;
              ppuVar6 = &local_3c;
            }
            else {
              puVar8 = (ushort *)local_40[3];
              puVar4 = (ushort *)*puVar7;
              do {
                uVar1 = *puVar4;
                bVar13 = uVar1 < *puVar8;
                if (uVar1 != *puVar8) {
LAB_005a202d:
                  iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
                  goto LAB_005a2032;
                }
                if (uVar1 == 0) break;
                uVar1 = puVar4[1];
                bVar13 = uVar1 < puVar8[1];
                if (uVar1 != puVar8[1]) goto LAB_005a202d;
                puVar4 = puVar4 + 2;
                puVar8 = puVar8 + 2;
              } while (uVar1 != 0);
              iVar5 = 0;
LAB_005a2032:
              if (iVar5 < 0) goto LAB_005a203c;
              ppuVar6 = &local_40;
            }
            if (*ppuVar6 != local_38) {
              iVar5 = (*ppuVar6)[4];
              puVar7 = (undefined4 *)(*(int *)(iVar9 + 0xac) + iVar10);
              if (iVar5 == 0) {
                *puVar7 = 0;
              }
              else {
                *puVar7 = *(undefined4 *)(iVar5 + 4);
              }
            }
            iVar12 = iVar12 + 1;
            iVar10 = iVar10 + 0xc;
          } while (iVar12 < local_34);
        }
        local_48 = local_48 + 1;
      } while (local_48 != local_30);
    }
    Tree_DestroySubtreeRefs(local_14[1]);
    local_14[1] = local_14;
    local_10 = 0;
    *local_14 = local_14;
    local_4c = local_4c + 4;
    local_44 = local_44 + -1;
    local_14[2] = local_14;
    if (local_44 == 0) {
      local_4 = 0xffffffff;
      RbTree_EraseRange(local_2c,*local_14,local_14);
      Mem_FreeOrRelease(local_14,DAT_011e86d8);
      ExceptionList = local_c;
      return;
    }
  } while( true );
}



// 005a2170  Global_ReleaseObj01279cd0

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj01279cd0(void)

{
  if (DAT_01279cd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cd0)(1);
  }
  DAT_01279cd0 = (undefined4 *)0x0;
  return;
}



// 005a2190  gaia::Platoon::ctor_dtor

Platoon * __thiscall gaia::Platoon::ctor_dtor(Platoon *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c0f6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  AI::ctor_dtor((AI *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  Obj_InitFromString();
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  this[0x17a] = (Platoon)0x0;
  this[0x178] = (Platoon)0x0;
  this[0x179] = (Platoon)0x0;
  this[0x17b] = (Platoon)0x0;
  this[0x1dc] = (Platoon)0x0;
  *(undefined8 *)(this + 0x1e0) = 0xc058c00000000000;
  *(undefined8 *)(this + 0x1e8) = 0xc058c00000000000;
  this[0x1f0] = (Platoon)0x1;
  ExceptionList = local_c;
  return this;
}



// 005a2250  gaia::Platoon::vf3D

undefined1 __thiscall gaia::Platoon::vf3D(void)

{
  return 0;
}



// 005a2260  gaia::Platoon::vf7E

void __thiscall gaia::Platoon::vf7E(void)

{
  return;
}



// 005a2270  gaia::Platoon::vf7F

void __thiscall gaia::Platoon::vf7F(void)

{
  return;
}



// 005a2280  gaia::Platoon::vf80

undefined1 __thiscall gaia::Platoon::vf80(void)

{
  return 0;
}



// 005a2290  gaia::Platoon::vf81

void __thiscall gaia::Platoon::vf81(void)

{
  return;
}



// 005a22a0  gaia::Platoon::ctor_dtor

void __thiscall gaia::Platoon::ctor_dtor(Platoon *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e3c136;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  StrRef_ReleasePair(uVar1);
  local_4 = local_4 & 0xffffff00;
  StrRef_ReleasePair();
  local_4 = 0xffffffff;
  AI::ctor_dtor((AI *)this);
  ExceptionList = local_c;
  return;
}



// 005a2320  gaia::Squad::vf50
// (thunk/external - skipped)

// 005a2330  gaia::Platoon::vf31

void __thiscall gaia::Platoon::vf31(Platoon *this)

{
  AI::vf31();
                    /* WARNING: Could not recover jumptable at 0x005a2343. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x108))();
  return;
}



// 005a2350  gaia::Platoon::vf33

void __thiscall gaia::Platoon::vf33(Platoon *this)

{
  MissCineCoreAI::vf33();
                    /* WARNING: Could not recover jumptable at 0x005a2363. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x108))();
  return;
}



// 005a23e0  gaia::Squad::vf55

undefined4 * __thiscall gaia::Squad::vf55(void)

{
  return &DAT_010f1e8c;
}



// 005a2400  Platoon_Create

/* AI name (high): allocates 0x1f8 object, constructs gaia Platoon */

undefined4 Platoon_Create(undefined4 param_1)

{
  Platoon *pPVar1;
  undefined4 uVar2;
  
  pPVar1 = (Platoon *)std::bad_alloc::ctor_dtor(0x1f8,param_1);
  if (pPVar1 == (Platoon *)0x0) {
    return 0;
  }
  uVar2 = gaia::Platoon::ctor_dtor(pPVar1,DAT_01279cd0);
  return uVar2;
}



// 005a2430  gaia::Platoon::vf00

Platoon * __thiscall gaia::Platoon::vf00(Platoon *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005a2460  Query_CheckRatioThreshold

/* AI name (med): compares ratio against 0.75 0.5 0.25 thresholds */

undefined1 Query_CheckRatioThreshold(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  float10 fVar4;
  
  piVar1 = (int *)State_GetOutputForMode(in_ECX);
  iVar2 = (**(code **)(*piVar1 + 0x170))();
  if (iVar2 == 0) {
switchD_005a2491_caseD_0:
    return 0;
  }
  switch(param_2) {
  default:
    goto switchD_005a2491_caseD_0;
  case 1:
    fVar4 = (float10)List_AverageWeightValue();
    if (fVar4 <= (float10)0.75) {
      return 1;
    }
    return 0;
  case 2:
    fVar4 = (float10)List_AverageWeightValue();
    if ((float10)0.5 < fVar4) {
      return 0;
    }
    return 1;
  case 3:
    fVar4 = (float10)List_AverageWeightValue();
    if ((float10)0.25 < fVar4) {
      return 0;
    }
    return 1;
  case 4:
    return *(undefined1 *)(in_ECX + 0x1dc);
  case 5:
    iVar2 = (**(code **)(*piVar1 + 0x16c))();
    bVar3 = iVar2 == 1;
    break;
  case 6:
    iVar2 = (**(code **)(*piVar1 + 0x16c))();
    bVar3 = iVar2 == 0;
  }
  if ((bVar3) && (iVar2 = (**(code **)(*piVar1 + 0x170))(), 0 < iVar2)) {
    return 1;
  }
  return 0;
}



// 005a2560  Actor_TryTriggerEvent

/* AI guess (low): Actor_TryTriggerEvent - Checks flag and table, calls vfunc 0x1a8
   AI name (med): Checks flag and ratio threshold, calls vfunc 0x1a8 */

void Actor_TryTriggerEvent(void)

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



// 005a25e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c184;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3988,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Platoon");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279cd0 = ctor_dtor(local_24,DAT_01279db4,10,0x37,0,&DAT_00f2afc4,Platoon_Create,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005a26e0  gaia::Platoon::vf4F

void __thiscall gaia::Platoon::vf4F(Platoon *this,int *param_2)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c1a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(DAT_0126de9c + 0x20) == '\0') {
    local_10 = this;
    uVar1 = HandleTable_ResolveSlot(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    Class_SetPtrField360(uVar1);
    Class_SetOptionalField35c(this);
    local_10 = *(Platoon **)(this + 0x168);
    local_4 = 0;
    if (local_10 != (Platoon *)0x0) {
      InterlockedIncrement((LONG *)((int)local_10 + -4));
    }
    SharedStr_Assign(&DAT_00f29dd8);
    SharedStr_Assign(param_2[0x5b]);
    Obj_ReplaceRefField(param_2,&local_10);
    (**(code **)(*param_2 + 0x1a8))(this[0x178] == (Platoon)0x0);
    MissCineCoreAI::vf4F((MissCineCoreAI *)this,param_2);
    if (local_10 != (Platoon *)0x0) {
      LVar2 = InterlockedDecrement((LONG *)((int)local_10 + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease((int)local_10 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 005a27e0  Path_ResolveFileRef

/* AI name (med): builds path with backslash separator and loads reference */

void Path_ResolveFileRef(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  int in_ECX;
  undefined1 auStackY_ac [128];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c1e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = in_ECX;
  cVar2 = Str_IsBlankWide(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
  if (cVar2 == '\0') {
    iVar3 = w_wcsnlen(0x5c);
    param_1 = *(undefined4 **)(in_ECX + 0x168);
    local_4 = 0;
    if (param_1 != (undefined4 *)0x0) {
      InterlockedIncrement((LONG *)((int)param_1 + -4));
    }
    SharedStr_Assign(&DAT_00f29dd8);
    SharedStr_Assign(*puVar1);
    if (iVar3 == 1) {
      iVar3 = WString_FindCharReverse(0x5c);
      WString_Assign(param_1);
      *(undefined2 *)(local_10 + iVar3 * 2) = 0;
      local_4 = CONCAT31(local_4._1_3_,1);
      Map_LockedFindHandle(&local_10,0);
      Node_FindBySuffixIndex(&param_1);
    }
    else {
      piVar4 = (int *)HandleTable_ResolveSlot();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x20))();
      local_10 = *piVar4;
      if (local_10 != 0) {
        InterlockedIncrement((LONG *)(local_10 + -4));
      }
      local_4 = CONCAT31(local_4._1_3_,2);
      SharedStr_Assign(&DAT_00f29dd8);
      SharedStr_Assign(*puVar1);
      iVar3 = Map_LockedFindHandle(&local_10,0);
      if ((iVar3 != 0) && (cVar2 = Tree_IsAncestorOf(DAT_01279cbc), cVar2 == '\0')) {
        Map_LockedFindHandle(&param_1,0);
      }
    }
    if ((local_10 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
    if ((param_1 != (undefined4 *)0x0) &&
       (LVar5 = InterlockedDecrement((LONG *)((int)param_1 + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease((int)param_1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005a29a0  gaia::Platoon::vf55

undefined4 * __thiscall gaia::Platoon::vf55(Platoon *this)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (uint *)(**(code **)(*(int *)this + 0x194))();
  if (((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] == *puVar1) &&
     ((int *)(&g_HandleTable)[(*puVar1 & 0xffff) * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x005a29f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar2 = (undefined4 *)(**(code **)(*(int *)(&g_HandleTable)[(*puVar1 & 0xffff) * 2] + 0x154))()
    ;
    return puVar2;
  }
  return &DAT_010f1e8c;
}



// 005a2a10  gaia::Platoon::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall gaia::Platoon::vf01(Platoon *this,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined1 auStack_6642 [2];
  int local_6630;
  ushort uStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  undefined4 uStack_6620;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c226;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6630;
  ExceptionList = &local_c;
  Table_FindIndexBinary();
  AI::vf01((AI *)this);
  if (*(int *)(param_4 + 0xc) < 1) {
    std::bad_alloc::ctor_dtor();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))(this + 0x178,1);
    (**(code **)(*param_2 + 0x18))(this + 0x1d8,4);
    Stream_ReadWStringTemp(param_2,this + 0x17c);
    (**(code **)(*param_2 + 0x18))(this + 0x1d4,4);
    Stream_ReadWStringTemp(param_2,this + 0x1a8);
    (**(code **)(*param_2 + 0x18))(auStack_6642 + -0x12,2);
    local_6630 = 0;
    if (uStack_662c != 0) {
      do {
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        pvStack_6624 = (void *)0x0;
        uStack_6620 = 0;
        uStack_4 = 0;
        iStack_661c = 0;
        Class_ResetFlags();
        uStack_4 = 1;
        piVar1 = (int *)Serial_CreateObjectFromClass();
        if (0 < iStack_661c) {
          Stub_ReturnVoid();
          iVar2 = Stub_ReturnZero_004811c0();
          if (iVar2 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        MissCineCoreAI::vf4F((MissCineCoreAI *)this);
        Class_SetOptionalField35c();
        (**(code **)(*piVar1 + 0x1a8))();
        uStack_4 = 0xffffffff;
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        if (pvStack_6624 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
          Mem_FreeOrRelease();
        }
        local_6630 = local_6630 + 1;
      } while (local_6630 < (int)(uint)uStack_662c);
    }
    if (*(char *)(DAT_0126de9c + 0x20) == '\0') {
      if (this[0x1f0] == (Platoon)0x0) {
        pcVar3 = *(code **)(*(int *)this + 0x14c);
      }
      else {
        pcVar3 = *(code **)(*(int *)this + 0x148);
      }
      (*pcVar3)();
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6630);
  return;
}



// 005a2c70  gaia::Platoon::vf02

void __thiscall gaia::Platoon::vf02(Platoon *this,int *param_2,int param_3)

{
  int iVar1;
  uint uStack_3c;
  Platoon *pPStack_38;
  undefined4 uStack_34;
  Platoon *pPStack_30;
  undefined4 uStack_2c;
  Platoon *pPStack_28;
  int iStack_24;
  
  iStack_24 = param_3;
  pPStack_28 = (Platoon *)param_2;
  uStack_2c = 0x5a2c8b;
  AI::vf02();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_24 = 1;
    pPStack_28 = this + 0x1f0;
    uStack_2c = 0x5a2ca7;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2c = 1;
    pPStack_30 = this + 0x17a;
    uStack_34 = 0x5a2cb9;
    (**(code **)(*param_2 + 0x1c))();
    uStack_34 = 1;
    pPStack_38 = this + 0x178;
    uStack_3c = 0x5a2ccb;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3c = 4;
    (**(code **)(*param_2 + 0x1c))(this + 0x1d8);
    Wrap_ArchiveWriteWString(param_2,this + 0x17c);
    (**(code **)(*param_2 + 0x1c))(this + 0x1d4,4);
    Wrap_ArchiveWriteWString(param_2,this + 0x1a8);
    uStack_3c = Pool_ReleaseInactiveNodes();
    uStack_3c = uStack_3c & 0xffff;
    (**(code **)(*param_2 + 0x1c))(&uStack_3c,2);
    uStack_3c = 0;
    Cache_ReclaimStaleNodes();
    iVar1 = Cache_FindNextEntry();
    while (iVar1 != 0) {
      Pool_ReleaseNodes();
      Serialize_WriteRange(param_2,param_3);
      iVar1 = Cache_FindNextEntry();
    }
  }
  return;
}



// 005a2d90  Class_NotifyEntitiesRebuild

/* AI guess (low): Class_ForEachEntityNotify - iterates object lists calling virtual slot 0xd4
   AI name (med): Iterates object lists, calls vslot 0xd4, rebuilds lists */

void Class_NotifyEntitiesRebuild(void)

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
  while (piVar3 != (int *)0x0) {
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
        Mem_FreeOrRelease(uStack_2c + -4,DAT_011e86d8);
      }
    }
    piVar3 = (int *)Cache_FindNextEntry();
  }
  local_20 = in_ECX + 0x8c;
  local_1c = 0;
  Cache_ReclaimStaleNodes(uVar2);
  iVar6 = Cache_FindNextEntry();
  while (iVar6 != 0) {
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
    if ((uStack_2c != 0) && (LVar5 = InterlockedDecrement((LONG *)(uStack_2c + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease(uStack_2c + -4,DAT_011e86d8);
    }
    iVar6 = Cache_FindNextEntry();
  }
  ExceptionList = local_14;
  return;
}



// 005a2f90  FindEntryByWideName

/* AI name (med): Iterates list comparing wide-string names, returns match */

int FindEntryByWideName(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  do {
    if (iVar2 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    puVar3 = *(ushort **)(iVar2 + 0x16c);
    puVar4 = (ushort *)*param_1;
    if (puVar3 == (ushort *)0x0) {
LAB_005a3012:
      if (puVar4 == (ushort *)0x0) {
        return iVar2;
      }
    }
    else if (puVar4 != (ushort *)0x0) {
      do {
        uVar1 = *puVar3;
        bVar5 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_005a3006:
          puVar4 = (ushort *)((1 - (uint)bVar5) - (uint)(bVar5 != 0));
          goto LAB_005a3012;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar5 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_005a3006;
        puVar3 = puVar3 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      puVar4 = (ushort *)0x0;
      goto LAB_005a3012;
    }
    iVar2 = Cache_FindNextEntry();
  } while( true );
}



// 005a3040  Queue_DrainAndSet

/* AI name (med): sets field, loops draining queue until empty */

void Queue_DrainAndSet(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xbc) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(param_1 + 4);
  }
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    Class_SetPtrField360(param_1);
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// 005a30c0  gaia::Platoon::vf3F

void __thiscall gaia::Platoon::vf3F(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0xfc))(param_2);
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 005a3130  Cache_ForEachApplyScene

/* AI guess (low): Class_ProcessWithTriple - Helper triple pattern then FUN_005a42c0
   AI guess (low): Cache_ForEachApplyScene42c0 - Iterates cache entries calling FUN_005a42c0
   AI name (med): Iterates cache entries and applies scene flag */

void Cache_ForEachApplyScene(undefined4 param_1)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    Scene_ApplyFlagToEntries(param_1);
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// 005a31a0  Cache_ForEachResetFlag

/* AI guess (low): Queue_DrainUntilEmpty - Loops helper calls until query returns zero
   AI name (med): Iterates cache entries calling flag reset helper */

void Cache_ForEachResetFlag(void)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    Obj_SetFlagResetCounter();
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// 005a3200  Vec3_AverageOfList

/* AI name (med): sums vectors over list and divides by count */

void Vec3_AverageOfList(float *param_1)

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
    pfVar7 = (float *)Vec3_AverageActivePoints(local_14);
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



// 005a33b0  Bounds_ComputeMinMaxAABB

/* AI name (med): Computes min/max bounds over list of entries */

void Bounds_ComputeMinMaxAABB(float *param_1)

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
    pfVar2 = (float *)Bounds_ExpandToActiveObjects(local_20);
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
      pfVar2 = (float *)Bounds_ExpandToActiveObjects(local_20);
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



// 005a3570  gaia::Platoon::vf6A

void __thiscall gaia::Platoon::vf6A(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0x1a8))(param_2);
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 005a35e0  Scene_UpdateTreeNodes

/* AI guess (low): Scene_UpdateTreeNodes - Nested list iteration calling vtable update on matches
   AI name (med): Nested list iteration calling vtable update on matches */

void Scene_UpdateTreeNodes(void)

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



// 005a36f0  Flag_TryLatchReady

/* AI guess (low): Flag_TryLatchReady - latches ready flag when check passes
   AI name (med): Latches ready flag when ratio check passes */

void Flag_TryLatchReady(void)

{
  char cVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x17b) == '\0') && (*(int *)(in_ECX + 0x1d4) != 0)) {
    cVar1 = Query_CheckRatioThreshold(in_ECX + 0x1a8,*(int *)(in_ECX + 0x1d4));
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0x17b) = 1;
      Scene_UpdateTreeNodes();
      return;
    }
  }
  return;
}



// 005a3730  Scene_NotifyAllObjects

/* AI name (med): Sets flag, iterates list calling virtual 0x1f8 */

void Scene_NotifyAllObjects(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1dc) = 1;
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0x1f8))(param_1);
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 005a37a0  gaia::Platoon::vf34

void __thiscall gaia::Platoon::vf34(Platoon *this)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  
  pcVar1 = *(code **)(*(int *)this + 0x150);
  this[0x179] = (Platoon)0x0;
  this[0x17b] = (Platoon)0x0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  this[0x1dc] = (Platoon)0x0;
  cVar2 = (*pcVar1)();
  if (cVar2 == '\0') {
    (**(code **)(*(int *)this + 0x14c))();
  }
  if (this[0x1f0] != (Platoon)0x0) {
    (**(code **)(*(int *)this + 0x148))();
  }
  Encounter::vf34((Encounter *)this);
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  if (piVar3 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      (**(code **)(*piVar3 + 0x1a8))(this[0x178] == (Platoon)0x0);
      piVar3 = (int *)Cache_FindNextEntry();
    } while (piVar3 != (int *)0x0);
  }
  return;
}



// 005a3870  gaia::Platoon::vf32

undefined4 __thiscall gaia::Platoon::vf32(Platoon *this)

{
  char cVar1;
  
  AI::vf32();
  cVar1 = (**(code **)(*(int *)this + 0x108))();
  if (cVar1 != '\0') {
    Actor_TryTriggerEvent();
    if ((this[0x17b] == (Platoon)0x0) && (*(int *)(this + 0x1d4) != 0)) {
      cVar1 = Query_CheckRatioThreshold(this + 0x1a8,*(int *)(this + 0x1d4));
      if (cVar1 != '\0') {
        this[0x17b] = (Platoon)0x1;
        Scene_UpdateTreeNodes();
      }
    }
  }
  return 1;
}



// 005a3900  Singleton_ReleaseDestroyB

/* AI name (med): releases global object via virtual slot */

void Singleton_ReleaseDestroyB(void)

{
  if (DAT_01279cd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cd4)(1);
  }
  DAT_01279cd4 = (undefined4 *)0x0;
  return;
}



// 005a3920  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 005a3930  gaia::AI::vf31
// (thunk/external - skipped)

// 005a3940  Obj_SetFlagResetCounter

/* AI guess (low): Reset_FlagAndCounter - sets flag 0x280, clears counter 0x198
   AI guess (low): Obj_SetFlagResetCounter - Sets flag 0x280, clears counter 0x198
   AI name (med): Sets flag 0x280, clears counter 0x198 */

void Obj_SetFlagResetCounter(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x280) = 1;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  return;
}



// 005a3a10  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c299;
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



// 005a3bb0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c2c9;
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



// 005a3ec0  Vec3_IsDifferent

/* AI name (med): Compares three floats, returns nonzero if different */

undefined4 Vec3_IsDifferent(float *param_1)

{
  float *in_ECX;
  
  if (((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) && (in_ECX[2] == param_1[2])) {
    return 0;
  }
  return 1;
}



// 005a3f30  Vec3_GetFloatMaxStatic

/* AI name (med): lazy static Vec3 filled with max float value */

undefined4 * Vec3_GetFloatMaxStatic(void)

{
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  return &DAT_01279cdc;
}



// 005a4070  Wrap_RandCheckThreshold

/* AI guess (low): Wrap_Unk_00bc24f0 - converts float and forwards to call
   AI guess (low): Thunk_Conv_Float_00bc24f0 - Converts float and forwards to unnamed helper
   AI name (med): Converts float and forwards to Rand_CheckCachedThreshold */

void Wrap_RandCheckThreshold(double *param_1,undefined4 param_2)

{
  param_1 = (double *)(float)*param_1;
  Rand_CheckCachedThreshold(&param_1,param_2);
  return;
}



// 005a4160  Spawner_ActivateCount

/* AI guess (low): Spawner_ActivateCount - activates random count of slots via virtual
   AI name (med): Activates random count of slots via virtual call */

void Spawner_ActivateCount(void)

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



// 005a41c0  AnyEntryFlagSet

/* AI name (med): Scans entries, returns true if any flag set */

undefined4 AnyEntryFlagSet(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = Pool_ReleaseInactiveNodes();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = List_GetNthValidEntry(iVar3);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 200) != '\0')) {
        return 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 0;
}



// 005a4200  gaia::Squad::vf33

void __thiscall gaia::Squad::vf33(Squad *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  MissCineCoreAI::vf33();
  if ((DAT_01279cd8 == '\0') && (cVar2 = (**(code **)(*(int *)this + 0x108))(), cVar2 != '\0')) {
    if (this[0x2b1] != (Squad)0x0) {
      Spawner_ActivateCount();
      this[0x2b1] = (Squad)0x0;
    }
    if ((*(int *)(this + 0x198) < *(int *)(this + 400)) || (this[0x280] != (Squad)0x0)) {
      iVar3 = (**(code **)(*(int *)this + 0x16c))();
      if (((iVar3 + *(int *)(this + 0x1a4) <= *(int *)(this + 0x194)) || (this[0x280] != (Squad)0x0)
          ) && (iVar3 = *(int *)(this + 0x18c) - (iVar3 + *(int *)(this + 0x1a4)), 0 < iVar3)) {
        do {
          iVar1 = *(int *)this;
          cVar2 = AnyEntryFlagSet();
          (**(code **)(iVar1 + 0x1fc))(cVar2 == '\0');
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      this[0x280] = (Squad)0x0;
    }
  }
  return;
}



// 005a42c0  Scene_ApplyFlagToEntries

/* AI guess (low): Scene_ApplyFlagToEntries - Iterates entries, applies flag-dependent helper calls
   AI name (med): Applies flag-dependent helper to valid ancestor entries */

void Scene_ApplyFlagToEntries(char param_1)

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
            Wrap_ObjSetPendingValueFlag(0xbf800000);
          }
        }
        else {
          Class_SetFlag190();
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



// 005a4350  gaia::Squad::vf6A

void __thiscall gaia::Squad::vf6A(Squad *this,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  this[0x281] = param_2._0_1_;
  iVar2 = Pool_ReleaseInactiveNodes();
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)List_GetNthValidEntry(iVar4);
      if (((piVar3 != (int *)0x0) && ((char)piVar3[0x32] != '\0')) &&
         (cVar1 = (**(code **)(*piVar3 + 0x18c))(), cVar1 != '\0')) {
        (**(code **)(*piVar3 + 0x1a8))(param_2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



// 005a43c0  Vec3_AverageActivePoints

/* AI name (med): Averages positions of active children */

float * Vec3_AverageActivePoints(float *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  *param_1 = DAT_012779a8;
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  iVar4 = Pool_ReleaseInactiveNodes();
  iVar8 = 0;
  iVar7 = 0;
  if (0 < iVar4) {
    do {
      piVar5 = (int *)List_GetNthValidEntry(iVar7);
      if ((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x18c))(), cVar3 != '\0')) {
        iVar6 = (**(code **)(*piVar5 + 0x1cc))();
        fVar1 = *(float *)(iVar6 + 0x28);
        fVar2 = *(float *)(iVar6 + 0x2c);
        *param_1 = *param_1 + *(float *)(iVar6 + 0x24);
        param_1[1] = fVar1 + param_1[1];
        param_1[2] = param_1[2] + fVar2;
        iVar8 = iVar8 + 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar4);
    if (iVar8 != 0) {
      fVar1 = 1.0 / (float)iVar8;
      *param_1 = *param_1 * fVar1;
      param_1[1] = fVar1 * param_1[1];
      param_1[2] = param_1[2] * fVar1;
      return param_1;
    }
  }
  return param_1;
}



// 005a4550  Bounds_ExpandToActiveObjects

/* AI name (med): min/max bounds over active objects */

float * Bounds_ExpandToActiveObjects(float *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  
  bVar3 = true;
  iVar5 = Pool_ReleaseInactiveNodes();
  if (iVar5 == 0) {
    return param_1;
  }
  iVar8 = 0;
  if (0 < iVar5) {
    do {
      piVar6 = (int *)List_GetNthValidEntry(iVar8);
      if ((piVar6 != (int *)0x0) && (cVar4 = (**(code **)(*piVar6 + 0x18c))(), cVar4 != '\0')) {
        iVar7 = (**(code **)(*piVar6 + 0x1cc))();
        if (bVar3) {
          fVar10 = *(float *)(iVar7 + 0x24);
          fVar1 = *(float *)(iVar7 + 0x2c);
          param_1[4] = *(float *)(iVar7 + 0x28);
          param_1[5] = fVar1;
          param_1[3] = fVar10;
          *param_1 = fVar10;
          param_1[1] = param_1[4];
          bVar3 = false;
          param_1[2] = param_1[5];
        }
        else {
          fVar10 = *(float *)(iVar7 + 0x24);
          fVar1 = *(float *)(iVar7 + 0x28);
          fVar2 = *(float *)(iVar7 + 0x2c);
          fVar9 = *param_1;
          if (fVar10 <= *param_1) {
            fVar9 = fVar10;
          }
          *param_1 = fVar9;
          fVar9 = param_1[1];
          if (fVar1 <= param_1[1]) {
            fVar9 = fVar1;
          }
          param_1[1] = fVar9;
          fVar9 = param_1[2];
          if (fVar2 <= param_1[2]) {
            fVar9 = fVar2;
          }
          param_1[2] = fVar9;
          fVar9 = param_1[3];
          if (param_1[3] <= fVar10) {
            fVar9 = fVar10;
          }
          param_1[3] = fVar9;
          fVar10 = param_1[4];
          if (param_1[4] <= fVar1) {
            fVar10 = fVar1;
          }
          param_1[4] = fVar10;
          fVar10 = param_1[5];
          if (param_1[5] <= fVar2) {
            fVar10 = fVar2;
          }
          param_1[5] = fVar10;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  return param_1;
}



// 005a46c0  gaia::Squad::vf7E

void __thiscall gaia::Squad::vf7E(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = Pool_ReleaseInactiveNodes();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      piVar2 = (int *)List_GetNthValidEntry(iVar3);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x1a4))(param_2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



// 005a4710  gaia::Squad::vf5C

undefined4 __thiscall gaia::Squad::vf5C(Squad *this)

{
  undefined4 uVar1;
  
  if (this[0x2b1] == (Squad)0x0) {
    uVar1 = Pool_ReleaseInactiveNodes();
    return uVar1;
  }
  return *(undefined4 *)(this + 0x18c);
}



// 005a4b30  Array_FillDwords

/* AI name (med): Fills dword range with a value */

void Array_FillDwords(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005a4c50  Array_CopyDwordsNullable

/* AI guess (low): Unk_Leaf_005a4c50 - Small leaf, no callees or strings
   AI name (med): Copies dword range into output, skipping null output */

void Array_CopyDwordsNullable(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005a4c80  Array_CopyDwordsNullable

/* AI name (med): copies dwords, skips null output pointer */

void Array_CopyDwordsNullable(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005a4ce0  Class_SetPtrField360

/* AI guess (low): Unk_SetField0x360 - stores param+4 into offset 0x360
   AI guess (low): Class_SetPtrField360 - Stores param+4 into offset 0x360, or zero
   AI name (med): Stores param+4 into offset 0x360, or zero */

void Class_SetPtrField360(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x360) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x360) = *(undefined4 *)(param_1 + 4);
  return;
}



// 005a4d10  Class_SetOptionalField35c

/* AI guess (low): Class_SetOptionalPtr - stores field from param or zero
   AI guess (low): Class_SetOptionalField35c - Stores param+4 into offset 0x35c, or zero
   AI name (med): Stores param+4 into offset 0x35C, or zero */

void Class_SetOptionalField35c(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x35c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x35c) = *(undefined4 *)(param_1 + 4);
  return;
}



// 005a4d40  Obj_FindMatchingIndexed

/* AI guess (low): Obj_FindMatchingIndexed - Formats indexed name, searches entries, copies matching
   result
   AI name (med): Formats indexed name, searches entries, copies matching result */

void Obj_FindMatchingIndexed(int *param_1,int param_2)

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
  cVar1 = Table_FindByHandle16(param_2);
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
        Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
      }
    }
  }
LAB_005a4e60:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_3c);
  return;
}



// 005a4ee0  gaia::Squad::vf4F

void __thiscall gaia::Squad::vf4F(Squad *this,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x35c) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x35c) & 0xffff) * 2] != *(int *)(this + 0x35c)) {
    piVar2 = (int *)0x0;
  }
  cVar1 = (**(code **)(*piVar2 + 0x150))();
  if (cVar1 == '\0') {
    (**(code **)(*param_2 + 0x148))();
    MissCineCoreAI::vf4F((MissCineCoreAI *)this,param_2);
    return;
  }
  (**(code **)(*param_2 + 0x14c))();
  MissCineCoreAI::vf4F((MissCineCoreAI *)this,param_2);
  return;
}



// 005a4f70  gaia::Squad::vf32

undefined4 __thiscall gaia::Squad::vf32(Squad *this)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_c [12];
  
  AI::vf32();
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x354) & 0xffff) * 2] == *(int *)(this + 0x354)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x354) & 0xffff) * 2] != 0)) {
    uVar6 = 0;
    uVar3 = Vec3_AverageActivePoints(local_c);
    cVar2 = Obj_TestRadiusSubobject84(uVar3,uVar6);
    if (cVar2 == '\0') {
      return 1;
    }
  }
  piVar1 = (int *)(DAT_01279348 + 0xd4);
  if ((*(int *)(DAT_01279348 + 0xd4) == 0) ||
     (iVar5 = *(int *)(DAT_01279348 + 0xd8) - *(int *)(DAT_01279348 + 0xd4) >> 2, iVar5 == 0)) {
    *(undefined4 *)(this + 0x354) = 0;
    return 1;
  }
  iVar4 = Rand_NextWord();
  *(undefined4 *)(this + 0x354) = *(undefined4 *)(*piVar1 + (iVar4 % iVar5) * 4);
  return 1;
}



// 005a5030  Array_FindIndex

/* AI name (med): Linear search of uint array for value */

int Array_FindIndex(int param_1)

{
  int iVar1;
  int in_ECX;
  uint *puVar2;
  
  iVar1 = 0;
  for (puVar2 = *(uint **)(in_ECX + 0x264); puVar2 != *(uint **)(in_ECX + 0x268);
      puVar2 = puVar2 + 1) {
    if ((((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] != *puVar2) ||
        ((&g_HandleTable)[(*puVar2 & 0xffff) * 2] == 0)) ||
       ((&g_HandleTable)[(*puVar2 & 0xffff) * 2] == param_1)) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}



// 005a50b0  gaia::Squad::vf57

float10 __thiscall gaia::Squad::vf57(Squad *this)

{
  float10 fVar1;
  
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x35c) & 0xffff) * 2] == *(int *)(this + 0x35c)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x35c) & 0xffff) * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x005a5101. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar1 = (float10)(**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x35c) & 0xffff) * 2] +
                                 0x15c))();
    return fVar1;
  }
  return (float10)0;
}



// 005a5110  Table_SetSlotFromNode

/* AI name (med): stores node value or zero into indexed table slot */

void Table_SetSlotFromNode(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x264) + param_2 * 4);
  if (param_1 == 0) {
    *puVar1 = 0;
    return;
  }
  *puVar1 = *(undefined4 *)(param_1 + 4);
  return;
}



// 005a5140  Table_TestLookupMatch

/* AI guess (low): Resource_GetValueByIndex - Returns value from helper by index
   AI guess (low): Table_TestLookupMatch - Compares table lookup result against param, returns flag
   AI name (med): Compares table lookup result against param, returns flag */

uint Table_TestLookupMatch(int param_1,uint param_2)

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



// 005a5180  ClearMatchingObjRefs

/* AI name (med): Zeroes array slots matching the given object id */

void ClearMatchingObjRefs(int param_1)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint *puVar3;
  
  puVar1 = *(uint **)(in_ECX + 0x268);
  for (puVar3 = *(uint **)(in_ECX + 0x264); puVar3 != puVar1; puVar3 = puVar3 + 1) {
    iVar2 = (&g_HandleTable)[(*puVar3 & 0xffff) * 2];
    if ((&g_HandleTable_check)[(*puVar3 & 0xffff) * 2] != *puVar3) {
      iVar2 = 0;
    }
    if (iVar2 == param_1) {
      *puVar3 = 0;
    }
  }
  return;
}



// 005a5200  Handle_ClearMatching

/* AI name (med): Clears handle entries matching a value */

void Handle_ClearMatching(int param_1)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint *puVar3;
  
  puVar1 = *(uint **)(in_ECX + 0x278);
  for (puVar3 = *(uint **)(in_ECX + 0x274); puVar3 != puVar1; puVar3 = puVar3 + 1) {
    iVar2 = (&g_HandleTable)[(*puVar3 & 0xffff) * 2];
    if ((&g_HandleTable_check)[(*puVar3 & 0xffff) * 2] != *puVar3) {
      iVar2 = 0;
    }
    if (iVar2 == param_1) {
      *puVar3 = 0;
    }
  }
  return;
}



// 005a5280  Points_FindNearest

/* AI name (med): Finds nearest point in array, copies result */

uint Points_FindNearest(float *param_1,undefined4 *param_2)

{
  float fVar1;
  char cVar2;
  float *in_EAX;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar4 = 0;
  iVar5 = -1;
  local_10 = 9999.0;
  if (0 < *(int *)(in_ECX + 0x1f8)) {
    iVar7 = 0;
    do {
      local_c = *(float *)(*(int *)(in_ECX + 500) + iVar7);
      iVar3 = *(int *)(in_ECX + 500) + iVar7;
      local_8 = *(float *)(iVar3 + 4);
      local_4 = *(float *)(iVar3 + 8);
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce0 = 3.4028235e+38;
        DAT_01279ce4 = 3.4028235e+38;
      }
      if (((local_c != DAT_01279cdc) || (local_8 != DAT_01279ce0)) ||
         (in_EAX = (float *)((uint)CONCAT21((short)((uint)iVar3 >> 0x10),
                                            (local_4 == DAT_01279ce4) << 6 |
                                            (NAN(local_4) || NAN(DAT_01279ce4)) << 2 | 2U |
                                            local_4 < DAT_01279ce4) << 8), local_4 != DAT_01279ce4))
      {
        cVar2 = AIMap_GetPositionInfo(param_1,&local_c,0,0);
        if (cVar2 == '\0') {
          fVar1 = SQRT((local_8 - param_1[1]) * (local_8 - param_1[1]) +
                       (local_c - *param_1) * (local_c - *param_1) +
                       (local_4 - param_1[2]) * (local_4 - param_1[2]));
          in_EAX = param_1;
          if (fVar1 < local_10) {
            iVar5 = iVar4;
            local_10 = fVar1;
          }
        }
        else {
          if ((DAT_01279ce8 & 1) == 0) {
            DAT_01279ce8 = DAT_01279ce8 | 1;
            DAT_01279cdc = 3.4028235e+38;
            DAT_01279ce0 = 3.4028235e+38;
            DAT_01279ce4 = 3.4028235e+38;
          }
          in_EAX = (float *)(*(int *)(in_ECX + 500) + iVar7);
          *in_EAX = DAT_01279cdc;
          in_EAX[1] = DAT_01279ce0;
          in_EAX[2] = DAT_01279ce4;
        }
      }
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar4 < *(int *)(in_ECX + 0x1f8));
    if (iVar5 != -1) {
      iVar5 = iVar5 * 0xc;
      iVar4 = *(int *)(in_ECX + 500) + iVar5;
      *param_2 = *(undefined4 *)(*(int *)(in_ECX + 500) + iVar5);
      param_2[1] = *(undefined4 *)(iVar4 + 4);
      param_2[2] = *(undefined4 *)(iVar4 + 8);
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce0 = 3.4028235e+38;
        DAT_01279ce4 = 3.4028235e+38;
      }
      pfVar6 = (float *)(*(int *)(in_ECX + 500) + iVar5);
      *pfVar6 = DAT_01279cdc;
      pfVar6[1] = DAT_01279ce0;
      pfVar6[2] = DAT_01279ce4;
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
  }
  return (uint)in_EAX & 0xffffff00;
}



// 005a5570  Vec_FreeAndClear

/* AI name (med): frees buffer, zeroes begin/end/capacity */

void Vec_FreeAndClear(void)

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



// 005a55a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f39a8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005a55f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f39a8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005a5680  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 005a5740  Array_CopyDwords

/* AI name (med): Copies dword array with count, skipping null targets */

void Array_CopyDwords(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005a5830  gaia::Squad::vf02

void __thiscall gaia::Squad::vf02(Squad *this,Squad *param_2,Squad *param_3)

{
  uint uVar1;
  ushort uVar2;
  int unaff_EBX;
  int iVar3;
  Squad *unaff_EBP;
  int iVar4;
  int unaff_ESI;
  Squad *unaff_EDI;
  Squad *pSStack_a4;
  Squad *pSStack_a0;
  Squad *pSStack_9c;
  Squad *pSStack_98;
  Squad *pSStack_94;
  Squad *pSStack_90;
  Squad *pSStack_8c;
  Squad *pSStack_88;
  undefined4 uStack_84;
  Squad *pSStack_80;
  Squad *pSStack_7c;
  Squad *pSStack_78;
  Squad *pSStack_74;
  Squad *pSStack_70;
  int iStack_6c;
  Squad *pSStack_68;
  int iStack_64;
  Squad *pSStack_60;
  int iStack_5c;
  Squad *pSStack_58;
  int iStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  Squad *pSStack_48;
  undefined4 uStack_44;
  Squad *pSStack_40;
  int iStack_3c;
  Squad *pSStack_38;
  Squad *pSStack_34;
  Squad *pSStack_20;
  int iStack_1c;
  Squad *pSStack_18;
  int aiStack_14 [5];
  
  pSStack_34 = param_3;
  pSStack_38 = param_2;
  iStack_3c = 0x5a5848;
  AI::vf02();
  iVar3 = 0;
  if (*(int *)(param_3 + 0xc) < 1) {
    pSStack_34 = (Squad *)0x8;
    pSStack_38 = this + 0x1a8;
    iStack_3c = 0x5a5865;
    (**(code **)(*(int *)param_2 + 0x1c))();
    iStack_3c = 8;
    pSStack_40 = this + 0x1b0;
    uStack_44 = 0x5a5877;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_44 = 1;
    pSStack_48 = this + 0x2b1;
    uStack_4c = 0x5a5889;
    (**(code **)(*(int *)param_2 + 0x1c))();
    if (*(int *)(this + 0x2d8) == 0) {
      aiStack_14[0] = 0;
    }
    else {
      aiStack_14[0] = (*(int *)(this + 0x2dc) - *(int *)(this + 0x2d8)) / 0x2c;
    }
    uStack_4c = 4;
    piStack_50 = aiStack_14;
    iStack_54 = 0x5a58c6;
    (**(code **)(*(int *)param_2 + 0x1c))();
    if (0 < iStack_1c) {
      iVar4 = 0;
      do {
        iStack_54 = *(int *)(this + 0x2d8) + iVar4;
        pSStack_58 = param_2;
        iStack_5c = 0x5a58df;
        Wrap_ArchiveWriteWString();
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x2c;
      } while (iVar3 < iStack_1c);
      param_3 = pSStack_18;
    }
    if (*(int *)(this + 0x2e8) == 0) {
      iStack_1c = 0;
    }
    else {
      iStack_1c = (*(int *)(this + 0x2ec) - *(int *)(this + 0x2e8)) / 0x2c;
    }
    iStack_54 = 4;
    pSStack_58 = (Squad *)&iStack_1c;
    iStack_5c = 0x5a592f;
    (**(code **)(*(int *)param_2 + 0x1c))();
    iVar3 = 0;
    if (0 < unaff_EBX) {
      iVar4 = 0;
      do {
        iStack_5c = *(int *)(this + 0x2e8) + iVar4;
        pSStack_60 = param_2;
        iStack_64 = 0x5a594f;
        Wrap_ArchiveWriteWString();
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x2c;
      } while (iVar3 < unaff_EBX);
      param_3 = pSStack_20;
    }
    iStack_5c = 4;
    pSStack_60 = (Squad *)(aiStack_14 + -4);
    iStack_64 = 0x5a599f;
    (**(code **)(*(int *)param_2 + 0x1c))();
    iVar3 = 0;
    if (0 < unaff_ESI) {
      iVar4 = 0;
      do {
        iStack_64 = *(int *)(this + 0x318) + iVar4;
        pSStack_68 = param_2;
        iStack_6c = 0x5a59bf;
        Wrap_ArchiveWriteWString();
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x2c;
      } while (iVar3 < unaff_ESI);
      param_3 = unaff_EBP;
    }
    iStack_64 = 4;
    pSStack_68 = (Squad *)(aiStack_14 + -6);
    iStack_6c = 0x5a5a0f;
    (**(code **)(*(int *)param_2 + 0x1c))();
    iVar3 = 0;
    if (0 < (int)pSStack_34) {
      iVar4 = 0;
      do {
        iStack_6c = *(int *)(this + 0x328) + iVar4;
        pSStack_70 = param_2;
        pSStack_74 = (Squad *)0x5a5a2f;
        Wrap_ArchiveWriteWString();
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x2c;
      } while (iVar3 < (int)pSStack_34);
      param_3 = unaff_EDI;
    }
    if (*(int *)(this + 0x338) == 0) {
      pSStack_34 = (Squad *)0x0;
    }
    else {
      pSStack_34 = (Squad *)((*(int *)(this + 0x33c) - *(int *)(this + 0x338)) / 0x2c);
    }
    iStack_6c = 4;
    pSStack_70 = (Squad *)&pSStack_34;
    pSStack_74 = (Squad *)0x5a5a7f;
    (**(code **)(*(int *)param_2 + 0x1c))();
    iVar3 = 0;
    if (0 < iStack_3c) {
      iVar4 = 0;
      do {
        pSStack_74 = (Squad *)(*(int *)(this + 0x338) + iVar4);
        pSStack_78 = param_2;
        pSStack_7c = (Squad *)0x5a5a9f;
        Wrap_ArchiveWriteWString();
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x2c;
      } while (iVar3 < iStack_3c);
      param_3 = pSStack_38;
    }
    pSStack_74 = this + 0x284;
    pSStack_78 = param_2;
    pSStack_7c = (Squad *)0x5a5abf;
    Wrap_ArchiveWriteWString();
    pSStack_74 = (Squad *)0x1;
    pSStack_78 = this + 0x2b0;
    pSStack_7c = (Squad *)0x5a5ad4;
    (**(code **)(*(int *)param_2 + 0x1c))();
    pSStack_7c = this + 0x188;
    pSStack_80 = param_2;
    uStack_84 = 0x5a5ae1;
    Wrap_VCall1C();
    pSStack_7c = (Squad *)0x4;
    pSStack_80 = this + 400;
    uStack_84 = 0x5a5af6;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uStack_84 = 4;
    pSStack_88 = this + 0x194;
    pSStack_8c = (Squad *)0x5a5b08;
    (**(code **)(*(int *)param_2 + 0x1c))();
    pSStack_8c = this + 0x19c;
    pSStack_90 = param_2;
    pSStack_94 = (Squad *)0x5a5b15;
    Archive_WriteWString();
    pSStack_94 = this + 0x1a0;
    pSStack_98 = param_2;
    pSStack_9c = (Squad *)0x5a5b22;
    Archive_WriteWString();
    pSStack_78 = (Squad *)(uint)*(ushort *)(this + 0x1c0);
    pSStack_8c = (Squad *)0x2;
    pSStack_90 = (Squad *)&pSStack_78;
    pSStack_94 = (Squad *)0x5a5b40;
    (**(code **)(*(int *)param_2 + 0x1c))();
    uVar2 = 0;
    if ((ushort)pSStack_80 != 0) {
      do {
        uVar1 = *(uint *)(*(int *)(this + 0x1bc) + (uint)uVar2 * 4) & 0xffff;
        pSStack_68 = (Squad *)(&g_HandleTable)[uVar1 * 2];
        iStack_64 = (&g_HandleTable_check)[uVar1 * 2];
        pSStack_94 = pSStack_58;
        pSStack_98 = param_2;
        pSStack_9c = (Squad *)0x5a5ba2;
        Serialize_WriteRange();
        uVar2 = uVar2 + 1;
      } while (uVar2 < (ushort)pSStack_80);
      param_3 = pSStack_58;
    }
    if (*(int *)(this + 0x1c8) == 0) {
      pSStack_7c = (Squad *)0x0;
    }
    else {
      pSStack_7c = (Squad *)(*(int *)(this + 0x1cc) - *(int *)(this + 0x1c8) >> 2);
    }
    pSStack_94 = (Squad *)0x4;
    pSStack_98 = (Squad *)&pSStack_7c;
    pSStack_9c = (Squad *)0x5a5bdf;
    (**(code **)(*(int *)param_2 + 0x1c))();
    iVar3 = *(int *)(this + 0x1c8);
    if (iVar3 != *(int *)(this + 0x1cc)) {
      do {
        pSStack_a0 = param_2;
        pSStack_a4 = (Squad *)0x5a5bf9;
        pSStack_9c = param_3;
        Serialize_WriteRange();
        iVar3 = iVar3 + 4;
      } while (iVar3 != *(int *)(this + 0x1cc));
    }
    if (*(int *)(this + 0x1d8) == 0) {
      pSStack_80 = (Squad *)0x0;
    }
    else {
      pSStack_80 = (Squad *)(*(int *)(this + 0x1dc) - *(int *)(this + 0x1d8) >> 2);
    }
    pSStack_9c = (Squad *)0x4;
    pSStack_a0 = (Squad *)&pSStack_80;
    pSStack_a4 = (Squad *)0x5a5c33;
    (**(code **)(*(int *)param_2 + 0x1c))();
    iVar3 = *(int *)(this + 0x1d8);
    if (iVar3 != *(int *)(this + 0x1dc)) {
      do {
        pSStack_a4 = param_3;
        Serialize_WriteRange(param_2);
        iVar3 = iVar3 + 4;
      } while (iVar3 != *(int *)(this + 0x1dc));
    }
    pSStack_a4 = (Squad *)0x10;
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x230);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x240,0x10);
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x250,0x10);
    if (*(int *)(this + 0x204) == 0) {
      pSStack_9c = (Squad *)0x0;
    }
    else {
      pSStack_9c = (Squad *)(*(int *)(this + 0x208) - *(int *)(this + 0x204) >> 2);
    }
    (**(code **)(*(int *)param_2 + 0x1c))(&pSStack_9c,4);
    iVar3 = *(int *)(this + 0x204);
    if (iVar3 != *(int *)(this + 0x208)) {
      do {
        Serialize_WriteRange(param_2,param_3);
        iVar3 = iVar3 + 4;
      } while (iVar3 != *(int *)(this + 0x208));
    }
    if (*(int *)(this + 0x214) == 0) {
      pSStack_a0 = (Squad *)0x0;
    }
    else {
      pSStack_a0 = (Squad *)(*(int *)(this + 0x218) - *(int *)(this + 0x214) >> 2);
    }
    (**(code **)(*(int *)param_2 + 0x1c))(&pSStack_a0,4);
    iVar3 = *(int *)(this + 0x214);
    if (iVar3 != *(int *)(this + 0x218)) {
      do {
        Serialize_WriteRange(param_2,param_3);
        iVar3 = iVar3 + 4;
      } while (iVar3 != *(int *)(this + 0x218));
    }
    if (*(int *)(this + 0x224) == 0) {
      pSStack_a4 = (Squad *)0x0;
    }
    else {
      pSStack_a4 = (Squad *)(*(int *)(this + 0x228) - *(int *)(this + 0x224) >> 2);
    }
    (**(code **)(*(int *)param_2 + 0x1c))(&pSStack_a4,4);
    iVar3 = *(int *)(this + 0x224);
    if (iVar3 != *(int *)(this + 0x228)) {
      do {
        Serialize_WriteRange(param_2,param_3);
        iVar3 = iVar3 + 4;
      } while (iVar3 != *(int *)(this + 0x228));
    }
    (**(code **)(*(int *)param_2 + 0x1c))(this + 0x1b8,4);
  }
  return;
}



// 005a5db0  Table_PickWeightedRandom

/* AI guess (low): Unk_CallsBC24F0 - Calls two helpers, no strings, purpose unclear
   AI name (med): Weighted random pick over list using float sum */

int Table_PickWeightedRandom(int param_1)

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
      local_8 = (&g_HandleTable)[(*puVar4 & 0xffff) * 2];
      local_4 = (&g_HandleTable_check)[(*puVar4 & 0xffff) * 2];
      if ((local_4 != *puVar4) || (local_8 == 0)) {
        fVar6 = *(float *)(*piVar5 + 0x28) + fVar6;
      }
      puVar4 = puVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (puVar4 != puVar1);
    if (fVar6 != 0.0) {
      local_c = (float)*(double *)(param_1 + 0x30);
      cVar2 = Rand_CheckCachedThreshold(&local_c,0x3f800000);
      if (cVar2 != '\0') {
        uVar3 = Rand_NextWord();
        puVar4 = *(uint **)(in_ECX + 0x274);
        piVar5 = *(int **)(in_ECX + 0x214);
        fVar6 = (float)uVar3 * DAT_0126e4b8 * (fVar6 - 0.0) + 0.0;
        while ((puVar4 != puVar1 &&
               ((((&g_HandleTable_check)[(*puVar4 & 0xffff) * 2] == *puVar4 &&
                 ((&g_HandleTable)[(*puVar4 & 0xffff) * 2] != 0)) ||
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



// 005a5f60  Pick_WeightedRandomEntry

/* AI name (med): weighted random selection over list */

int Pick_WeightedRandomEntry(float param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint3 uVar4;
  int *piVar5;
  int in_ECX;
  float fVar6;
  
  piVar1 = *(int **)(in_ECX + 0x228);
  piVar5 = *(int **)(in_ECX + 0x224);
  fVar6 = 0.0;
  if (piVar5 != piVar1) {
    do {
      iVar2 = *piVar5;
      piVar5 = piVar5 + 1;
      fVar6 = *(float *)(iVar2 + 0x28) + fVar6;
    } while (piVar5 != piVar1);
    if (fVar6 != 0.0) {
      param_1 = (float)*(double *)((int)param_1 + 0x30);
      cVar3 = Rand_CheckCachedThreshold(&param_1,0x3f800000);
      if (cVar3 != '\0') {
        uVar4 = Rand_NextWord();
        piVar5 = *(int **)(in_ECX + 0x224);
        fVar6 = (float)uVar4 * DAT_0126e4b8 * (fVar6 - 0.0) + 0.0;
        while ((piVar5 != piVar1 && (fVar6 = fVar6 - *(float *)(*piVar5 + 0x28), 0.0 <= fVar6))) {
          piVar5 = piVar5 + 1;
        }
        return *piVar5;
      }
    }
  }
  return 0;
}



// 005a6060  Vec_ClearAndFree

/* AI name (med): Frees array buffer and zeroes pointers */

void Vec_ClearAndFree(void)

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



// 005a6170  Array_FillRange

/* AI name (med): fills range of dwords with one value */

void Array_FillRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005a6190  Array_CopyBackwardDword

/* AI name (med): copies dwords backward */

void Array_CopyBackwardDword(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// 005a6290  gaia::Squad::vf3F

void __thiscall gaia::Squad::vf3F(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while (piVar1 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar1 + 0xfc))(param_2);
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return;
}



// 005a6300  Node_FindBySuffixIndex

/* AI name (med): parses trailing number in name, finds nth matching node */

int * Node_FindBySuffixIndex(undefined4 *param_1)

{
  wchar_t *pwVar1;
  wchar_t *_Src;
  char cVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  _Src = (wchar_t *)*param_1;
  sVar3 = wcsnlen(_Src,0x7fffffff);
  pwVar4 = _Src + sVar3;
  while (pwVar4 != _Src) {
    pwVar1 = pwVar4 + -1;
    pwVar4 = pwVar4 + -1;
    if (((ushort)*pwVar1 < 0x30) || (0x39 < (ushort)*pwVar1)) break;
  }
  uVar5 = _wtoi(pwVar4 + 1);
  if ((-1 < (int)uVar5) && (uVar6 = Pool_ReleaseInactiveNodes(), uVar5 < uVar6)) {
    Cache_ReclaimStaleNodes();
    piVar7 = (int *)Cache_FindNextEntry();
    while (piVar7 != (int *)0x0) {
      Pool_ReleaseNodes();
      cVar2 = (**(code **)(*piVar7 + 0x18c))();
      if (cVar2 != '\0') {
        if (uVar5 == 0) {
          return piVar7;
        }
        uVar5 = uVar5 - 1;
      }
      piVar7 = (int *)Cache_FindNextEntry();
    }
  }
  return (int *)0x0;
}



// 005a63e0  gaia::Squad::vf5B

int __thiscall gaia::Squad::vf5B(Squad *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if (this[0x2b1] != (Squad)0x0) {
    return *(int *)(this + 0x18c);
  }
  iVar3 = 0;
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while (piVar2 != (int *)0x0) {
    Pool_ReleaseNodes();
    if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x18c))(), cVar1 != '\0')) {
      iVar3 = iVar3 + 1;
    }
    piVar2 = (int *)Cache_FindNextEntry();
  }
  return iVar3;
}



// 005a6470  gaia::Squad::vf34

void __thiscall gaia::Squad::vf34(Squad *this)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  
  Encounter::vf34();
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while (piVar2 != (int *)0x0) {
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar2 + 0xec))();
    if (cVar1 != '\0') {
      (**(code **)(*piVar2 + 0xd4))();
      uVar3 = *(uint *)(piVar2[0x76] + 0x10) & 0xffff;
      if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(piVar2[0x76] + 0x10)) &&
         ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x54))();
      }
    }
    piVar2 = (int *)Cache_FindNextEntry();
  }
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  this[0x2b1] = (Squad)0x1;
  return;
}



// 005a6580  Obj_ResetThreeFields

/* AI name (med): Frees owned pointer then zeroes three fields */

void Obj_ResetThreeFields(void)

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



// 005a65f0  Array_CopyDwordsReturnEnd

/* AI name (med): copies dwords, returns end pointer */

int Array_CopyDwordsReturnEnd(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyDwords(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 005a6660  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 005a6700  Vector_ClearAndFree

/* AI name (med): Frees buffer pointer, zeroes three vector fields */

void Vector_ClearAndFree(void)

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



// 005a6730  Array_FillDwordsB

/* AI name (med): Fills destination with repeated dword values */

undefined4 * Array_FillDwordsB(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// 005a6760  Vector_AppendCheckedMemmove

/* AI name (med): length_error check then memmove_s copy */

void Vector_AppendCheckedMemmove(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_FillDwordsB(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      Array_FillDwordsB(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                        &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Array_FillDwords(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Array_FillDwords(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005a6950  Thunk_Array_CopyDwordsNullable

/* AI guess (low): Wrap_ForwardTo5a4c80 - Forwards three arguments to FUN_005a4c80
   AI name (med): Forwards three args to Array_CopyDwordsNullable */

void Thunk_Array_CopyDwordsNullable(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyDwordsNullable(param_1,param_2,param_3);
  return;
}



// 005a6980  Vec_ReserveDwords

/* AI name (med): Reserves capacity for dword array; length check */

void Vec_ReserveDwords(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3c320;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4);
    local_8 = 0;
    Array_CopyDwordsNullable(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 005a6a4a  Catch_All@005a6a4a

void Catch_All_005a6a4a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005a6a70  Init_SetNullAndSentinel

/* AI guess (low): Init_NullAndMinusOne - sets pointer null and field to -1
   AI guess (low): Init_SetNullAndSentinel - Sets pointer null and field to -1
   AI name (med): Sets pointer null and field to -1 */

void Init_SetNullAndSentinel(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 005a6a90  Vec_IndexOfIterator

/* AI name (med): computes element index from iterator pointer */

void Vec_IndexOfIterator(int *param_1,int param_2,undefined4 param_3)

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
  Vector_AppendCheckedMemmove(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005a6ae0  Vec_InsertRangeAtPos

/* AI name (med): Inserts n elements, reallocating vector storage */

void Vec_InsertRangeAtPos(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3c340;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_3 = (uint *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar5 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar6 < iVar1 + uVar5) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar6 < iVar1 + uVar5) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar6 = iVar2 + uVar5;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = Array_CopyDwordsNullable(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_CopyDwordsReturnEnd(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      Array_CopyDwordsNullable(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar6 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 2) < uVar5) {
      Thunk_Array_CopyDwordsNullable(param_1,iVar2,uVar5 * 4 + param_1);
      local_8 = 2;
      Array_CopyDwordsReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
      Array_FillRange(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = Thunk_Array_CopyDwordsNullable(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Array_CopyBackwardDword(param_1,iVar1,iVar2);
    Array_FillRange(param_1,uVar5 * 4 + param_1,&param_3);
  }
  ExceptionList = local_10;
  return;
}



// 005a6c58  Catch_All@005a6c58

void Catch_All_005a6c58(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005a6c67  Catch_All@005a6c67

void Catch_All_005a6c67(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005a6d40  Target_RebuildLists

/* AI name (med): Rebuilds two target lists from table entries of 0x2C stride */

void Target_RebuildLists(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = *(uint *)(in_ECX + 0x360) & 0xffff;
  local_1c = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x360)) {
    local_1c = 0;
  }
  local_20 = *(int *)(in_ECX + 0x2d8);
  if (local_20 != *(int *)(in_ECX + 0x2dc)) {
    do {
      iVar3 = State_GetOutputForMode(local_1c);
      cVar1 = Table_FindByHandle16(iVar3);
      if (cVar1 == '\0') {
        if (iVar3 == 0) {
          local_14 = 0;
        }
        else {
          local_14 = *(undefined4 *)(iVar3 + 4);
        }
        iVar3 = *(int *)(in_ECX + 0x2b8);
        iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_14);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar3 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
      }
      local_20 = local_20 + 0x2c;
    } while (local_20 != *(int *)(in_ECX + 0x2dc));
  }
  local_20 = *(int *)(in_ECX + 0x2e8);
  if (local_20 != *(int *)(in_ECX + 0x2ec)) {
    do {
      iVar3 = State_GetOutputForMode(local_1c);
      cVar1 = Table_FindByHandle16(iVar3);
      if (cVar1 == '\0') {
        if (iVar3 == 0) {
          local_10 = 0;
        }
        else {
          local_10 = *(undefined4 *)(iVar3 + 4);
        }
        iVar3 = *(int *)(in_ECX + 0x2c8);
        iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_10);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar3 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
      }
      local_20 = local_20 + 0x2c;
    } while (local_20 != *(int *)(in_ECX + 0x2ec));
  }
  local_20 = *(int *)(in_ECX + 0x318);
  if (local_20 != *(int *)(in_ECX + 0x31c)) {
    do {
      iVar3 = State_GetOutputForMode(local_1c);
      cVar1 = Table_FindByHandle16(iVar3);
      if (cVar1 == '\0') {
        if (iVar3 == 0) {
          local_c = 0;
        }
        else {
          local_c = *(undefined4 *)(iVar3 + 4);
        }
        iVar3 = *(int *)(in_ECX + 0x2f8);
        iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_c);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar3 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
      }
      local_20 = local_20 + 0x2c;
    } while (local_20 != *(int *)(in_ECX + 0x31c));
  }
  local_20 = *(int *)(in_ECX + 0x328);
  if (local_20 != *(int *)(in_ECX + 0x32c)) {
    do {
      iVar3 = State_GetOutputForMode(local_1c);
      cVar1 = Table_FindByHandle16(iVar3);
      if (cVar1 == '\0') {
        if (iVar3 == 0) {
          local_8 = 0;
        }
        else {
          local_8 = *(undefined4 *)(iVar3 + 4);
        }
        iVar3 = *(int *)(in_ECX + 0x308);
        iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_8);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar3 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
      }
      local_20 = local_20 + 0x2c;
    } while (local_20 != *(int *)(in_ECX + 0x32c));
  }
  local_20 = *(int *)(in_ECX + 0x338);
  if (local_20 != *(int *)(in_ECX + 0x33c)) {
    do {
      iVar3 = State_GetOutputForMode(local_1c);
      cVar1 = Table_FindByHandle16(iVar3);
      if (cVar1 == '\0') {
        if (iVar3 == 0) {
          local_4 = 0;
        }
        else {
          local_4 = *(undefined4 *)(iVar3 + 4);
        }
        iVar3 = *(int *)(in_ECX + 0x348);
        iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_4);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar3 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
      }
      local_20 = local_20 + 0x2c;
    } while (local_20 != *(int *)(in_ECX + 0x33c));
  }
  return;
}



// 005a7030  Obj_AttachLookupChild

/* AI guess (low): Obj_AttachLookupChild - Looks up object by id, links it via virtual calls
   AI name (med): Looks up object by id, links it via virtual calls */

undefined4 Obj_AttachLookupChild(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  piVar3 = param_3;
  uVar4 = *(uint *)(param_2 + 0x84) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar4 * 2];
  iVar1 = (&g_HandleTable_check)[uVar4 * 2];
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



// 005a7100  AIList_RebuildEntries

/* AI name (med): rebuilds entry list from pool, updates links */

void AIList_RebuildEntries(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c368;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  uVar4 = *(uint *)(in_ECX + 0x35c) & 0xffff;
  local_24 = (&g_HandleTable)[uVar4 * 2];
  local_20 = (&g_HandleTable_check)[uVar4 * 2];
  if (local_20 == *(int *)(in_ECX + 0x35c)) {
    uVar5 = local_24;
  }
  else {
    uVar5 = 0;
  }
  local_28 = State_GetOutputForMode(uVar5);
  local_18 = std::bad_alloc::ctor_dtor(uVar3);
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 0;
  iVar6 = Pool_ReleaseInactiveNodes();
  do {
    if (iVar6 == 0) {
      iVar6 = Pool_ReleaseInactiveNodes();
      while (iVar6 != 0) {
        iVar6 = List_GetNthValidEntry(0);
        Pool_ReleaseNodeByKey(iVar6);
        if (iVar6 == 0) {
          local_28 = 0;
        }
        else {
          local_28 = *(undefined4 *)(iVar6 + 4);
        }
        iVar6 = *(int *)(in_ECX + 0x90);
        iVar8 = std::bad_alloc::ctor_dtor(iVar6,*(undefined4 *)(iVar6 + 4),&local_28);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar6 + 4) = iVar8;
        **(int **)(iVar8 + 4) = iVar8;
        iVar6 = Pool_ReleaseInactiveNodes();
      }
      local_4 = 0xffffffff;
      Node_UnlinkAndDelete();
      ExceptionList = local_c;
      return;
    }
    piVar7 = (int *)List_GetNthValidEntry(0);
    if (piVar7 == (int *)0x0) {
      local_2c = 0;
LAB_005a71ef:
      piVar1 = (int *)(local_18 + 4);
      iVar6 = std::bad_alloc::ctor_dtor(local_18,*(undefined4 *)(local_18 + 4),&local_2c);
      std::length_error::ctor_dtor(1);
      *piVar1 = iVar6;
      **(int **)(iVar6 + 4) = iVar6;
      Pool_ReleaseNodeByKey(piVar7);
    }
    else {
      cVar2 = (**(code **)(*piVar7 + 0x18c))();
      if (cVar2 == '\0') {
        local_2c = piVar7[1];
        goto LAB_005a71ef;
      }
      (**(code **)(*piVar7 + 0x1a0))(local_28);
    }
    iVar6 = Pool_ReleaseInactiveNodes();
  } while( true );
}



// 005a7390  gaia::Squad::ctor_dtor

Squad * __thiscall gaia::Squad::ctor_dtor(Squad *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c4cc;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  AI::ctor_dtor((AI *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x17c) = uVar2;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0xffffffff;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0x230) = 0x3f800000;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x238) = 0xc97423f0;
  this[0x23c] = (Squad)0x0;
  *(undefined4 *)(this + 0x240) = 0x3f800000;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x248) = 0xc97423f0;
  this[0x24c] = (Squad)0x0;
  *(undefined4 *)(this + 0x250) = 0x3f800000;
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 600) = 0xc97423f0;
  this[0x25c] = (Squad)0x0;
  *(undefined4 *)(this + 0x264) = 0;
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x26c) = 0;
  *(undefined4 *)(this + 0x274) = 0;
  *(undefined4 *)(this + 0x278) = 0;
  *(undefined4 *)(this + 0x27c) = 0;
  local_4._0_1_ = 0xc;
  Obj_InitFromString();
  local_4._0_1_ = 0xd;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x2b8) = uVar2;
  *(undefined4 *)(this + 700) = 0;
  *(undefined4 *)(this + 0x2c0) = 0xffffffff;
  local_4._0_1_ = 0xe;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x2c8) = uVar2;
  *(undefined4 *)(this + 0x2cc) = 0;
  *(undefined4 *)(this + 0x2d0) = 0xffffffff;
  *(undefined4 *)(this + 0x2d8) = 0;
  *(undefined4 *)(this + 0x2dc) = 0;
  *(undefined4 *)(this + 0x2e0) = 0;
  *(undefined4 *)(this + 0x2e8) = 0;
  *(undefined4 *)(this + 0x2ec) = 0;
  *(undefined4 *)(this + 0x2f0) = 0;
  local_4._0_1_ = 0x11;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x2f8) = uVar2;
  *(undefined4 *)(this + 0x2fc) = 0;
  *(undefined4 *)(this + 0x300) = 0xffffffff;
  local_4._0_1_ = 0x12;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x308) = uVar2;
  *(undefined4 *)(this + 0x30c) = 0;
  *(undefined4 *)(this + 0x310) = 0xffffffff;
  *(undefined4 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 0x31c) = 0;
  *(undefined4 *)(this + 800) = 0;
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined4 *)(this + 0x32c) = 0;
  *(undefined4 *)(this + 0x330) = 0;
  *(undefined4 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x33c) = 0;
  *(undefined4 *)(this + 0x340) = 0;
  local_4 = CONCAT31(local_4._1_3_,0x16);
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x348) = uVar2;
  *(undefined4 *)(this + 0x34c) = 0;
  *(undefined4 *)(this + 0x350) = 0xffffffff;
  *(undefined4 *)(this + 0x354) = 0;
  *(undefined4 *)(this + 0x35c) = 0;
  *(undefined4 *)(this + 0x360) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  this[0x2b1] = (Squad)0x1;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  this[0x280] = (Squad)0x0;
  this[0x2b0] = (Squad)0x0;
  this[0x1f2] = (Squad)0x0;
  *(undefined4 *)(this + 0x1fc) = 0;
  *(undefined2 *)(this + 0x1f0) = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(this + 0x1e4) = DAT_01279cdc;
  *(undefined4 *)(this + 0x1e8) = DAT_01279ce0;
  *(undefined4 *)(this + 0x1ec) = DAT_01279ce4;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x358) = 0;
  ExceptionList = local_c;
  return this;
}



// 005a7700  gaia::Squad::vf3D

undefined1 __thiscall gaia::Squad::vf3D(void)

{
  return 0;
}



// 005a7710  gaia::Squad::vf80

Squad * __thiscall gaia::Squad::vf80(Squad *this)

{
  Squad *pSVar1;
  
  pSVar1 = this + 0x2b4;
  if (this[0x281] == (Squad)0x0) {
    pSVar1 = this + 0x2c4;
  }
  return pSVar1;
}



// 005a7730  gaia::Squad::vf81

Squad * __thiscall gaia::Squad::vf81(Squad *this)

{
  Squad *pSVar1;
  
  pSVar1 = this + 0x2f4;
  if (this[0x281] == (Squad)0x0) {
    pSVar1 = this + 0x304;
  }
  return pSVar1;
}



// 005a7750  gaia::Squad::vf82

Squad * __thiscall gaia::Squad::vf82(Squad *this)

{
  return this + 0x344;
}



// 005a7760  gaia::Squad::vf83

Squad * __thiscall gaia::Squad::vf83(Squad *this)

{
  return this + 0x354;
}



// 005a7770  gaia::Squad::vf66

Squad * __thiscall gaia::Squad::vf66(Squad *this)

{
  return this + 0x35c;
}



// 005a7780  gaia::Squad::vf41

void __thiscall gaia::Squad::vf41(void)

{
  return;
}



// 005a7790  gaia::Squad::ctor_dtor

void __thiscall gaia::Squad::ctor_dtor(Squad *this)

{
  uint uVar1;
  LONG LVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e3c63a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar6 = *(int *)(this + 0x1c0);
  iVar4 = 0;
  local_4 = 0x17;
  if (0 < iVar6) {
    do {
      uVar3 = *(uint *)(*(int *)(this + 0x1bc) + iVar4 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(*(int *)(this + 0x1bc) + iVar4 * 4)) &&
         ((int *)(&g_HandleTable)[uVar3 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar3 * 2] + 0x1c))(uVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  puVar5 = *(undefined4 **)(this + 0x1c8);
  if (puVar5 != *(undefined4 **)(this + 0x1cc)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0x1c))();
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(this + 0x1cc));
  }
  puVar5 = *(undefined4 **)(this + 0x1d8);
  if (puVar5 != *(undefined4 **)(this + 0x1dc)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0x1c))();
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(this + 0x1dc));
  }
  puVar5 = *(undefined4 **)(this + 0x204);
  if (puVar5 != *(undefined4 **)(this + 0x208)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0x1c))();
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(this + 0x208));
  }
  puVar5 = *(undefined4 **)(this + 0x214);
  if (puVar5 != *(undefined4 **)(this + 0x218)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0x1c))();
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(this + 0x218));
  }
  puVar5 = *(undefined4 **)(this + 0x224);
  if (puVar5 != *(undefined4 **)(this + 0x228)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0x1c))();
      puVar5 = puVar5 + 1;
    } while (puVar5 != *(undefined4 **)(this + 0x228));
  }
  if (DAT_01277b18 != 0) {
    Registry_UnregisterObject(this);
  }
  local_4._0_1_ = 0x16;
  Node_UnlinkAndDelete();
  iVar6 = *(int *)(this + 0x338);
  local_4._0_1_ = 0x15;
  if (iVar6 != 0) {
    iVar4 = *(int *)(this + 0x33c);
    for (; iVar6 != iVar4; iVar6 = iVar6 + 0x2c) {
      StrRef_ReleasePair();
    }
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x338),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x338) = 0;
  *(undefined4 *)(this + 0x33c) = 0;
  *(undefined4 *)(this + 0x340) = 0;
  iVar6 = *(int *)(this + 0x328);
  local_4._0_1_ = 0x14;
  if (iVar6 != 0) {
    iVar4 = *(int *)(this + 0x32c);
    for (; iVar6 != iVar4; iVar6 = iVar6 + 0x2c) {
      StrRef_ReleasePair();
    }
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x328),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x328) = 0;
  *(undefined4 *)(this + 0x32c) = 0;
  *(undefined4 *)(this + 0x330) = 0;
  iVar6 = *(int *)(this + 0x318);
  local_4._0_1_ = 0x13;
  if (iVar6 != 0) {
    iVar4 = *(int *)(this + 0x31c);
    for (; iVar6 != iVar4; iVar6 = iVar6 + 0x2c) {
      StrRef_ReleasePair();
    }
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x318),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x318) = 0;
  *(undefined4 *)(this + 0x31c) = 0;
  *(undefined4 *)(this + 800) = 0;
  local_4._0_1_ = 0x12;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 0x11;
  Node_UnlinkAndDelete();
  iVar6 = *(int *)(this + 0x2e8);
  local_4._0_1_ = 0x10;
  if (iVar6 != 0) {
    iVar4 = *(int *)(this + 0x2ec);
    for (; iVar6 != iVar4; iVar6 = iVar6 + 0x2c) {
      StrRef_ReleasePair();
    }
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x2e8),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x2e8) = 0;
  *(undefined4 *)(this + 0x2ec) = 0;
  *(undefined4 *)(this + 0x2f0) = 0;
  iVar6 = *(int *)(this + 0x2d8);
  local_4._0_1_ = 0xf;
  if (iVar6 != 0) {
    iVar4 = *(int *)(this + 0x2dc);
    for (; iVar6 != iVar4; iVar6 = iVar6 + 0x2c) {
      StrRef_ReleasePair();
    }
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x2d8),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x2d8) = 0;
  *(undefined4 *)(this + 0x2dc) = 0;
  *(undefined4 *)(this + 0x2e0) = 0;
  local_4._0_1_ = 0xe;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 0xd;
  Node_UnlinkAndDelete();
  local_4 = CONCAT31(local_4._1_3_,0xc);
  StrRef_ReleasePair();
  if (*(int *)(this + 0x274) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x274),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x274) = 0;
  *(undefined4 *)(this + 0x278) = 0;
  *(undefined4 *)(this + 0x27c) = 0;
  if (*(int *)(this + 0x264) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x264),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x264) = 0;
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x26c) = 0;
  if (*(int *)(this + 0x224) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x224),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  if (*(int *)(this + 0x214) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x214),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  if (*(int *)(this + 0x204) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x204),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  if (*(int *)(this + 500) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 500),DAT_011e86d8);
  }
  if (*(int *)(this + 0x1d8) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1d8),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  if (*(int *)(this + 0x1c8) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1c8),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1d0) = 0;
  if (*(int *)(this + 0x1bc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1bc),DAT_011e86d8);
  }
  if ((*(int *)(this + 0x1a0) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x1a0) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x1a0) + -4,DAT_011e86d8);
  }
  if ((*(int *)(this + 0x19c) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x19c) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x19c) + -4,DAT_011e86d8);
  }
  local_4 = local_4 & 0xffffff00;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  AI::ctor_dtor((AI *)this);
  ExceptionList = local_c;
  return;
}



// 005a7cc0  gaia::Squad::vf7F

void __thiscall gaia::Squad::vf7F(Squad *this)

{
  int *piVar1;
  undefined4 uVar2;
  Squad *pSVar3;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_2a [6];
  undefined1 local_24 [12];
  undefined1 local_18 [4];
  char cStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3c670;
  local_c = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (uint)(auStack_2a + -10);
  ExceptionList = &local_c;
  if (DAT_01279cd8 == '\0') {
    local_4 = 1;
    uStack_3c = 0x5a7d1e;
    piVar1 = (int *)HandleTable_ResolveSlot();
    uStack_3c = 0;
    uVar2 = (**(code **)(*piVar1 + 0x154))
                      (local_18,local_24,this + 0x1bc,*(undefined4 *)(this + 0x1b8));
    HandleTable_ResolveSlot(uVar2);
    Thunk_AIMapPosInfoDtor();
    piVar1 = (int *)HandleTable_ResolveSlot();
    if ((cStack_14 == '\0') || (this[0x2b0] == (Squad)0x0)) {
      uVar2 = (**(code **)(*piVar1 + 0x154))(0,&DAT_01277b08,0,0,0,0);
      pSVar3 = this + 0x1a8;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x154))(0,&DAT_01277b08,0,0,0,0);
      pSVar3 = this + 0x1b0;
    }
    piVar1 = (int *)std::bad_alloc::ctor_dtor
                              (this,Obj_AttachLookupChild,pSVar3,auStack_2a + -6,&uStack_3c,0,uVar2)
    ;
    *(char *)((int)piVar1 + 99) = cStack_14;
    (**(code **)(*piVar1 + 8))();
    *(int *)(this + 0x198) = *(int *)(this + 0x198) + 1;
    *(int *)(this + 0x1a4) = *(int *)(this + 0x1a4) + 1;
  }
  ExceptionList = local_c;
  return;
}



// 005a7e00  Table_CollectUnusedIndices

/* AI guess (low): Table_CollectUnusedIndices - Collects indices not matching active entries
   AI name (med): Collects indices not matching active entries */

void Table_CollectUnusedIndices(int param_1,int param_2)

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
      local_8 = (&g_HandleTable)[(*puVar3 & 0xffff) * 2];
      local_4 = (&g_HandleTable_check)[(*puVar3 & 0xffff) * 2];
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



// 005a7f00  Array_IndexOf0x2c

/* AI name (med): Computes element index in 0x2c-stride array */

void Array_IndexOf0x2c(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x2c + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x2c;
  }
  Vector44_InsertRange(param_2,1,param_3);
  *param_1 = iVar3 * 0x2c + *(int *)(in_ECX + 4);
  return;
}



// 005a7f70  Squad_Create

/* AI name (high): Allocates 0x368 object, constructs gaia Squad */

undefined4 Squad_Create(undefined4 param_1)

{
  Squad *pSVar1;
  undefined4 uVar2;
  
  pSVar1 = (Squad *)std::bad_alloc::ctor_dtor(0x368,param_1);
  if (pSVar1 == (Squad *)0x0) {
    return 0;
  }
  uVar2 = gaia::Squad::ctor_dtor(pSVar1,DAT_01279cd4);
  return uVar2;
}



// 005a7fa0  gaia::Squad::vf00

Squad * __thiscall gaia::Squad::vf00(Squad *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005a7fd0  Vec_EmplaceBack0x2c

/* AI name (med): appends 0x2c-byte element, growing when full */

void Vec_EmplaceBack0x2c(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x2c) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x2c))) {
    Array_IndexOf0x2c(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_ConstructElemsSEH(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x2c;
  return;
}



// 005a8060  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c6b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f39a8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Squad");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279cd4 = ctor_dtor(local_24,DAT_01279db4,10,0x39,0,&DAT_00f2b1f8,Squad_Create,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005a8160  gaia::Squad::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x005a8970) */
/* WARNING: Removing unreachable block (ram,0x005a897e) */
/* WARNING: Removing unreachable block (ram,0x005a8b3b) */
/* WARNING: Removing unreachable block (ram,0x005a8b40) */
/* WARNING: Removing unreachable block (ram,0x005a8b4e) */

void __thiscall gaia::Squad::vf01(Squad *this,Squad **param_2,Squad **param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  code *pcVar3;
  LONG LVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uStack_cd2c;
  int iVar15;
  int iStack_ccf8;
  int iStack_ccf0;
  int iVar16;
  Squad **ppSStack_cce0;
  Squad **ppSStack_ccdc;
  Squad **ppSStack_ccd8;
  Squad **ppSStack_ccd4;
  Squad **ppSStack_ccd0;
  undefined ***pppuStack_cccc;
  Squad **ppSStack_ccc8;
  Squad ***pppSStack_ccc4;
  Squad *pSStack_ccc0;
  undefined4 uStack_ccbc;
  Squad *pSStack_ccb8;
  undefined **ppuStack_ccb4;
  Squad *pSStack_ccb0;
  Squad **ppSStack_ccac;
  Squad *pSStack_cca8;
  undefined2 *puStack_cca4;
  undefined4 uStack_cca0;
  undefined1 local_cc8c [8];
  int local_cc84;
  Squad *local_cc7c;
  undefined **ppuStack_66d0;
  void *pvStack_66cc;
  undefined4 uStack_66c8;
  int iStack_66c4;
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  int iStack_44;
  undefined1 uStack_3c;
  undefined1 uStack_34;
  undefined1 uStack_2c;
  undefined1 uStack_24;
  undefined4 uStack_1c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c780;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_cc8c;
  uStack_cca0 = DAT_01106d90 ^ (uint)(local_cc8c + -0x10);
  ExceptionList = &local_c;
  puStack_cca4 = (undefined2 *)param_4;
  pSStack_cca8 = DAT_01279cd4;
  ppSStack_ccac = param_3;
  local_cc84 = param_4;
  pSStack_ccb0 = (Squad *)0x5a81d0;
  local_cc7c = this;
  pSStack_cca8 = (Squad *)Table_FindIndexBinary();
  ppSStack_ccac = param_2;
  pSStack_ccb0 = (Squad *)0x5a81d9;
  AI::vf01((AI *)this);
  if (*(int *)(param_4 + 0xc) < 1) {
    puStack_cca4 = &DAT_00f0d35c;
    pSStack_cca8 = (Squad *)0x5a81f4;
    std::bad_alloc::ctor_dtor();
    puStack_cca4 = (undefined2 *)0x8;
    pSStack_cca8 = this + 0x1a8;
    ppSStack_ccac = (Squad **)0x5a8206;
    (**(code **)(*param_2 + 0x18))();
    ppSStack_ccac = (Squad **)0x8;
    pSStack_ccb0 = this + 0x1b0;
    ppuStack_ccb4 = (undefined **)0x5a8218;
    (**(code **)(*param_2 + 0x18))();
    ppuStack_ccb4 = (undefined **)0x1;
    pSStack_ccb8 = this + 0x2b1;
    uStack_ccbc = 0x5a822a;
    (**(code **)(*param_2 + 0x18))();
    puStack_cca4 = (undefined2 *)0x0;
    uStack_ccbc = 4;
    pSStack_ccc0 = (Squad *)&uStack_cca0;
    uStack_1c = 0;
    pppSStack_ccc4 = (Squad ***)0x5a8245;
    (**(code **)(*param_2 + 0x18))();
    iVar13 = 0;
    if (0 < (int)pSStack_cca8) {
      do {
        pppSStack_ccc4 = &ppSStack_ccac;
        ppSStack_ccc8 = param_2;
        pppuStack_cccc = (undefined ***)0x5a825e;
        Stream_ReadWString();
        pppSStack_ccc4 = &ppSStack_ccac;
        ppSStack_ccc8 = (Squad **)0x5a826f;
        Init_ZeroFieldsAndAssign();
        pppSStack_ccc4 = (Squad ***)(local_cc8c + -0xc);
        uStack_24 = 1;
        ppSStack_ccc8 = (Squad **)0x5a8283;
        Vec_EmplaceBack0x2c();
        uStack_24 = 0;
        pppSStack_ccc4 = (Squad ***)0x5a8294;
        StrRef_ReleasePair();
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)pSStack_cca8);
    }
    pppSStack_ccc4 = (Squad ***)0x4;
    ppSStack_ccc8 = &pSStack_cca8;
    pppuStack_cccc = (undefined ***)0x5a82ad;
    (**(code **)(*param_2 + 0x18))();
    iVar13 = 0;
    if (0 < (int)pSStack_ccb0) {
      do {
        pppuStack_cccc = &ppuStack_ccb4;
        ppSStack_ccd0 = param_2;
        ppSStack_ccd4 = (Squad **)0x5a82cb;
        Stream_ReadWString();
        pppuStack_cccc = &ppuStack_ccb4;
        ppSStack_ccd0 = (Squad **)0x5a82dc;
        Init_ZeroFieldsAndAssign();
        pppuStack_cccc = (undefined ***)&uStack_cca0;
        uStack_2c = 2;
        ppSStack_ccd0 = (Squad **)0x5a82f0;
        Vec_EmplaceBack0x2c();
        uStack_2c = 0;
        pppuStack_cccc = (undefined ***)0x5a8301;
        StrRef_ReleasePair();
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)pSStack_ccb0);
    }
    pppuStack_cccc = (undefined ***)0x4;
    ppSStack_ccd0 = &pSStack_ccb0;
    ppSStack_ccd4 = (Squad **)0x5a831a;
    (**(code **)(*param_2 + 0x18))();
    iVar13 = 0;
    if (0 < (int)pSStack_ccb8) {
      do {
        ppSStack_ccd4 = (Squad **)&uStack_ccbc;
        ppSStack_ccd8 = param_2;
        ppSStack_ccdc = (Squad **)0x5a8333;
        Stream_ReadWString();
        ppSStack_ccd4 = (Squad **)&uStack_ccbc;
        ppSStack_ccd8 = (Squad **)0x5a8344;
        Init_ZeroFieldsAndAssign();
        ppSStack_ccd4 = &pSStack_cca8;
        uStack_34 = 3;
        ppSStack_ccd8 = (Squad **)0x5a8358;
        Vec_EmplaceBack0x2c();
        uStack_34 = 0;
        ppSStack_ccd4 = (Squad **)0x5a8369;
        StrRef_ReleasePair();
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)pSStack_ccb8);
    }
    ppSStack_ccd4 = (void *)0x4;
    ppSStack_ccd8 = &pSStack_ccb8;
    ppSStack_ccdc = (Squad **)0x5a8382;
    (**(code **)(*param_2 + 0x18))();
    iVar13 = 0;
    if (0 < (int)pSStack_ccc0) {
      do {
        ppSStack_ccdc = (Squad **)&pppSStack_ccc4;
        ppSStack_cce0 = param_2;
        Stream_ReadWString();
        ppSStack_ccdc = (Squad **)&pppSStack_ccc4;
        ppSStack_cce0 = (Squad **)0x5a83ac;
        Init_ZeroFieldsAndAssign();
        ppSStack_ccdc = &pSStack_ccb0;
        uStack_3c = 4;
        ppSStack_cce0 = (Squad **)0x5a83c0;
        Vec_EmplaceBack0x2c();
        uStack_3c = 0;
        ppSStack_ccdc = (Squad **)0x5a83d1;
        StrRef_ReleasePair();
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)pSStack_ccc0);
    }
    ppSStack_ccdc = (void *)0x4;
    ppSStack_cce0 = &pSStack_ccc0;
    (**(code **)(*param_2 + 0x18))();
    iVar13 = 0;
    if (0 < (int)ppSStack_ccc8) {
      do {
        Stream_ReadWString();
        Init_ZeroFieldsAndAssign();
        iStack_44._0_1_ = 5;
        Vec_EmplaceBack0x2c();
        iStack_44 = (uint)iStack_44._1_3_ << 8;
        StrRef_ReleasePair();
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)ppSStack_ccc8);
    }
    iStack_44 = -1;
    if ((pppuStack_cccc != (undefined ***)0x0) &&
       (LVar4 = InterlockedDecrement((LONG *)((int)pppuStack_cccc + -4)), LVar4 == 0)) {
      Mem_FreeOrRelease();
    }
    Stream_ReadWStringTemp();
    iVar16 = 1;
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    Stream_ReadWString();
    Stream_ReadWString();
    (**(code **)(*param_2 + 0x18))();
    uVar11 = (uint)(this + 0x188) & 0xffff;
    iVar13 = iVar16;
    if (uVar11 != *(uint *)(this + 0x1c0)) {
      if (uVar11 == 0) {
        Mem_FreeOrRelease();
        *(undefined4 *)(iVar16 + 0x1bc) = 0;
      }
      else {
        puVar5 = (undefined4 *)Mem_AllocWithTlsHeap();
        if (puVar5 == (undefined4 *)0x0) {
          std::exception::exception((exception *)&ppuStack_ccb4,&PTR_s_bad_allocation_010f39a8,1);
          ppuStack_ccb4 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&ppuStack_ccb4,(ThrowInfo *)&DAT_01050758);
        }
        if (-1 < (int)(uVar11 - 1)) {
          puVar14 = puVar5;
          for (uVar10 = uVar11; uVar10 != 0; uVar10 = uVar10 - 1) {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
          }
        }
        iVar13 = iVar16;
        if (*(int *)(iVar16 + 0x1bc) != 0) {
          uVar10 = *(uint *)(iVar16 + 0x1c0);
          if ((int)uVar11 < (int)*(uint *)(iVar16 + 0x1c0)) {
            uVar10 = uVar11;
          }
          while (uVar10 != 0) {
            uVar10 = uVar10 - 1;
            puVar5[uVar10] = *(undefined4 *)(*(int *)(iVar16 + 0x1bc) + uVar10 * 4);
          }
          Mem_FreeOrRelease();
        }
        *(undefined4 **)(iVar16 + 0x1bc) = puVar5;
      }
      *(uint *)(iVar16 + 0x1c0) = uVar11;
    }
    uVar12 = 0;
    iStack_ccf0._0_2_ = (ushort)(this + 0x188);
    if ((ushort)iStack_ccf0 != 0) {
      do {
        puVar5 = (undefined4 *)(*(int *)(iVar13 + 0x1bc) + (uint)uVar12 * 4);
        iVar16 = Serial_CreateObjectFromClass();
        if (iVar16 == 0) {
          *puVar5 = 0;
        }
        else {
          *puVar5 = *(undefined4 *)(iVar16 + 4);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < (ushort)iStack_ccf0);
    }
    (**(code **)(*param_2 + 0x18))();
    iStack_ccf0 = 0;
    do {
      pSStack_ccb0 = (Squad *)Connect::ParamErrorBase::vftable;
      ppSStack_ccac = (Squad **)0x0;
      pSStack_cca8 = (Squad *)0x0;
      uStack_74 = 6;
      puStack_cca4 = (undefined2 *)0x0;
      Class_ResetFlags();
      uStack_74 = 7;
      iVar13 = Serial_CreateObjectFromClass();
      if (0 < (int)puStack_cca4) {
        Stub_ReturnVoid();
        iVar16 = Stub_ReturnZero_004811c0();
        if (iVar16 != 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      if ((iRam000001d0 == 0) ||
         ((uint)(iRam000001d8 - iRam000001d0 >> 2) <= (uint)((int)piRam000001d4 - iRam000001d0 >> 2)
         )) {
        Vector_AppendCheckedMemmove();
      }
      else {
        *piRam000001d4 = iVar13;
        piRam000001d4 = piRam000001d4 + 1;
      }
      uStack_74 = 0xffffffff;
      pSStack_ccb0 = (Squad *)Connect::ParamErrorBase::vftable;
      if (ppSStack_ccac != (Squad **)0x0) {
        _eh_vector_destructor_iterator_(ppSStack_ccac,4,(int)ppSStack_ccac[-1],StrBuf_Release);
        Mem_FreeOrRelease();
      }
      iStack_ccf0 = iStack_ccf0 + 1;
    } while (iStack_ccf0 < 4);
    (**(code **)(*param_2 + 0x18))();
    iStack_ccf8 = 0;
    do {
      pSStack_ccb8 = (Squad *)Connect::ParamErrorBase::vftable;
      ppuStack_ccb4 = (undefined **)0x0;
      pSStack_ccb0 = (Squad *)0x0;
      uStack_7c = 8;
      ppSStack_ccac = (Squad **)0x0;
      Class_ResetFlags();
      uStack_7c = 9;
      uStack_cd2c = 0x5a87e6;
      uVar6 = Serial_CreateObjectFromClass();
      if (0 < (int)ppSStack_ccac) {
        Stub_ReturnVoid();
        iVar16 = Stub_ReturnZero_004811c0();
        if (iVar16 != 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      if ((iRam000001e0 == 0) ||
         ((uint)(iRam000001e8 - iRam000001e0 >> 2) <= (uint)((int)puRam000001e4 - iRam000001e0 >> 2)
         )) {
        Vector_AppendCheckedMemmove();
      }
      else {
        *puRam000001e4 = uVar6;
        puRam000001e4 = puRam000001e4 + 1;
      }
      uStack_7c = 0xffffffff;
      pSStack_ccb8 = (Squad *)Connect::ParamErrorBase::vftable;
      if (ppuStack_ccb4 != (undefined **)0x0) {
        uStack_cd2c = 0x5a8881;
        _eh_vector_destructor_iterator_(ppuStack_ccb4,4,(int)ppuStack_ccb4[-1],StrBuf_Release);
        Mem_FreeOrRelease();
      }
      iStack_ccf8 = iStack_ccf8 + 1;
    } while (iStack_ccf8 < 2);
    (**(code **)(*param_2 + 0x18))();
    uVar11 = 0x10;
    iVar16 = iVar13 + 0x240;
    uStack_cd2c = 0x5a88cb;
    (**(code **)(*param_2 + 0x18))();
    uStack_cd2c = 0x10;
    (**(code **)(*param_2 + 0x18))(iVar13 + 0x250);
    (**(code **)(*param_2 + 0x18))((int)register0x00000010 + -0xcd1c,4);
    Vec_ReserveDwords(uVar11);
    iVar7 = *(int *)(iVar13 + 0x264);
    iVar15 = 0;
    if (iVar7 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(int *)(iVar13 + 0x268) - iVar7 >> 2;
    }
    if (uVar10 < uVar11) {
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar13 + 0x268) - iVar7 >> 2;
      }
      Vec_InsertRangeAtPos
                (*(undefined4 *)(iVar13 + 0x268),uVar11 - iVar7,(int)register0x00000010 + -0xcd1c);
    }
    else if (((iVar7 != 0) && (uVar11 < (uint)(*(int *)(iVar13 + 0x268) - iVar7 >> 2))) &&
            (iVar7 = iVar7 + uVar11 * 4, iVar7 != *(int *)(iVar13 + 0x268))) {
      *(int *)(iVar13 + 0x268) = iVar7;
    }
    iVar7 = 0;
    if (0 < (int)uVar11) {
      do {
        ppSStack_ccd8 = (Squad **)Connect::ParamErrorBase::vftable;
        ppSStack_ccd4 = (void *)0x0;
        ppSStack_ccd0 = (Squad **)0x0;
        uStack_9c = 10;
        pppuStack_cccc = (undefined ***)0x0;
        Class_ResetFlags();
        uStack_9c = 0xb;
        iVar8 = Serial_CreateObjectFromClass(param_2,&ppSStack_ccd8,4,DAT_01279cb4);
        iVar15 = iVar8;
        if (0 < (int)pppuStack_cccc) {
          Stub_ReturnVoid();
          iVar9 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar9 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        iVar9 = *(int *)(iVar13 + 0x204);
        if ((iVar9 == 0) ||
           ((uint)(*(int *)(iVar13 + 0x20c) - iVar9 >> 2) <=
            (uint)(*(int *)(iVar13 + 0x208) - iVar9 >> 2))) {
          Vector_AppendCheckedMemmove
                    (*(undefined4 *)(iVar13 + 0x208),1,(int)register0x00000010 + -0xcd1c);
        }
        else {
          piVar1 = *(int **)(iVar13 + 0x208);
          *piVar1 = iVar8;
          *(int **)(iVar13 + 0x208) = piVar1 + 1;
        }
        uStack_9c = 0xffffffff;
        ppSStack_ccd8 = (Squad **)Connect::ParamErrorBase::vftable;
        if (ppSStack_ccd4 != (void *)0x0) {
          iVar8 = (int)ppSStack_ccd4 + -4;
          _eh_vector_destructor_iterator_
                    (ppSStack_ccd4,4,*(int *)((int)ppSStack_ccd4 + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar8,DAT_011e86d8);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar11);
    }
    (**(code **)(*param_2 + 0x18))((int)register0x00000010 + -0xcd24,4);
    Vec_ReserveDwords(uStack_cd2c);
    iVar13 = *(int *)(iVar15 + 0x274);
    iVar7 = 0;
    if (iVar13 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(int *)(iVar15 + 0x278) - iVar13 >> 2;
    }
    if (uVar11 < uStack_cd2c) {
      if (iVar13 == 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(iVar15 + 0x278) - iVar13 >> 2;
      }
      Vec_InsertRangeAtPos
                (*(undefined4 *)(iVar15 + 0x278),uStack_cd2c - iVar13,
                 (int)register0x00000010 + -0xcd24);
    }
    else if (((iVar13 != 0) && (uStack_cd2c < (uint)(*(int *)(iVar15 + 0x278) - iVar13 >> 2))) &&
            (iVar13 = iVar13 + uStack_cd2c * 4, iVar13 != *(int *)(iVar15 + 0x278))) {
      *(int *)(iVar15 + 0x278) = iVar13;
    }
    iVar13 = 0;
    if (0 < (int)uStack_cd2c) {
      do {
        ppSStack_cce0 = (Squad **)Connect::ParamErrorBase::vftable;
        ppSStack_ccdc = (void *)0x0;
        ppSStack_ccd8 = (Squad **)0x0;
        uStack_a4 = 0xc;
        ppSStack_ccd4 = (void *)0x0;
        Class_ResetFlags();
        uStack_a4 = 0xd;
        iVar8 = Serial_CreateObjectFromClass(param_2,&ppSStack_cce0,4,DAT_01279cb4);
        iVar7 = iVar8;
        if (0 < (int)ppSStack_ccd4) {
          Stub_ReturnVoid();
          iVar9 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar9 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        iVar9 = *(int *)(iVar15 + 0x214);
        if ((iVar9 == 0) ||
           ((uint)(*(int *)(iVar15 + 0x21c) - iVar9 >> 2) <=
            (uint)(*(int *)(iVar15 + 0x218) - iVar9 >> 2))) {
          Vector_AppendCheckedMemmove
                    (*(undefined4 *)(iVar15 + 0x218),1,(int)register0x00000010 + -0xcd24);
        }
        else {
          piVar1 = *(int **)(iVar15 + 0x218);
          *piVar1 = iVar8;
          *(int **)(iVar15 + 0x218) = piVar1 + 1;
        }
        uStack_a4 = 0xffffffff;
        ppSStack_cce0 = (Squad **)Connect::ParamErrorBase::vftable;
        if (ppSStack_ccdc != (void *)0x0) {
          iVar8 = (int)ppSStack_ccdc + -4;
          _eh_vector_destructor_iterator_
                    (ppSStack_ccdc,4,*(int *)((int)ppSStack_ccdc + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar8,DAT_011e86d8);
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)uStack_cd2c);
    }
    (**(code **)(*param_2 + 0x18))((int)register0x00000010 + -0xcd20,4);
    iVar13 = iVar7;
    Vec_ReserveDwords(iVar16);
    iVar15 = 0;
    if (0 < iVar16) {
      do {
        ppuStack_66d0 = Connect::ParamErrorBase::vftable;
        pvStack_66cc = (void *)0x0;
        uStack_66c8 = 0;
        uStack_ac = 0xe;
        iStack_66c4 = 0;
        Class_ResetFlags();
        uStack_ac = 0xf;
        uVar11 = Serial_CreateObjectFromClass(param_2,&ppuStack_66d0,4,DAT_01279cb4);
        uStack_cd2c = uVar11;
        if (0 < iStack_66c4) {
          Stub_ReturnVoid();
          iVar8 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar8 != 0) {
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        iVar8 = *(int *)(iVar7 + 0x224);
        if ((iVar8 == 0) ||
           ((uint)(*(int *)(iVar7 + 0x22c) - iVar8 >> 2) <=
            (uint)(*(int *)(iVar7 + 0x228) - iVar8 >> 2))) {
          Vector_AppendCheckedMemmove(*(undefined4 *)(iVar7 + 0x228),1,&uStack_cd2c);
        }
        else {
          puVar2 = *(uint **)(iVar7 + 0x228);
          *puVar2 = uVar11;
          *(uint **)(iVar7 + 0x228) = puVar2 + 1;
        }
        uStack_ac = 0xffffffff;
        ppuStack_66d0 = Connect::ParamErrorBase::vftable;
        if (pvStack_66cc != (void *)0x0) {
          iVar8 = (int)pvStack_66cc + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_66cc,4,*(int *)((int)pvStack_66cc + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar8,DAT_011e86d8);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar16);
    }
    (**(code **)(*param_2 + 0x18))(iVar13 + 0x1b8,4);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_cc8c);
  return;
}



// 005a8e10  Adept::AIInterface::vf33
// (thunk/external - skipped)

// 005a8e60  Global_ReleaseSingleton_01279CEC

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_01279CEC(void)

{
  if (DAT_01279cec != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cec)(1);
  }
  DAT_01279cec = (undefined4 *)0x0;
  return;
}



// 005a8ea0  gaia::Action_Encounter::vf35

void __thiscall gaia::Action_Encounter::vf35(void)

{
  return;
}



// 005a8eb0  gaia::Action_Encounter::vf36

void __thiscall gaia::Action_Encounter::vf36(Action_Encounter *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x54) = param_2;
  return;
}



// 005a8ec0  gaia::Action_Encounter::vf37

void __thiscall gaia::Action_Encounter::vf37(void)

{
  return;
}



// 005a8ed0  gaia::Action_Encounter::vf38

float10 __thiscall gaia::Action_Encounter::vf38(void)

{
  return (float10)0;
}



// 005a8ee0  gaia::Action_Encounter::vf39

void __thiscall gaia::Action_Encounter::vf39(void)

{
  return;
}



// 005a8ef0  gaia::Action_Encounter::vf3A

undefined1 __thiscall gaia::Action_Encounter::vf3A(void)

{
  return 1;
}



// 005a8f00  gaia::Action_Encounter::vf3B

void __thiscall gaia::Action_Encounter::vf3B(void)

{
  return;
}



// 005a8f20  gaia::Action_Encounter::vf04

void __thiscall gaia::Action_Encounter::vf04(Action_Encounter *this)

{
  this[0x5c] = (Action_Encounter)0x0;
  Action_Migrate::vf04();
  return;
}



// 005a8fc0  gaia::Action_Encounter::vf00

Action_Encounter * __thiscall gaia::Action_Encounter::vf00(Action_Encounter *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005a8ff0  Mode_DispatchByState

/* AI name (med): dispatches to handler by state 5, 6, 7 */

void Mode_DispatchByState(void)

{
  int iVar1;
  
  Obj_CheckStateAndDispatch();
  iVar1 = Class_LazyHandleFromLookup();
  if (iVar1 == 5) {
    Queue_DrainUntilEmpty();
    return;
  }
  if (iVar1 == 6) {
    Cache_ForEachResetFlag();
    return;
  }
  if (iVar1 == 7) {
    Obj_SetFlagResetCounter();
    return;
  }
  return;
}



// 005a9030  State_DispatchByMode

/* AI name (med): Dispatches to handler by mode value five to seven */

void State_DispatchByMode(void)

{
  int iVar1;
  
  Obj_CheckStateAndDispatch();
  iVar1 = Class_LazyHandleFromLookup();
  if (iVar1 == 5) {
    Container_ForEachApply(0);
  }
  else {
    if (iVar1 == 6) {
      Cache_ForEachApplyScene(0);
      return;
    }
    if (iVar1 == 7) {
      Scene_ApplyFlagToEntries(0);
      return;
    }
  }
  return;
}



// 005a9080  Scene_DispatchModeInit

/* AI guess (low): Scene_CallInitSequence - Calls series of init helpers
   AI name (med): Dispatches init helper by mode values 5, 6, 7 */

void Scene_DispatchModeInit(void)

{
  int iVar1;
  
  Obj_CheckStateAndDispatch();
  iVar1 = Class_LazyHandleFromLookup();
  if (iVar1 == 5) {
    Container_ForEachApply(1);
  }
  else {
    if (iVar1 == 6) {
      Cache_ForEachApplyScene(1);
      return;
    }
    if (iVar1 == 7) {
      Scene_ApplyFlagToEntries(1);
      return;
    }
  }
  return;
}



// 005a90d0  Mode_CallIfType5to7

/* AI guess (low): Mode_CallIfType5to7 - Calls vtable method when type is 5, 6 or 7
   AI name (med): Calls vtable method when type is 5, 6 or 7 */

undefined4 Mode_CallIfType5to7(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Obj_CheckStateAndDispatch();
  iVar2 = Class_LazyHandleFromLookup();
  if (((iVar2 == 5) || (iVar2 == 6)) || (iVar2 == 7)) {
    (**(code **)(*piVar1 + 0x148))();
  }
  return 1;
}



// 005a9110  State_NotifyIfActive

/* AI guess (low): State_NotifyIfActive - calls vtable 0x14c when state is 5, 6 or 7
   AI name (med): Calls vtable 0x14c when state is 5, 6 or 7 */

undefined4 State_NotifyIfActive(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Obj_CheckStateAndDispatch();
  iVar2 = Class_LazyHandleFromLookup();
  if (((iVar2 == 5) || (iVar2 == 6)) || (iVar2 == 7)) {
    (**(code **)(*piVar1 + 0x14c))();
  }
  return 1;
}



// 005a9150  gaia::Action_Encounter::vf33

void __thiscall gaia::Action_Encounter::vf33(Action_Encounter *this)

{
  Adept::AIInterface::vf33();
  if (this[0x50] == (Action_Encounter)0x0) {
    if (*(int *)(this + 0x58) == 2) {
      if (this[0x5c] == (Action_Encounter)0x0) {
        State_DispatchByMode();
        this[0x5c] = (Action_Encounter)0x1;
        return;
      }
    }
    else {
      if (*(int *)(this + 0x58) != 3) {
        return;
      }
      if (this[0x5c] == (Action_Encounter)0x0) {
        Scene_DispatchModeInit();
        this[0x5c] = (Action_Encounter)0x1;
        return;
      }
    }
    this[0x50] = (Action_Encounter)0x1;
    this[0x5c] = (Action_Encounter)0x1;
  }
  return;
}



// 005a91a0  gaia::Action_Encounter::vf32

Action_Encounter __thiscall gaia::Action_Encounter::vf32(Action_Encounter *this)

{
  int iVar1;
  char cVar2;
  
  cVar2 = Action_Migrate::vf32();
  if (cVar2 != '\0') {
    return (Action_Encounter)0x1;
  }
  iVar1 = *(int *)(this + 0x58);
  if (iVar1 == 1) {
    if (this[0x5c] == (Action_Encounter)0x0) {
      Mode_DispatchByState();
      this[0x5c] = (Action_Encounter)0x1;
      return this[0x50];
    }
  }
  else if (iVar1 == 4) {
    if (this[0x5c] == (Action_Encounter)0x0) {
      Mode_CallIfType5to7();
      this[0x5c] = (Action_Encounter)0x1;
      return this[0x50];
    }
  }
  else {
    if (iVar1 != 5) goto LAB_005a920d;
    if (this[0x5c] == (Action_Encounter)0x0) {
      State_NotifyIfActive();
      this[0x5c] = (Action_Encounter)0x1;
      return this[0x50];
    }
  }
  this[0x50] = (Action_Encounter)0x1;
  this[0x5c] = (Action_Encounter)0x1;
LAB_005a920d:
  return this[0x50];
}



// 005a9220  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c7d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f39c8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Action_Encounter");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279cec = ctor_dtor(local_24,DAT_01279d60,10,0x40,1,&DAT_01279cf0,&LAB_005a8f80,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005a9320  gaia::Action_Encounter::vf01

void __thiscall
gaia::Action_Encounter::vf01(Action_Encounter *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279cec);
  Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    (**(code **)(*param_2 + 0x18))(this + 0x5c,1);
  }
  return;
}



// 005a9380  gaia::Action_Encounter::vf02

void __thiscall gaia::Action_Encounter::vf02(Action_Encounter *this,int *param_2,int param_3)

{
  Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,1);
  }
  return;
}



// 005a93e0  Global_ReleaseObj01279cf4

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj01279cf4(void)

{
  if (DAT_01279cf4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cf4)(1);
  }
  DAT_01279cf4 = (undefined4 *)0x0;
  return;
}



// 005a9400  gaia::Action_Migrate::ctor_dtor

Action_Migrate * __thiscall gaia::Action_Migrate::ctor_dtor(Action_Migrate *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c7f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Action::ctor_dtor((Action *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  ExceptionList = local_c;
  return this;
}



// 005a9460  gaia::Action_Migrate::vf3A

undefined1 __thiscall gaia::Action_Migrate::vf3A(void)

{
  return 1;
}



// 005a9470  gaia::Action_Migrate::vf3B

void __thiscall gaia::Action_Migrate::vf3B(void)

{
  return;
}



// 005a9480  gaia::Action_Migrate::ctor_dtor

void __thiscall gaia::Action_Migrate::ctor_dtor(Action_Migrate *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3c828;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  StrRef_ReleasePair(uVar1);
  local_4 = 0xffffffff;
  Action::ctor_dtor((Action *)this);
  ExceptionList = local_c;
  return;
}



// 005a9540  gaia::Action_Migrate::vf00

Action_Migrate * __thiscall gaia::Action_Migrate::vf00(Action_Migrate *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005a9570  gaia::Action_Migrate::vf01

void __thiscall
gaia::Action_Migrate::vf01(Action_Migrate *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279cf4);
  Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    Stream_ReadWStringTemp(param_2,this + 0x58);
  }
  return;
}



// 005a95c0  gaia::Action_Migrate::vf02

void __thiscall gaia::Action_Migrate::vf02(Action_Migrate *this,undefined4 param_2,int param_3)

{
  Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Wrap_ArchiveWriteWString(param_2,this + 0x58);
  }
  return;
}



// 005a95f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c874;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3a0c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Action_Migrate");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279cf4 = ctor_dtor(local_24,DAT_01279d60,10,0x3f,1,&DAT_01279cf8,&LAB_005a9510,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005a96f0  Obj_ProcessWithPathSep

/* WARNING: Removing unreachable block (ram,0x005a9800) */
/* WARNING: Removing unreachable block (ram,0x005a980e) */
/* AI guess (low): Obj_ProcessWithPathSep - builds backslash path from helper objects, vtable calls
   AI name (med): Builds backslash path from helper objects via vtable calls */

void Obj_ProcessWithPathSep(int *param_1,undefined4 param_2)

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
      Mem_FreeOrRelease(iVar1 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = in_ECX;
  return;
}



// 005a98b0  Scene_ProcessModeCommand

/* AI guess (low): Scene_ProcessModeCommand - Switch on mode 5, 6, 7 with list copy and recursion
   AI name (med): Switch on modes 5, 6, 7 with list copy, recursion */

void Scene_ProcessModeCommand(int *param_1,undefined4 param_2,int param_3)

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
        Obj_ProcessWithPathSep(iVar2,param_2);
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
  Scene_ProcessModeCommand(param_1,uVar3,uVar4);
  ExceptionList = local_14;
  return;
}



// 005a9a80  State_TransitionChildren

/* AI name (med): Steps child objects through state changes */

void State_TransitionChildren(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  while (param_3 == 5) {
    List_FindByUShortKey(param_1 + 0x16c);
    param_3 = 6;
  }
  if (param_3 == 6) {
    Cache_ReclaimStaleNodes();
    iVar1 = Cache_FindNextEntry();
    while (iVar1 != 0) {
      Pool_ReleaseNodes();
      uVar2 = FindEntryByWideName(iVar1 + 0x16c);
      Scene_ProcessModeCommand(iVar1,uVar2,7);
      iVar1 = Cache_FindNextEntry();
    }
  }
  return;
}



// 005a9b30  Cache_ForEachTransitionChildren

/* AI guess (low): Loop_DrainQueueWithUpdate - drains queue calling update helpers until empty
   AI name (med): Iterates cache entries, transitions children to state 6 */

void Cache_ForEachTransitionChildren(void)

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



// 005a9bb0  gaia::Action_Migrate::vf33

void __thiscall gaia::Action_Migrate::vf33(Action_Migrate *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c8f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::AIInterface::vf33((AIInterface *)this,DAT_01106d90 ^ (uint)(auStack_1a + -0x12));
  if (this[0x50] == (Action_Migrate)0x0) {
    std::bad_alloc::ctor_dtor();
    local_4 = 0;
    uVar1 = Handle_ResolveSelfPtr();
    uVar1 = State_GetOutputForMode(uVar1);
    uVar2 = Handle_ResolveSelfPtr();
    uVar2 = State_GetOutputForMode(uVar2);
    uVar3 = Class_LazyHandleFromLookup();
    switch(uVar3) {
    case 2:
      Obj_ProcessWithPathSep(uVar1,uVar2);
      break;
    case 5:
      uVar3 = Handle_ResolveSelfPtr();
      uVar3 = Class_GetLazyHandle(uVar3);
      Cache_ForEachTransitionChildren(uVar1,uVar2,uVar3);
      break;
    case 6:
      uVar3 = Handle_ResolveSelfPtr();
      uVar3 = Class_GetLazyHandle(uVar3);
      State_TransitionChildren(uVar1,uVar2,uVar3);
      break;
    case 7:
      uVar3 = Handle_ResolveSelfPtr();
      uVar3 = Class_GetLazyHandle(uVar3);
      Scene_ProcessModeCommand(uVar1,uVar2,uVar3);
    }
    this[0x50] = (Action_Migrate)0x1;
    local_4 = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_c;
  return;
}



// 005a9d80  Shutdown_ReleaseGlobal279cfc

/* AI name (med): deletes global object via vtable if set, nulls it */

void Shutdown_ReleaseGlobal279cfc(void)

{
  if (DAT_01279cfc != (undefined4 *)0x0) {
    (**(code **)*DAT_01279cfc)(1);
  }
  DAT_01279cfc = (undefined4 *)0x0;
  return;
}



// 005a9dc0  gaia::Action_Alignment::vf3A

undefined1 __thiscall gaia::Action_Alignment::vf3A(void)

{
  return 1;
}



// 005a9dd0  gaia::Action_Alignment::vf3B

void __thiscall gaia::Action_Alignment::vf3B(void)

{
  return;
}



// 005a9eb0  gaia::Action_Alignment::vf00

Action_Alignment * __thiscall gaia::Action_Alignment::vf00(Action_Alignment *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005a9ef0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c944;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3a34,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Action_Alignment");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279cfc = ctor_dtor(local_24,DAT_01279d60,10,0x2b,1,&DAT_01279d00,&LAB_005a9df0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005a9ff0  gaia::Action_Alignment::vf02

void __thiscall gaia::Action_Alignment::vf02(Action_Alignment *this,int *param_2,int param_3)

{
  Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
    (**(code **)(*param_2 + 0x1c))(this + 100,4);
  }
  return;
}



// 005aa050  gaia::Action_Alignment::vf01

void __thiscall
gaia::Action_Alignment::vf01(Action_Alignment *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279cfc);
  Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    (**(code **)(*param_2 + 0x18))(this + 0x60,4);
    (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
    (**(code **)(*param_2 + 0x18))(this + 100,4);
  }
  return;
}



// 005aa0d0  gaia::Action_Alignment::vf32

undefined4 __thiscall gaia::Action_Alignment::vf32(Action_Alignment *this)

{
  char cVar1;
  int *piVar2;
  undefined1 auStack_36 [2];
  undefined1 local_34 [4];
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3c968;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  cVar1 = Action_Migrate::vf32((Action_Migrate *)this,DAT_01106d90 ^ (uint)(auStack_36 + -10));
  if (cVar1 == '\0') {
    if (*(int *)(this + 0x60) == 1) {
      local_24 = std::bad_alloc::ctor_dtor();
      local_20 = 0;
      local_1c = 0xffffffff;
      local_c = 0;
      Obj_DispatchByStateCode(local_28);
      local_30 = local_28;
      local_2c = 0;
      Cache_ReclaimStaleNodes();
      piVar2 = (int *)Cache_FindNextEntry();
      while (piVar2 != (int *)0x0) {
        Pool_ReleaseNodes();
        Class_SetHandle(*(undefined4 *)(this + 0x58));
        (**(code **)(*piVar2 + 0xfc))(local_34);
        piVar2 = (int *)Cache_FindNextEntry();
      }
      local_c = 0xffffffff;
      Node_UnlinkAndDelete();
    }
    else if (*(int *)(this + 0x60) == 2) {
      Table_SetByKey(*(undefined4 *)(this + 0x58),*(undefined4 *)(this + 0x5c),
                     *(undefined4 *)(this + 100));
    }
    this[0x50] = (Action_Alignment)0x1;
  }
  ExceptionList = local_14;
  return 1;
}



// 005aa1f0  Global_ReleaseSingleton

/* AI name (med): releases global holder then nulls it */

void Global_ReleaseSingleton(void)

{
  if (DAT_01279d04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d04)(1);
  }
  DAT_01279d04 = (undefined4 *)0x0;
  return;
}



// 005aa210  gaia::Action_Console::vf33

void __thiscall gaia::Action_Console::vf33(Action_Console *this)

{
  Adept::AIInterface::vf33();
  if (this[0x50] == (Action_Console)0x0) {
    this[0x50] = (Action_Console)0x1;
  }
  return;
}



// 005aa240  gaia::Action_Console::vf01

void __thiscall
gaia::Action_Console::vf01(Action_Console *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279d04);
  Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    Stream_ReadWString(param_2,this + 0x58);
  }
  return;
}



// 005aa290  gaia::Action_Console::vf02

void __thiscall gaia::Action_Console::vf02(Action_Console *this,undefined4 param_2,int param_3)

{
  Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Archive_WriteWString(param_2,this + 0x58);
  }
  return;
}



// 005aa2c0  gaia::Action_Console::ctor_dtor

Action_Console * __thiscall gaia::Action_Console::ctor_dtor(Action_Console *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c9a3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Action::ctor_dtor((Action *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x58) = 0;
  local_4 = 1;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  ExceptionList = local_c;
  return this;
}



// 005aa330  gaia::Action_Console::vf3A

undefined1 __thiscall gaia::Action_Console::vf3A(void)

{
  return 1;
}



// 005aa340  gaia::Action_Console::vf3B

void __thiscall gaia::Action_Console::vf3B(void)

{
  return;
}



// 005aa350  gaia::Action_Console::ctor_dtor

void __thiscall gaia::Action_Console::ctor_dtor(Action_Console *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x58) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x58) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x58) + -4,DAT_011e86d8);
    }
  }
  Action::ctor_dtor((Action *)this);
  return;
}



// 005aa3c0  gaia::Action_Console::vf00

Action_Console * __thiscall gaia::Action_Console::vf00(Action_Console *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x58) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x58) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x58) + -4,DAT_011e86d8);
    }
  }
  Action::ctor_dtor((Action *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005aa420  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3c9e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3a5c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Action_Console");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d04 = ctor_dtor(local_24,DAT_01279d60,10,0xf,1,&DAT_01279d08,&LAB_005aa390,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005aa560  ReleaseGlobalObj01279d0c

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01279d0c(void)

{
  if (DAT_01279d0c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d0c)(1);
  }
  DAT_01279d0c = (undefined4 *)0x0;
  return;
}



// 005aa5a0  gaia::Action_AI::vf3A

undefined1 __thiscall gaia::Action_AI::vf3A(void)

{
  return 1;
}



// 005aa5b0  gaia::Action_AI::vf3B

void __thiscall gaia::Action_AI::vf3B(void)

{
  return;
}



// 005aa660  gaia::Action_AI::vf00

Action_AI * __thiscall gaia::Action_AI::vf00(Action_AI *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005aa690  gaia::Action_AI::vf01

void __thiscall gaia::Action_AI::vf01(Action_AI *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279d0c);
  Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
  }
  return;
}



// 005aa6e0  gaia::Action_AI::vf02

void __thiscall gaia::Action_AI::vf02(Action_AI *this,int *param_2,int param_3)

{
  Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
  }
  return;
}



// 005aa710  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ca24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3a84,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Action_AI");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d0c = ctor_dtor(local_24,DAT_01279d60,10,0x13,1,&DAT_01279d10,&LAB_005aa620,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005aa810  gaia::Action_AI::vf32

undefined4 __thiscall gaia::Action_AI::vf32(Action_AI *this)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_2e [6];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3ca48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  cVar1 = Action_Migrate::vf32((Action_Migrate *)this,DAT_01106d90 ^ (uint)(auStack_2e + -10));
  if (cVar1 == '\0') {
    local_24 = std::bad_alloc::ctor_dtor();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 0;
    Obj_DispatchByStateCode(local_28);
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while (piVar2 != (int *)0x0) {
      Pool_ReleaseNodes();
      switch(*(undefined4 *)(this + 0x58)) {
      case 1:
        (**(code **)(*piVar2 + 0x148))();
        break;
      case 2:
        (**(code **)(*piVar2 + 0x14c))();
        break;
      case 3:
        uVar3 = 1;
        goto code_r0x005aa8e0;
      case 4:
        uVar3 = 0;
code_r0x005aa8e0:
        (**(code **)(*piVar2 + 0x158))(uVar3);
      }
      piVar2 = (int *)Cache_FindNextEntry();
    }
    this[0x50] = (Action_AI)0x1;
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return 1;
}



// 005aa980  Global_ReleaseSingleton_E

/* AI name (med): deletes global object via vtable, nulls global */

void Global_ReleaseSingleton_E(void)

{
  if (DAT_01279d14 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d14)(1);
  }
  DAT_01279d14 = (undefined4 *)0x0;
  return;
}



// 005aa9f0  gaia::Action_Misc::vf01

void __thiscall
gaia::Action_Misc::vf01(Action_Misc *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279d14);
  Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    Stream_ReadWString(param_2,this + 0x5c);
  }
  return;
}



// 005aaa50  gaia::Action_Misc::vf02

void __thiscall gaia::Action_Misc::vf02(Action_Misc *this,int *param_2,int param_3)

{
  Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    Archive_WriteWString(param_2,this + 0x5c);
  }
  return;
}



// 005aaa90  gaia::Action_Misc::vf33

void __thiscall gaia::Action_Misc::vf33(Action_Misc *this)

{
  int iVar1;
  
  Adept::AIInterface::vf33();
  if (this[0x50] == (Action_Misc)0x0) {
    iVar1 = *(int *)(this + 0x58);
    if (iVar1 == 3) {
      (**(code **)(*DAT_0127905c + 0x98))(1);
    }
    else if (iVar1 - 4U < 2) {
      (**(code **)(*DAT_0127905c + 0x1f0))(CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == 5));
      this[0x50] = (Action_Misc)0x1;
      return;
    }
    this[0x50] = (Action_Misc)0x1;
  }
  return;
}



// 005aab20  gaia::Action_Misc::vf3A

undefined1 __thiscall gaia::Action_Misc::vf3A(void)

{
  return 1;
}



// 005aab30  gaia::Action_Misc::vf3B

void __thiscall gaia::Action_Misc::vf3B(void)

{
  return;
}



// 005aab40  gaia::Action_Misc::ctor_dtor

void __thiscall gaia::Action_Misc::ctor_dtor(Action_Misc *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x58) = 0;
  if (*(int *)(this + 0x5c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x5c) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x5c) + -4,DAT_011e86d8);
    }
  }
  Action::ctor_dtor((Action *)this);
  return;
}



// 005aabc0  gaia::Action_Misc::vf00

Action_Misc * __thiscall gaia::Action_Misc::vf00(Action_Misc *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x58) = 0;
  if (*(int *)(this + 0x5c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x5c) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x5c) + -4,DAT_011e86d8);
    }
  }
  Action::ctor_dtor((Action *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005aac20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ca94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3aa8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Action_Misc");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d14 = ctor_dtor(local_24,DAT_01279d60,10,0x14,1,&DAT_01279d18,&LAB_005aab80,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005aad90  Global_ReleaseSingleton_D1C

/* AI guess (low): Unk_Leaf_005aad90 - Small leaf, no callees or strings
   AI name (med): Releases global object via vtable, clears pointer */

void Global_ReleaseSingleton_D1C(void)

{
  if (DAT_01279d1c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d1c)(1);
  }
  DAT_01279d1c = (undefined4 *)0x0;
  return;
}



// 005aadb0  gaia::Action_Delay::vf38

float10 __thiscall gaia::Action_Delay::vf38(Action_Delay *this)

{
  if (*(int *)(this + 0x58) == 1) {
    return (float10)*(float *)(this + 0x5c);
  }
  return (float10)0;
}



// 005aae40  Registry_GetValueByKeyB

/* AI name (med): Looks up key in table, returns stored value or zero */

undefined4 Registry_GetValueByKeyB(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005aaed0  gaia::Action_Delay::vf3A

undefined1 __thiscall gaia::Action_Delay::vf3A(void)

{
  return 1;
}



// 005aaee0  gaia::Action_Delay::vf3B

void __thiscall gaia::Action_Delay::vf3B(void)

{
  return;
}



// 005aaf50  gaia::Action_Delay::vf02

void __thiscall gaia::Action_Delay::vf02(Action_Delay *this,int *param_2,int param_3)

{
  Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
    if (*(int *)(this + 0x58) == 2) {
      Registry_GetValueByKeyB();
      Serialize_WriteRange(param_2,param_3);
    }
  }
  return;
}



// 005aafb0  gaia::Action_Delay::vf01

void __thiscall
gaia::Action_Delay::vf01(Action_Delay *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279d1c);
  Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
    if (*(int *)(this + 0x58) == 2) {
      iVar2 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01279d64);
      if (iVar2 != 0) {
        *(undefined4 *)(this + 0x60) = *(undefined4 *)(iVar2 + 4);
        return;
      }
      *(undefined4 *)(this + 0x60) = 0;
    }
  }
  return;
}



// 005ab040  gaia::Action_Delay::vf35

void __thiscall gaia::Action_Delay::vf35(Action_Delay *this)

{
  int *piVar1;
  
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x60) & 0xffff) * 2] == *(int *)(this + 0x60)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x60) & 0xffff) * 2] != 0)) {
    piVar1 = (int *)Registry_GetValueByKeyB();
                    /* WARNING: Could not recover jumptable at 0x005ab094. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xd4))();
    return;
  }
  return;
}



// 005ab0a0  gaia::Action_Delay::ctor_dtor

void __thiscall gaia::Action_Delay::ctor_dtor(Action_Delay *this)

{
  uint uVar1;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3cab8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x60) & 0xffff) * 2] == *(int *)(this + 0x60)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x60) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x60) & 0xffff) * 2] + 0x1c))(uVar1);
  }
  local_4 = 0xffffffff;
  Action::ctor_dtor((Action *)this);
  ExceptionList = local_c;
  return;
}



// 005ab140  gaia::Action_Delay::vf04

void __thiscall gaia::Action_Delay::vf04(Action_Delay *this)

{
  Action_Migrate::vf04();
  *(undefined4 *)(this + 100) = 0xbf800000;
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x60) & 0xffff) * 2] == *(int *)(this + 0x60)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x60) & 0xffff) * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x005ab19c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x60) & 0xffff) * 2] + 0x10))();
    return;
  }
  return;
}



// 005ab1b0  gaia::Action_Delay::vf37

void __thiscall gaia::Action_Delay::vf37(Action_Delay *this)

{
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x60) & 0xffff) * 2] == *(int *)(this + 0x60)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x60) & 0xffff) * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x005ab1fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x60) & 0xffff) * 2] + 0xd8))();
    return;
  }
  return;
}



// 005ab210  gaia::Action_Delay::vf36

void __thiscall gaia::Action_Delay::vf36(Action_Delay *this,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(this + 0x54) = param_2;
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x60) & 0xffff) * 2];
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x60) & 0xffff) * 2] == *(int *)(this + 0x60)) &&
     (iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x54) = param_2;
    *(Action_Delay **)(iVar1 + 0x58) = this;
  }
  return;
}



// 005ab270  gaia::Action_Delay::vf31

void __thiscall gaia::Action_Delay::vf31(Action_Delay *this)

{
  int *piVar1;
  
  Adept::AIInterface::vf31();
  if ((this[0x50] == (Action_Delay)0x0) && (*(int *)(this + 0x58) == 2)) {
    piVar1 = (int *)Registry_GetValueByKeyB();
                    /* WARNING: Could not recover jumptable at 0x005ab297. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc4))();
    return;
  }
  return;
}



// 005ab2a0  gaia::Action_Delay::vf32

Action_Delay __thiscall gaia::Action_Delay::vf32(Action_Delay *this)

{
  char cVar1;
  Action_Delay AVar2;
  int *piVar3;
  
  cVar1 = Action_Migrate::vf32();
  if (cVar1 != '\0') {
    return (Action_Delay)0x1;
  }
  if (*(float *)(this + 100) <= 0.0 && *(float *)(this + 100) != 0.0) {
    *(float *)(this + 100) = (float)*(double *)(DAT_0126deec + 0x30);
  }
  if (*(int *)(this + 0x58) == 1) {
    if ((double)*(float *)(this + 0x5c) + (double)*(float *)(this + 100) <
        *(double *)(DAT_0126deec + 0x30)) {
      this[0x50] = (Action_Delay)0x1;
    }
  }
  else if (*(int *)(this + 0x58) == 2) {
    piVar3 = (int *)Registry_GetValueByKeyB();
    (**(code **)(*piVar3 + 200))();
    AVar2 = (Action_Delay)(**(code **)(*piVar3 + 0xdc))();
    this[0x50] = AVar2;
    return AVar2;
  }
  return this[0x50];
}



// 005ab330  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cb04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3acc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Action_Delay");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d1c = ctor_dtor(local_24,DAT_01279d60,10,0xd,1,&DAT_01279d20,&LAB_005aaef0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005ab430  gaia::Action_Delay::vf00

Action_Delay * __thiscall gaia::Action_Delay::vf00(Action_Delay *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005ab4a0  Global_ReleaseSingletonB

/* AI name (med): Calls global release vtable slot and nulls pointer */

void Global_ReleaseSingletonB(void)

{
  if (DAT_01279d24 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d24)(1);
  }
  DAT_01279d24 = (undefined4 *)0x0;
  return;
}



// 005ab4c0  gaia::Action_Counter::ctor_dtor

Action_Counter * __thiscall gaia::Action_Counter::ctor_dtor(Action_Counter *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cb41;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Action::ctor_dtor((Action *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  local_4._0_1_ = 1;
  Obj_InitFromString();
  local_4 = CONCAT31(local_4._1_3_,2);
  Obj_InitFromString();
  *(undefined4 *)(this + 0xdc) = 0;
  ExceptionList = local_c;
  return this;
}



// 005ab550  gaia::Action_Counter::vf3A

undefined1 __thiscall gaia::Action_Counter::vf3A(void)

{
  return 1;
}



// 005ab560  gaia::Action_Counter::vf3B

void __thiscall gaia::Action_Counter::vf3B(void)

{
  return;
}



// 005ab570  gaia::Action_Counter::ctor_dtor

void __thiscall gaia::Action_Counter::ctor_dtor(Action_Counter *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e3cb81;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 2;
  StrRef_ReleasePair(uVar1);
  local_4._0_1_ = 1;
  StrRef_ReleasePair();
  local_4 = (uint)local_4._1_3_ << 8;
  StrRef_ReleasePair();
  local_4 = 0xffffffff;
  Action::ctor_dtor((Action *)this);
  ExceptionList = local_c;
  return;
}



// 005ab670  gaia::Action_Counter::vf00

Action_Counter * __thiscall gaia::Action_Counter::vf00(Action_Counter *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005ab6a0  gaia::Action_Counter::vf01

void __thiscall
gaia::Action_Counter::vf01(Action_Counter *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279d24);
  Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    Stream_ReadWStringTemp(param_2,this + 0x58);
    Stream_ReadWStringTemp(param_2,this + 0x84);
    Stream_ReadWStringTemp(param_2,this + 0xb0);
    (**(code **)(*param_2 + 0x18))(this + 0xdc,4);
  }
  return;
}



// 005ab710  gaia::Action_Counter::vf02

void __thiscall gaia::Action_Counter::vf02(Action_Counter *this,int *param_2,int param_3)

{
  Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Wrap_ArchiveWriteWString(param_2,this + 0x58);
    Wrap_ArchiveWriteWString(param_2,this + 0x84);
    Wrap_ArchiveWriteWString(param_2,this + 0xb0);
    (**(code **)(*param_2 + 0x1c))(this + 0xdc,4);
  }
  return;
}



// 005ab770  gaia::Action_Counter::vf32

undefined4 __thiscall gaia::Action_Counter::vf32(Action_Counter *this)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  float fVar4;
  float local_c;
  float local_4;
  
  cVar1 = Action_Migrate::vf32();
  if (cVar1 != '\0') {
    return 1;
  }
  local_4 = 0.0;
  local_c = 0.0;
  uVar2 = Handle_ResolveSelfPtr();
  fVar3 = (float10)Value_EvaluateByState(uVar2);
  fVar4 = (float)fVar3;
  if (*(int *)(this + 0xdc) != 1) {
    uVar2 = Handle_ResolveSelfPtr();
    fVar3 = (float10)Value_EvaluateByState(uVar2);
    local_4 = (float)fVar3;
  }
  switch(*(undefined4 *)(this + 0xdc)) {
  case 1:
    break;
  case 2:
    fVar4 = local_4 + fVar4;
    break;
  case 3:
    fVar4 = fVar4 - local_4;
    break;
  case 4:
    fVar3 = (float10)Wrap_GetScaledValue();
    local_c = (float)(fVar3 * (float10)fVar4 + (float10)local_4);
    goto LAB_005ab877;
  case 5:
    fVar4 = local_4 * fVar4;
    break;
  case 6:
    if (local_4 == 0.0) {
      local_c = 0.0;
      goto LAB_005ab877;
    }
    fVar4 = fVar4 / local_4;
    break;
  default:
    goto LAB_005ab877;
  }
  local_c = fVar4;
LAB_005ab877:
  uVar2 = Handle_ResolveSelfPtr();
  State_Dispatch(local_c,uVar2);
  this[0x50] = (Action_Counter)0x1;
  return 1;
}



// 005ab8c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cbc4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3af0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Action_Counter");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d24 = ctor_dtor(local_24,DAT_01279d60,10,9,1,&DAT_01279d28,&LAB_005ab640,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005ab9c0  Global_ReleaseHandleB

/* AI name (med): calls release vfunc on global, clears it */

void Global_ReleaseHandleB(void)

{
  if (DAT_01279d2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d2c)(1);
  }
  DAT_01279d2c = (undefined4 *)0x0;
  return;
}



// 005aba00  gaia::Action_Trigger::vf3B

void __thiscall gaia::Action_Trigger::vf3B(void)

{
  return;
}



// 005aba10  gaia::Action_Trigger::vf3A

undefined1 __thiscall gaia::Action_Trigger::vf3A(void)

{
  return 1;
}



// 005aba80  gaia::Action_Trigger::vf00

Action_Trigger * __thiscall gaia::Action_Trigger::vf00(Action_Trigger *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005abab0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cc04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3b18,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Action_Trigger");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d2c = ctor_dtor(local_24,DAT_01279d60,10,6,1,&DAT_01279d30,&LAB_005aba40,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005abbb0  gaia::Action_Trigger::vf01

void __thiscall
gaia::Action_Trigger::vf01(Action_Trigger *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01279d2c);
  Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,1);
  }
  return;
}



// 005abc00  gaia::Action_Trigger::vf02

void __thiscall gaia::Action_Trigger::vf02(Action_Trigger *this,int *param_2,int param_3)

{
  Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,1);
  }
  return;
}



// 005abc30  gaia::Action_Trigger::vf32

undefined4 __thiscall gaia::Action_Trigger::vf32(Action_Trigger *this)

{
  Action_Trigger AVar1;
  char cVar2;
  int *piVar3;
  
  cVar2 = Action_Migrate::vf32();
  if (cVar2 != '\0') {
    return 1;
  }
  piVar3 = (int *)Obj_CheckStateAndDispatch();
  AVar1 = this[0x58];
  if (AVar1 != (Action_Trigger)0x0) {
    if (((char)piVar3[0xc] == '\0') &&
       ((piVar3[0x1f] == 0 || (piVar3[0x20] - piVar3[0x1f] >> 2 == 0)))) {
      (**(code **)(*piVar3 + 0xe0))(AVar1);
      this[0x50] = (Action_Trigger)0x1;
      return 1;
    }
    if (AVar1 != (Action_Trigger)0x0) goto LAB_005abcab;
  }
  if (((char)piVar3[0xc] != '\0') ||
     ((piVar3[0x1f] != 0 && (piVar3[0x20] - piVar3[0x1f] >> 2 != 0)))) {
    (**(code **)(*piVar3 + 0xe0))(0);
  }
LAB_005abcab:
  this[0x50] = (Action_Trigger)0x1;
  return 1;
}



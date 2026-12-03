// Ghidra decompile of Shadowrun.exe - chunk 41

// 008b7bb0  sr::srMission::vf00

srMission * __thiscall sr::srMission::vf00(srMission *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008b7be0  List_InsertAfterNode

/* AI guess (low): List_InsertAfterNode_2 - Inserts new node after current list head
   AI name (med): inserts new node after current list head */

void List_InsertAfterNode(int param_1)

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



// 008b7c30  Vec_Reserve16B

/* AI name (med): reserves capacity for 16-byte elements */

void Vec_Reserve16B(uint param_1)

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
  puStack_c = &LAB_00e64130;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0xfffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4,0);
    local_8 = 0;
    Array_CopyVec4Out(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 4;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar3;
    *(int *)(in_ECX + 8) = iVar5 * 0x10 + iVar3;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 008b7cfd  Catch_All@008b7cfd

void Catch_All_008b7cfd(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008b7d20  Vec_InsertElementsGrow

/* AI name (med): Grows 16-byte element vector and inserts range at position */

void Vec_InsertElementsGrow(int param_1,uint param_2,undefined4 *param_3)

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
  puStack_c = &LAB_00e64150;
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
      iVar5 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = Range_CopyRecords16(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Vec_EmplaceIndex10(uVar3,param_2,&local_24);
      Range_CopyRecords16(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      Wrap_CopyRecords16(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Vec_EmplaceIndex10(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),
                         &local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Copy_Dword3Range(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Wrap_CopyRecords16(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Array_MoveBackward(param_1,iVar5,iVar2);
    Copy_Dword3Range(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 008b7ea1  Catch_All@008b7ea1

void Catch_All_008b7ea1(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008b7eb0  Catch_All@008b7eb0

void Catch_All_008b7eb0(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008b7fb0  Vec16_GetPointerAt

/* AI name (med): computes 16-byte element pointer, ensures capacity */

void Vec16_GetPointerAt(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertElementsGrow(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 008b8000  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64194;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104fbc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srMission");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279c38,0x11,0x10d,0x12,&DAT_00f5b354);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008b7f80;
  DAT_01959e18 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008b8100  Vector_EmplaceBack16

/* AI name (med): appends 16-byte element, grows when full */

void Vector_EmplaceBack16(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    Vec_InsertElementsGrow(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Copy_Dword3Count(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 008b8170  sr::srMission::vf01

void __thiscall sr::srMission::vf01(srMission *this,int *param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_40;
  undefined1 auStack_2a [14];
  undefined4 auStack_1c [2];
  undefined4 *puStack_14;
  uint *puStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e641bb;
  local_c = ExceptionList;
  uStack_40 = (undefined **)(DAT_01106d90 ^ (uint)(auStack_2a + -0x12));
  ExceptionList = &local_c;
  iVar4 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01959e18);
  gaia::gaiaMission::vf01((gaiaMission *)this,param_2,uVar2,iVar4);
  if (*(int *)(param_4 + 0xc) < 1) {
    iVar5 = 0x30;
    (**(code **)(*param_2 + 0x18))(this + 0x180);
    (**(code **)(*param_2 + 0x18))(this + 0x1b0,8);
    (**(code **)(*param_2 + 0x18))(auStack_2a + -0x12,4);
    Vec_Reserve16B(iVar5);
    iVar4 = 0;
    if (0 < iVar5) {
      do {
        uStack_40 = (undefined **)0x0;
        (**(code **)(*param_2 + 0x18))(&uStack_40,8);
        (**(code **)(*param_2 + 0x18))(auStack_1c,4);
        Vector_EmplaceBack16(auStack_2a + -10);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
    puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
    if (puVar3 == (undefined4 *)0x0) {
      std::exception::exception((exception *)&uStack_40,&PTR_s_bad_allocation_01104fbc,1);
      uStack_40 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&uStack_40,(ThrowInfo *)&DAT_01050758);
    }
    auStack_1c[0] = 0;
    puStack_14 = puVar3;
    std::bad_alloc::ctor_dtor();
    *puVar3 = ProjectileCache::vftable;
    auStack_1c[0] = 0xffffffff;
    *(undefined4 **)(this + 0x1e8) = puVar3;
    Events_DispatchTreeEntries(this);
    puVar1 = puStack_10;
    if (0x8fffff < (*puStack_10 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&puStack_10,1);
      if ((char)puStack_10 != '\0') {
        uVar2 = Serial_CreateObjectFromClass(param_2,local_c,4,DAT_01959748);
        *(undefined4 *)(this + 0x1ec) = uVar2;
      }
    }
    (**(code **)(*param_2 + 0x18))(this + 0x1f0,1);
    if (&UNK_00dfffff < (undefined *)(*puVar1 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x178,8);
    }
    if (&UNK_00efffff < (undefined *)(*puVar1 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x1f1,1);
    }
    if (0xffffff < (*puVar1 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x1f2,1);
    }
    if (0x11fffff < (*puVar1 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x1b8,8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008b83d0  Global_ReleaseSingleton5

/* AI name (med): release vfunc on global object, clears pointer */

void Global_ReleaseSingleton5(void)

{
  if (DAT_01959e1c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e1c)(1);
  }
  DAT_01959e1c = (undefined4 *)0x0;
  return;
}



// 008b8410  sr::srGameTypeSP::vf35

undefined1 __thiscall sr::srGameTypeSP::vf35(void)

{
  return 0;
}



// 008b8420  sr::srGameTypeSP::vf3A

srGameTypeSP __thiscall sr::srGameTypeSP::vf3A(srGameTypeSP *this)

{
  return this[0x3a8];
}



// 008b8430  sr::srGameTypeSP::vf7C

void __thiscall sr::srGameTypeSP::vf7C(srGameTypeSP *this,srGameTypeSP param_2)

{
  this[0x3a8] = param_2;
  return;
}



// 008b8440  sr::srGameTypeSP::vf97

srGameTypeSP * __thiscall sr::srGameTypeSP::vf97(srGameTypeSP *this)

{
  return this + 0x398;
}



// 008b8450  sr::srGameTypeSP::vf99

undefined4 __thiscall sr::srGameTypeSP::vf99(void)

{
  return 0;
}



// 008b8460  sr::srGameTypeSP::vf9A

void __thiscall sr::srGameTypeSP::vf9A(void)

{
  return;
}



// 008b8470  sr::srGameTypeSP::vf9E

undefined4 __thiscall sr::srGameTypeSP::vf9E(void)

{
  return 0;
}



// 008b8480  sr::srGameTypeSP::vf9B

void __thiscall sr::srGameTypeSP::vf9B(void)

{
  return;
}



// 008b8490  sr::srGameTypeSP::vf22

void __thiscall sr::srGameTypeSP::vf22(void)

{
  return;
}



// 008b84a0  sr::srGameTypeSP::vf1A

undefined1 __thiscall sr::srGameTypeSP::vf1A(void)

{
  return 0;
}



// 008b84b0  Global_ReleaseSingletonI

/* AI name (med): releases global object via vtable and clears */

void Global_ReleaseSingletonI(void)

{
  if (DAT_01959e20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e20)(1);
  }
  DAT_01959e20 = (undefined4 *)0x0;
  return;
}



// 008b8550  sr::srGameTypeSPRaceData::vf0F

void __thiscall sr::srGameTypeSPRaceData::vf0F(srGameTypeSPRaceData *this,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 0x14);
  *param_2 = *(undefined4 *)(this + 0x10);
  param_2[1] = uVar1;
  return;
}



// 008b8570  sr::srGameTypeSP::vf00

srGameTypeSP * __thiscall sr::srGameTypeSP::vf00(srGameTypeSP *this,byte param_2)

{
  *(undefined ***)this = vftable;
  srGameType::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008b85a0  sr::srGameTypeSP::vf01

void __thiscall
sr::srGameTypeSP::vf01(srGameTypeSP *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e1c);
  srGameType::vf01((srGameType *)this,param_2,uVar1,param_4);
  return;
}



// 008b85d0  sr::srGameType::vf02
// (thunk/external - skipped)

// 008b85e0  sr::srGameTypeSP::vf37

void __thiscall sr::srGameTypeSP::vf37(srGameTypeSP *this,int *param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = Tree_IsAncestorOf(DAT_019541c4);
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x144))(this + 0x3a0,0,0,0,param_3);
  }
  return;
}



// 008b8620  sr::srGameTypeSP::vf1C

void __thiscall sr::srGameTypeSP::vf1C(undefined4 param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x14c))();
  }
  return;
}



// 008b8640  sr::srGameTypeSP::vf6C

undefined4 __thiscall sr::srGameTypeSP::vf6C(srGameTypeSP *this)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(this + 0x2cc);
  cVar2 = (**(code **)(*(int *)this + 0x1a8))();
  if (cVar2 != '\0') {
    uVar3 = HandleTable_ResolveIndexed(0);
    iVar4 = Cache_CountUnsettledEntries(uVar3);
    if (iVar4 == 0) {
      (**(code **)(*(int *)this + 0x1a0))();
    }
  }
  return uVar1;
}



// 008b8680  sr::srGameTypeSP::vf57

void __thiscall sr::srGameTypeSP::vf57(srGameTypeSP *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e641ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  srGameType::vf57((srGameType *)this,DAT_01106d90 ^ (int)register0x00000010 - 0x40U);
  iVar3 = (**(code **)(*(int *)this + 0xd0))();
  iStack_2c = 0;
  if (0 < iVar3) {
    do {
      HandleTable_ResolveIndexed(iStack_2c);
      iVar4 = Pool_ReleaseInactiveNodes();
      uStack_30 = 0;
      if (0 < iVar4) {
        do {
          piVar5 = (int *)List_GetNthValidEntry(uStack_30);
          if ((piVar5 != (int *)0x0) && (cVar2 = Tree_IsAncestorOf(DAT_01957a30), cVar2 != '\0')) {
            (**(code **)(*piVar5 + 0xe8))();
          }
          (**(code **)(*(int *)this + 100))(&uStack_1c);
          piVar7 = DAT_01959e34;
          if (DAT_01959e34 == (int *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_01959e34 == (int *)0x0) {
              if ((DAT_01959e30 & 1) == 0) {
                DAT_01959e30 = DAT_01959e30 | 1;
                piStack_4 = DAT_01959e34;
                LockFreeList_Push(1,"srm:playerroundstart");
                piStack_4 = (int *)0xffffffff;
              }
              DAT_01959e34 = &DAT_01959e24;
            }
            piVar7 = DAT_01959e34;
            CritSection_ReleaseRef();
          }
          iVar1 = *piVar7;
          if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
              (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
            uVar12 = *(undefined4 *)(this + 200);
            iVar1 = piVar5[0x89];
            uVar8 = uStack_1c;
            uVar9 = uStack_18;
            uVar10 = uStack_14;
            uVar11 = uStack_10;
            uVar6 = Stats_GetCounterByIndex(0);
            Log_PrintFormatted(piVar7,"%S,%d,%0I64x%0I64x,%d",iVar1,uVar6,uVar8,uVar9,uVar10,uVar11,
                               uVar12);
          }
          uStack_30 = uStack_30 + 1;
        } while (uStack_30 < iVar4);
      }
      iStack_2c = iStack_2c + 1;
    } while (iStack_2c < iVar3);
  }
  ExceptionList = local_c;
  return;
}



// 008b8820  sr::srGameTypeSPRaceData::vf00

srGameTypeSPRaceData * __thiscall
sr::srGameTypeSPRaceData::vf00(srGameTypeSPRaceData *this,byte param_2)

{
  *(undefined ***)this = vftable;
  srGameTypeRaceData::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008b8850  sr::srGameTypeSPRaceData::vf01

void __thiscall
sr::srGameTypeSPRaceData::vf01
          (srGameTypeSPRaceData *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e20);
  srGameTypeRaceData::vf01((srGameTypeRaceData *)this,param_2,uVar1,param_4);
  return;
}



// 008b8880  sr::srGameTypeRaceData::vf02
// (thunk/external - skipped)

// 008b8890  sr::srGameTypeSP::ctor_dtor

srGameTypeSP * __thiscall sr::srGameTypeSP::ctor_dtor(srGameTypeSP *this,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x398) = 0;
  *(undefined4 *)(this + 0x3a0) = 0;
  *(undefined4 *)(this + 0x3a4) = 0;
  *(undefined4 *)(this + 0x3a0) = DAT_01277b08;
  *(undefined4 *)(this + 0x3a4) = DAT_01277b0c;
  this[0x3a8] = (srGameTypeSP)0x1;
  return this;
}



// 008b88e0  sr::srGameTypeSP::vf36

undefined1 __thiscall sr::srGameTypeSP::vf36(srGameTypeSP *this,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = srGameType::vf36((srGameType *)this,param_2);
  if (cVar1 == '\0') {
    cVar1 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar1 != '\0') {
      piVar2 = (int *)Table_GetValueByWordKey2();
      if (piVar2 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar2 + 0xdc))();
        if (cVar1 == '\0') {
          return 0;
        }
      }
      Weapon_RefreshOrderForm();
    }
  }
  return 1;
}



// 008b8940  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64234;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104fe4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srGameTypeSPRaceData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01953fe4,0x11,0x272,8,&DAT_00f5b418);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008b8500;
  DAT_01959e20 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008b8a70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64274;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104fe4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srGameTypeSP");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959e1c = ctor_dtor(local_24,DAT_01953fdc,0x11,0xaa,0x22,&DAT_00f5b414,&LAB_008b8a40,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008b8b70  sr::srGameTypeSP::vf25

void __thiscall sr::srGameTypeSP::vf25(srGameTypeSP *this)

{
  char cVar1;
  int *piVar2;
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;
  
  local_10 = DAT_01279074 + 0x9c;
  local_c = 0;
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while (piVar2 != (int *)0x0) {
    Pool_ReleaseNodes();
    cVar1 = Tree_IsAncestorOf(DAT_01957a30);
    if ((cVar1 != '\0') && (piVar2[0x4a] != 0)) {
      Class_SetHandle(0);
      (**(code **)(*piVar2 + 0x8c))(local_14);
    }
    piVar2 = (int *)Cache_FindNextEntry();
  }
  srGameType::vf25((srGameType *)this);
  return;
}



// 008b8c10  sr::srGameTypeSP::vf13

void __thiscall sr::srGameTypeSP::vf13(srGameTypeSP *this)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStackY_c8 [128];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e64298;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_c8 + 0x88));
  uStack_c = 0;
  srGameType::vf13((srGameType *)this);
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    iVar1 = (&g_HandleTable)[(piVar3[0x47] & 0xffffU) * 2];
    if ((((&g_HandleTable_check)[(piVar3[0x47] & 0xffffU) * 2] == piVar3[0x47]) && (iVar1 != 0)) &&
       (cVar2 = Tree_IsAncestorOf(DAT_019579e8), cVar2 != '\0')) {
      uVar4 = *(uint *)(iVar1 + 0x1c) & 0xffff;
      uVar5 = (&g_HandleTable)[uVar4 * 2];
      if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(iVar1 + 0x1c)) {
        uVar5 = 0;
      }
      cVar2 = Obj_IsValueBelowThreshold(uVar5);
      if (cVar2 == '\0') {
        (**(code **)(*piVar3 + 0x148))(1);
      }
    }
    piVar3 = (int *)Cache_FindNextEntry();
  }
  uStack_c = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_14;
  return;
}



// 008b8d70  Global_ReleaseSingleton6

/* AI name (med): release vfunc on global object, clears pointer */

void Global_ReleaseSingleton6(void)

{
  if (DAT_01959e3c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e3c)(1);
  }
  DAT_01959e3c = (undefined4 *)0x0;
  return;
}



// 008b8da0  sr::sitAware::vf0E

void __thiscall sr::sitAware::vf0E(void)

{
  return;
}



// 008b8db0  sr::sitAware::vf0F

void __thiscall sr::sitAware::vf0F(void)

{
  return;
}



// 008b8dc0  sr::sitAware::vf10

void __thiscall sr::sitAware::vf10(void)

{
  return;
}



// 008b8dd0  sr::sitAware::vf11

void __thiscall sr::sitAware::vf11(void)

{
  return;
}



// 008b9240  Table_CheckThresholdEntry

/* AI guess (low): Table_CheckThresholdEntry - indexed table lookup compared against threshold
   AI name (med): indexed table lookup compared against threshold */

uint Table_CheckThresholdEntry(int param_1,uint *param_2)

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



// 008b92b0  Obj_CullIfSceneAvailable

/* AI guess (low): Unk_Calls_8a3160 - Calls two helpers, purpose unclear
   AI name (med): calls scene cull helper when available, mode 0x6b */

void Obj_CullIfSceneAvailable(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Global_GetDat01959DE8();
  if (iVar1 != 0) {
    iVar1 = param_1 + 0x224;
    param_1 = param_1 + 0x128;
    uVar2 = 0x6b;
    Global_GetDat01959DE8(0x6b,param_1,iVar1);
    Scene_CullExpiredEntries(uVar2,param_1,iVar1);
  }
  return;
}



// 008b92e0  Scene_CullIfAvailable

/* AI guess (low): Wrap_ForwardIfAvailable - calls helper only when available
   AI guess (low): Obj_CullIfSceneAvailableB - same as 008b92b0 with mode 0x6c
   AI name (med): calls cull helper only when scene object exists */

void Scene_CullIfAvailable(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Global_GetDat01959DE8();
  if (iVar1 != 0) {
    iVar1 = param_1 + 0x224;
    param_1 = param_1 + 0x128;
    uVar2 = 0x6c;
    Global_GetDat01959DE8(0x6c,param_1,iVar1);
    Scene_CullExpiredEntries(uVar2,param_1,iVar1);
  }
  return;
}



// 008b9390  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e642c9;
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



// 008b9410  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e642f9;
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



// 008b94f0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64329;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 008b9610  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 8) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 8,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105030,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008b96a0  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x10) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 << 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105030,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008b9730  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x10) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 << 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105030,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008b98a0  Class_ResetBuffer4

/* AI name (med): Frees buffer at +8 and zeroes */

void Class_ResetBuffer4(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 008b98c0  sr::sitAware::vf01

void __thiscall sr::sitAware::vf01(sitAware *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_EBX;
  int iVar2;
  undefined1 auStackY_e0 [128];
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e3c);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x10,8);
    (**(code **)(*param_2 + 0x18))(this + 0x20,8);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(auStackY_e0 + 0xdc,4);
      iVar2 = 0;
      if (0 < unaff_EBX) {
        do {
          (**(code **)(*param_2 + 0x18))(*(int *)(this + 0x7c) + iVar2 * 8,8);
          iVar2 = iVar2 + 1;
        } while (iVar2 < unaff_EBX);
      }
    }
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x28,4);
      (**(code **)(*param_2 + 0x18))(this + 0x2c,4);
      (**(code **)(*param_2 + 0x18))(this + 0x34,4);
      (**(code **)(*param_2 + 0x18))(this + 0x30,4);
      (**(code **)(*param_2 + 0x18))(this + 0x38,8);
      (**(code **)(*param_2 + 0x18))(this + 0x40,8);
      (**(code **)(*param_2 + 0x18))(this + 0x48,4);
      (**(code **)(*param_2 + 0x18))(this + 0x4c,4);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x50,4);
    }
  }
  return;
}



// 008b9a10  sr::sitAware::vf02

void __thiscall sr::sitAware::vf02(sitAware *this,int *param_2,int param_3)

{
  int iVar1;
  undefined1 auStackY_dc [128];
  int iVar2;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    iVar2 = 8;
    (**(code **)(*param_2 + 0x1c))(this + 0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x20,8);
    (**(code **)(*param_2 + 0x1c))(auStackY_dc + 0xd4,4);
    iVar1 = 0;
    if (0 < iVar2) {
      do {
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x7c) + iVar1 * 8,8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar2);
    }
    (**(code **)(*param_2 + 0x1c))(this + 0x28,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x2c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x34,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x30,4);
    Obj_CallVirt1CArg8(param_2,this + 0x38);
    Obj_CallVirt1CArg8(param_2,this + 0x40);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x4c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x50,4);
  }
  return;
}



// 008b9b30  Scene_FindUniqueMatch

/* AI name (med): Scans scene entities for single matching match */

void Scene_FindUniqueMatch(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  int *local_14;
  int iStack_10;
  
  local_14 = (int *)0x0;
  iVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iStack_10 = 0;
  if (iVar2 < 1) {
    return;
  }
  do {
    iVar3 = HandleTable_ResolveIndexed(iStack_10);
    if (iVar3 != 0) {
      iVar3 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          piVar4 = (int *)List_GetNthValidEntry(iVar5);
          cVar1 = (**(code **)(*piVar4 + 0x4c))();
          if ((cVar1 != '\0') && (cVar1 = Tree_IsAncestorOf(DAT_01957a30), cVar1 != '\0')) {
            if (local_14 == (int *)0x0) {
              *(int *)(in_ECX + 0x1c) = piVar4[1];
              local_14 = piVar4;
            }
            else if (local_14[0x4a] != piVar4[0x4a]) {
              *(undefined4 *)(in_ECX + 0x1c) = 0;
              return;
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
    }
    iStack_10 = iStack_10 + 1;
  } while (iStack_10 < iVar2);
  return;
}



// 008b9c20  Pool_AnyEntryPassesCallback

/* AI guess (low): Unk_ProcessWithCallbacks - Several helper and callback calls
   AI name (med): iterates pool entries with callbacks, returns on match */

undefined4 Pool_AnyEntryPassesCallback(undefined4 param_1)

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
          if ((cVar1 != '\0') && (cVar1 = Sound_CheckedPairsExclusive(param_1), cVar1 != '\0')) {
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



// 008b9ce0  Search_FindMatchingEntry

/* AI guess (low): Search_FindMatchingEntry - scans entries for predicate match
   AI name (med): scans entries for predicate match */

undefined4 Search_FindMatchingEntry(undefined4 param_1)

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
          if ((cVar1 != '\0') && (cVar1 = Stub_ReturnFalse(param_1), cVar1 != '\0')) {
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



// 008b9da0  Obj_GetChildValue

/* AI guess (low): Obj_GetChildValue - calls helper, returns sub-object value
   AI name (med): calls helper, returns sub-object value */

undefined4 Obj_GetChildValue(int param_1)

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



// 008b9dd0  Getter_LookupMapValueByHandle

/* AI guess (low): Getter_LookupFieldValue - looks up object, returns field value
   AI guess (low): Getter_LookupFieldValueB - same lookup as 008b9da0
   AI name (med): handle lookup then two-byte map lookup */

undefined4 Getter_LookupMapValueByHandle(int param_1)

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



// 008b9e00  Registry_GetFieldAt0x128

/* AI name (med): Looks up key, returns value plus offset 0x128 */

undefined4 Registry_GetFieldAt0x128(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar2 = Map_LookupTwoByteKey((&g_HandleTable)[uVar1 * 2] + 0x128);
    return uVar2;
  }
  return 0;
}



// 008b9e60  Class_UpdateAndDispatch

/* AI guess (low): Class_UpdateAndDispatch - calls update helpers and conditional virtual dispatch
   AI name (med): calls update helpers, conditional virtual dispatch */

void Class_UpdateAndDispatch(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = DAT_0127905c;
  Global_GetDat01959DE8();
  Pipeline_UpdateEntries();
  (**(code **)(*in_ECX + 0x3c))();
  if (*(char *)(iVar1 + 0x5b) == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x008b9e8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x44))();
  return;
}



// 008b9ea0  Table_UpdateEntryFromQuery

/* AI guess (low): Table_UpdateEntryFromQuery - updates indexed table entry from virtual query
   AI name (med): updates indexed table entry from virtual query */

void Table_UpdateEntryFromQuery(int param_1,int *param_2)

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



// 008ba010  Class_QueueSlotEvents

/* WARNING: Removing unreachable block (ram,0x008ba18c) */
/* AI guess (low): Class_QueueSlotEvents - iterates objects, queues events with float constants
   AI name (med): iterates objects, queues events with float constants */

void Class_QueueSlotEvents
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
                (cVar1 = Sound_CheckedPairsExclusive(param_1), cVar1 == '\0')) &&
               (((&g_HandleTable_check)[(piVar4[0x1a4] & 0xffffU) * 2] == piVar4[0x1a4] &&
                ((&g_HandleTable)[(piVar4[0x1a4] & 0xffffU) * 2] != 0)))) {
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



// 008ba230  Loop_DispatchFilteredEntities

/* AI guess (low): Loop_DispatchFilteredEntities - loops entities filtered by flags, calls dispatch
   helper
   AI name (med): loops entities filtered by flags, calls dispatch helper */

void Loop_DispatchFilteredEntities
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
                (cVar1 = Sound_CheckedPairsExclusive(), cVar1 == '\0')) &&
               (((&g_HandleTable_check)[(piVar4[0x1a4] & 0xffffU) * 2] == piVar4[0x1a4] &&
                ((&g_HandleTable)[(piVar4[0x1a4] & 0xffffU) * 2] != 0)))) {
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



// 008ba360  Units_BroadcastToMatching

/* AI guess (low): Units_BroadcastToMatching - Iterates units and forwards event when filters pass
   AI name (med): iterates units, forwards event when filters pass */

void Units_BroadcastToMatching
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
                (cVar1 = Sound_CheckedPairsExclusive(), cVar1 == '\0')) &&
               (((&g_HandleTable_check)[(piVar4[0x1a4] & 0xffffU) * 2] == piVar4[0x1a4] &&
                ((&g_HandleTable)[(piVar4[0x1a4] & 0xffffU) * 2] != 0)))) {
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



// 008ba490  Scene_ForEachNotifyState

/* AI name (med): iterates scene objects, notifies matching state */

void Scene_ForEachNotifyState
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8)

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
                (cVar1 = Sound_CheckedPairsExclusive(), cVar1 == '\0')) &&
               (((&g_HandleTable_check)[(piVar4[0x1a4] & 0xffffU) * 2] == piVar4[0x1a4] &&
                ((&g_HandleTable)[(piVar4[0x1a4] & 0xffffU) * 2] != 0)))) {
              Components_NotifyByOwner(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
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



// 008ba5d0  Ctl_RefreshIfEnabled

/* AI guess (low): Ctl_RefreshIfEnabled - checks entry flags, calls refresh helpers
   AI name (med): checks entry flags, calls refresh helpers */

void Ctl_RefreshIfEnabled(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(param_1 + 0xf90) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(param_1 + 0xf90)) && (piVar1 != (int *)0x0))
      && (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) &&
     ((cVar2 = (**(code **)(*piVar1 + 0x4c))(), cVar2 != '\0' &&
      (iVar4 = IdTable_LookupValue(), iVar4 != 0)))) {
    Find_ObjectByKey(6);
    Class_InitTimestamp();
  }
  return;
}



// 008ba660  Trigger_CheckAndFire

/* AI guess (low): Trigger_CheckAndFire - checks virtual predicates, then calls FUN_0078e260
   AI name (med): checks virtual predicates, then fires trigger helper */

void Trigger_CheckAndFire(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(param_1 + 0xf90) & 0xffff;
  piVar1 = (int *)(&g_HandleTable)[uVar3 * 2];
  if (((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(param_1 + 0xf90)) && (piVar1 != (int *)0x0))
      && (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) &&
     (((cVar2 = Query_FindNearEntryByRadius(*(undefined4 *)(in_ECX + 0x50)), cVar2 == '\0' &&
       (cVar2 = (**(code **)(*piVar1 + 0x4c))(), cVar2 != '\0')) &&
      (iVar4 = IdTable_LookupValue(), iVar4 != 0)))) {
    Find_ObjectByKey(6);
    Obj_SetTimestampNow();
  }
  return;
}



// 008baab0  Buffer_MoveDataTo8

/* AI name (med): memmove 8-byte elements to new position, updates end */

void Buffer_MoveDataTo8(undefined4 *param_1,void *param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8) - (int)param_3 >> 3;
    _DstSize = iVar1 * 8;
    if (0 < iVar1) {
      memmove_s(param_2,_DstSize,param_3,_DstSize);
    }
    *(void **)(in_ECX + 8) = (void *)(_DstSize + (int)param_2);
  }
  *param_1 = param_2;
  return;
}



// 008bab50  Vec_FreeAndClearD

/* AI name (med): frees buffer and zeroes pointers */

void Vec_FreeAndClearD(void)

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



// 008babd0  Vector_ReserveChecked

/* AI name (med): length_error and bad_alloc checks on reserve */

undefined4 Vector_ReserveChecked(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0xfffffff < param_1) {
    uVar1 = std::length_error::ctor_dtor();
  }
  iVar2 = std::bad_alloc::ctor_dtor(param_1,uVar1);
  *(int *)(in_ECX + 4) = iVar2;
  *(int *)(in_ECX + 8) = iVar2;
  *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
  return 1;
}



// 008baeb0  Copy_Records12

/* AI name (med): copies 12-byte records in loop */

void Copy_Records12(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 008baee0  Copy_Records12Bytes

/* AI name (med): copies twelve-byte records in loop */

void Copy_Records12Bytes(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 008baf10  Pool_RebalanceChannels

/* AI guess (low): Pool_RebalanceChannels - Iterates channels with counts, truncated body
   AI name (med): iterates channels with counts, truncated body */

void Pool_RebalanceChannels(void)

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
                    Loop_DispatchFilteredEntities(0,3,&iStack_98,1,0xbff0000000000000);
                    iStack_44 = 0xffffffff;
                    if ((iStack_98 != 0) &&
                       (LVar8 = InterlockedDecrement((LONG *)(iStack_98 + -4)), LVar8 == 0)) {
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
                  Mem_FreeOrRelease(iStack_94 + -4,DAT_011e86d8);
                }
                Loop_DispatchFilteredEntities(iVar2,3,&iStack_90,1,0xbff0000000000000);
                if (iVar6 != *(int *)(in_ECX + 0x54) + -1) {
                  iVar4 = iVar4 + -1;
                }
                iStack_44 = 0xffffffff;
                if ((iStack_90 != 0) &&
                   (LVar8 = InterlockedDecrement((LONG *)(iStack_90 + -4)), LVar8 == 0)) {
                  Mem_FreeOrRelease(iStack_90 + -4,DAT_011e86d8);
                }
              }
              else {
                iVar7 = iVar6;
                if (iVar6 < *(int *)(in_ECX + 0x54) + -1) {
                  do {
                    *(undefined4 *)(*(int *)(in_ECX + 0x5c) + iVar7 * 4) =
                         *(undefined4 *)(*(int *)(in_ECX + 0x5c) + 4 + iVar7 * 4);
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < *(int *)(in_ECX + 0x54) + -1);
                }
                *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + -1;
                iVar6 = iVar6 + -1;
              }
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(in_ECX + 0x54));
        }
        for (; 0 < iVar4; iVar4 = iVar4 + -1) {
          WString_Assign();
          iStack_44 = 7;
          Loop_DispatchFilteredEntities(0,3,&local_8c,1,0xbff0000000000000);
          iStack_44 = 0xffffffff;
          if ((local_8c != (int *)0x0) && (LVar8 = InterlockedDecrement(local_8c + -1), LVar8 == 0))
          {
            Mem_FreeOrRelease(local_8c + -1,DAT_011e86d8);
          }
        }
      }
      ExceptionList = local_4c;
      return;
    }
    piVar5 = (int *)Cache_FindNextEntry();
    local_8c = piVar5;
    if ((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x80))(), cVar3 != '\0')) {
      iVar4 = *(int *)(in_ECX + 0x54);
      iVar6 = 0;
      if (1.0 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(piVar5 + 0x48)) {
        if (0 < iVar4) {
          puVar9 = *(undefined4 **)(in_ECX + 0x5c);
          do {
            if ((int *)*puVar9 == piVar5) {
              if (-1 < iVar6) {
                iVar4 = *(int *)(*(int *)(in_ECX + 0x6c) + iVar6 * 4);
                if (iVar6 < *(int *)(in_ECX + 0x54) + -1) {
                  iVar7 = iVar6;
                  do {
                    *(undefined4 *)(*(int *)(in_ECX + 0x5c) + iVar7 * 4) =
                         *(undefined4 *)(*(int *)(in_ECX + 0x5c) + 4 + iVar7 * 4);
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < *(int *)(in_ECX + 0x54) + -1);
                }
                *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + -1;
                iVar7 = iVar6;
                if (iVar6 < *(int *)(in_ECX + 100) + -1) {
                  do {
                    *(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar7 * 4) =
                         *(undefined4 *)(*(int *)(in_ECX + 0x6c) + 4 + iVar7 * 4);
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < *(int *)(in_ECX + 100) + -1);
                }
                *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
                if ((iVar6 == 0) && (iVar4 == 0)) {
                  WString_Assign();
                  iStack_44 = iVar4;
                  FUN_00455500(&iStack_94,&iStack_90,piVar5 + 0x89);
                  iStack_44 = CONCAT31(iStack_44._1_3_,2);
                  StrBuf_Release();
                  Loop_DispatchFilteredEntities(piVar5,3,&iStack_94,0,0xbff0000000000000);
                  iStack_44 = 0xffffffff;
                  StrBuf_Release();
                }
              }
              break;
            }
            iVar6 = iVar6 + 1;
            puVar9 = puVar9 + 1;
          } while (iVar6 < iVar4);
        }
      }
      else {
        if (0 < iVar4) {
          puVar9 = *(undefined4 **)(in_ECX + 0x5c);
          do {
            if ((int *)*puVar9 == piVar5) {
              if (-1 < iVar6) goto LAB_008bb262;
              break;
            }
            iVar6 = iVar6 + 1;
            puVar9 = puVar9 + 1;
          } while (iVar6 < iVar4);
        }
        iVar4 = 0;
        if (0 < *(int *)(in_ECX + 100)) {
          do {
            piVar1 = (int *)(*(int *)(in_ECX + 0x6c) + iVar4 * 4);
            *piVar1 = *piVar1 + 1;
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(in_ECX + 100));
        }
        iVar6 = *(int *)(in_ECX + 0x54);
        iVar4 = iVar6 + 1;
        if (*(int *)(in_ECX + 0x58) < iVar4) {
          *(int *)(in_ECX + 0x58) = iVar4;
        }
        if ((*(int *)(in_ECX + 0x60) < iVar4) &&
           (iVar4 = *(int *)(in_ECX + 0x58), iVar4 != *(int *)(in_ECX + 0x60))) {
          if (iVar4 < 1) {
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x5c),DAT_011e86d8);
            *(undefined4 *)(in_ECX + 0x5c) = 0;
          }
          else {
            iVar7 = std::bad_alloc::ctor_dtor();
            if (*(int *)(in_ECX + 0x5c) != 0) {
              iVar2 = *(int *)(in_ECX + 0x60);
              if (iVar6 < *(int *)(in_ECX + 0x60)) {
                iVar2 = iVar6;
              }
              while (iVar2 != 0) {
                *(undefined4 *)(iVar7 + (iVar2 + -1) * 4) =
                     *(undefined4 *)(*(int *)(in_ECX + 0x5c) + -4 + iVar2 * 4);
                iVar2 = iVar2 + -1;
              }
              Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x5c),DAT_011e86d8);
            }
            *(int *)(in_ECX + 0x5c) = iVar7;
          }
          *(int *)(in_ECX + 0x60) = iVar4;
          piVar5 = local_8c;
        }
        *(int *)(in_ECX + 0x54) = iVar6 + 1;
        *(int **)(*(int *)(in_ECX + 0x5c) + iVar6 * 4) = piVar5;
        iVar6 = *(int *)(in_ECX + 100);
        iVar4 = iVar6 + 1;
        if (*(int *)(in_ECX + 0x68) < iVar4) {
          *(int *)(in_ECX + 0x68) = iVar4;
        }
        if ((*(int *)(in_ECX + 0x70) < iVar4) &&
           (local_8c = *(int **)(in_ECX + 0x68), local_8c != *(int **)(in_ECX + 0x70))) {
          if ((int)local_8c < 1) {
            Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x6c),DAT_011e86d8);
            *(undefined4 *)(in_ECX + 0x6c) = 0;
          }
          else {
            iVar7 = std::bad_alloc::ctor_dtor();
            if (*(int *)(in_ECX + 0x6c) != 0) {
              iVar2 = *(int *)(in_ECX + 0x70);
              if (iVar6 < *(int *)(in_ECX + 0x70)) {
                iVar2 = iVar6;
              }
              while (iVar2 != 0) {
                *(undefined4 *)(iVar7 + (iVar2 + -1) * 4) =
                     *(undefined4 *)(*(int *)(in_ECX + 0x6c) + -4 + iVar2 * 4);
                iVar2 = iVar2 + -1;
              }
              Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x6c),DAT_011e86d8);
            }
            *(int *)(in_ECX + 0x6c) = iVar7;
          }
          *(int **)(in_ECX + 0x70) = local_8c;
        }
        *(int *)(in_ECX + 100) = iVar4;
        *(undefined4 *)(*(int *)(in_ECX + 0x6c) + iVar6 * 4) = 0;
      }
    }
LAB_008bb262:
    Pool_ReleaseNodes();
    iVar4 = Cache_FindNextEntry();
  } while( true );
}



// 008bb4f0  Buf_FreeAndResetB

/* AI guess (low): Class_FreeAndClearB - frees first field and zeroes three fields
   AI guess (low): Class_FreeMemberIfSet6 - frees first field and zeroes three fields
   AI name (med): frees first field and zeroes three fields */

void Buf_FreeAndResetB(void)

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



// 008bb550  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  _DstSize = iVar1 * 8;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 008bb5b0  Copy_QuadWordRange

/* AI name (med): Copies 8-byte pairs from range to output */

void Copy_QuadWordRange(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (param_1 != param_2) {
    puVar2 = param_3;
    puVar3 = param_1;
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 2;
      *puVar2 = uVar1;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)((int)param_1 + (8 - (int)param_3) + (int)puVar2)
      ;
      puVar2 = puVar2 + 2;
    } while (puVar3 != param_2);
  }
  return;
}



// 008bb5e0  Array_CopyVec3Pairs

/* AI name (med): Copies 0x10-stride pairs forward between ranges */

void Array_CopyVec3Pairs(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
  }
  return;
}



// 008bb610  Array_CopyBackward10

/* AI name (med): copies 0x10-byte records backward */

void Array_CopyBackward10(int param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = param_2 - (int)param_3;
    do {
      puVar1 = (undefined8 *)(param_2 + -0x10);
      param_2 = param_2 + -0x10;
      puVar2 = param_3 + -2;
      *puVar2 = *puVar1;
      *(undefined4 *)(param_3 + -1) = *(undefined4 *)(iVar3 + 8 + (int)puVar2);
      param_3 = puVar2;
    } while (param_2 != param_1);
  }
  return;
}



// 008bb670  Algo_CopyElements12

/* AI name (med): Copies 12-byte elements over a count */

void Algo_CopyElements12(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 008bb6d0  Obj_ShutdownAndRelease

/* AI guess (low): Obj_ShutdownAndRelease - Runs teardown hooks and conditional release calls
   AI name (med): runs teardown hooks and conditional release calls */

void Obj_ShutdownAndRelease(void)

{
  int iVar1;
  ParamErrorBase *pPVar2;
  int *in_ECX;
  int *piVar3;
  
  if ((char)in_ECX[6] == '\0') {
    piVar3 = in_ECX + 4;
    *(undefined1 *)(in_ECX + 6) = 1;
    pPVar2 = (ParamErrorBase *)Global_GetDat01959DE8(piVar3);
    Connect::ParamErrorBase::ctor_dtor(pPVar2,piVar3);
  }
  Scene_FindUniqueMatch();
  iVar1 = DAT_0127905c;
  (**(code **)(*in_ECX + 0x38))();
  if (*(char *)(iVar1 + 0x5b) != '\0') {
    (**(code **)(*in_ECX + 0x40))();
  }
  Pool_RebalanceChannels();
  return;
}



// 008bb720  Fill_8ByteRepeat

/* AI name (med): writes repeated 8-byte values to buffer */

undefined8 * Fill_8ByteRepeat(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// 008bb750  Vec_CopyPairRange

/* AI name (med): copies pair-sized elements over range */

void Vec_CopyPairRange(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int in_ECX;
  undefined8 *puVar4;
  
  if (param_2 != param_3) {
    puVar2 = *(undefined8 **)(in_ECX + 8);
    puVar3 = param_2;
    if (param_3 != puVar2) {
      puVar4 = param_3;
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 2;
        *puVar3 = uVar1;
        *(undefined4 *)(puVar3 + 1) =
             *(undefined4 *)((int)param_3 + (8 - (int)param_2) + (int)puVar3);
        puVar3 = puVar3 + 2;
      } while (puVar4 != puVar2);
    }
    *(undefined8 **)(in_ECX + 8) = puVar3;
  }
  *param_1 = param_2;
  return;
}



// 008bb7a0  Vector_ClearAndFreeC

/* AI name (med): Frees element buffer if set, zeroes fields */

void Vector_ClearAndFreeC(void)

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



// 008bb870  Wrap_CopyRecords12

/* AI guess (low): Wrap_Unk008baee0 - single call wrapper
   AI name (med): forwards to 12-byte record copy helper */

void Wrap_CopyRecords12(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Records12Bytes(param_1,param_2,param_3);
  return;
}



// 008bb8a0  Vec_InsertRangeQwords

/* AI name (med): vector insert of 8-byte elements with growth */

void Vec_InsertRangeQwords(int param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 local_8;
  
  local_8 = *param_3;
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0xc) - iVar5 >> 3;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    if (0x1fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    if (uVar4 < iVar1 + param_2) {
      if (0x1fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (uVar4 < iVar1 + param_2) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 3;
        }
        uVar4 = iVar5 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar4,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = Fill_8ByteRepeat(uVar2,param_2,&local_8);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (iVar5 != 0) {
        Mem_FreeOrRelease(iVar5,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar4 * 8;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar3) * 8;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar5 = param_2 * 8;
    if ((uint)(iVar1 - param_1 >> 3) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      Fill_8ByteRepeat(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_8
                      );
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Fill_QwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -8,&local_8);
      return;
    }
    iVar3 = iVar1 + param_2 * -8;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Fill_QwordRange(param_1,iVar5 + param_1,&local_8);
  }
  return;
}



// 008bba70  Buffer_Reset

/* AI name (med): frees buffer and zeroes three fields */

void Buffer_Reset(void)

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



// 008bbaa0  Vec16_CopyFromRange

/* AI guess (low): Unk_Vector_008bbaa0 - length_error check then one helper
   AI name (med): length check then copies 16-byte records */

void Vec16_CopyFromRange(int param_1)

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



// 008bbb55  Catch_All@008bbb55

void Catch_All_008bbb55(void)

{
  Vector_ClearAndFreeC();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008bbb70  Vec_EmplaceIndex16

/* AI guess (low): Wrap_IndexAfterForward - forwards to FUN_008bb670, returns computed index
   AI name (med): forwards to copy helper, returns base plus index */

int Vec_EmplaceIndex16(int param_1,int param_2,undefined4 param_3)

{
  Algo_CopyElements12(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 008bbbe0  Vector_CopyAssignRecords16

/* AI name (med): copy-assigns 16-byte records with reallocation */

void Vector_CopyAssignRecords16(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  
  iVar2 = param_1;
  if (in_ECX == param_1) {
    return;
  }
  iVar7 = *(int *)(param_1 + 4);
  if (iVar7 != 0) {
    uVar8 = *(int *)(param_1 + 8) - iVar7 >> 4;
    if (uVar8 != 0) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(in_ECX + 8) - iVar1 >> 4;
      }
      if (uVar8 <= uVar4) {
        Copy_QuadWordRange(iVar7,*(int *)(param_1 + 8),iVar1);
        if (*(int *)(iVar2 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 4) * 0x10 + *(int *)(in_ECX + 4);
        return;
      }
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(in_ECX + 0xc) - iVar1 >> 4;
      }
      if (uVar8 <= uVar4) {
        if (iVar1 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 4;
        }
        iVar5 = iVar5 * 0x10 + iVar7;
        Copy_QuadWordRange(iVar7,iVar5,iVar1);
        uVar6 = Wrap_CopyRecords12(iVar5,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar6;
        return;
      }
      if (iVar1 != 0) {
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      if (*(int *)(iVar2 + 4) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 4;
      }
      cVar3 = Vector_ReserveChecked(iVar7);
      if (cVar3 == '\0') {
        return;
      }
      uVar6 = Wrap_CopyRecords12(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                                 *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar6;
      return;
    }
  }
  Vec_CopyPairRange(&param_1,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  return;
}



// 008bbd20  Obj_ForwardIfNonNull

/* AI guess (low): Obj_ForwardIfNonNull - forwards argument to helper when pointer nonzero
   AI name (med): forwards argument to helper when pointer nonzero */

void Obj_ForwardIfNonNull(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e643d1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    Vec16_CopyFromRange(param_2);
  }
  ExceptionList = local_c;
  return;
}



// 008bbd80  Dtor_ClearAndFreeVector_008bbd80

/* AI name (med): frees buffer, zeroes vector, optional delete */

void Dtor_ClearAndFreeVector_008bbd80(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008bbe00  Vec_ResizeRecords8

/* AI name (med): resizes vector of 8-byte records */

void Vec_ResizeRecords8(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 3;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    Vec_InsertRangeQwords(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 3))) {
    Buffer_MoveDataTo8(&param_1,iVar2 + param_1 * 8,*(int *)(in_ECX + 8));
  }
  return;
}



// 008bbe70  Wrap_CopyRecords12Bytes

/* AI guess (low): Wrap_Call8BAEE0 - thin wrapper calling one routine
   AI guess (low): Wrap_CopyRecords12B - thin wrapper over 12-byte record copy
   AI name (high): forwards to 12-byte record copy helper */

void Wrap_CopyRecords12Bytes(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Records12Bytes(param_1,param_2,param_3);
  return;
}



// 008bbf90  Vec16_Insert

/* AI name (med): inserts 16-byte elements with growth */

void Vec16_Insert(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_34;
  undefined8 local_24;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e643f0;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = *(undefined4 *)(param_3 + 1);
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
      iVar5 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = Copy_Records12Bytes(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Vec_EmplaceIndex16(uVar3,param_2,&local_24);
      Copy_Records12Bytes(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      Wrap_CopyRecords12Bytes(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Vec_EmplaceIndex16(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),
                         &local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Array_CopyVec3Pairs(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Wrap_CopyRecords12Bytes(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Array_CopyBackward10(param_1,iVar5,iVar2);
    Array_CopyVec3Pairs(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 008bc10f  Catch_All@008bc10f

void Catch_All_008bc10f(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008bc11e  Catch_All@008bc11e

void Catch_All_008bc11e(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008bc220  Range_ForEachStride16

/* AI guess (low): Range_ForEachStride16 - loops range calling FUN_008bbbe0
   AI name (med): loops 16-byte stride range calling assign helper */

void Range_ForEachStride16(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    Vector_CopyAssignRecords16(param_3);
  }
  return;
}



// 008bc250  Array_ReverseSwap16

/* AI name (med): Swaps 16-byte records walking backward */

void Array_ReverseSwap16(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    uVar1 = *(undefined4 *)(param_3 + -0xc);
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_2 + -0xc) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + -8);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_2 + -8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + -4);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    *(undefined4 *)(param_2 + -4) = uVar1;
    param_3 = param_3 + -0x10;
  }
  return;
}



// 008bc2a0  Obj_ResetOwnedBuffer

/* AI name (med): Frees owned buffer at +4 and zeroes fields */

void Obj_ResetOwnedBuffer(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(param_1 + 4),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// 008bc2e0  Array_SwapRecords16

/* AI name (med): swaps sixteen-byte records with another array */

int Array_SwapRecords16(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e64429;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      Vec16_CopyFromRange(local_2c);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (local_28 != 0) {
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 008bc376  Catch_All@008bc376

void Catch_All_008bc376(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    Obj_ResetOwnedBuffer(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008bc3d0  Vector_ResizeFill16

/* AI name (med): Resizes 16-byte element vector, fills new entries */

void Vector_ResizeFill16(uint param_1,undefined1 param_2)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    Vec16_Insert(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    Vec_CopyPairRange(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// 008bc440  Wrap_ReverseSwap16

/* AI guess (low): Wrap_Call8BC250Zeroed - wrapper calling helper with zero arguments
   AI name (med): calls reverse-swap helper with zero arguments */

void Wrap_ReverseSwap16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_ReverseSwap16(param_1,param_2,param_3,0,0,0);
  return;
}



// 008bc470  Vec_DestroyRange16

/* AI name (med): clears 16-byte records and frees buffers */

void Vec_DestroyRange16(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    if (*(int *)(param_1 + 4) != 0) {
      Mem_FreeOrRelease(*(int *)(param_1 + 4),DAT_011e86d8);
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



// 008bc4e0  Array_ForEachCopyVec16

/* AI guess (low): Wrap_Forward_8bbaa0 - Forwards to FUN_008bbaa0
   AI name (med): loops count calling copy helper per record */

void Array_ForEachCopyVec16(int param_1,int param_2,undefined4 param_3)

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
      Vec16_CopyFromRange(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 008bc54b  Catch_All@008bc54b

void Catch_All_008bc54b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    Obj_ResetOwnedBuffer(iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008bc590  Wrap_Unk_008bc3d0

/* AI name (med): Tiny wrapper around FUN_008bc3d0 */

void Wrap_Unk_008bc3d0(undefined4 param_1)

{
  Vector_ResizeFill16(param_1);
  return;
}



// 008bc5d0  Wrap_SwapRecords16

/* AI guess (low): Wrap_Unk008bc2e0 - Tiny wrapper forwarding three arguments
   AI name (med): forwards three arguments to record swap helper */

void Wrap_SwapRecords16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_SwapRecords16(param_1,param_2,param_3);
  return;
}



// 008bc630  Wrap_DestroyRange16

/* AI guess (low): Wrap_ForwardTwoArgs - Forwards two arguments to helper
   AI name (med): forwards two arguments to range destroy helper */

void Wrap_DestroyRange16(undefined4 param_1,undefined4 param_2)

{
  Vec_DestroyRange16(param_1,param_2);
  return;
}



// 008bc650  Array_ConstructRange16

/* AI name (med): Constructs range with sixteen-byte stride, returns end */

int Array_ConstructRange16(int param_1,int param_2,undefined4 param_3)

{
  Array_ForEachCopyVec16(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 008bc6e0  Vec_EraseRangeStride16

/* AI name (med): Destroys range then shrinks vector by 0x10-byte entries */

void Vec_EraseRangeStride16(int *param_1,int param_2,int param_3)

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
  for (; param_3 != iVar1; param_3 = param_3 + 0x10) {
    Vector_CopyAssignRecords16(param_3);
    iVar2 = iVar2 + 0x10;
  }
  Vec_DestroyRange16(iVar2,*(undefined4 *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = iVar2;
  *param_1 = param_2;
  return;
}



// 008bc750  Vec_InsertN16

/* AI name (med): vector insert with reallocation, 16-byte elements */

void Vec_InsertN16(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_3c;
  undefined1 local_2c [4];
  int local_28;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e64488;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  Vec16_CopyFromRange(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 4;
  }
  if (param_2 != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0xfffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = Array_SwapRecords16(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_ConstructRange16(uVar3,param_2,local_2c);
      local_1c = local_1c & 0xffffff00;
      Array_SwapRecords16(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        Vec_DestroyRange16(iVar2,*(undefined4 *)(in_ECX + 8));
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar5 * 0x10 + iVar1;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar1;
      *(int *)(in_ECX + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(in_ECX + 8);
      if ((uint)((int)(local_1c - param_1) >> 4) < param_2) {
        Wrap_SwapRecords16(param_1,local_1c,param_2 * 0x10 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Array_ConstructRange16
                  (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),local_2c);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
        local_8 = 0;
        Range_ForEachStride16(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_2 * -0x10;
        uVar3 = Wrap_SwapRecords16(iVar2,local_1c,local_1c);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Wrap_ReverseSwap16(param_1,iVar2,local_1c);
        Range_ForEachStride16(param_1,param_2 * 0x10 + param_1,local_2c);
      }
    }
  }
  if (local_28 != 0) {
    Mem_FreeOrRelease(local_28,DAT_011e86d8);
  }
  ExceptionList = local_10;
  return;
}



// 008bc8da  Catch_All@008bc8da

void Catch_All_008bc8da(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  Wrap_DestroyRange16(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008bc967  Catch_All@008bc967

void Catch_All_008bc967(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x10;
  Wrap_DestroyRange16(iVar1 + *(int *)(unaff_EBP + 8),
                      *(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008bc9f0  Vec_DestroyWithCallback

/* AI name (med): Runs callback on elements then frees storage */

void Vec_DestroyWithCallback(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Vec_DestroyRange16(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008bca40  Vector_ResizeElem16

/* AI name (high): resizes vector of 16-byte elements with fill */

void Vector_ResizeElem16(uint param_1,undefined1 param_2,int param_3)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e644b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 4);
  local_4 = 0;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 4;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 4;
    }
    Vec_InsertN16(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    Vec_EraseRangeStride16(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  if (param_3 != 0) {
    Mem_FreeOrRelease(param_3,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 008bcb00  sr::sitAware::ctor_dtor

void __thiscall sr::sitAware::ctor_dtor(sitAware *this)

{
  *(undefined ***)this = vftable;
  DAT_01959e38 = 0;
  if (*(int *)(this + 0x9c) != 0) {
    Vec_DestroyRange16(*(int *)(this + 0x9c),*(undefined4 *)(this + 0xa0),this + 0x98,this);
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x9c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  if (*(int *)(this + 0x8c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x8c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  if (*(int *)(this + 0x7c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x7c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  if (*(int *)(this + 0x6c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x6c),DAT_011e86d8);
  }
  if (*(int *)(this + 0x5c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x5c),DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 008bcc00  sr::sitAware::ctor_dtor

sitAware * __thiscall sr::sitAware::ctor_dtor(sitAware *this)

{
  undefined4 uVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64525;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8();
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  DAT_01959e38 = this;
  *(undefined8 *)(this + 0x20) = 0x4008000000000000;
  *(undefined4 *)(this + 0x2c) = 0x43c80000;
  *(undefined4 *)(this + 0x34) = 0x43c80000;
  local_4 = 5;
  this[0x18] = (sitAware)0x0;
  *(undefined4 *)(this + 0x28) = 3;
  *(undefined4 *)(this + 0x30) = 0x44610000;
  Vec_ResizeRecords8();
  *(undefined4 *)(this + 0x3c) = 0x41c80000;
  *(undefined4 *)(this + 0x40) = 0x41c80000;
  *(undefined4 *)(this + 0x4c) = 0x41c80000;
  *(undefined4 *)(this + 0x38) = 0x41200000;
  *(undefined4 *)(this + 0x44) = 0x447a0000;
  *(undefined4 *)(this + 0x48) = 0x41200000;
  *(undefined4 *)(this + 0x50) = 0x40a00000;
  if (DAT_0127905c != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_0127905c + 0xd0))();
    *(undefined4 *)(this + 0x74) = uVar1;
    Vec_ResizeRecords8();
    Vector_ResizeElem16(*(undefined4 *)(this + 0x74));
    if (0 < *(int *)(this + 0x74)) {
      iVar2 = 0;
      do {
        Vector_ResizeFill16(6);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x74));
    }
  }
  ExceptionList = local_c;
  return this;
}



// 008bcdd0  sr::sitAware::vf00

sitAware * __thiscall sr::sitAware::vf00(sitAware *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008bce30  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64564;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105030,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::sitAware");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x285,3,&DAT_00f5b764);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008bce00;
  DAT_01959e3c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008bcf30  Singleton_Destroy13

/* AI name (med): Calls virtual dtor on global object then nulls it */

void Singleton_Destroy13(void)

{
  if (DAT_01959e40 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e40)(1);
  }
  DAT_01959e40 = (undefined4 *)0x0;
  return;
}



// 008bd020  sr::srGameTypeMasterEntry::ctor_dtor

void __thiscall sr::srGameTypeMasterEntry::ctor_dtor(srGameTypeMasterEntry *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e64593;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  (**(code **)(**(int **)(this + 0x18) + 0x1c))(uVar1);
  if (*(int *)(this + 0x1c) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x1c) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x1c) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 008bd0b0  sr::srGameTypeMasterEntry::vf01

void __thiscall
sr::srGameTypeMasterEntry::vf01
          (srGameTypeMasterEntry *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e40);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x10,8);
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_012793d8);
    *(undefined4 *)(this + 0x18) = uVar1;
  }
  return;
}



// 008bd110  sr::srGameTypeMasterEntry::vf02

void __thiscall
sr::srGameTypeMasterEntry::vf02(srGameTypeMasterEntry *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x10,8);
    Serialize_WriteRange(param_2,param_3);
  }
  return;
}



// 008bd150  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e645d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105050,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srGameTypeMasterEntry");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x2a9,0,&DAT_00f5b7f0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008bcfd0;
  DAT_01959e40 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008bd250  sr::srGameTypeMasterEntry::vf00

srGameTypeMasterEntry * __thiscall
sr::srGameTypeMasterEntry::vf00(srGameTypeMasterEntry *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008bd280  Global_ReleaseObjectM

/* AI name (med): Deletes global object at DAT_01959E44 if set */

void Global_ReleaseObjectM(void)

{
  if (DAT_01959e44 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e44)(1);
  }
  DAT_01959e44 = (undefined4 *)0x0;
  return;
}



// 008bd2c0  sr::BurnCamera::vf27

void __thiscall sr::BurnCamera::vf27(BurnCamera *this)

{
  *(undefined4 *)(this + 0x448) = *(undefined4 *)(this + 0x450);
  Elemental::Camera::vf27();
  return;
}



// 008bd2e0  sr::BurnCamera::vf00

BurnCamera * __thiscall sr::BurnCamera::vf00(BurnCamera *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Elemental::Camera::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008bd310  sr::BurnCamera::vf01

void __thiscall
sr::BurnCamera::vf01(BurnCamera *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e44);
  Elemental::Camera::vf01((Camera *)this,param_2,uVar1,param_4);
  return;
}



// 008bd340  Elemental::Group::vf02
// (thunk/external - skipped)

// 008bd350  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64614;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110507c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::BurnCamera");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279920,0x11,0x113,0,&DAT_00f5b864);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01959e44 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008bd450  sr::BurnCamera::ctor_dtor

BurnCamera * __thiscall sr::BurnCamera::ctor_dtor(BurnCamera *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64638;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  Elemental::Camera::ctor_dtor((Camera *)this,param_2);
  *(undefined ***)this = vftable;
  this[0x44d] = (BurnCamera)0x0;
  *(undefined4 *)(this + 0x450) = 4;
  local_4 = 0;
  if (*(int *)(this + 0x168) == 3) {
    ExceptionList = local_c;
    return this;
  }
  iVar2 = std::bad_alloc::ctor_dtor(0x120,&DAT_011e86e0,uVar1);
  if (*(int *)(this + 0x164) == 0) goto LAB_008bd587;
  iVar3 = *(int *)(this + 0x168);
  if (iVar3 < 4) {
    if (iVar3 != 0) goto LAB_008bd4fe;
  }
  else {
    iVar3 = 3;
LAB_008bd4fe:
    puVar5 = (undefined4 *)(iVar3 * 0x60 + 0x44 + iVar2);
    while( true ) {
      puVar6 = puVar5 + -0x18;
      iVar4 = *(int *)(this + 0x164) + (-0x44 - iVar2) + (int)puVar6;
      iVar3 = iVar3 + -1;
      Struct64_CopyFields(iVar4);
      puVar5[-0x19] = *(undefined4 *)(iVar4 + 0x40);
      *puVar6 = *(undefined4 *)(iVar4 + 0x44);
      puVar5[-0x17] = *(undefined4 *)(iVar4 + 0x48);
      puVar5[-0x16] = *(undefined4 *)(iVar4 + 0x4c);
      puVar5[-0x15] = *(undefined4 *)(iVar4 + 0x50);
      puVar5[-0x14] = *(undefined4 *)(iVar4 + 0x54);
      puVar5[-0x13] = *(undefined4 *)(iVar4 + 0x58);
      puVar5[-0x12] = *(undefined4 *)(iVar4 + 0x5c);
      if (iVar3 == 0) break;
      puVar5 = puVar6;
    }
  }
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x164),DAT_011e86d8);
LAB_008bd587:
  *(int *)(this + 0x164) = iVar2;
  *(undefined4 *)(this + 0x168) = 3;
  ExceptionList = local_c;
  return this;
}



// 008bd600  Global_ReleasePtr_01959e48

/* AI name (med): Releases global object via vtable then nulls */

void Global_ReleasePtr_01959e48(void)

{
  if (DAT_01959e48 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e48)(1);
  }
  DAT_01959e48 = (undefined4 *)0x0;
  return;
}



// 008bd670  sr::ShadowCamera::vf00

ShadowCamera * __thiscall sr::ShadowCamera::vf00(ShadowCamera *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Elemental::Camera::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008bd6a0  sr::ShadowCamera::vf01

void __thiscall
sr::ShadowCamera::vf01(ShadowCamera *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e48);
  Elemental::Camera::vf01((Camera *)this,param_2,uVar1,param_4);
  return;
}



// 008bd6d0  Elemental::Group::vf02
// (thunk/external - skipped)

// 008bd6e0  sr::ShadowCamera::vf27

uint __thiscall sr::ShadowCamera::vf27(ShadowCamera *this,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (&g_HandleTable)[(*(uint *)(this + 0x450) & 0xffff) * 2];
  uVar2 = (&g_HandleTable_check)[(*(uint *)(this + 0x450) & 0xffff) * 2];
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0x450) & 0xffff) * 2] == *(uint *)(this + 0x450))
      && (uVar2 = uVar1, uVar1 != 0)) && (*(char *)(uVar1 + 0x350) != '\0')) {
    *(undefined1 *)(param_2 + 0x2c0) = 0;
    uVar1 = Elemental::Camera::vf27((Camera *)this,param_2);
    *(undefined1 *)(param_2 + 0x2c0) = 1;
    return uVar1;
  }
  return uVar2 & 0xffffff00;
}



// 008bd760  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64684;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110509c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ShadowCamera");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279920,0x11,0xb0,0,&DAT_00f5b954);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01959e48 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008bd860  sr::ShadowCamera::ctor_dtor

Camera * __thiscall sr::ShadowCamera::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  Camera *pCVar1;
  
  pCVar1 = (Camera *)std::bad_alloc::ctor_dtor(0x460,param_2);
  if (pCVar1 == (Camera *)0x0) {
    return (Camera *)0x0;
  }
  Elemental::Camera::ctor_dtor(pCVar1,DAT_01959e48);
  *(undefined ***)pCVar1 = vftable;
  *(undefined4 *)(pCVar1 + 0x450) = 0;
  return pCVar1;
}



// 008bd8b0  Stub_NoOp_2

/* AI name (high): empty function body */

void Stub_NoOp_2(void)

{
  return;
}



// 008bd8e0  Global_ResetAndDestroy

/* AI guess (low): Global_ResetAndDestroy_008bd8e0 - clears global flag then calls destroy helper
   AI name (med): clears global flag then calls release helpers */

void Global_ResetAndDestroy(void)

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



// 008bd940  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011050c0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  DAT_01959e4c = puVar1;
  return;
}



// 008bd9a0  Obj_DeletingDestructorB

/* AI name (high): Runs base cleanup then frees object when flagged */

void Obj_DeletingDestructorB(byte param_1)

{
  undefined4 in_ECX;
  
  Global_ResetAndDestroy();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008bd9d0  FUN_008bd9d0

/* AI guess (low): Unk_BuildContactSet - large body truncated, builds contact set
   AI guess (low): Contact_BuildSet - builds contact set, large body truncated
   AI guess (low): Contact_BuildSet - builds contact set, body truncated */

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
  local_60 = (&g_HandleTable)[uVar3 * 2];
  local_5c = (&g_HandleTable_check)[uVar3 * 2];
  if ((local_5c != *(int *)(in_ECX + 4)) || (local_60 == 0)) {
    ppppppiStack_c4 = (int ******)0x8bda21;
    Connect_EnsureInitAndGet();
    ppppppiStack_c4 = (int ******)0x8bda28;
    ppppppiVar4 = (int ******)Connect_InitParamError();
    uStack_c8 = 0x8bda32;
    ppppppiStack_c4 = ppppppiVar4;
    Handle_AssignNodeRef();
    if (ppppppiVar4 == (int ******)0x0) {
      return;
    }
  }
  ppppppiStack_c4 = (int ******)0x0;
  uStack_c8 = 0x8bda43;
  Entity_CheckVersionMismatch();
  ppppppiStack_c4 = (int ******)0x8bda4a;
  iVar5 = Handle_SetFloatOne();
  uVar1 = *(undefined4 *)(iVar5 + 0x18);
  ppppppiStack_c4 = (int ******)0x8bda57;
  afStack_ac[1] = (float)HandleTable_Lookup();
  ppppppiStack_c4 = (int ******)0x8bda6b;
  iVar6 = (**(code **)(*DAT_0127967c + 0x180))();
  ppppppiStack_c4 = (int ******)**(undefined4 **)(iVar5 + 0x24);
  fStack_cc = 1.2843507e-38;
  uStack_c8 = uVar1;
  FPState_SetActiveSaver();
  ppppppiStack_c4 = (int ******)0x8bda88;
  iVar5 = Table_LookupByKeyWord();
  ppppppiStack_c4 = *(int *******)(iVar5 + 0x44);
  uStack_c8 = 0x8bda9c;
  (**(code **)(*DAT_0127967c + 300))();
  uStack_c8 = (uint)*(byte *)(iVar6 + 0x10);
  fStack_cc = *(float *)(iVar6 + 4);
  iStack_d0 = 0;
  iStack_d4 = 0x8bdab7;
  (**(code **)(*DAT_0127967c + 0x98))();
  iStack_d4 = 0;
  pppppppiStack_dc = (int *******)0x8bdabf;
  iStack_d8 = uVar1;
  FPStateSaver::ctor_dtor();
  pppppppiVar2 = (int *******)DAT_0127967c[1];
  iStack_d4 = iStack_94 + 8;
  iStack_d8 = 0;
  iVar6 = 1;
  iStack_e0 = 0x8bdaf2;
  pppppppiStack_dc = pppppppiVar2;
  (*(code *)(*pppppppiVar2)[0x26])();
  iStack_e0 = iStack_a0 + 0xc;
  uStack_e8 = 0x8bdb05;
  pppppppiStack_e4 = pppppppiVar2;
  (*(code *)(*pppppppiVar2)[0x28])();
  iStack_d0 = *(int *)((int)fStack_cc + 8);
  uStack_7c = *(undefined4 *)(iStack_d0 + 0x1544);
  uStack_78 = *(undefined4 *)(iStack_d0 + 0x15e4);
  uStack_e8 = 0x8bdb2f;
  iVar7 = Handle_GetValueIfValid();
  iVar5 = *(int *)(iVar7 + 0x44);
  if (iVar5 == 0) {
    iVar5 = *(int *)(iVar7 + 0x40);
  }
  uStack_50 = *(undefined4 *)(iVar5 + 4);
  uStack_e8 = 0x8bdb56;
  iVar7 = Handle_GetValueIfValid();
  iVar5 = *(int *)(iVar7 + 0x44);
  if (iVar5 == 0) {
    iVar5 = *(int *)(iVar7 + 0x40);
  }
  uStack_4c = *(undefined4 *)(iVar5 + 4);
  uStack_e8 = 0x8bdb7d;
  iVar7 = Handle_GetValueIfValid();
  iVar5 = *(int *)(iVar7 + 0x44);
  if (iVar5 == 0) {
    iVar5 = *(int *)(iVar7 + 0x40);
  }
  uStack_48 = *(undefined4 *)(iVar5 + 4);
  uStack_c8 = *(int *)(iStack_d0 + 0x15a4);
  aiStack_8c[2] = *(int *)(iStack_d0 + 0x15a8);
  fStack_cc = (float)aiStack_8c[2] * 0.5;
  uStack_e8 = 1;
  fStack_44 = 0.5 / (float)(int)uStack_c8;
  pfStack_ec = &fStack_44;
  uStack_f0 = 0;
  fStack_40 = 0.5 / (float)aiStack_8c[2];
  local_60 = 0;
  local_5c = 0;
  uStack_58 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  ppppppiStack_c4 = (int ******)0x0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_f8 = 0x8bdc86;
  pppppppiStack_f4 = pppppppiVar2;
  fStack_74 = fStack_cc;
  fStack_64 = fStack_cc;
  (*(code *)(*pppppppiVar2)[0x5e])();
  iStack_f8 = 1;
  pppppppiStack_fc = (int *******)&pppppppiStack_a4;
  iStack_100 = 3;
  pppppppiStack_a4 = pppppppiStack_dc;
  iStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  iStack_108 = 0x8bdcbb;
  pppppppiStack_104 = pppppppiVar2;
  (*(code *)(*pppppppiVar2)[0x5e])();
  iStack_108 = 1;
  ppppppiStack_10c = (int ******)&ppppppiStack_c4;
  uStack_110 = 4;
  ppppppiStack_c4 = (int ******)0x3f800000;
  fStack_118 = 1.2844394e-38;
  pppppppiStack_114 = pppppppiVar2;
  (*(code *)(*pppppppiVar2)[0x5e])();
  pppppppiStack_104 = (int *******)(iStack_f8 / 2);
  iVar5 = 2;
  iStack_100 = (int)pppppppiStack_104;
  for (; 0 < (int)pppppppiStack_104; pppppppiStack_104 = (int *******)((int)pppppppiStack_104 / 2))
  {
    fStack_118 = 1.4013e-45;
    pppppppiStack_11c = (int *******)&pppppppiStack_a4;
    pppppppiStack_a4 = (int *******)((float)(int)pppppppiStack_104 * 0.5);
    pppppppiStack_120 = (int *******)0x2;
    iStack_128 = 0x8bdd45;
    pppppppiStack_124 = pppppppiVar2;
    (*(code *)(*pppppppiVar2)[0x5e])();
    iStack_108 = (int)pppppppiStack_104;
    iVar7 = iVar5;
    if ((int)pppppppiStack_104 <= iStack_100) {
      do {
        iVar7 = iVar6;
        fStack_118 = afStack_ac[iVar7];
        pppppppiStack_11c = (int *******)0x0;
        pppppppiStack_124 = (int *******)0x8bdd72;
        pppppppiStack_120 = pppppppiVar2;
        (*(code *)(*pppppppiVar2)[0x25])();
        pppppppiStack_124 = (int *******)aiStack_8c[iVar5];
        iStack_128 = 0;
        uStack_130 = 0x8bdd87;
        pppppppiStack_12c = pppppppiVar2;
        (*(code *)(*pppppppiVar2)[0x41])();
        afStack_ac[0] = (float)(int)pppppppiStack_120;
        uStack_130 = 1;
        pppppppiStack_134 = (int *******)afStack_ac;
        ppppppiStack_10c = (int ******)(0.5 / afStack_ac[0]);
        pppppppiStack_138 = (int *******)0x1;
        iStack_108 = 0;
        pppppppiStack_104 = (int *******)0x0;
        iStack_100 = 0;
        uStack_140 = 0x8bdddc;
        pppppppiStack_13c = pppppppiVar2;
        (*(code *)(*pppppppiVar2)[0x5e])();
        uStack_140 = 1;
        pppppppiStack_144 = (int *******)&pppppppiStack_11c;
        fStack_148 = 7.00649e-45;
        pppppppiStack_14c = pppppppiVar2;
        (*(code *)(*pppppppiVar2)[0x6d])();
        (**(code **)(*DAT_0127967c + 0x9c))(5,0,2);
        iVar6 = 1 - iVar7;
        iStack_108 = iStack_108 * 2;
        iVar5 = iVar7;
      } while (iStack_108 <= iStack_100);
    }
    iVar5 = iVar7;
  }
  pppppppiStack_104 = (int *******)(iStack_b4 / 2);
  if (0 < (int)pppppppiStack_104) {
    pppppppiStack_fc = (int *******)(float)(int)pppppppiStack_104;
    iStack_f8 = (int)pppppppiStack_104;
    do {
      fStack_118 = 1.4013e-45;
      pppppppiStack_11c = &ppppppiStack_c4;
      pppppppiStack_120 = (int *******)0x3;
      ppppppiStack_c4 = (int ******)0x0;
      iStack_128 = 0x8bde8f;
      pppppppiStack_124 = pppppppiVar2;
      (*(code *)(*pppppppiVar2)[0x5e])();
      iStack_128 = 1;
      pppppppiStack_12c = (int *******)&pppppppiStack_e4;
      uStack_130 = 4;
      pppppppiStack_e4 = (int *******)0x0;
      iStack_e0 = 0x3f800000;
      pppppppiStack_dc = (int *******)0x0;
      iStack_d8 = 0;
      pppppppiStack_138 = (int *******)0x8bdec6;
      pppppppiStack_134 = pppppppiVar2;
      (*(code *)(*pppppppiVar2)[0x5e])();
      ppppppiStack_c4 = (int ******)((float)pppppppiStack_11c * 0.5);
      pppppppiStack_138 = (int *******)0x1;
      pppppppiStack_13c = &ppppppiStack_c4;
      uStack_140 = 2;
      fStack_148 = 1.2845116e-38;
      pppppppiStack_144 = pppppppiVar2;
      (*(code *)(*pppppppiVar2)[0x5e])();
      pppppppiStack_138 = pppppppiStack_134;
      iVar7 = iVar5;
      if ((int)pppppppiStack_134 <= iStack_128) {
        do {
          iVar7 = iVar6;
          fStack_148 = afStack_ac[iVar7 + -0xc];
          pppppppiStack_14c = (int *******)0x0;
          pppppppiVar8 = pppppppiVar2;
          (*(code *)(*pppppppiVar2)[0x25])();
          (*(code *)(*pppppppiVar2)[0x41])(pppppppiVar2,0,afStack_ac[iVar5 + -4]);
          pppppppiStack_dc = (int *******)(float)(int)pppppppiVar8;
          pppppppiStack_138 = (int *******)(0.5 / (float)pppppppiStack_dc);
          pppppppiStack_13c = (int *******)0x0;
          pppppppiStack_134 = (int *******)0x0;
          uStack_130 = 0;
          (*(code *)(*pppppppiVar2)[0x5e])(pppppppiVar2,1,&pppppppiStack_dc,1);
          (*(code *)(*pppppppiVar2)[0x6d])(pppppppiVar2,5,&pppppppiStack_14c,1);
          (**(code **)(*DAT_0127967c + 0x9c))(5,0,2);
          pppppppiStack_138 = (int *******)((int)pppppppiStack_138 * 2);
          iVar6 = 1 - iVar7;
          iVar5 = iVar7;
        } while ((int)pppppppiStack_138 <= iStack_128);
      }
      fStack_148 = 1.4013e-45;
      pppppppiStack_134 = (int *******)((int)pppppppiStack_134 / 2);
      pppppppiStack_12c = (int *******)(float)(int)pppppppiStack_134;
      pppppppiStack_14c = (int *******)&pppppppiStack_f4;
      uStack_f0 = 0;
      pfStack_ec = (float *)0x0;
      uStack_e8 = 0;
      pppppppiStack_f4 = pppppppiStack_12c;
      (*(code *)(*pppppppiVar2)[0x5e])(pppppppiVar2,3);
      pppppppiStack_114 = (int *******)0x3f800000;
      uStack_110 = 0;
      ppppppiStack_10c = (int ******)0x0;
      iStack_108 = 0;
      (*(code *)(*pppppppiVar2)[0x5e])(pppppppiVar2,4,&pppppppiStack_114,1);
      pppppppiStack_f4 = (int *******)0x3f000000;
      (*(code *)(*pppppppiVar2)[0x5e])(pppppppiVar2,2,&pppppppiStack_f4,1);
      iStack_108 = 1;
      iVar5 = iVar7;
      if (0 < iStack_100) {
        do {
          iVar5 = iVar6;
          fStack_118 = afStack_ac[iVar5];
          pppppppiStack_11c = (int *******)0x0;
          pppppppiStack_124 = (int *******)0x8be0a2;
          pppppppiStack_120 = pppppppiVar2;
          (*(code *)(*pppppppiVar2)[0x25])();
          pppppppiStack_124 = (int *******)aiStack_8c[iVar7];
          iStack_128 = 0;
          uStack_130 = 0x8be0b7;
          pppppppiStack_12c = pppppppiVar2;
          (*(code *)(*pppppppiVar2)[0x41])();
          afStack_ac[0] = (float)(int)pppppppiStack_120;
          uStack_130 = 1;
          pppppppiStack_134 = (int *******)afStack_ac;
          ppppppiStack_10c = (int ******)(0.5 / afStack_ac[0]);
          pppppppiStack_138 = (int *******)0x1;
          iStack_108 = 0;
          pppppppiStack_104 = (int *******)0x0;
          iStack_100 = 0;
          uStack_140 = 0x8be10c;
          pppppppiStack_13c = pppppppiVar2;
          (*(code *)(*pppppppiVar2)[0x5e])();
          uStack_140 = 1;
          pppppppiStack_144 = (int *******)&pppppppiStack_11c;
          fStack_148 = 7.00649e-45;
          pppppppiStack_14c = pppppppiVar2;
          (*(code *)(*pppppppiVar2)[0x6d])();
          (**(code **)(*DAT_0127967c + 0x9c))(5,0,2);
          iVar6 = 1 - iVar5;
          iStack_108 = iStack_108 * 2;
          iVar7 = iVar5;
        } while (iStack_108 <= iStack_100);
      }
    } while (0 < (int)pppppppiStack_104);
  }
  *(int *)(iStack_d8 + 0x14) = iVar5;
  return;
}



// 008be180  Render_DrawFrameCamera

/* AI guess (low): Render_DrawFrameCamera - camera and render setup via vtable calls
   AI name (med): camera and render setup via vtable calls */

void Render_DrawFrameCamera(undefined4 param_1,int param_2)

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
  local_98 = (&g_HandleTable)[uVar4 * 2];
  local_94 = (&g_HandleTable_check)[uVar4 * 2];
  if ((local_94 != *(int *)(in_ECX + 4)) || (local_98 == 0)) {
    Connect_EnsureInitAndGet();
    iVar5 = Connect_InitParamError();
    Handle_AssignNodeRef(iVar5);
    if (iVar5 == 0) {
      return;
    }
  }
  Entity_CheckVersionMismatch(0xe);
  iVar5 = Handle_SetFloatOne();
  uVar1 = *(undefined4 *)(iVar5 + 0x18);
  local_9c = (float)HandleTable_Lookup();
  iVar6 = (**(code **)(*DAT_0127967c + 0x180))();
  iVar7 = Table_LookupByKeyWord();
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar7 + 0x44));
  (**(code **)(*DAT_0127967c + 0x98))(0,*(undefined4 *)(iVar6 + 4),*(undefined1 *)(iVar6 + 0x10));
  FPState_SetActiveSaver(uVar1,**(undefined4 **)(iVar5 + 0x24));
  FPStateSaver::ctor_dtor();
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
    iVar5 = *(int *)(iVar6 + 0x40);
  }
  uVar1 = *(undefined4 *)(iVar5 + 4);
  fStack_80 = 0.5 / (float)*(int *)(iVar7 + 100);
  fStack_7c = 0.5 / (float)*(int *)(iVar7 + 0x68);
  uStack_78 = 0;
  uStack_74 = 0;
  (**(code **)(*piVar2 + 0x178))(piVar2,0,&fStack_80,1);
  fVar9 = (float)DAT_01101290;
  fVar3 = fVar9 * fVar9 - 1.0;
  dVar11 = (double)((1.0 - *(float *)(param_2 + 0x9c)) * fVar3);
  uVar4 = (uint)((ulonglong)dVar11 >> 0x20) & 0x80000000;
  dVar10 = (double)((ulonglong)uVar4 << 0x20 | 0x4330000000000000);
  dVar10 = (dVar11 + dVar10) - dVar10;
  local_a0 = (float)(dVar10 - (double)(-(ulonglong)
                                        ((double)((ulonglong)uVar4 << 0x20) < dVar10 - dVar11) &
                                      0x3ff0000000000000));
  dVar11 = (double)(fVar3 * 0.5);
  dVar10 = (double)((ulonglong)dVar11 & 0x8000000000000000 | 0x4330000000000000);
  dVar10 = (dVar11 + dVar10) - dVar10;
  local_9c = (float)(dVar10 - (double)((ulonglong)
                                       ((uint)(-(ulonglong)
                                                ((double)((ulonglong)dVar11 & 0x8000000000000000) <
                                                dVar10 - dVar11) >> 0x20) & 0x3ff00000) << 0x20));
  _CIfmod();
  fVar8 = (float10)_CIfmod();
  fStack_80 = *(float *)(param_2 + 0x7c);
  fStack_7c = *(float *)(param_2 + 0x80);
  uStack_78 = *(undefined4 *)(param_2 + 0x8c);
  uStack_74 = *(undefined4 *)(param_2 + 0x90);
  uStack_70 = *(undefined4 *)(param_2 + 0x84);
  uStack_6c = *(undefined4 *)(param_2 + 0x88);
  uStack_68 = *(undefined4 *)(param_2 + 0x94);
  uStack_64 = *(undefined4 *)(param_2 + 0x98);
  uStack_50 = *(undefined4 *)(param_2 + 0xa0);
  uStack_4c = *(undefined4 *)(param_2 + 0xa4);
  uStack_48 = 0;
  uStack_44 = 0;
  fStack_60 = (float)*(double *)(DAT_0126deec + 0x30);
  fStack_5c = (float)*(double *)(DAT_0126deec + 0x40);
  uStack_58 = 0x3f800000;
  uStack_54 = 0x3f800000;
  (**(code **)(*piVar2 + 0x1b4))(piVar2,1,auStack_a2 + -0xe,1);
  (**(code **)(*piVar2 + 0x1b4))(piVar2,2,auStack_90,1);
  (**(code **)(*piVar2 + 0x1b4))(piVar2,3,auStack_90,1);
  (**(code **)(*piVar2 + 0x1b4))(piVar2,4,&fStack_80,1);
  (**(code **)(*piVar2 + 0x1b4))(piVar2,5,&local_a0,1);
  (**(code **)(*piVar2 + 0x94))(piVar2,0,uStack_84);
  (**(code **)(*piVar2 + 0x104))(piVar2,0,uVar1);
  (**(code **)(*piVar2 + 0x104))(piVar2,1,((float)fVar8 + 0.5) / fVar9);
  (**(code **)(*DAT_0127967c + 0x9c))(5,0,2);
  return;
}



// 008be6e0  FUN_008be6e0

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
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar3 = *(uint *)(in_ECX + 4) & 0xffff;
  local_1b0 = (&g_HandleTable)[uVar3 * 2];
  local_1ac = (&g_HandleTable_check)[uVar3 * 2];
  if ((local_1ac != *(int *)(in_ECX + 4)) || (local_1b0 == 0)) {
    iStack_1c4 = 0x8be731;
    Connect_EnsureInitAndGet();
    iStack_1c4 = 0x8be738;
    iVar4 = Connect_InitParamError();
    uStack_1c8 = 0x8be742;
    iStack_1c4 = iVar4;
    Handle_AssignNodeRef();
    if (iVar4 == 0) {
      return;
    }
  }
  iStack_1c4 = 0xe;
  uStack_1c8 = 0x8be753;
  Entity_CheckVersionMismatch();
  iStack_1c4 = 0x8be75a;
  iVar4 = Handle_SetFloatOne();
  puVar1 = *(uint **)(iVar4 + 0x18);
  iStack_1c4 = 0x8be767;
  local_1b0 = HandleTable_Lookup();
  iStack_1c4 = 0x8be77b;
  iVar5 = (**(code **)(*DAT_0127967c + 0x180))();
  iStack_1c4 = 0x8be789;
  iVar6 = Table_LookupByKeyWord();
  iStack_1c4 = *(int *)(iVar6 + 0x44);
  uStack_1c8 = 0x8be79d;
  (**(code **)(*DAT_0127967c + 300))();
  uStack_1c8 = (uint)*(byte *)(iVar5 + 0x10);
  uStack_1cc = *(undefined4 *)(iVar5 + 4);
  uStack_1d0 = 0;
  uStack_1d4 = 0x8be7b8;
  (**(code **)(*DAT_0127967c + 0x98))();
  uStack_1d4 = *(undefined4 *)(*(int *)(iVar4 + 0x24) + 0x50);
  uStack_1dc = 0x8be7c5;
  pfStack_1d8 = (float *)puVar1;
  FPState_SetActiveSaver();
  uStack_1dc = 0;
  iStack_1e4 = 0x8be7cd;
  puStack_1e0 = puVar1;
  FPStateSaver::ctor_dtor();
  puVar1 = (uint *)DAT_0127967c[1];
  iVar6 = (*(int *)(iStack_1b4 + 0x10) * 5 + 0xb4) * 0x20 + *(int *)(DAT_01279898 + 8);
  uStack_28 = *(undefined4 *)(iVar6 + 4);
  uStack_1d4 = 0x8be819;
  Handle_GetValueIfValid();
  uStack_1d4 = 0x8be821;
  iVar5 = Handle_GetValueIfValid();
  iVar4 = *(int *)(iVar5 + 0x44);
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar5 + 0x40);
  }
  uStack_2c = *(undefined4 *)(iVar4 + 4);
  fStack_1a0 = 0.5 / (float)*(int *)(iVar6 + 100);
  uStack_1d4 = 1;
  pfStack_1d8 = &fStack_1a0;
  fStack_19c = 0.5 / (float)*(int *)(iVar6 + 0x68);
  uStack_1dc = 0;
  uStack_198 = 0;
  uStack_194 = 0;
  iStack_1e4 = 0x8be896;
  puStack_1e0 = puVar1;
  (**(code **)(*puVar1 + 0x178))();
  iVar4 = iStack_1c4;
  afStack_180[0] = 1.0 - *(float *)(param_2 + 0x9c);
  fStack_1a0 = *(float *)(param_2 + 0x7c);
  fStack_19c = *(float *)(param_2 + 0x80);
  uStack_198 = *(undefined4 *)(param_2 + 0x8c);
  uStack_194 = *(undefined4 *)(param_2 + 0x90);
  uStack_190 = *(undefined4 *)(param_2 + 0x84);
  uStack_18c = *(undefined4 *)(param_2 + 0x88);
  uStack_188 = *(undefined4 *)(param_2 + 0x94);
  uStack_184 = *(undefined4 *)(param_2 + 0x98);
  afStack_180[1] = 0.5;
  afStack_180[2] = 0.0;
  afStack_180[3] = 0.0;
  if (param_3 != '\0') {
    iStack_1e4 = iStack_1c4 + 8;
    pfStack_1e8 = (float *)0x0;
    puStack_1f0 = (uint *)0x8be99f;
    puStack_1ec = puVar1;
    (**(code **)(*puVar1 + 0x98))();
    puStack_1f0 = (uint *)(iVar4 + 0xc);
    (**(code **)(*puVar1 + 0xa0))(puVar1);
  }
  afStack_180[4] = (float)*(double *)(DAT_0126deec + 0x30);
  iStack_1e4 = 1;
  pfStack_1e8 = afStack_180;
  fStack_16c = (float)*(double *)(DAT_0126deec + 0x40);
  puStack_1ec = (uint *)0x1;
  uStack_168 = 0x3f800000;
  uStack_164 = 0x3f800000;
  puStack_1f0 = puVar1;
  (**(code **)(*puVar1 + 0x1b4))();
  (**(code **)(*puVar1 + 0x1b4))(puVar1,2,&local_1b0,1);
  (**(code **)(*puVar1 + 0x1b4))(puVar1,3,&local_1b0,1);
  (**(code **)(*puVar1 + 0x1b4))(puVar1,4,&puStack_1f0,1);
  (**(code **)(*puVar1 + 0x1b4))(puVar1,5,&local_1b0,1);
  uStack_160 = *(undefined4 *)(param_2 + 0x10);
  afStack_180[4] = *(float *)(param_2 + 4);
  uStack_15c = *(undefined4 *)(param_2 + 0x14);
  uStack_158 = *(undefined4 *)(param_2 + 0x18);
  uStack_150 = *(undefined4 *)(param_2 + 0x1c);
  uStack_14c = *(undefined4 *)(param_2 + 0x20);
  uStack_148 = *(undefined4 *)(param_2 + 0x24);
  uStack_140 = *(undefined4 *)(param_2 + 0x28);
  fStack_16c = *(float *)(param_2 + 8);
  uStack_13c = *(undefined4 *)(param_2 + 0x2c);
  uStack_168 = *(undefined4 *)(param_2 + 0xc);
  uStack_138 = *(undefined4 *)(param_2 + 0x30);
  uStack_130 = *(undefined4 *)(param_2 + 0x34);
  uStack_164 = 0;
  uStack_154 = 0;
  uStack_144 = 0;
  uStack_134 = 0;
  uStack_12c = *(undefined4 *)(param_2 + 0x38);
  uStack_128 = *(undefined4 *)(param_2 + 0x3c);
  uStack_120 = *(undefined4 *)(param_2 + 0x40);
  uStack_11c = *(undefined4 *)(param_2 + 0x44);
  uStack_118 = *(undefined4 *)(param_2 + 0x48);
  uStack_110 = *(undefined4 *)(param_2 + 0x4c);
  uStack_10c = *(undefined4 *)(param_2 + 0x50);
  uStack_108 = *(undefined4 *)(param_2 + 0x54);
  uStack_100 = *(undefined4 *)(param_2 + 0x58);
  uStack_fc = *(undefined4 *)(param_2 + 0x5c);
  uStack_f8 = *(undefined4 *)(param_2 + 0x60);
  uStack_f0 = *(undefined4 *)(param_2 + 100);
  uStack_ec = *(undefined4 *)(param_2 + 0x68);
  uStack_e8 = *(undefined4 *)(param_2 + 0x6c);
  uStack_e0 = *(undefined4 *)(param_2 + 0x70);
  uStack_dc = *(undefined4 *)(param_2 + 0x74);
  uStack_d8 = *(undefined4 *)(param_2 + 0x78);
  uStack_d0 = *(undefined4 *)(param_2 + 0xa8);
  uStack_cc = *(undefined4 *)(param_2 + 0xac);
  uStack_c8 = *(undefined4 *)(param_2 + 0xb0);
  uStack_c0 = *(undefined4 *)(param_2 + 0xb4);
  uStack_bc = *(undefined4 *)(param_2 + 0xb8);
  uStack_b8 = *(undefined4 *)(param_2 + 0xbc);
  uStack_b0 = *(undefined4 *)(param_2 + 0xc0);
  uStack_ac = *(undefined4 *)(param_2 + 0xc4);
  uStack_a8 = *(undefined4 *)(param_2 + 200);
  uStack_a0 = *(undefined4 *)(param_2 + 0x128);
  uStack_9c = *(undefined4 *)(param_2 + 300);
  uStack_98 = *(undefined4 *)(param_2 + 0x130);
  uStack_124 = 0;
  uStack_114 = 0;
  uStack_104 = 0;
  uStack_f4 = 0;
  uStack_e4 = 0;
  uStack_d4 = 0;
  uStack_c4 = 0;
  uStack_b4 = 0;
  uStack_a4 = 0;
  uStack_94 = 0;
  (**(code **)(*puVar1 + 0x1b4))(puVar1,10,afStack_180 + 4,0xe);
  (**(code **)(*puVar1 + 0x94))(puVar1,0,uStack_98);
  (**(code **)(*puVar1 + 0x9c))(puVar1,0);
  puVar8 = puVar1;
  (**(code **)(*puVar1 + 0x104))(puVar1,0,uStack_b0);
  uStack_1d0 = 0xbe800000;
  puStack_1e0 = (uint *)0xbf400000;
  uStack_1dc = 0;
  pfStack_1d8 = (float *)0x0;
  uStack_1cc = 0;
  local_1ac = 0;
  uStack_1d4 = 0x3f800000;
  uStack_1c8 = 0x3f800000;
  iStack_1c4 = 0x3f800000;
  local_1b0 = 0x3f400000;
  uStack_1a8 = 0x40400000;
  local_1a4 = 0x3f800000;
  (**(code **)(*DAT_0127967c + 0xa4))(1,4,&puStack_1e0,0x10);
  uVar7 = (&g_HandleTable)[(*puVar8 & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*puVar8 & 0xffff) * 2] != *puVar8) {
    uVar7 = 0;
  }
  Table_SetEntryIfValidB(uVar7,0x4d);
  uVar7 = (&g_HandleTable)[(*puVar8 & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*puVar8 & 0xffff) * 2] != *puVar8) {
    uVar7 = 0;
  }
  Table_SetEntryIfValid(uVar7,0x4d);
  *(int *)(iVar4 + 0x10) = 1 - *(int *)(iVar4 + 0x10);
  (**(code **)(*puVar1 + 0x94))(puVar1,0,*(undefined4 *)(iVar4 + 8));
  (**(code **)(*puVar1 + 0x9c))(puVar1,*(undefined4 *)(iVar4 + 0xc));
  piVar2 = *(int **)(iVar4 + 8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar4 + 8) = 0;
  }
  piVar2 = *(int **)(iVar4 + 0xc);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(iVar4 + 0xc) = 0;
  }
  return;
}



// 008bef80  Singleton_ReleaseGlobal

/* AI name (med): releases global object after cleanup helper */

void Singleton_ReleaseGlobal(void)

{
  int iVar1;
  
  iVar1 = DAT_01959e4c;
  if (DAT_01959e4c != 0) {
    Global_ResetAndDestroy();
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  DAT_01959e4c = 0;
  return;
}



// 008befb0  Render_BuildViewTransform

/* AI guess (low): Render_BuildViewTransform - builds view transform from projection values
   (partial)
   AI name (med): builds view transform from projection values, partial */

void Render_BuildViewTransform(undefined4 param_1,undefined4 param_2)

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
  
  fVar6 = (float)(&g_HandleTable)[((uint)*in_ECX & 0xffff) * 2];
  local_b4 = (float)(&g_HandleTable_check)[((uint)*in_ECX & 0xffff) * 2];
  if ((local_b4 != *in_ECX) || (local_ac = fVar6, fVar6 == 0.0)) {
    local_98 = in_ECX;
    Connect_EnsureInitAndGet();
    fVar6 = (float)Connect_RefreshHandle18c();
    local_ac = fVar6;
    Handle_AssignNodeRef(fVar6);
    if (fVar6 == 0.0) goto LAB_008bf482;
  }
  iVar7 = Entity_CheckVersionMismatch(0);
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
  }
  fVar6 = fVar6 / fVar4;
  iVar2 = *(int *)(iVar11 + 0x108);
  fStack_a0 = (float)iVar2;
  if (iVar2 < 0) {
    fStack_a0 = fStack_a0 + 4.2949673e+09;
  }
  fVar4 = (float)*(int *)(iVar11 + 0x1508);
  if (*(int *)(iVar11 + 0x1508) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fStack_a0 = fStack_a0 / fVar4;
  iVar12 = 0;
  fVar4 = (float)(iVar1 * 3);
  if (iVar1 * 3 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fStack_b0 = fVar6 * (-1.0 / fVar4);
  local_ac = fVar6 * (0.0 / fVar4);
  local_b4 = (float)(iVar2 * 2);
  if (iVar2 * 2 < 0) {
    local_b4 = local_b4 + 4.2949673e+09;
  }
  puVar9 = &uStack_74;
  do {
    puVar9[-2] = fStack_b0;
    puVar9[2] = local_ac;
    *puVar9 = 0;
    puVar9[1] = 0;
    fVar5 = (((float)iVar12 - 0.5) / local_b4) * fStack_a0;
    puVar9[-1] = fVar5;
    puVar9[3] = fVar5;
    puVar9[4] = 0;
    puVar9[5] = 0;
    puVar9[6] = fVar6 * (1.0 / fVar4);
    puVar9[7] = fVar5;
    puVar9[8] = 0;
    puVar9[9] = 0;
    iVar12 = iVar12 + 1;
    puVar9 = puVar9 + 0xc;
  } while (iVar12 < 2);
  uStack_74 = uStack_6c;
  uStack_70 = uStack_68;
  uStack_6c = uStack_5c;
  uStack_68 = uStack_58;
  uStack_64 = uStack_4c;
  uStack_60 = uStack_48;
  uStack_5c = uStack_3c;
  uStack_58 = uStack_38;
  uStack_54 = uStack_2c;
  uStack_50 = uStack_28;
  Pool_AllocAndCopyBlock(param_1,0x19b,auStack_7c,3);
  Obj_InitOnce(param_1);
  uVar10 = Curve_ComputeSegmentParam(param_1,iVar8);
  iVar7 = Script_BuildParamList(iVar8,0,iVar7,uVar10);
  if (iVar7 == 0) {
    return;
  }
  Obj_InitOnce(param_1);
  fStack_b0 = **(float **)(*(int *)(iVar7 + 0x40) + 0x24);
  if (fStack_b0 == 0.0) {
    return;
  }
  (**(code **)(*DAT_0127967c + 0x180))();
  Table_GetIdAndFlag(iVar7,0,auStack_a8);
  fStack_9c = (float)*(int *)(iVar11 + 0x1504);
  piVar3 = *(int **)(*(int *)(iVar7 + 0x40) + 0x18);
  if (*(int *)(iVar11 + 0x1504) < 0) {
    fStack_9c = fStack_9c + 4.2949673e+09;
  }
  fStack_9c = -1.0 / fStack_9c;
  fVar6 = (float)*(int *)(iVar11 + 0x1508);
  if (*(int *)(iVar11 + 0x1508) < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  local_98 = (float *)(-1.0 / fVar6);
  uStack_8c = 0;
  uStack_88 = 0x3f800000;
  uStack_84 = 0;
  uStack_80 = 0x3f800000;
  piVar13 = piVar3;
  iVar8 = (**(code **)(*piVar3 + 0x28))(piVar3,0,"PixelOffset");
  (**(code **)(*piVar3 + 0x28))(piVar3,0,"TexCoordinates");
  (**(code **)(*piVar3 + 0x88))(piVar3,iVar8,&local_b4);
  (**(code **)(*piVar3 + 0x88))(piVar3,piVar13,&fStack_b0);
  iVar11 = (&g_HandleTable)[(piVar13[0x10] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(piVar13[0x10] & 0xffffU) * 2] != piVar13[0x10]) {
    iVar11 = 0;
  }
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar11 + 0x44));
  (**(code **)(*DAT_0127967c + 0x98))(0,*(undefined4 *)(iVar8 + 4),*(undefined1 *)(iVar8 + 0x10));
  Render_SubmitBatchLoop(param_1,fStack_9c,iVar7,uStack_a4,0,5,0,2);
LAB_008bf482:
  FUN_008bd9d0(param_1);
  Render_DrawFrameCamera(param_1,param_2);
  FUN_008be6e0(param_1,param_2,0);
  return;
}



// 008bf4b0  Obj_DumpStateToLog

/* AI guess (low): Obj_DumpStateToLog - serializes object state through virtual calls
   AI name (med): serializes object state through virtual calls */

void Obj_DumpStateToLog(int *param_1)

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
  Render_BuildViewTransform(param_1,auStack_184);
  puStack_18 = (undefined1 *)0xffffffff;
  Obj_ReleaseChildAndDestroy();
  ExceptionList = pvStack_20;
  return;
}



// 008bf540  Singleton_DestroyJ

/* AI name (med): releases global object via vtable slot 0 */

void Singleton_DestroyJ(void)

{
  if (DAT_01959e54 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e54)(1);
  }
  DAT_01959e54 = (undefined4 *)0x0;
  return;
}



// 008bf570  sr::ReloadComboHolder::vf0D

void __thiscall
sr::ReloadComboHolder::vf0D(ReloadComboHolder *this,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)this + 0x84))(param_2,param_3,0);
  return;
}



// 008bf690  sr::ReloadComboHolder::vf16

undefined1 __thiscall sr::ReloadComboHolder::vf16(void)

{
  return 1;
}



// 008bf6a0  sr::ReloadComboHolder::vf18

void __thiscall sr::ReloadComboHolder::vf18(void)

{
  return;
}



// 008bf6b0  sr::ReloadComboHolder::ctor_dtor

void __thiscall sr::ReloadComboHolder::ctor_dtor(ReloadComboHolder *this)

{
  uint uVar1;
  int iVar2;
  ReloadComboHolder *pRVar3;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e64708;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar2 = 0;
  local_4 = 0;
  if (0 < *(int *)(this + 0x14)) {
    pRVar3 = this + 8;
    do {
      (**(code **)(**(int **)pRVar3 + 0x10))(uVar1);
      iVar2 = iVar2 + 1;
      pRVar3 = pRVar3 + 4;
    } while (iVar2 < *(int *)(this + 0x14));
  }
  local_4 = 0xffffffff;
  Anim::BlenderNodeBase::ctor_dtor((BlenderNodeBase *)this);
  ExceptionList = local_c;
  return;
}



// 008bf730  sr::ReloadComboHolder::vf0C

void __thiscall
sr::ReloadComboHolder::vf0C
          (ReloadComboHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ReloadComboHolder *pRVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x14)) {
    pRVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pRVar2 + 0x14) + 0x30))(param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
      pRVar2 = pRVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x14));
  }
  return;
}



// 008bf770  sr::ReloadComboHolder::vf0E

float10 __thiscall sr::ReloadComboHolder::vf0E(ReloadComboHolder *this)

{
  float10 fVar1;
  
  if (*(int *)(this + 0x20) < 0) {
    return (float10)0;
  }
                    /* WARNING: Could not recover jumptable at 0x008bf783. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = (float10)(**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x20) * 4 + 8) + 0x14) +
                               0x38))();
  return fVar1;
}



// 008bf790  sr::ReloadComboHolder::vf12

void __thiscall sr::ReloadComboHolder::vf12(ReloadComboHolder *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x20);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x008bf7a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + iVar1 * 4 + 8) + 0x14) + 0x48))();
  return;
}



// 008bf7b0  sr::ReloadComboHolder::vf10

void __thiscall
sr::ReloadComboHolder::vf10(ReloadComboHolder *this,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  ReloadComboHolder *pRVar2;
  int iVar3;
  
  NodeList_Append(param_3);
  iVar3 = 0;
  if (0 < *(int *)(this + 0x14)) {
    pRVar2 = this + 8;
    do {
      fVar1 = *(float *)(*(int *)pRVar2 + 0x18);
      if (0.0001 < ABS(fVar1)) {
        (**(code **)(**(int **)(*(int *)pRVar2 + 0x14) + 0x40))(param_2,fVar1);
      }
      iVar3 = iVar3 + 1;
      pRVar2 = pRVar2 + 4;
    } while (iVar3 < *(int *)(this + 0x14));
  }
  List_AdvanceHead();
  this[0x1e] = (ReloadComboHolder)0x0;
  return;
}



// 008bf850  sr::ReloadComboHolder::vf15

void __thiscall sr::ReloadComboHolder::vf15(ReloadComboHolder *this)

{
  int iVar1;
  ReloadComboHolder *pRVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x14)) {
    pRVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pRVar2 + 0x14) + 0x54))();
      iVar1 = iVar1 + 1;
      pRVar2 = pRVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x14));
  }
  return;
}



// 008bf880  sr::ReloadComboHolder::vf1E

void __thiscall sr::ReloadComboHolder::vf1E(ReloadComboHolder *this,undefined4 param_2)

{
  int iVar1;
  ReloadComboHolder *pRVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x14)) {
    pRVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pRVar2 + 0x14) + 0x78))(param_2);
      iVar1 = iVar1 + 1;
      pRVar2 = pRVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x14));
  }
  return;
}



// 008bf8c0  sr::ReloadComboHolder::vf1F

void __thiscall
sr::ReloadComboHolder::vf1F(ReloadComboHolder *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  ReloadComboHolder *pRVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x14)) {
    pRVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pRVar2 + 0x14) + 0x7c))(param_2,param_3);
      iVar1 = iVar1 + 1;
      pRVar2 = pRVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x14));
  }
  return;
}



// 008bf900  sr::ReloadComboHolder::vf17

void __thiscall
sr::ReloadComboHolder::vf17
          (ReloadComboHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  ReloadComboHolder *pRVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x14)) {
    pRVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pRVar2 + 0x14) + 0x5c))(param_2,param_3,param_4,param_5);
      iVar1 = iVar1 + 1;
      pRVar2 = pRVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x14));
  }
  return;
}



// 008bf950  std::bad_alloc::ctor_dtor

BlenderNodeBase * std::bad_alloc::ctor_dtor(void)

{
  BlenderNodeBase *pBVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6473b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BlenderNodeBase *)Mem_AllocWithTlsHeap(0x30,DAT_01277b28);
  if (pBVar1 == (BlenderNodeBase *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011050c4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::BlenderNodeBase::ctor_dtor(pBVar1,DAT_01959e54);
  *(undefined ***)pBVar1 = sr::ReloadComboHolder::vftable;
  *(undefined4 *)(pBVar1 + 0x14) = 0;
  *(undefined4 *)(pBVar1 + 0x18) = 3;
  *(undefined4 *)(pBVar1 + 0x2c) = 0;
  pBVar1[0x1c] = (BlenderNodeBase)0x1;
  pBVar1[0x1d] = (BlenderNodeBase)0x1;
  *(undefined4 *)(pBVar1 + 0x20) = 0xffffffff;
  *(undefined4 *)(pBVar1 + 0x24) = 0xffffffff;
  pBVar1[0x28] = (BlenderNodeBase)0x0;
  pBVar1[0x29] = (BlenderNodeBase)0x0;
  ExceptionList = local_c;
  return pBVar1;
}



// 008bfa10  sr::ReloadComboHolder::vf00

ReloadComboHolder * __thiscall sr::ReloadComboHolder::vf00(ReloadComboHolder *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008bfa40  sr::ReloadComboHolder::vf01

void __thiscall
sr::ReloadComboHolder::vf01(ReloadComboHolder *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  ReloadComboHolder *pRVar3;
  undefined4 unaff_ESI;
  uint unaff_EDI;
  undefined1 auStack_2 [2];
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e54);
  Anim::BlenderNodeBase::vf01((BlenderNodeBase *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x1c,1);
    (**(code **)(*param_2 + 0x18))(this + 0x1d,1);
    (**(code **)(*param_2 + 0x18))(auStack_2 + -6,4);
    pRVar3 = this + 8;
    if (unaff_EDI <= *(uint *)(this + 0x18)) {
      *(uint *)(this + 0x14) = unaff_EDI;
    }
    iVar2 = 0;
    if (0 < *(int *)(this + 0x14)) {
      do {
        uVar1 = Archive_CreateClassInstance(param_2,unaff_ESI,DAT_01959e58);
        *(undefined4 *)pRVar3 = uVar1;
        iVar2 = iVar2 + 1;
        pRVar3 = pRVar3 + 4;
      } while (iVar2 < *(int *)(this + 0x14));
    }
  }
  return;
}



// 008bfaf0  sr::ReloadComboHolder::vf02

void __thiscall sr::ReloadComboHolder::vf02(ReloadComboHolder *this,int *param_2,int param_3)

{
  int iVar1;
  undefined1 auStackY_b0 [128];
  undefined4 uVar2;
  
  Anim::BlenderNodeBase::vf02((BlenderNodeBase *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar2 = 1;
    (**(code **)(*param_2 + 0x1c))(this + 0x1c,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x1d,1);
    (**(code **)(*param_2 + 0x1c))(auStackY_b0 + 0xa4,4);
    if (0 < *(int *)(this + 0x14)) {
      iVar1 = 0;
      do {
        Archive_WriteSizedBlock(param_2,uVar2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x14));
    }
  }
  return;
}



// 008bfb70  Anim_AdvanceBlendSequence

/* AI name (med): advances keyframe sequence and blends weights */

void Anim_AdvanceBlendSequence(void)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  
  iVar6 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x20) * 4);
  piVar4 = *(int **)(iVar6 + 0x14);
  uVar3 = *(uint *)(in_ECX + 0x2c) & 0xffff;
  iVar5 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x2c)) {
    iVar5 = 0;
  }
  fVar7 = (float10)(**(code **)(*piVar4 + 0x38))();
  if (*(float *)(iVar6 + 0x10) <= (float)fVar7) {
    if (*(char *)(in_ECX + 0x29) == '\0') {
      cVar2 = State_IsBusyOrPending();
      if (*(char *)(in_ECX + 0x28) == cVar2) {
        Obj_ResetPendingFlag();
      }
      *(undefined1 *)(in_ECX + 0x29) = 1;
    }
    if (*(char *)(in_ECX + 0x28) == '\0') {
      cVar2 = *(char *)(iVar5 + 0x831);
    }
    else {
      cVar2 = *(char *)(iVar5 + 0x830);
    }
    if (cVar2 != '\0') {
      iVar6 = *(int *)(in_ECX + 0x20);
      if ((iVar6 == *(int *)(in_ECX + 0x14) + -1) && (*(char *)(in_ECX + 0x1c) == '\0')) {
        return;
      }
      *(int *)(in_ECX + 0x24) = iVar6;
      *(int *)(in_ECX + 0x20) = iVar6 + 1;
      *(undefined1 *)(in_ECX + 0x29) = 0;
      if (iVar6 + 1 == *(int *)(in_ECX + 0x14)) {
        *(uint *)(in_ECX + 0x20) = (uint)(*(char *)(in_ECX + 0x1d) != '\0');
      }
      iVar6 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x20) * 4);
      piVar4 = *(int **)(iVar6 + 0x14);
      (**(code **)(*piVar4 + 0x3c))(*(undefined4 *)(iVar6 + 0xc),0);
    }
  }
  fVar7 = (float10)(**(code **)(*piVar4 + 0x38))();
  if ((-1 < *(int *)(in_ECX + 0x24)) && (*(int *)(in_ECX + 0x24) < *(int *)(in_ECX + 0x14))) {
    if (0.0001 < ABS(*(float *)(iVar6 + 8))) {
      *(float *)(iVar6 + 0x18) = ((float)fVar7 - *(float *)(iVar6 + 0xc)) / *(float *)(iVar6 + 8);
    }
    else {
      *(undefined4 *)(iVar6 + 0x18) = 0x3f800000;
    }
    fVar1 = *(float *)(iVar6 + 0x18);
    fVar8 = 0.0;
    if ((0.0 <= fVar1) && (fVar8 = fVar1, 1.0 < fVar1)) {
      fVar8 = 1.0;
    }
    *(float *)(iVar6 + 0x18) = fVar8;
    *(float *)(*(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x24) * 4) + 0x18) = 1.0 - fVar8;
    if (ABS(*(float *)(iVar6 + 0x18) - 1.0) <= 0.0001) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x24) * 4) + 0x14) + 0x50))();
    }
  }
  return;
}



// 008bfd70  sr::ReloadComboHolder::vf0F

void __thiscall
sr::ReloadComboHolder::vf0F(ReloadComboHolder *this,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(this + 0x20) == -1) {
    HandleTable_ResolvePtr();
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(*(int *)(this + 8) + 0x18) = 0x3f800000;
  }
  (**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x20) * 4 + 8) + 0x14) + 0x3c))
            (param_2,param_3);
  return;
}



// 008bfdc0  sr::ReloadComboHolder::vf14

void __thiscall sr::ReloadComboHolder::vf14(ReloadComboHolder *this)

{
  int iVar1;
  ReloadComboHolder *pRVar2;
  int iVar3;
  
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  this[0x29] = (ReloadComboHolder)0x0;
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x2c) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x2c) & 0xffff) * 2] != *(int *)(this + 0x2c)) {
    iVar3 = 0;
  }
  if (this[0x28] == (ReloadComboHolder)0x0) {
    *(undefined1 *)(iVar3 + 0x831) = 0;
  }
  else {
    *(undefined1 *)(iVar3 + 0x830) = 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(this + 0x14)) {
    pRVar2 = this + 8;
    do {
      iVar1 = *(int *)pRVar2;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      (**(code **)(**(int **)(iVar1 + 0x14) + 0x50))();
      iVar3 = iVar3 + 1;
      pRVar2 = pRVar2 + 4;
    } while (iVar3 < *(int *)(this + 0x14));
  }
  return;
}



// 008bfe60  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64784;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011050c4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ReloadComboHolder");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a68,0x11,0x1f2,1,&DAT_00f5ba44);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01959e54 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008bff60  sr::ReloadComboHolder::vf21

uint __thiscall
sr::ReloadComboHolder::vf21
          (ReloadComboHolder *this,undefined4 param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  ReloadComboHolder *pRVar2;
  int iVar3;
  
  this[0x1e] = (ReloadComboHolder)0x1;
  if (param_4 != '\0') {
    return (&g_HandleTable_check)[(*(uint *)(this + 0x2c) & 0xffff) * 2] & 0xffffff00;
  }
  if (*(int *)(this + 0x20) == -1) {
    *(undefined4 *)(this + 0x20) = 0;
    uVar1 = *(uint *)(this + 8);
    *(undefined4 *)(uVar1 + 0x18) = 0x3f800000;
  }
  else {
    (**(code **)(*(int *)this + 0x38))();
    uVar1 = Anim_AdvanceBlendSequence(param_2);
  }
  iVar3 = 0;
  if (*(int *)(this + 0x14) < 1) {
    return uVar1 & 0xffffff00;
  }
  pRVar2 = this + 8;
  do {
    uVar1 = *(uint *)pRVar2;
    if ((0.0001 < ABS(*(float *)(uVar1 + 0x18))) || (iVar3 == *(int *)(this + 0x20))) {
      uVar1 = (**(code **)(**(int **)(uVar1 + 0x14) + 0x34))(param_2,0);
    }
    iVar3 = iVar3 + 1;
    pRVar2 = pRVar2 + 4;
  } while (iVar3 < *(int *)(this + 0x14));
  return uVar1 & 0xffffff00;
}



// 008c0050  Cleanup_DeleteGlobalObj_1959e58

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_1959e58(void)

{
  if (DAT_01959e58 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e58)(1);
  }
  DAT_01959e58 = (undefined4 *)0x0;
  return;
}



// 008c00c0  sr::ComboSlot::ctor_dtor

void __thiscall sr::ComboSlot::ctor_dtor(ComboSlot *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e647a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x14) + 0x10))(uVar1);
  local_4 = 0xffffffff;
  Stub_NoOp_4b8530();
  ExceptionList = local_c;
  return;
}



// 008c0120  Global_Release_01959E5C

/* AI guess (low): Global_ReleaseObj1959e5c - Releases global pointer via vtable slot 0
   AI name (med): releases global pointer via vtable slot 0 */

void Global_Release_01959E5C(void)

{
  if (DAT_01959e5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e5c)(1);
  }
  DAT_01959e5c = (undefined4 *)0x0;
  return;
}



// 008c0150  sr::MeleeComboHolder::vf0D

void __thiscall
sr::MeleeComboHolder::vf0D(MeleeComboHolder *this,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)this + 0x84))(param_2,param_3,0);
  return;
}



// 008c0310  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e647db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x1c,DAT_01277b28);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011050ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  SetFieldOff4(DAT_01959e58);
  *puVar1 = sr::ComboSlot::vftable;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0x3f800000;
  puVar1[6] = 0;
  puVar1[5] = 0;
  ExceptionList = local_c;
  return puVar1;
}



// 008c03d0  sr::ComboSlot::vf00

ComboSlot * __thiscall sr::ComboSlot::vf00(ComboSlot *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c0440  sr::MeleeComboHolder::vf16

undefined1 __thiscall sr::MeleeComboHolder::vf16(void)

{
  return 1;
}



// 008c0450  sr::MeleeComboHolder::vf18

void __thiscall sr::MeleeComboHolder::vf18(void)

{
  return;
}



// 008c0460  sr::MeleeComboHolder::ctor_dtor

void __thiscall sr::MeleeComboHolder::ctor_dtor(MeleeComboHolder *this)

{
  uint uVar1;
  int iVar2;
  MeleeComboHolder *pMVar3;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e64808;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar2 = 0;
  local_4 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pMVar3 = this + 8;
    do {
      (**(code **)(**(int **)pMVar3 + 0x10))(uVar1);
      iVar2 = iVar2 + 1;
      pMVar3 = pMVar3 + 4;
    } while (iVar2 < *(int *)(this + 0x1c));
  }
  local_4 = 0xffffffff;
  Anim::BlenderNodeBase::ctor_dtor((BlenderNodeBase *)this);
  ExceptionList = local_c;
  return;
}



// 008c04e0  sr::MeleeComboHolder::vf0C

void __thiscall
sr::MeleeComboHolder::vf0C
          (MeleeComboHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  MeleeComboHolder *pMVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pMVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pMVar2 + 0x14) + 0x30))(param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
      pMVar2 = pMVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x1c));
  }
  return;
}



// 008c0520  Stack_TopValueAboveThreshold

/* AI guess (low): Stack_TopValueAboveThreshold - Compares top entry value against threshold
   AI name (med): compares top entry value against threshold */

undefined4 Stack_TopValueAboveThreshold(void)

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



// 008c0550  Iter_NextIndexOrWrap

/* AI guess (low): Iter_NextIndexOrWrap - advances index, wraps by flag at end
   AI name (med): advances index, wraps by flag at end */

uint Iter_NextIndexOrWrap(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(int *)(in_ECX + 0x28) + 1;
  if (*(int *)(in_ECX + 0x1c) <= (int)uVar1) {
    uVar1 = (uint)(*(char *)(in_ECX + 0x25) != '\0');
  }
  return uVar1;
}



// 008c0570  sr::MeleeComboHolder::vf0E

float10 __thiscall sr::MeleeComboHolder::vf0E(MeleeComboHolder *this)

{
  float10 fVar1;
  
  if (*(int *)(this + 0x28) < 0) {
    return (float10)0;
  }
                    /* WARNING: Could not recover jumptable at 0x008c0583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = (float10)(**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x28) * 4 + 8) + 0x14) +
                               0x38))();
  return fVar1;
}



// 008c0590  sr::MeleeComboHolder::vf12

void __thiscall sr::MeleeComboHolder::vf12(MeleeComboHolder *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x28);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x008c05a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + iVar1 * 4 + 8) + 0x14) + 0x48))();
  return;
}



// 008c05b0  sr::MeleeComboHolder::vf10

void __thiscall
sr::MeleeComboHolder::vf10(MeleeComboHolder *this,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  MeleeComboHolder *pMVar2;
  int iVar3;
  
  NodeList_Append(param_3);
  iVar3 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pMVar2 = this + 8;
    do {
      fVar1 = *(float *)(*(int *)pMVar2 + 0x18);
      if (0.0001 < ABS(fVar1)) {
        (**(code **)(**(int **)(*(int *)pMVar2 + 0x14) + 0x40))(param_2,fVar1);
      }
      iVar3 = iVar3 + 1;
      pMVar2 = pMVar2 + 4;
    } while (iVar3 < *(int *)(this + 0x1c));
  }
  List_AdvanceHead();
  this[0x26] = (MeleeComboHolder)0x0;
  return;
}



// 008c0650  sr::MeleeComboHolder::vf15

void __thiscall sr::MeleeComboHolder::vf15(MeleeComboHolder *this)

{
  int iVar1;
  MeleeComboHolder *pMVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pMVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pMVar2 + 0x14) + 0x54))();
      iVar1 = iVar1 + 1;
      pMVar2 = pMVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x1c));
  }
  return;
}



// 008c0680  sr::MeleeComboHolder::vf17

void __thiscall
sr::MeleeComboHolder::vf17
          (MeleeComboHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  MeleeComboHolder *pMVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pMVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pMVar2 + 0x14) + 0x5c))(param_2,param_3,param_4,param_5);
      iVar1 = iVar1 + 1;
      pMVar2 = pMVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x1c));
  }
  return;
}



// 008c06d0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64854;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011050ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ComboSlot");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277b20,0x11,0x189,0,&DAT_00f5bb00);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01959e58 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c07d0  sr::ComboSlot::vf01

void __thiscall sr::ComboSlot::vf01(ComboSlot *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e58);
  Stub_NoopC(param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 8,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(this + 0xc,4);
    (**(code **)(*piVar2 + 0x18))(this + 0x10,4);
    uVar1 = Archive_CreateClassInstance(param_2,param_4,DAT_01277a68);
    *(undefined4 *)(this + 0x14) = uVar1;
  }
  return;
}



// 008c0850  sr::ComboSlot::vf02

void __thiscall sr::ComboSlot::vf02(ComboSlot *this,int *param_2,int param_3)

{
  int *piVar1;
  
  Stream_WriteOwnerPointer(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 8,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0xc,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x10,4);
    Archive_WriteSizedBlock(param_2,param_3);
  }
  return;
}



// 008c08b0  std::bad_alloc::ctor_dtor

BlenderNodeBase * std::bad_alloc::ctor_dtor(void)

{
  BlenderNodeBase *pBVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6487b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BlenderNodeBase *)Mem_AllocWithTlsHeap(0x3c,DAT_01277b28);
  if (pBVar1 == (BlenderNodeBase *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011050ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::BlenderNodeBase::ctor_dtor(pBVar1,DAT_01959e5c);
  *(undefined ***)pBVar1 = sr::MeleeComboHolder::vftable;
  *(undefined4 *)(pBVar1 + 0x1c) = 0;
  *(undefined4 *)(pBVar1 + 0x20) = 5;
  *(undefined4 *)(pBVar1 + 0x34) = 0;
  *(undefined4 *)(pBVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(pBVar1 + 0x2c) = 0xffffffff;
  pBVar1[0x24] = (BlenderNodeBase)0x0;
  pBVar1[0x25] = (BlenderNodeBase)0x0;
  pBVar1[0x30] = (BlenderNodeBase)0x0;
  *(undefined4 *)(pBVar1 + 0x38) = 0;
  ExceptionList = local_c;
  return pBVar1;
}



// 008c0970  sr::MeleeComboHolder::vf00

MeleeComboHolder * __thiscall sr::MeleeComboHolder::vf00(MeleeComboHolder *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c09a0  sr::MeleeComboHolder::vf01

void __thiscall
sr::MeleeComboHolder::vf01(MeleeComboHolder *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  uint unaff_EBX;
  int iVar2;
  MeleeComboHolder *pMVar3;
  undefined1 uStack00000000;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e5c);
  Anim::BlenderNodeBase::vf01((BlenderNodeBase *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x24,1);
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x25,1);
    }
    (**(code **)(*param_2 + 0x18))(&uStack00000000,4);
    pMVar3 = this + 8;
    if (unaff_EBX <= *(uint *)(this + 0x20)) {
      *(uint *)(this + 0x1c) = unaff_EBX;
    }
    iVar2 = 0;
    if (0 < *(int *)(this + 0x1c)) {
      do {
        uVar1 = Archive_CreateClassInstance(param_2,this,DAT_01959e58);
        *(undefined4 *)pMVar3 = uVar1;
        iVar2 = iVar2 + 1;
        pMVar3 = pMVar3 + 4;
      } while (iVar2 < *(int *)(this + 0x1c));
    }
  }
  return;
}



// 008c0a50  sr::MeleeComboHolder::vf02

void __thiscall sr::MeleeComboHolder::vf02(MeleeComboHolder *this,int *param_2,int param_3)

{
  int iVar1;
  undefined1 auStackY_b0 [128];
  undefined4 uVar2;
  
  Anim::BlenderNodeBase::vf02((BlenderNodeBase *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar2 = 1;
    (**(code **)(*param_2 + 0x1c))(this + 0x24,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x25,1);
    (**(code **)(*param_2 + 0x1c))(auStackY_b0 + 0xa4,4);
    if (0 < *(int *)(this + 0x1c)) {
      iVar1 = 0;
      do {
        Archive_WriteSizedBlock(param_2,uVar2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x1c));
    }
  }
  return;
}



// 008c0ad0  FUN_008c0ad0

/* AI guess (low): Unk_ProcessFour - Four helper calls, no clear purpose
   AI guess (low): Obj_ProcessStateTransition - four helper calls, purpose unclear
   AI guess (low): Obj_ApplyPendingAction - state check then handle lookup and instance action */

void FUN_008c0ad0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = State_IsBusyOrPending();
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
  Lookup_ApplyInstanceAction();
  return;
}



// 008c0b20  Class_UpdateFlagsOnThreshold

/* AI guess (low): Wrap_Call_008c0ad0 - Thin wrapper around one helper
   AI guess (low): Class_UpdateFlagsOnThreshold - checks threshold then toggles flags, truncated
   AI name (med): compares threshold then toggles flags, calls 008c0ad0 */

void Class_UpdateFlagsOnThreshold(void)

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
  iVar5 = (&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(in_ECX + 0x34)) {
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
  fVar8 = (float10)(**(code **)(*piVar6 + 0x38))();
  if ((-1 < *(int *)(in_ECX + 0x2c)) && (*(int *)(in_ECX + 0x2c) < *(int *)(in_ECX + 0x1c))) {
    if (0.0001 < ABS(*(float *)(iVar7 + 8))) {
      *(float *)(iVar7 + 0x18) = ((float)fVar8 - *(float *)(iVar7 + 0xc)) / *(float *)(iVar7 + 8);
    }
    else {
      *(undefined4 *)(iVar7 + 0x18) = 0x3f800000;
    }
    fVar1 = *(float *)(iVar7 + 0x18);
    fVar9 = 0.0;
    if ((0.0 <= fVar1) && (fVar9 = fVar1, 1.0 < fVar1)) {
      fVar9 = 1.0;
    }
    *(float *)(iVar7 + 0x18) = fVar9;
    *(float *)(*(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x2c) * 4) + 0x18) = 1.0 - fVar9;
    if (ABS(*(float *)(iVar7 + 0x18) - 1.0) <= 0.0001) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x2c) * 4) + 0x14) + 0x50))();
    }
  }
  return;
}



// 008c0da0  sr::MeleeComboHolder::vf0F

void __thiscall
sr::MeleeComboHolder::vf0F(MeleeComboHolder *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(this + 0x28) != -1) goto LAB_008c0dea;
  iVar2 = HandleTable_ResolvePtr();
  iVar1 = *(int *)(this + 0x38);
  if (iVar1 == 1) {
LAB_008c0dc5:
    *(undefined1 *)(iVar2 + 0x617) = 1;
  }
  else if (iVar1 == 2) {
    *(undefined1 *)(iVar2 + 0x615) = 1;
  }
  else if (iVar1 == 3) goto LAB_008c0dc5;
  *(undefined4 *)(this + 0x28) = 0;
  FUN_008c0ad0(iVar2);
  *(undefined4 *)(*(int *)(this + 8) + 0x18) = 0x3f800000;
LAB_008c0dea:
  (**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x28) * 4 + 8) + 0x14) + 0x3c))
            (param_2,param_3);
  return;
}



// 008c0e20  sr::MeleeComboHolder::vf14

void __thiscall sr::MeleeComboHolder::vf14(MeleeComboHolder *this)

{
  int iVar1;
  MeleeComboHolder *pMVar2;
  int iVar3;
  
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x34) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x34) & 0xffff) * 2] != *(int *)(this + 0x34)) {
    iVar3 = 0;
  }
  iVar1 = *(int *)(this + 0x38);
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      *(undefined1 *)(iVar3 + 0x614) = 0;
      goto LAB_008c0e84;
    }
    if (iVar1 != 3) goto LAB_008c0e84;
  }
  *(undefined1 *)(iVar3 + 0x616) = 0;
LAB_008c0e84:
  iVar3 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pMVar2 = this + 8;
    do {
      iVar1 = *(int *)pMVar2;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      (**(code **)(**(int **)(iVar1 + 0x14) + 0x50))();
      iVar3 = iVar3 + 1;
      pMVar2 = pMVar2 + 4;
    } while (iVar3 < *(int *)(this + 0x1c));
  }
  return;
}



// 008c0ec0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e648c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011050ec,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::MeleeComboHolder");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a68,0x11,0x18b,3,&DAT_00f5bb04);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01959e5c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c0fc0  Class_SetActiveStateSlot

/* AI guess (low): Class_SetActiveStateSlot - updates state flags and selects indexed entry
   AI name (med): updates state flags and selects indexed entry */

void Class_SetActiveStateSlot(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x34) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0x34)) {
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
  cVar2 = State_IsBusyOrPending();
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
  Lookup_ApplyInstanceAction();
  return;
}



// 008c10c0  sr::MeleeComboHolder::vf21

int __thiscall
sr::MeleeComboHolder::vf21
          (MeleeComboHolder *this,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint3 uVar2;
  MeleeComboHolder *pMVar3;
  int iVar4;
  int local_8;
  
  this[0x26] = (MeleeComboHolder)0x1;
  local_8 = (&g_HandleTable)[(*(uint *)(this + 0x34) & 0xffff) * 2];
  iVar4 = 0;
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x34) & 0xffff) * 2] != *(int *)(this + 0x34)) {
    local_8 = 0;
  }
  if (param_4 == '\0') {
    if (*(int *)(this + 0x28) == -1) {
      iVar1 = *(int *)(this + 0x38);
      if (iVar1 == 1) {
LAB_008c1132:
        *(undefined1 *)(local_8 + 0x617) = 1;
      }
      else if (iVar1 == 2) {
        *(undefined1 *)(local_8 + 0x615) = 1;
      }
      else if (iVar1 == 3) goto LAB_008c1132;
      *(undefined4 *)(this + 0x28) = 0;
      *(undefined4 *)(*(int *)(this + 8) + 0x18) = 0x3f800000;
      FUN_008c0ad0(local_8);
    }
    else {
      (**(code **)(*(int *)this + 0x38))();
      Class_UpdateFlagsOnThreshold(param_2);
    }
    if (0 < *(int *)(this + 0x1c)) {
      pMVar3 = this + 8;
      do {
        if ((0.0001 < ABS(*(float *)(*(int *)pMVar3 + 0x18))) || (iVar4 == *(int *)(this + 0x28))) {
          (**(code **)(**(int **)(*(int *)pMVar3 + 0x14) + 0x34))(param_2,0);
        }
        iVar4 = iVar4 + 1;
        pMVar3 = pMVar3 + 4;
      } while (iVar4 < *(int *)(this + 0x1c));
    }
  }
  iVar4 = *(int *)(this + 0x28);
  iVar1 = *(int *)(this + 0x38);
  uVar2 = (uint3)((uint)iVar4 >> 8);
  if (iVar4 != -1) {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        *(int *)(local_8 + 0x618) = iVar4;
        return (uint)uVar2 << 8;
      }
      if (iVar1 != 3) goto LAB_008c1238;
    }
    *(int *)(local_8 + 0x61c) = iVar4;
    return (uint)uVar2 << 8;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      *(undefined4 *)(local_8 + 0x618) = 0;
      return -0x100;
    }
    if (iVar1 != 3) goto LAB_008c1238;
  }
  *(undefined4 *)(local_8 + 0x61c) = 0;
LAB_008c1238:
  return (uint)uVar2 << 8;
}



// 008c1270  Global_ReleaseSingleton

/* AI name (med): releases global object pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_01959e60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e60)(1);
  }
  DAT_01959e60 = (undefined4 *)0x0;
  return;
}



// 008c12b0  sr::WeaponAnimTransitionState::vf20

void __thiscall
sr::WeaponAnimTransitionState::vf20(WeaponAnimTransitionState *this,undefined4 param_2)

{
  Anim::AnimTransition::vf20((AnimTransition *)this,param_2);
  return;
}



// 008c12c0  Global_ReleaseObj01959e64

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj01959e64(void)

{
  if (DAT_01959e64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e64)(1);
  }
  DAT_01959e64 = (undefined4 *)0x0;
  return;
}



// 008c12f0  sr::srBipedAnimStateEngine::vf25_dup

undefined4 __thiscall sr::srBipedAnimStateEngine::vf25_dup(srBipedAnimStateEngine *this)

{
  float fVar1;
  int *piVar2;
  float10 fVar3;
  
  piVar2 = *(int **)(this + 0x60);
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  if (*(char *)((int)piVar2 + 0x2d) == '\0') {
    fVar3 = (float10)(**(code **)(*piVar2 + 0x2c))();
    fVar1 = (float)fVar3;
    if ((0.0 < (float)piVar2[0xe]) && ((float)piVar2[0xe] <= fVar1)) {
      return 1;
    }
    if (1.0 <= fVar1) {
      return 1;
    }
    if (fVar1 < 0.0) {
      return 1;
    }
  }
  return 0;
}



// 008c1350  Input_IsReservedKey

/* AI guess (low): Input_IsReservedKey - Checks key codes against fixed set
   AI name (med): checks key codes against fixed reserved set */

uint Input_IsReservedKey(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = Wrap_VCall74NullGuard();
  iVar2 = Obj_GetActiveIndex();
  uVar3 = Obj_GetNestedField34();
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



// 008c13d0  Obj_IsTypeOneOfPair

/* AI guess (low): Obj_IsTypeOneOfPair - checks type field equals 0x13 or 0x17
   AI name (med): checks type field equals 0x13 or 0x17 */

uint Obj_IsTypeOneOfPair(int param_1)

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



// 008c1400  Check_IsModeCodePair

/* AI guess (low): Check_IsModeCodePair - tests two state codes against fixed values
   AI name (med): tests two state codes against fixed values */

undefined4 Check_IsModeCodePair(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Wrap_VCall74NullGuard();
  iVar2 = Obj_GetActiveIndex();
  if (((((iVar1 == 0x18) || (iVar1 == 0x19)) || (iVar1 == 10)) ||
      ((iVar1 == 0xb || (iVar2 == 0x18)))) || ((iVar2 == 0x19 || ((iVar2 == 10 || (iVar2 == 0xb)))))
     ) {
    return 1;
  }
  return 0;
}



// 008c1450  Class_IsStateSeven

/* AI guess (low): Class_IsStateSeven - returns whether state from helper equals 7
   AI name (med): returns whether state from helper equals 7 */

bool Class_IsStateSeven(void)

{
  int iVar1;
  
  iVar1 = Wrap_VCall74NullGuard();
  Obj_GetActiveIndex();
  return iVar1 == 7;
}



// 008c1470  Getter_HasValue94

/* AI guess (low): Getter_HasValue94 - Returns whether field at offset 0x94 is nonzero
   AI name (med): returns whether field at offset 0x94 is nonzero */

bool Getter_HasValue94(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x94) != 0;
}



// 008c1480  Anim_IsAirOrSpecialState

/* AI name (med): checks anim state codes 0xD, 0xE or 0x40 */

bool Anim_IsAirOrSpecialState(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    iVar1 = Wrap_VCall74NullGuard();
    if (iVar1 - 0xdU < 2) {
      return true;
    }
    if (iVar1 == 0x40) {
      return true;
    }
  }
  iVar1 = Obj_GetActiveIndex();
  if (iVar1 - 0xdU < 2) {
    return true;
  }
  return iVar1 == 0x40;
}



// 008c14e0  sr::WeaponAnimStateEngine::vf04

void __thiscall sr::WeaponAnimStateEngine::vf04(WeaponAnimStateEngine *this)

{
  Anim::AnimStateEngine::vf04();
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  return;
}



// 008c1560  Check_StateNotIdle

/* AI name (med): Returns 0 for states -1 or -2 without flag */

undefined4 Check_StateNotIdle(void)

{
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x54) == -1) || (*(int *)(in_ECX + 0x54) == -2)) &&
     (*(int *)(in_ECX + 100) == 0)) {
    return 0;
  }
  return 1;
}



// 008c1630  sr::WeaponAnimTransitionState::vf00

WeaponAnimTransitionState * __thiscall
sr::WeaponAnimTransitionState::vf00(WeaponAnimTransitionState *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Anim::AnimTransition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c1660  sr::WeaponAnimTransitionState::vf01

void __thiscall
sr::WeaponAnimTransitionState::vf01
          (WeaponAnimTransitionState *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e60);
  Anim::AnimTransition::vf01((AnimTransition *)this,param_2,uVar1,param_4);
  return;
}



// 008c1690  Anim::AnimTransition::vf02
// (thunk/external - skipped)

// 008c16a0  sr::WeaponAnimStateEngine::vf07

void __thiscall sr::WeaponAnimStateEngine::vf07(WeaponAnimStateEngine *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 0xec);
  if ((iVar1 != 0) && (iVar1 != *(int *)(*(int *)(this + 0x74) + 0x24))) {
    iVar2 = 0;
    if (0 < *(int *)(iVar1 + 0x2c)) {
      iVar3 = 8;
      do {
        *(undefined4 *)(*(int *)(iVar3 + iVar1) + 8) = 0;
        iVar1 = *(int *)(this + 0xec);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 4;
      } while (iVar2 < *(int *)(iVar1 + 0x2c));
    }
    (**(code **)(**(int **)(this + 0xec) + 0x10))();
  }
  iVar1 = *(int *)(this + 0xf0);
  if ((iVar1 != 0) && (iVar1 != *(int *)(*(int *)(this + 0x78) + 0x24))) {
    iVar2 = 0;
    if (0 < *(int *)(iVar1 + 0x2c)) {
      iVar3 = 8;
      do {
        *(undefined4 *)(*(int *)(iVar3 + iVar1) + 8) = 0;
        iVar1 = *(int *)(this + 0xf0);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 4;
      } while (iVar2 < *(int *)(iVar1 + 0x2c));
    }
    (**(code **)(**(int **)(this + 0xf0) + 0x10))();
  }
  Anim::AnimStateEngine::vf07((AnimStateEngine *)this);
  return;
}



// 008c1740  Obj_SetOwnerAndRefreshSubs

/* AI name (med): Stores owner, looks up sub-objects by id, notifies each */

void Obj_SetOwnerAndRefreshSubs(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (param_1 == 0) {
    in_ECX[0x3d] = 0;
  }
  else {
    in_ECX[0x3d] = *(int *)(param_1 + 4);
  }
  iVar1 = Table_FindByKeyAt28(0xf);
  in_ECX[0x1d] = iVar1;
  if (iVar1 != 0) {
    (**(code **)(*in_ECX + 0x5c))
              (0xf,param_1 + 0x428,param_1 + 0x424,param_1 + 0x40c,param_1 + 0x410,param_1 + 0x414);
  }
  iVar1 = Table_FindByKeyAt28(0x14);
  in_ECX[0x20] = iVar1;
  if (iVar1 != 0) {
    (**(code **)(*in_ECX + 0x5c))
              (0x14,param_1 + 0x428,param_1 + 0x424,param_1 + 0x40c,param_1 + 0x410,param_1 + 0x414)
    ;
  }
  iVar1 = Table_FindByKeyAt28(0x2e);
  in_ECX[0x2b] = iVar1;
  iVar1 = Table_FindByKeyAt28(0x2f);
  in_ECX[0x2c] = iVar1;
  if (iVar1 != 0) {
    (**(code **)(*in_ECX + 0x5c))
              (0x2f,param_1 + 0x428,param_1 + 0x424,param_1 + 0x40c,param_1 + 0x410,param_1 + 0x414)
    ;
  }
  return;
}



// 008c1840  Obj_LookupAndNotify

/* AI guess (low): Obj_LookupAndNotify - Looks up object, notifies children via virtual calls
   AI name (med): looks up object, notifies children via virtual calls */

int * Obj_LookupAndNotify(int param_1,int param_2)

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



// 008c1940  Anim_InitSubObjectSlots

/* AI guess (low): Anim_InitSubObjectSlots - Creates animation sub-objects in fixed slot order
   AI name (med): creates animation sub-objects in fixed slot order */

void Anim_InitSubObjectSlots(int *param_1)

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
    iVar5 = Obj_LookupAndNotify(iVar6,0x10);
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
      }
      (**(code **)(*in_ECX + 0x5c))(0x15,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x21] = (int)piVar4;
  }
  if (in_ECX[0x22] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x1b);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x1b,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x22] = (int)piVar4;
  }
  if (in_ECX[0x23] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x1c);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x1c,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x23] = (int)piVar4;
  }
  if (in_ECX[0x28] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x27);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x27,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x28] = (int)piVar4;
  }
  if (in_ECX[0x29] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x2a);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x2a,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x29] = (int)piVar4;
  }
  if (in_ECX[0x2a] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x2b);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x2b,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x2a] = (int)piVar4;
  }
  if (in_ECX[0x2b] == 0) {
    iVar5 = Table_FindByKeyAt28(0x2e);
    in_ECX[0x2b] = iVar5;
  }
  if (in_ECX[0x2c] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x2f);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x2f,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x2c] = (int)piVar4;
  }
  if (in_ECX[0x2d] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x30);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x30,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x2d] = (int)piVar4;
  }
  if (in_ECX[0x2e] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x31);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x31,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x2e] = (int)piVar4;
  }
  if (in_ECX[0x2f] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x32);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x32,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x2f] = (int)piVar4;
  }
  if (in_ECX[0x30] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x33);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x33,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x30] = (int)piVar4;
  }
  if (in_ECX[0x31] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x34);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x34,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x31] = (int)piVar4;
  }
  if (in_ECX[0x32] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x35);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x35,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x32] = (int)piVar4;
  }
  if (in_ECX[0x33] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x36);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x36,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x33] = (int)piVar4;
  }
  if (in_ECX[0x34] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x37);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x37,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x34] = (int)piVar4;
  }
  if (in_ECX[0x35] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x38);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x38,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x35] = (int)piVar4;
  }
  if (in_ECX[0x36] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x39);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x39,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x36] = (int)piVar4;
  }
  if (in_ECX[0x37] == 0) {
    piVar4 = (int *)Table_FindByKeyAt28(0x3a);
    if (piVar4 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 == '\0') {
        (**(code **)(*piVar4 + 0x3c))();
      }
      (**(code **)(*in_ECX + 0x5c))(0x3a,iVar6 + 0x43c,iVar6 + 0x440,0,0,0);
    }
    in_ECX[0x37] = (int)piVar4;
  }
  if (in_ECX[0x3b] == 0) {
    if ((in_ECX[0x1d] == 0) || (cVar3 = Tree_IsAncestorOf(DAT_012779ec), cVar3 == '\0')) {
      piVar4 = (int *)std::bad_alloc::ctor_dtor();
      in_ECX[0x3b] = (int)piVar4;
      (**(code **)(*piVar4 + 0x88))(in_ECX + 0x3a,0,0);
      iVar6 = in_ECX[0x3b];
      *(undefined4 *)(iVar6 + 0x54) = 0x41800000;
      *(undefined4 *)(iVar6 + 0x58) = 0;
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      iVar6 = in_ECX[0x3b];
      *(undefined4 *)(iVar6 + 0x60) = 0x40000000;
      *(undefined4 *)(iVar6 + 100) = 0;
      *(undefined4 *)(iVar6 + 0x68) = 0;
      iVar6 = std::bad_alloc::ctor_dtor();
      *(undefined4 *)(iVar6 + 0x18) = 0x3f800000;
      *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
      *(undefined4 *)(iVar6 + 0xc) = 0x3f800000;
      *(undefined4 *)(iVar6 + 0x10) = 0;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      if (in_ECX[0x1d] == 0) {
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(in_ECX[0x2c] + 0x24);
      }
      else {
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(in_ECX[0x1d] + 0x24);
      }
      iVar5 = std::bad_alloc::ctor_dtor();
      *(undefined4 *)(iVar5 + 0x18) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 0;
      if (in_ECX[0x22] == 0) {
        uVar7 = *(undefined4 *)(in_ECX[0x2c] + 0x24);
      }
      else {
        uVar7 = *(undefined4 *)(in_ECX[0x22] + 0x24);
      }
      *(undefined4 *)(iVar5 + 8) = uVar7;
      *(undefined4 *)(in_ECX[0x3b] + 0x6c) = 0;
      *(undefined4 *)(in_ECX[0x3b] + 0x78) = 0x3f800000;
      if (1 < *(uint *)(in_ECX[0x3b] + 0x30)) {
        *(undefined4 *)(in_ECX[0x3b] + 0x2c) = 2;
      }
      *(int *)(in_ECX[0x3b] + 8) = iVar6;
      *(int *)(in_ECX[0x3b] + 0xc) = iVar5;
    }
    else {
      in_ECX[0x3b] = *(int *)(in_ECX[0x1d] + 0x24);
    }
  }
  if (in_ECX[0x3c] == 0) {
    if ((in_ECX[0x1e] != 0) && (cVar3 = Tree_IsAncestorOf(DAT_012779ec), cVar3 != '\0')) {
      in_ECX[0x3c] = *(int *)(in_ECX[0x1e] + 0x24);
      return;
    }
    piVar4 = (int *)std::bad_alloc::ctor_dtor();
    in_ECX[0x3c] = (int)piVar4;
    (**(code **)(*piVar4 + 0x88))(in_ECX + 0x3a,0,0);
    iVar6 = in_ECX[0x3c];
    *(undefined4 *)(iVar6 + 0x54) = 0x41800000;
    *(undefined4 *)(iVar6 + 0x58) = 0;
    *(undefined4 *)(iVar6 + 0x5c) = 0;
    iVar6 = in_ECX[0x3c];
    *(undefined4 *)(iVar6 + 0x60) = 0x40000000;
    *(undefined4 *)(iVar6 + 100) = 0;
    *(undefined4 *)(iVar6 + 0x68) = 0;
    iVar6 = std::bad_alloc::ctor_dtor();
    *(undefined4 *)(iVar6 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0xc) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x10) = 0;
    *(undefined4 *)(iVar6 + 0x14) = 0;
    if (in_ECX[0x1e] == 0) {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(in_ECX[0x2c] + 0x24);
    }
    else {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(in_ECX[0x1e] + 0x24);
    }
    iVar5 = std::bad_alloc::ctor_dtor();
    *(undefined4 *)(iVar5 + 0x18) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    if (in_ECX[0x23] == 0) {
      uVar7 = *(undefined4 *)(in_ECX[0x2c] + 0x24);
    }
    else {
      uVar7 = *(undefined4 *)(in_ECX[0x23] + 0x24);
    }
    *(undefined4 *)(iVar5 + 8) = uVar7;
    *(undefined4 *)(in_ECX[0x3c] + 0x6c) = 0;
    *(undefined4 *)(in_ECX[0x3c] + 0x78) = 0x3f800000;
    if (1 < *(uint *)(in_ECX[0x3c] + 0x30)) {
      *(undefined4 *)(in_ECX[0x3c] + 0x2c) = 2;
    }
    *(int *)(in_ECX[0x3c] + 8) = iVar6;
    *(int *)(in_ECX[0x3c] + 0xc) = iVar5;
  }
  return;
}



// 008c2390  Check_ObjTypeAndFlag

/* AI guess (low): Check_ObjTypeAndFlag - checks object type 0x13 or 0x17 and flag
   AI name (med): checks object type 0x13 or 0x17 and flag */

undefined4 Check_ObjTypeAndFlag(void)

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



// 008c23d0  Objs_SetWeightOne

/* AI guess (low): Objs_SetWeightOne - calls vtable 0x34 on four objects
   AI name (med): calls vtable 0x34 with weight one on four objects */

void Objs_SetWeightOne(undefined4 param_1,undefined4 param_2)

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



// 008c24b0  sr::WeaponAnimStateEngine::vf1E

void __thiscall
sr::WeaponAnimStateEngine::vf1E(WeaponAnimStateEngine *this,undefined4 param_2,undefined4 param_3)

{
  Array_GrowAndPush(param_3);
  Anim::AnimStateEngine::vf1E((AnimStateEngine *)this,param_2,0x3f800000);
  Obj_ClearField0x24();
  return;
}



// 008c24f0  sr::WeaponAnimStateEngine::vf21

uint __thiscall sr::WeaponAnimStateEngine::vf21(WeaponAnimStateEngine *this)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((*(int *)(this + 0x54) == 0xe) || (*(int *)(this + 0x54) == 0xd)) {
    this[0x18] = (WeaponAnimStateEngine)0x1;
  }
  iVar4 = *(int *)(this + 100);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x38) != 0)) {
    uVar1 = Tree_IsAncestorOf(DAT_01959e5c);
    if (((char)uVar1 != '\0') &&
       ((*(int *)(iVar4 + 0x28) != *(int *)(this + 0x54) && (*(int *)(this + 0x5c) == 0x12)))) {
      if (*(int *)(iVar4 + 0x38) != 0) {
        uVar1 = Stack_TopValueAboveThreshold();
        if ((char)uVar1 != '\0') {
          uVar2 = Iter_NextIndexOrWrap();
          uVar3 = Table_FindByKeyAt28(*(undefined4 *)(this + 0x54));
          iVar4 = (**(code **)(*(int *)this + 0x50))(iVar4,uVar3,*(undefined4 *)(this + 0x5c));
          if (iVar4 != 0) {
            Class_SetActiveStateSlot(uVar2);
          }
          uVar1 = Anim::AnimStateEngine::vf21((AnimStateEngine *)this);
          return uVar1;
        }
      }
      return uVar1 & 0xffffff00;
    }
  }
  uVar1 = Anim::AnimStateEngine::vf21((AnimStateEngine *)this);
  this[0x18] = (WeaponAnimStateEngine)0x0;
  return uVar1;
}



// 008c25a0  Obj_FindParentTypeAndGetValue

/* AI guess (low): Unk_Calls_4a4620 - Calls helper, purpose unclear
   AI name (med): walks parents for type 0x12, reads value */

undefined4 Obj_FindParentTypeAndGetValue(undefined1 *param_1,float *param_2)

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



// 008c2610  Obj_PropagateOwnerField

/* AI guess (low): Obj_PropagateOwnerField - Propagates owner value through linked child objects
   AI name (med): propagates owner value through linked child objects */

void Obj_PropagateOwnerField(undefined4 param_1)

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



// 008c2780  sr::WeaponAnimStateEngine::vf20

void __thiscall
sr::WeaponAnimStateEngine::vf20(WeaponAnimStateEngine *this,char *param_2,float *param_3)

{
  int *piVar1;
  char cVar2;
  float10 fVar3;
  float fVar4;
  
  Anim::AnimStateEngine::vf20((AnimStateEngine *)this,param_2,param_3);
  piVar1 = *(int **)(this + 0x94);
  fVar4 = 0.0;
  cVar2 = '\0';
  if ((piVar1 != (int *)0x0) && ((char)piVar1[3] != '\0')) {
    cVar2 = (char)piVar1[3];
    fVar3 = (float10)(**(code **)(*piVar1 + 0x2c))();
    fVar4 = (float)fVar3;
  }
  piVar1 = *(int **)(this + 0x9c);
  if ((piVar1 != (int *)0x0) && ((char)piVar1[3] != '\0')) {
    cVar2 = (char)piVar1[3];
    fVar3 = (float10)(**(code **)(*piVar1 + 0x2c))();
    fVar4 = (float)fVar3;
  }
  if (cVar2 != '\0') {
    if (fVar4 < 0.0) {
      *param_2 = cVar2;
      *param_3 = 0.0;
      return;
    }
    if (fVar4 <= 1.0) {
      if (fVar4 <= 0.5) {
        *param_2 = cVar2;
        *param_3 = fVar4 * 2.0;
        return;
      }
    }
    else {
      fVar4 = 1.0;
    }
    *param_3 = (fVar4 - 0.5) * 2.0 * *param_3;
  }
  return;
}



// 008c2880  Table_LookupIdValue_7

/* AI name (med): Table lookup by low 16 bits of key */

undefined4 Table_LookupIdValue_7(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008c28f0  std::bad_alloc::ctor_dtor

AnimTransition * std::bad_alloc::ctor_dtor(void)

{
  AnimTransition *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e648eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimTransition *)Mem_AllocWithTlsHeap(0xb4,DAT_01277b28);
  if (pAVar1 == (AnimTransition *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105130,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimTransition::ctor_dtor(pAVar1,DAT_01959e60);
  *(undefined ***)pAVar1 = sr::WeaponAnimTransitionState::vftable;
  *(undefined4 *)(pAVar1 + 0xb0) = 0;
  pAVar1[0xac] = (AnimTransition)0x0;
  ExceptionList = local_c;
  return pAVar1;
}



// 008c29e0  sr::WeaponAnimTransitionState::vf1D

void __thiscall
sr::WeaponAnimTransitionState::vf1D(WeaponAnimTransitionState *this,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0xb0) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xb0) & 0xffff) * 2] != *(int *)(this + 0xb0)) {
    iVar2 = 0;
  }
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar3 = 0;
  }
  if ((((iVar2 != 0) && (iVar3 != 0)) &&
      (cVar1 = State_IsBusyOrPending(), *(char *)(iVar3 + 0xf8) == cVar1)) &&
     ((*(int *)(this + 0x34) == 0x13 || (*(int *)(this + 0x34) == 0x17)))) {
    Obj_ResetPlayFlags();
  }
  Anim::AnimTransition::vf1D((AnimTransition *)this,param_2);
  return;
}



// 008c2ab0  sr::WeaponAnimTransitionState::vf21

void __thiscall
sr::WeaponAnimTransitionState::vf21(WeaponAnimTransitionState *this,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0xb0) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xb0) & 0xffff) * 2] != *(int *)(this + 0xb0)) {
    iVar2 = 0;
  }
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar3 = 0;
  }
  if ((((iVar2 != 0) && (cVar1 = State_IsBusyOrPending(), *(char *)(iVar3 + 0xf8) == cVar1)) &&
      ((*(int *)(this + 0x34) == 0x13 || (*(int *)(this + 0x34) == 0x17)))) &&
     ((*(int *)(this + 0x38) == 0 || (cVar1 = Tree_IsAncestorOf(DAT_01959e54), cVar1 == '\0')))) {
    Obj_ResetPendingFlag();
  }
  Anim::AnimTransition::vf21((AnimTransition *)this,param_2);
  return;
}



// 008c2b90  sr::WeaponAnimStateEngine::ctor_dtor

void __thiscall sr::WeaponAnimStateEngine::ctor_dtor(WeaponAnimStateEngine *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xe0) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xe0),DAT_011e86d8);
  }
  Anim::AnimStateEngine::ctor_dtor((AnimStateEngine *)this);
  return;
}



// 008c2bc0  sr::WeaponAnimStateEngine::vf01

void __thiscall
sr::WeaponAnimStateEngine::vf01(WeaponAnimStateEngine *this,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01959e64);
  Anim::AnimStateEngine::vf01((AnimStateEngine *)this,param_2,uVar3,iVar4);
  if (*(int *)(param_4 + 0xc) < 1) {
    if ((*param_3 & 0xfff00000) < 0x300000) {
      uVar5 = *(int *)(this + 0x30) + 1;
      if (uVar5 != *(uint *)(this + 0x30)) {
        if ((int)uVar5 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x2c),DAT_011e86d8);
          *(undefined4 *)(this + 0x2c) = 0;
        }
        else {
          iVar4 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar5 * 4),&DAT_011e86e0);
          if (*(int *)(this + 0x2c) != 0) {
            uVar2 = *(uint *)(this + 0x30);
            if ((int)uVar5 < (int)*(uint *)(this + 0x30)) {
              uVar2 = uVar5;
            }
            while (uVar2 != 0) {
              *(undefined4 *)(iVar4 + (uVar2 - 1) * 4) =
                   *(undefined4 *)(*(int *)(this + 0x2c) + -4 + uVar2 * 4);
              uVar2 = uVar2 - 1;
            }
            Mem_FreeOrRelease(*(undefined4 *)(this + 0x2c),DAT_011e86d8);
          }
          *(int *)(this + 0x2c) = iVar4;
        }
        *(uint *)(this + 0x30) = uVar5;
      }
      w_TlsSetValue(*(undefined4 *)(this + 0x4c));
      iVar4 = Anim_CreateHolderState();
      w_TlsSetValue(0);
      *(undefined4 *)(iVar4 + 0x28) = 0x40;
      *(undefined1 *)(iVar4 + 0x2d) = 0;
      *(undefined4 *)(iVar4 + 0x14) = 0x50;
      *(undefined4 *)(iVar4 + 0x30) = 0;
      *(int *)(*(int *)(this + 0x2c) + -4 + *(int *)(this + 0x30) * 4) = iVar4;
    }
    if (0x3fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x70,4);
    }
    iVar4 = 0;
    if (0 < *(int *)(this + 0x40)) {
      piVar6 = *(int **)(this + 0x3c);
      do {
        iVar1 = *piVar6;
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 0x28) == 1) {
            if (*(int *)(iVar1 + 0x34) == 0x17) {
              this[0x101] = (WeaponAnimStateEngine)0x1;
            }
          }
          else if (*(int *)(iVar1 + 0x28) == 2) {
            if (*(int *)(iVar1 + 0x34) == 0x13) {
              this[0x102] = (WeaponAnimStateEngine)0x1;
            }
            else if (*(int *)(iVar1 + 0x34) == 0x17) {
              this[0x103] = (WeaponAnimStateEngine)0x1;
            }
          }
          if (((this[0x101] != (WeaponAnimStateEngine)0x0) &&
              (this[0x102] != (WeaponAnimStateEngine)0x0)) &&
             (this[0x103] != (WeaponAnimStateEngine)0x0)) {
            return;
          }
        }
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar4 < *(int *)(this + 0x40));
    }
  }
  return;
}



// 008c2d70  sr::WeaponAnimStateEngine::vf02

void __thiscall
sr::WeaponAnimStateEngine::vf02(WeaponAnimStateEngine *this,int *param_2,int param_3)

{
  Anim::AnimStateEngine::vf02((AnimStateEngine *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
  }
  return;
}



// 008c2da0  Scene_PropagateTargetToChildren

/* AI guess (low): Scene_PropagateTargetToChildren - Sets target fields on child objects from param
   AI name (med): sets target fields on child objects from parameter */

void Scene_PropagateTargetToChildren(int param_1)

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



// 008c2ec0  Obj_ApplyPointerToChildren

/* AI name (med): walks child objects, assigns pointer by type */

void Obj_ApplyPointerToChildren(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      iVar5 = 0;
      iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + local_8 * 4);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x34);
        if (iVar2 == 0x13) {
          (**(code **)(**(int **)(iVar1 + 0x38) + 0x78))(param_1 + 0x47c);
        }
        else if (iVar2 == 0x17) {
          (**(code **)(**(int **)(iVar1 + 0x38) + 0x78))(param_1 + 0x47c);
        }
        else if (((iVar2 == 0x14) && (piVar4 = *(int **)(iVar1 + 0x38), piVar4 != (int *)0x0)) &&
                (cVar3 = Tree_IsAncestorOf(DAT_012779ec), cVar3 != '\0')) {
          (**(code **)(*piVar4 + 0x88))(param_1 + 0xd68,0,0);
        }
        iVar1 = *(int *)(iVar1 + 0x38);
        if (iVar1 != 0) {
          cVar3 = Tree_IsAncestorOf(DAT_01959e5c);
          if (cVar3 == '\0') {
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
          else {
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
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x40));
  }
  return;
}



// 008c3060  Obj_ApplyPointerToChildren
// (thunk/external - skipped)

// 008c3070  Obj_ApplyPointerToChildren
// (thunk/external - skipped)

// 008c3080  Anim_SetStateWithOverride

/* AI name (med): anim state change with override flags for code 0x12 */

void Anim_SetStateWithOverride(int param_1,undefined4 param_2)

{
  AnimStateEngine *in_ECX;
  int iVar1;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(in_ECX + 0xf4) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(in_ECX + 0xf4) & 0xffff) * 2] != *(int *)(in_ECX + 0xf4)) {
    iVar1 = 0;
  }
  if (in_ECX[0xf8] == (AnimStateEngine)0x0) {
    if ((((param_1 == 0x12) && (*(int *)(in_ECX + 100) != 0)) &&
        (*(int *)(*(int *)(in_ECX + 100) + 0x34) == 0x12)) && (*(char *)(iVar1 + 0x617) != '\0')) {
      *(undefined1 *)(iVar1 + 0x616) = 1;
    }
  }
  else if (((param_1 == 0x12) && (*(int *)(in_ECX + 100) != 0)) &&
          ((*(int *)(*(int *)(in_ECX + 100) + 0x34) == 0x12 && (*(char *)(iVar1 + 0x615) != '\0'))))
  {
    *(undefined1 *)(iVar1 + 0x614) = 1;
    Anim::AnimStateEngine::vf1C(in_ECX,0x12,param_2);
    return;
  }
  Anim::AnimStateEngine::vf1C(in_ECX,param_1,param_2);
  return;
}



// 008c3140  Order_DispatchFormEvent

/* AI guess (low): Order_DispatchFormEvent - Handles order form event codes, sends order event to
   server
   AI name (med): handles order form event codes, sends order event */

void Order_DispatchFormEvent(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  OrderFormsrEvent *pOVar5;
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
        cVar1 = State_IsBusyOrPending();
        if ((cVar1 == *(char *)(in_ECX + 0xf8)) && (iVar3 != 0)) {
          pOVar5 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
          local_4 = 0;
          if (pOVar5 == (OrderFormsrEvent *)0x0) {
            piVar7 = (int *)0x0;
          }
          else {
            pcVar15 = Entity_CloneFromTemplate;
            uVar14 = 0;
            uVar13 = 0;
            uVar12 = 0;
            uVar11 = 0;
            uVar10 = 3;
            uVar6 = Handle_ResolveAndQuery(local_10);
            piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                      (pOVar5,local_24 + 0x480,uVar6,uVar10,uVar11,uVar12,uVar13,
                                       uVar14,pcVar15);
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
      *(undefined1 *)(in_ECX + 0x100) = 1;
    }
LAB_008c3317:
    piVar7 = *(int **)(in_ECX + 0x94);
    *(undefined4 *)(in_ECX + 0x98) = 0;
    if ((piVar7 != (int *)0x0) && (iVar3 = (**(code **)(*piVar7 + 0x74))(), iVar3 == iVar9)) {
      (**(code **)(*piVar7 + 0x30))(piVar7[0xd],0);
      ExceptionList = local_c;
      return;
    }
    piVar7 = (int *)Table_FindByKeyAt28(iVar9);
    *(int **)(in_ECX + 0x94) = piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x30))(piVar7[0xd],0);
    }
    ExceptionList = local_c;
    return;
  }
  if (param_1 - 0x20U < 4) {
LAB_008c3384:
    piVar7 = *(int **)(in_ECX + 0x9c);
    if (piVar7 == (int *)0x0) goto LAB_008c33a0;
    (**(code **)(*piVar7 + 0x74))(DAT_01106d90 ^ (uint)(local_10 + -0x24));
    iVar9 = *piVar7;
  }
  else {
    if (1 < param_1 - 0x46U) {
      if (param_1 - 0x48U < 4) goto LAB_008c3384;
      if (1 < param_1 - 0x44U) {
        if (*(char *)(in_ECX + 0xf8) != '\0') {
          piVar7 = (int *)Table_FindByKeyAt28(param_1);
          if ((((piVar7 != (int *)0x0) && (iVar9 = piVar7[9], iVar9 != 0)) &&
              (cVar1 = Tree_IsAncestorOf(DAT_01277a54), cVar1 != '\0')) &&
             (*(char *)(iVar9 + 0x14) != '\0')) {
            (**(code **)(*piVar7 + 0x30))(piVar7[0xd],0);
            *(int **)(in_ECX + 0x90) = piVar7;
            ExceptionList = local_c;
            return;
          }
          if (((0x3a < param_1) && (param_1 < 0x40)) &&
             (iVar9 = Table_FindByKeyAt28(param_1), iVar9 != 0)) {
            Anim::AnimStateEngine::vf19();
            ExceptionList = local_c;
            return;
          }
        }
        Anim::AnimStateEngine::vf1A();
        ExceptionList = local_c;
        return;
      }
    }
    if (*(int **)(in_ECX + 0x9c) == (int *)0x0) goto LAB_008c33a0;
    iVar9 = **(int **)(in_ECX + 0x9c);
  }
  (**(code **)(iVar9 + 0x74))();
LAB_008c33a0:
  piVar7 = (int *)Table_FindByKeyAt28(param_1);
  if (piVar7 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  (**(code **)(*piVar7 + 0x4c))();
  (**(code **)(*piVar7 + 0x30))(0,0);
  *(int **)(in_ECX + 0x9c) = piVar7;
  ExceptionList = local_c;
  return;
}



// 008c3490  Ai_UpdateActionState

/* AI guess (low): Ai_UpdateActionState - state machine dispatching action codes to helper
   AI name (med): state machine dispatching action codes to helper */

void Ai_UpdateActionState(char param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  bool bVar6;
  float10 fVar7;
  
  uVar3 = *(uint *)(in_ECX + 0xf4) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0xf4)) {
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
  }
  else {
    *(undefined4 *)(in_ECX + 0x94) = 0;
    *(undefined4 *)(in_ECX + 0x98) = 0;
    if (param_1 != '\0') {
      piVar2 = *(int **)(in_ECX + 0x60);
      _param_1 = -1.0;
      if (piVar2 != (int *)0x0) {
        fVar7 = (float10)(**(code **)(*piVar2 + 0x2c))();
        _param_1 = (float)fVar7;
      }
      if (iVar4 == 5) {
        if (iVar1 < 1) goto LAB_008c370a;
        if (2 < iVar1) {
          if (iVar1 == 3) {
            Order_DispatchFormEvent(0x3b);
            piVar5 = *(int **)(in_ECX + 0x60);
            if (((piVar5 != (int *)0x0) && (piVar2 != (int *)0x0)) && (piVar2[10] == 1)) {
              piVar5[7] = piVar2[7];
              (**(code **)(*piVar5 + 0x30))(_param_1,0);
            }
          }
          goto LAB_008c370a;
        }
        Order_DispatchFormEvent(0x3d);
        piVar5 = *(int **)(in_ECX + 0x60);
        if ((piVar5 == (int *)0x0) || (piVar2 == (int *)0x0)) goto LAB_008c370a;
        bVar6 = piVar2[10] == 0x12;
      }
      else if (iVar4 == 6) {
        if (iVar1 < 1) goto LAB_008c370a;
        if (2 < iVar1) {
          if (iVar1 == 3) {
            Order_DispatchFormEvent(0x3c);
            piVar5 = *(int **)(in_ECX + 0x60);
            if (((piVar5 != (int *)0x0) && (piVar2 != (int *)0x0)) && (piVar2[10] == 2)) {
              piVar5[7] = piVar2[7];
              (**(code **)(*piVar5 + 0x30))(_param_1,0);
            }
          }
          goto LAB_008c370a;
        }
        Order_DispatchFormEvent(0x3e);
        piVar5 = *(int **)(in_ECX + 0x60);
        if ((piVar5 == (int *)0x0) || (piVar2 == (int *)0x0)) goto LAB_008c370a;
        bVar6 = piVar2[10] == 0x13;
      }
      else {
        if (iVar4 != 7) goto LAB_008c370a;
        Order_DispatchFormEvent(0x3f);
        piVar5 = *(int **)(in_ECX + 0x60);
        if ((piVar5 == (int *)0x0) || (piVar2 == (int *)0x0)) goto LAB_008c370a;
        bVar6 = piVar2[10] == 0x16;
      }
      if (bVar6) {
        piVar5[7] = piVar2[7];
        (**(code **)(*piVar5 + 0x30))(_param_1,0);
      }
    }
  }
LAB_008c370a:
  Anim::AnimStateEngine::vf1C();
  return;
}



// 008c3740  Anim_StateTransition

/* AI name (med): switch on state, calls anim helpers */

void Anim_StateTransition(undefined1 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined1 unaff_SI;
  
  if (*(int *)(in_ECX + 0x54) != -1) {
    return;
  }
  iVar3 = HandleTable_ResolvePtr();
  if (*(int *)(in_ECX + 0x58) != -1) {
    Order_DispatchFormEvent(*(int *)(in_ECX + 0x58));
    *(undefined4 *)(in_ECX + 0x58) = 0xffffffff;
    *(undefined1 *)(in_ECX + 0x18) = param_1;
    return;
  }
  iVar1 = *(int *)(iVar3 + 0x78);
  if (iVar1 == 5) {
    switch(*(undefined4 *)(iVar3 + 0x494)) {
    case 1:
      Order_DispatchFormEvent(0x12);
      *(undefined1 *)(in_ECX + 0x18) = param_1;
      return;
    case 2:
    case 3:
      goto switchD_008c38cd_caseD_2;
    case 4:
      Order_DispatchFormEvent(0x2c);
      *(undefined1 *)(in_ECX + 0x18) = param_1;
      return;
    default:
      goto switchD_008c37ff_default;
    case 6:
      if ((((*(char *)(in_ECX + 0xf8) == '\0') ||
           (piVar4 = (int *)Table_FindByKeyAt28(3), piVar4 == (int *)0x0)) ||
          (iVar3 = piVar4[9], iVar3 == 0)) ||
         ((cVar2 = Tree_IsAncestorOf(DAT_01277a54), cVar2 == '\0' ||
          (*(char *)(iVar3 + 0x14) == '\0')))) {
        Anim::AnimStateEngine::vf1A();
        *(undefined1 *)(in_ECX + 0x18) = param_1;
        return;
      }
      goto LAB_008c399c;
    case 7:
      Order_DispatchFormEvent(0x2d);
      *(undefined1 *)(in_ECX + 0x18) = param_1;
      return;
    }
  }
  if (iVar1 == 6) {
    switch(*(undefined4 *)(iVar3 + 0x494)) {
    case 1:
      Order_DispatchFormEvent(0x13);
      *(undefined1 *)(in_ECX + 0x18) = param_1;
      return;
    case 2:
      if (((*(char *)(in_ECX + 0xf8) == '\0') ||
          (piVar4 = (int *)Table_FindByKeyAt28(2), piVar4 == (int *)0x0)) ||
         ((iVar3 = piVar4[9], iVar3 == 0 || (cVar2 = Tree_IsAncestorOf(DAT_01277a54), cVar2 == '\0')
          ))) goto LAB_008c386e;
      cVar2 = *(char *)(iVar3 + 0x14);
      break;
    case 3:
    case 5:
      if ((((*(char *)(in_ECX + 0xf8) == '\0') ||
           (piVar4 = (int *)Table_FindByKeyAt28(2), piVar4 == (int *)0x0)) ||
          (iVar3 = piVar4[9], iVar3 == 0)) ||
         (cVar2 = Tree_IsAncestorOf(DAT_01277a54), cVar2 == '\0')) goto LAB_008c386e;
      cVar2 = *(char *)(iVar3 + 0x14);
      break;
    case 4:
      Order_DispatchFormEvent(0x26);
      *(undefined1 *)(in_ECX + 0x18) = param_1;
      return;
    default:
      goto switchD_008c37ff_default;
    }
    if (cVar2 == '\0') {
LAB_008c386e:
      Anim::AnimStateEngine::vf1A();
      *(undefined1 *)(in_ECX + 0x18) = param_1;
      return;
    }
    goto LAB_008c399c;
  }
  if (iVar1 != 7) goto switchD_008c37ff_default;
  iVar3 = Table_FindByKeyAt28(0x16);
  if (iVar3 != 0) {
    Order_DispatchFormEvent(0x16);
    *(undefined1 *)(in_ECX + 0x18) = param_1;
    return;
  }
  if ((*(char *)(in_ECX + 0xf8) != '\0') &&
     (piVar4 = (int *)Table_FindByKeyAt28(1), piVar4 != (int *)0x0)) {
    iVar3 = piVar4[9];
    goto joined_r0x008c3981;
  }
LAB_008c39c1:
  Anim::AnimStateEngine::vf1A();
switchD_008c37ff_default:
  *(undefined1 *)(in_ECX + 0x18) = param_1;
  return;
switchD_008c38cd_caseD_2:
  if ((*(char *)(in_ECX + 0xf8) != '\0') &&
     (piVar4 = (int *)Table_FindByKeyAt28(1), piVar4 != (int *)0x0)) {
    iVar3 = piVar4[9];
joined_r0x008c3981:
    if (((iVar3 != 0) && (cVar2 = Tree_IsAncestorOf(DAT_01277a54), cVar2 != '\0')) &&
       (*(char *)(iVar3 + 0x14) != '\0')) {
LAB_008c399c:
      (**(code **)(*piVar4 + 0x30))(piVar4[0xd],0);
      *(int **)(in_ECX + 0x90) = piVar4;
      *(undefined1 *)(in_ECX + 0x18) = unaff_SI;
      return;
    }
  }
  goto LAB_008c39c1;
}



// 008c3a10  Scene_ConfigureObjects

/* AI guess (low): Scene_ConfigureObjects - Configures scene objects via many helpers
   AI name (med): configures scene objects via many helpers */

void Scene_ConfigureObjects(undefined4 param_1)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  OrderFormsrEvent *pOVar6;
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
  iVar9 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(in_ECX + 0xf4)) {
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
        cVar2 = State_IsBusyOrPending();
        if ((cVar2 == *(char *)(in_ECX + 0xf8)) && (iVar11 != 0)) {
          pOVar6 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
          uStack_4 = 0;
          if (pOVar6 == (OrderFormsrEvent *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            pcVar19 = Entity_CloneFromTemplate;
            uVar18 = 0;
            uVar17 = 0;
            uVar16 = 0;
            uVar15 = 0;
            uVar14 = 3;
            uVar7 = Handle_ResolveAndQuery(auStack_10);
            piVar8 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                      (pOVar6,iVar4 + 0x480,uVar7,uVar14,uVar15,uVar16,uVar17,uVar18
                                       ,pcVar19);
          }
          uStack_4 = 0xffffffff;
          (**(code **)(*piVar8 + 0x18))(0,iVar9,iVar9,iVar11,0,uVar5,0,1,0);
          (**(code **)(*piVar8 + 8))();
        }
      }
    }
  }
  fVar13 = 0.0;
  if (uStack_28 < 0.0) {
    (**(code **)(*piVar10 + 0x38))(param_1);
    ExceptionList = local_c;
    return;
  }
  if (uStack_28 < 0.0) {
LAB_008c3c6f:
    uStack_28 = fVar13;
  }
  else {
    fVar13 = 1.0;
    if (1.0 < uStack_28) goto LAB_008c3c6f;
  }
  iVar4 = piVar10[10];
  if ((iVar4 != 4) && (iVar4 != 0x41)) {
    if ((iVar4 != 5) && (iVar4 != 0x42)) {
      if ((iVar4 != 6) && (iVar4 != 0x43)) {
        ExceptionList = local_c;
        return;
      }
      *(int **)(in_ECX + 0x98) = piVar10;
    }
    *(undefined4 *)(in_ECX + 0x94) = 0;
    ExceptionList = local_c;
    return;
  }
  if (*(char *)(in_ECX + 0xf8) == '\0') {
    HandleTable_ResolvePtr();
    iVar9 = Slots_GetCurrentPtr();
    if (((iVar9 != 0) && (iVar9 = HandleTable_Lookup(), iVar9 != 0)) &&
       (iVar9 = Table_LookupIdValue_5(), (*(byte *)(iVar9 + 0x36c) & 1) != 0)) {
      *(undefined1 *)(in_ECX + 0x100) = 1;
    }
    piVar10 = *(int **)(in_ECX + 0x94);
    *(undefined4 *)(in_ECX + 0x98) = 0;
    if ((piVar10 == (int *)0x0) || (iVar9 = (**(code **)(*piVar10 + 0x74))(), iVar9 != 5)) {
LAB_008c3e44:
      uVar5 = 5;
      goto LAB_008c3e46;
    }
    iVar4 = *piVar10;
    iVar9 = piVar10[0xd];
  }
  else {
    if ((*(int *)(iVar9 + 0x364) == 3) &&
       ((cVar2 = Check_IsModeCodePair(), cVar2 != '\0' ||
        (cVar2 = Class_IsStateSeven(), cVar2 != '\0')))) {
      cVar2 = Slots_CheckReadyState();
      if (cVar2 == '\0') {
        Order_DispatchFormEvent(0x43);
      }
      else {
        Order_DispatchFormEvent(0x42);
      }
      goto LAB_008c3e69;
    }
    cVar2 = Slots_CheckReadyState();
    if (cVar2 != '\0') {
      HandleTable_ResolvePtr();
      iVar9 = Slots_GetCurrentPtr();
      if (((iVar9 != 0) && (iVar9 = HandleTable_Lookup(), iVar9 != 0)) &&
         (iVar9 = Table_LookupIdValue_5(), (*(byte *)(iVar9 + 0x36c) & 1) != 0)) {
        *(undefined1 *)(in_ECX + 0x100) = 1;
      }
      piVar10 = *(int **)(in_ECX + 0x94);
      *(undefined4 *)(in_ECX + 0x98) = 0;
      if ((piVar10 != (int *)0x0) && (iVar9 = (**(code **)(*piVar10 + 0x74))(), iVar9 == 5)) {
        (**(code **)(*piVar10 + 0x30))(piVar10[0xd],0);
        goto LAB_008c3e69;
      }
      goto LAB_008c3e44;
    }
    HandleTable_ResolvePtr();
    iVar9 = Slots_GetCurrentPtr();
    if ((iVar9 != 0) && (iVar9 = HandleTable_Lookup(), iVar9 != 0)) {
      Table_LookupIdValue_5();
    }
    piVar10 = *(int **)(in_ECX + 0x94);
    *(undefined4 *)(in_ECX + 0x98) = 0;
    if ((piVar10 != (int *)0x0) && (iVar9 = (**(code **)(*piVar10 + 0x74))(), iVar9 == 6)) {
      iVar4 = *piVar10;
      iVar9 = piVar10[0xd];
      goto LAB_008c3e61;
    }
    uVar5 = 6;
LAB_008c3e46:
    piVar10 = (int *)Table_FindByKeyAt28(uVar5);
    *(int **)(in_ECX + 0x94) = piVar10;
    if (piVar10 == (int *)0x0) goto LAB_008c3e69;
    iVar4 = *piVar10;
    iVar9 = piVar10[0xd];
  }
LAB_008c3e61:
  (**(code **)(iVar4 + 0x30))(iVar9,0);
LAB_008c3e69:
  if (*(int **)(in_ECX + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x94) + 0x30))(uStack_28,0);
  }
  ExceptionList = local_c;
  return;
}



// 008c3eb0  Ai_UpdateSubtasks

/* AI guess (low): Ai_UpdateSubtasks - Per-frame update calling subtask virtuals; truncated
   AI name (med): per-frame update calling subtask virtuals, truncated */

void Ai_UpdateSubtasks(undefined4 param_1)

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
  
  iVar7 = (&g_HandleTable)[(in_ECX[0x3d] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0x3d] & 0xffffU) * 2] != in_ECX[0x3d]) {
    iVar7 = 0;
  }
  if (*(char *)(iVar7 + 0x834) != '\a') {
    if (*(char *)(iVar7 + 0x849) == '\0') {
      uVar9 = 0xe;
    }
    else {
      uVar9 = 0x40;
    }
    Order_DispatchFormEvent(uVar9);
  }
  Scene_ConfigureObjects(param_1);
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
  cVar5 = Input_IsReservedKey();
  if (((cVar5 == '\0') || (0.05 < *(float *)(iVar7 + 0x984))) ||
     (cVar5 = Obj_CheckHandleCode33(), cVar5 != '\0')) {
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
  Anim_StateTransition(0);
LAB_008c4081:
  (**(code **)(*in_ECX + 0x74))(param_1);
  puVar1 = (uint *)(*(int *)(iVar7 + 0x354) + *(int *)(iVar7 + 0x364) * 4);
  uVar6 = *puVar1 & 0xffff;
  if (((&g_HandleTable_check)[uVar6 * 2] == *puVar1) && ((&g_HandleTable)[uVar6 * 2] != 0)) {
    fVar8 = (float10)Class_GetActiveChildValue();
    in_ECX[0x3f] = (int)(float)fVar8;
  }
  return;
}



// 008c4100  sr::WeaponAnimStateEngine::vf11

int __thiscall
sr::WeaponAnimStateEngine::vf11(WeaponAnimStateEngine *this,undefined4 param_2,undefined4 param_3)

{
  WeaponAnimStateEngine WVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = std::bad_alloc::ctor_dtor();
  ObjectApply_Dispatch(param_2,param_3);
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0xf4) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xf4) & 0xffff) * 2] != *(int *)(this + 0xf4)) {
    iVar3 = 0;
  }
  WVar1 = this[0xf8];
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0xb0) = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)(iVar3 + 4);
  }
  *(WeaponAnimStateEngine *)(iVar2 + 0xac) = WVar1;
  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(this + 4);
  return iVar2;
}



// 008c41a0  sr::WeaponAnimStateEngine::vf10

int __thiscall
sr::WeaponAnimStateEngine::vf10(WeaponAnimStateEngine *this,undefined4 param_2,undefined4 param_3)

{
  WeaponAnimStateEngine WVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = std::bad_alloc::ctor_dtor();
  ObjectApply_Dispatch(param_2,param_3);
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0xf4) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xf4) & 0xffff) * 2] != *(int *)(this + 0xf4)) {
    iVar3 = 0;
  }
  WVar1 = this[0xf8];
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0xb0) = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)(iVar3 + 4);
  }
  *(WeaponAnimStateEngine *)(iVar2 + 0xac) = WVar1;
  *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(this + 4);
  return iVar2;
}



// 008c4240  sr::WeaponAnimStateEngine::vf15

void __thiscall sr::WeaponAnimStateEngine::vf15(WeaponAnimStateEngine *this,int param_2)

{
  char cVar1;
  WeaponAnimStateEngine WVar2;
  int iVar3;
  
  Anim::AnimStateEngine::vf15((AnimStateEngine *)this,param_2);
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0xf4) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0xf4) & 0xffff) * 2] != *(int *)(this + 0xf4)) {
    iVar3 = 0;
  }
  WVar2 = this[0xf8];
  if (iVar3 == 0) {
    *(undefined4 *)(param_2 + 0xb0) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(iVar3 + 4);
  }
  *(WeaponAnimStateEngine *)(param_2 + 0xac) = WVar2;
  cVar1 = Obj_IsActiveOrGlobalFlag();
  if (((cVar1 != '\0') &&
      (WVar2 = (WeaponAnimStateEngine)State_IsBusyOrPending(), this[0xf8] == WVar2)) &&
     ((*(int *)(param_2 + 0x34) == 0x13 || (*(int *)(param_2 + 0x34) == 0x17)))) {
    *(undefined1 *)(iVar3 + 0x848) = 0;
    iVar3 = Slots_GetCurrentPtr();
    if ((iVar3 != 0) && (iVar3 = HandleTable_Lookup(), iVar3 != 0)) {
      Order_SubmitFormEvent();
    }
  }
  return;
}



// 008c4310  sr::WeaponAnimStateEngine::vf12

undefined4 * __thiscall
sr::WeaponAnimStateEngine::vf12(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e64989;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *param_2 = 0;
  local_4 = 0;
  IntToWString(param_2,param_3,uVar1);
  ExceptionList = local_c;
  return param_2;
}



// 008c4370  sr::WeaponAnimStateEngine::vf13

undefined4 * __thiscall
sr::WeaponAnimStateEngine::vf13(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e649c9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *param_2 = 0;
  local_4 = 0;
  IntToWString(param_2,param_3,uVar1);
  ExceptionList = local_c;
  return param_2;
}



// 008c4440  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64a14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105130,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::WeaponAnimTransitionState");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779d8,0x11,0x36,0x15,&DAT_00f5bc14);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01959e60 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c4540  sr::WeaponAnimStateEngine::ctor_dtor

WeaponAnimStateEngine * __thiscall
sr::WeaponAnimStateEngine::ctor_dtor(WeaponAnimStateEngine *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64a46;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Anim::AnimStateEngine::ctor_dtor((AnimStateEngine *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  this[0xf8] = (WeaponAnimStateEngine)0x0;
  *(undefined4 *)(this + 0xfc) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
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
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  local_4 = 1;
  if (*(int *)(this + 0xe4) != 0x1b) {
    if (*(int *)(this + 0xe0) != 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xe0),DAT_011e86d8);
    }
    *(undefined4 *)(this + 0xe4) = 0x1b;
    uVar2 = std::bad_alloc::ctor_dtor(0x1b,&DAT_011e86e0,uVar1);
    *(undefined4 *)(this + 0xe0) = uVar2;
  }
  iVar3 = 0;
  if (0 < *(int *)(this + 0xe4)) {
    do {
      *(undefined1 *)(iVar3 + *(int *)(this + 0xe0)) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0xe4));
  }
  *(undefined4 *)(this + 0xe8) = 0x3f800000;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x70) = 0x3f000000;
  this[0x101] = (WeaponAnimStateEngine)0x0;
  this[0x102] = (WeaponAnimStateEngine)0x0;
  this[0x103] = (WeaponAnimStateEngine)0x0;
  this[0x100] = (WeaponAnimStateEngine)0x0;
  ExceptionList = local_c;
  return this;
}



// 008c4700  sr::WeaponAnimStateEngine::vf00

WeaponAnimStateEngine * __thiscall
sr::WeaponAnimStateEngine::vf00(WeaponAnimStateEngine *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xe0) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xe0),DAT_011e86d8);
  }
  Anim::AnimStateEngine::ctor_dtor((AnimStateEngine *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c4750  Class_RegisterCallbacks

/* AI name (med): sets pointer then registers four callbacks via virtual */

void Class_RegisterCallbacks(int param_1)

{
  int *in_ECX;
  
  if (param_1 == 0) {
    in_ECX[0x3d] = 0;
  }
  else {
    in_ECX[0x3d] = *(int *)(param_1 + 4);
  }
  (**(code **)(*in_ECX + 0x58))(2,param_1 + 0x41c,param_1 + 0xc6c,param_1 + 0xc74);
  (**(code **)(*in_ECX + 0x58))(0x3c,param_1 + 0x41c,param_1 + 0xc6c,param_1 + 0xc74);
  (**(code **)(*in_ECX + 0x58))(0x18,param_1 + 0x478,0,0);
  (**(code **)(*in_ECX + 0x58))(0x19,param_1 + 0x478,0,0);
  Scene_PropagateTargetToChildren(param_1);
  return;
}



// 008c47e0  Obj_SetOwnerAndNotify

/* AI guess (low): Obj_SetOwnerAndNotify - Sets owner field, calls virtuals 0x58 twice, then helper
   AI name (med): sets owner field, calls virtuals 0x58 twice, then helper */

void Obj_SetOwnerAndNotify(int param_1)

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
  Scene_PropagateTargetToChildren(param_1);
  return;
}



// 008c48c0  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  WeaponAnimStateEngine *pWVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64a7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pWVar1 = (WeaponAnimStateEngine *)ctor_dtor(0x104,param_1,DAT_01106d90 ^ (uint)(auStack_1a + -6));
  if (pWVar1 == (WeaponAnimStateEngine *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = sr::WeaponAnimStateEngine::ctor_dtor(pWVar1,DAT_01959e64);
  }
  iVar3 = Mem_AllocWithTlsHeap(0x54,DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105130,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar4 = ctor_dtor(100000,&DAT_01277a30,0x18,1);
  *(undefined4 *)(iVar2 + 0x4c) = uVar4;
  ExceptionList = local_c;
  return iVar2;
}



// 008c4a10  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64ac4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105130,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::WeaponAnimStateEngine");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a2c,0x11,0x38,4,&DAT_00f5bc18);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01959e64 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c4b10  Array_BuildSlotPointers27

/* AI guess (low): Array_BuildSlotPointers27 - fills 27-slot pointer array from object fields,
   partial
   AI name (med): fills 27-slot pointer array from object fields, partial */

void Array_BuildSlotPointers27(float param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int *piVar5;
  int unaff_EDI;
  float10 fVar6;
  undefined4 uVar7;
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
  ExceptionList = &local_c;
  local_80 = 0;
  local_7c = 0;
  local_4 = 0;
  iVar2 = std::bad_alloc::ctor_dtor(0x1b,&DAT_011e86e0,DAT_01106d90 ^ (uint)(auStack_86 + -0x12));
  if (local_80 != 0) {
    iVar3 = local_7c;
    if (local_7c < 0x1c) goto joined_r0x008c4b74;
    iVar3 = 0x1b;
    do {
      *(undefined1 *)(iVar3 + -1 + iVar2) = *(undefined1 *)(iVar3 + -1 + local_80);
      iVar3 = iVar3 + -1;
joined_r0x008c4b74:
    } while (iVar3 != 0);
    Mem_FreeOrRelease(local_80,DAT_011e86d8);
  }
  local_7c = 0x1b;
  iVar3 = 0;
  do {
    local_78[iVar3] = (int *)0x0;
    *(undefined1 *)(iVar2 + iVar3) = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1b);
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
  if (*(int *)(in_ECX + 0x8c) != 0) {
    local_78[7] = *(int **)(*(int *)(in_ECX + 0x8c) + 0x24);
  }
  if (*(int *)(in_ECX + 0xa0) != 0) {
    local_78[8] = *(int **)(*(int *)(in_ECX + 0xa0) + 0x24);
  }
  if (*(int *)(in_ECX + 0xa4) != 0) {
    local_78[10] = *(int **)(*(int *)(in_ECX + 0xa4) + 0x24);
  }
  if (*(int *)(in_ECX + 0xa8) != 0) {
    local_78[0xb] = *(int **)(*(int *)(in_ECX + 0xa8) + 0x24);
  }
  if (*(int *)(in_ECX + 0xac) != 0) {
    local_48 = *(int *)(*(int *)(in_ECX + 0xac) + 0x24);
  }
  if (*(int *)(in_ECX + 0xb0) != 0) {
    local_44 = *(int *)(*(int *)(in_ECX + 0xb0) + 0x24);
  }
  if (*(int *)(in_ECX + 0xb4) != 0) {
    local_40 = *(undefined4 *)(*(int *)(in_ECX + 0xb4) + 0x24);
  }
  if (*(int *)(in_ECX + 0xb8) != 0) {
    local_3c = *(undefined4 *)(*(int *)(in_ECX + 0xb8) + 0x24);
  }
  if (*(int *)(in_ECX + 0xbc) != 0) {
    local_38 = *(undefined4 *)(*(int *)(in_ECX + 0xbc) + 0x24);
  }
  if (*(int *)(in_ECX + 0xc0) != 0) {
    local_34 = *(undefined4 *)(*(int *)(in_ECX + 0xc0) + 0x24);
  }
  if (*(int *)(in_ECX + 0xc4) != 0) {
    local_30 = *(undefined4 *)(*(int *)(in_ECX + 0xc4) + 0x24);
  }
  if (*(int *)(in_ECX + 200) != 0) {
    local_2c = *(undefined4 *)(*(int *)(in_ECX + 200) + 0x24);
  }
  if (*(int *)(in_ECX + 0xcc) != 0) {
    local_28 = *(undefined4 *)(*(int *)(in_ECX + 0xcc) + 0x24);
  }
  if (*(int *)(in_ECX + 0xd0) != 0) {
    local_24 = *(undefined4 *)(*(int *)(in_ECX + 0xd0) + 0x24);
  }
  if (*(int *)(in_ECX + 0xd4) != 0) {
    local_20 = *(undefined4 *)(*(int *)(in_ECX + 0xd4) + 0x24);
  }
  if (*(int *)(in_ECX + 0xd8) != 0) {
    local_1c = *(undefined4 *)(*(int *)(in_ECX + 0xd8) + 0x24);
  }
  if (*(int *)(in_ECX + 0xdc) != 0) {
    local_18 = *(undefined4 *)(*(int *)(in_ECX + 0xdc) + 0x24);
  }
  uVar4 = *(uint *)(in_ECX + 0xf4) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar4 * 2];
  if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(in_ECX + 0xf4)) {
    iVar3 = 0;
  }
  if ((*(int *)(iVar3 + 0x494) == 2) || (*(char *)(iVar3 + 0x4e0) != '\0')) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0x3f800000;
  }
  *(undefined4 *)(in_ECX + 0xe8) = uVar7;
  local_80 = iVar2;
  if (*(char *)(in_ECX + 0xf8) == '\0') {
    if (local_48 == 0) {
      local_48 = *(int *)(*(int *)(in_ECX + 0x74) + 0x24);
    }
    if (local_44 == 0) {
      local_44 = local_48;
    }
    puVar1 = (uint *)(*(int *)(iVar3 + 0x354) + *(int *)(iVar3 + 0x364) * 4);
    uVar4 = *puVar1 & 0xffff;
    piVar5 = (int *)(&g_HandleTable)[uVar4 * 2];
    if (((&g_HandleTable_check)[uVar4 * 2] != *puVar1) || (piVar5 == (int *)0x0)) goto LAB_008c4f82;
    Array_GrowAndPush(param_3);
    fVar6 = (float10)Obj_GetVirtual68Value();
    (**(code **)(*piVar5 + 0x7c))(local_78,in_ECX + 0xe0,&local_80,param_2,(float)fVar6,param_1);
    if (*(char *)(unaff_EDI + 0xc) == '\0') {
      *(undefined1 *)(unaff_EDI + 0xc) = 1;
      (**(code **)(*local_78[6] + 0x34))(uStack_14,1);
    }
    (**(code **)(*local_78[6] + 0x40))(param_2,1.0 - param_1);
  }
  else {
    iVar2 = *(int *)(*(int *)(in_ECX + 0x74) + 0x24);
    if (iVar2 != 0) {
      if (local_48 == 0) {
        local_48 = iVar2;
      }
      if (local_44 == 0) {
        local_44 = local_48;
      }
      Obj_GetVirtual68Value();
      Anim::AnimStateEngine::vf1F();
      goto LAB_008c4f82;
    }
    Array_GrowAndPush(param_3);
    (**(code **)(**(int **)(in_ECX + 0x74) + 0x34))(param_2,0x3f800000,0);
  }
  Obj_ClearField0x24();
LAB_008c4f82:
  iVar3 = local_7c;
  iVar2 = local_80;
  piVar5 = (int *)(in_ECX + 0xe0);
  if (piVar5 != &local_80) {
    if (local_7c < 1) {
      if (*piVar5 != 0) {
        Mem_FreeOrRelease(*piVar5,DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0xe4) = 0;
        *piVar5 = 0;
      }
    }
    else {
      if (local_7c != *(int *)(in_ECX + 0xe4)) {
        if (*piVar5 != 0) {
          Mem_FreeOrRelease(*piVar5,DAT_011e86d8);
        }
        *(int *)(in_ECX + 0xe4) = iVar3;
        iVar3 = std::bad_alloc::ctor_dtor(iVar3,&DAT_011e86e0);
        *piVar5 = iVar3;
      }
      iVar3 = 0;
      if (0 < *(int *)(in_ECX + 0xe4)) {
        do {
          *(undefined1 *)(iVar3 + *piVar5) = *(undefined1 *)(iVar3 + iVar2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(in_ECX + 0xe4));
      }
    }
  }
  if (local_80 != 0) {
    Mem_FreeOrRelease(local_80,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 008c5030  Global_ReleaseSingleton

/* AI name (med): releases global object pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_01959e68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e68)(1);
  }
  DAT_01959e68 = (undefined4 *)0x0;
  return;
}



// 008c50d0  sr::srBipedAnimStateEngine::vf00

srBipedAnimStateEngine * __thiscall
sr::srBipedAnimStateEngine::vf00(srBipedAnimStateEngine *this,byte param_2)

{
  *(undefined ***)this = vftable;
  BipedAnimStateEngine::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c5100  sr::srBipedAnimStateEngine::vf01

void __thiscall
sr::srBipedAnimStateEngine::vf01
          (srBipedAnimStateEngine *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e68);
  BipedAnimStateEngine::vf01((BipedAnimStateEngine *)this,param_2,uVar1,param_4);
  return;
}



// 008c5130  sr::BipedAnimStateEngine::vf02
// (thunk/external - skipped)

// 008c5140  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64b34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105188,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srBipedAnimStateEngine");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01959e70,0x11,0xb7,3,&DAT_00f5bdb0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008c5090;
  DAT_01959e68 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c5240  ReleaseGlobalPtr_008c5240

/* AI name (med): releases global object via vtable, nulls pointer */

void ReleaseGlobalPtr_008c5240(void)

{
  if (DAT_01959e6c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e6c)(1);
  }
  DAT_01959e6c = (undefined4 *)0x0;
  return;
}



// 008c5280  Anim::AnimTransition::vf1D
// (thunk/external - skipped)

// 008c5290  ReleaseGlobalObj01959e70

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01959e70(void)

{
  if (DAT_01959e70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e70)(1);
  }
  DAT_01959e70 = (undefined4 *)0x0;
  return;
}



// 008c52c0  sr::BipedAnimStateEngine::ctor_dtor

void __thiscall sr::BipedAnimStateEngine::ctor_dtor(BipedAnimStateEngine *this)

{
  *(undefined ***)this = vftable;
  Anim::AnimStateEngine::ctor_dtor();
  return;
}



// 008c52d0  sr::srBipedAnimStateEngine::vf25

undefined4 __thiscall sr::srBipedAnimStateEngine::vf25(srBipedAnimStateEngine *this)

{
  float fVar1;
  int *piVar2;
  float10 fVar3;
  
  piVar2 = *(int **)(this + 0x60);
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  if (*(char *)((int)piVar2 + 0x2d) == '\0') {
    fVar3 = (float10)(**(code **)(*piVar2 + 0x2c))();
    fVar1 = (float)fVar3;
    if ((0.0 < (float)piVar2[0xe]) && ((float)piVar2[0xe] <= fVar1)) {
      return 1;
    }
    if (1.0 <= fVar1) {
      return 1;
    }
    if (fVar1 < 0.0) {
      return 1;
    }
  }
  return 0;
}



// 008c5330  Anim_ForwardStateEngine

/* AI guess (low): Anim_ForwardStateEngine - Calls AnimStateEngine vtable slot 1C
   AI name (med): calls animation state engine virtual slot 0x1c */

void Anim_ForwardStateEngine(void)

{
  Wrap_VCall74NullGuard();
  Anim::AnimStateEngine::vf1C();
  return;
}



// 008c5350  Anim_UpdateStateEngine

/* AI name (med): calls AnimStateEngine vf1A after lookup */

void Anim_UpdateStateEngine(void)

{
  int iVar1;
  
  iVar1 = Wrap_VCall74NullGuard();
  if (iVar1 == -1) {
    Obj_GetActiveIndex();
  }
  Anim::AnimStateEngine::vf1A();
  return;
}



// 008c5380  sr::srBipedAnimStateEngine::vf22

undefined1 __thiscall sr::srBipedAnimStateEngine::vf22(void)

{
  return 0;
}



// 008c5390  Anim::AnimStateEngine::vf14
// (thunk/external - skipped)

// 008c5400  sr::BipedAnimTransitionState::vf00

BipedAnimTransitionState * __thiscall
sr::BipedAnimTransitionState::vf00(BipedAnimTransitionState *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Anim::AnimTransition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c5430  sr::BipedAnimTransitionState::vf01

void __thiscall
sr::BipedAnimTransitionState::vf01
          (BipedAnimTransitionState *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e6c);
  Anim::AnimTransition::vf01((AnimTransition *)this,param_2,uVar1,param_4);
  return;
}



// 008c5460  Anim::AnimTransition::vf02
// (thunk/external - skipped)

// 008c5470  sr::BipedAnimStateEngine::ctor_dtor

BipedAnimStateEngine * __thiscall
sr::BipedAnimStateEngine::ctor_dtor(BipedAnimStateEngine *this,undefined4 param_2)

{
  Anim::AnimStateEngine::ctor_dtor((AnimStateEngine *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x74] = (BipedAnimStateEngine)0x0;
  *(undefined4 *)(this + 0x70) = 0x3fc90fdb;
  return this;
}



// 008c54a0  sr::BipedAnimStateEngine::vf00

BipedAnimStateEngine * __thiscall
sr::BipedAnimStateEngine::vf00(BipedAnimStateEngine *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Anim::AnimStateEngine::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c54d0  sr::srBipedAnimStateEngine::vf1E

void __thiscall
sr::srBipedAnimStateEngine::vf1E(srBipedAnimStateEngine *this,undefined4 param_2,undefined4 param_3)

{
  Array_GrowAndPush(param_3);
  Anim::AnimStateEngine::vf1E((AnimStateEngine *)this,param_2,0x3f800000);
  Obj_ClearField0x24();
  return;
}



// 008c5510  Wrap_004a4620

/* AI name (med): Calls helpers 004a4620 and 00488ca0 */

undefined4 Wrap_004a4620(undefined1 *param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = *(int *)(in_ECX + 100);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(int *)(iVar2 + 0x34) == 0x38) && (*(int *)(iVar2 + 0x24) < 5)) break;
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



// 008c5570  State_IsInActionRange

/* AI guess (low): State_IsNotFive - Compares state to 5
   AI name (med): state in range 0x4d-0x56 or 0x5b, with timer check */

bool State_IsInActionRange(void)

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



// 008c5620  Scene_SetOwnerForChildren

/* AI guess (low): Scene_SetOwnerForChildren_008c5620 - walks two child lists and sets owner field
   AI name (med): walks two child lists and sets owner field */

void Scene_SetOwnerForChildren(undefined4 param_1)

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



// 008c57c0  std::bad_alloc::ctor_dtor

AnimTransition * std::bad_alloc::ctor_dtor(void)

{
  AnimTransition *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64b5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimTransition *)Mem_AllocWithTlsHeap(0xb0,DAT_01277b28);
  if (pAVar1 == (AnimTransition *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011054f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimTransition::ctor_dtor(pAVar1,DAT_01959e6c);
  *(undefined ***)pAVar1 = sr::BipedAnimTransitionState::vftable;
  *(undefined4 *)(pAVar1 + 0xac) = 0;
  ExceptionList = local_c;
  return pAVar1;
}



// 008c58a0  sr::BipedAnimTransitionState::vf21

void __thiscall
sr::BipedAnimTransitionState::vf21(BipedAnimTransitionState *this,undefined4 param_2)

{
  int iVar1;
  
  if ((((*(int *)(this + 0x34) == 0x33) && (iVar1 = HandleTable_ResolvePtr(), iVar1 != 0)) &&
      (iVar1 = Slots_GetCurrentPtr(), iVar1 != 0)) && (iVar1 = HandleTable_Lookup(), iVar1 != 0)) {
    Handle_LookupEntry();
    Order_DispatchFormEvent(0xd);
    iVar1 = Handle_LookupEntry();
    if (iVar1 != 0) {
      Order_DispatchFormEvent(0xd);
    }
  }
  Anim::AnimTransition::vf21((AnimTransition *)this,param_2);
  return;
}



// 008c5930  std::bad_alloc::ctor_dtor

AnimStateEngine * std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  AnimStateEngine *pAVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64b8b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimStateEngine *)ctor_dtor(0x7c,param_1,DAT_01106d90 ^ (uint)(auStack_1a + -6));
  if (pAVar1 == (AnimStateEngine *)0x0) {
    pAVar1 = (AnimStateEngine *)0x0;
  }
  else {
    Anim::AnimStateEngine::ctor_dtor(pAVar1,DAT_01959e70);
    *(undefined ***)pAVar1 = sr::BipedAnimStateEngine::vftable;
    *(undefined4 *)(pAVar1 + 0x78) = 0;
    *(undefined4 *)(pAVar1 + 0x70) = 0x3fc90fdb;
    pAVar1[0x74] = (AnimStateEngine)0x0;
  }
  iVar2 = Mem_AllocWithTlsHeap(0x54,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011054f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar3 = ctor_dtor(120000,&DAT_01277a30,0x18,1);
  *(undefined4 *)(pAVar1 + 0x4c) = uVar3;
  ExceptionList = local_c;
  return pAVar1;
}



// 008c5a10  sr::BipedAnimStateEngine::vf01

void __thiscall
sr::BipedAnimStateEngine::vf01
          (BipedAnimStateEngine *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e70);
  Anim::AnimStateEngine::vf01((AnimStateEngine *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x70,4);
  }
  return;
}



// 008c5a60  sr::BipedAnimStateEngine::vf02

void __thiscall sr::BipedAnimStateEngine::vf02(BipedAnimStateEngine *this,int *param_2,int param_3)

{
  Anim::AnimStateEngine::vf02((AnimStateEngine *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
  }
  return;
}



// 008c5a90  Anim_DispatchStateTransition

/* AI name (med): Switches animation state by id, triggers state engine */

void Anim_DispatchStateTransition(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x78) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x78)) {
    iVar2 = 0;
  }
  if (param_1 == 0x38) {
    if (((*(int *)(in_ECX + 100) != 0) && (*(int *)(*(int *)(in_ECX + 100) + 0x34) == 0x38)) &&
       (*(char *)(iVar2 + 0x617) != '\0')) {
      *(undefined1 *)(iVar2 + 0x616) = 1;
      Anim::AnimStateEngine::vf1C();
      return;
    }
  }
  else if (param_1 == 0x3b) {
    iVar2 = Obj_GetNestedField34();
    if (iVar2 == 0x3b) {
      Anim::AnimStateEngine::vf1C();
      return;
    }
  }
  else if (param_1 == 0x3c) {
    iVar2 = Obj_GetNestedField34();
    if (iVar2 == 0x3c) {
      Anim::AnimStateEngine::vf1C();
      return;
    }
  }
  else if (param_1 == 0x15) {
    iVar2 = Obj_GetNestedField34();
    if (iVar2 == 0x15) {
      Anim::AnimStateEngine::vf1C();
      return;
    }
  }
  else if (param_1 == 0x16) {
    iVar2 = Obj_GetNestedField34();
    if (iVar2 == 0x16) {
      Anim::AnimStateEngine::vf1C();
      return;
    }
  }
  else if (param_1 == 0x57) {
    iVar2 = Obj_GetNestedField34();
    if (iVar2 == 0x57) {
      Anim::AnimStateEngine::vf1C();
      return;
    }
  }
  else if (param_1 == 0x59) {
    iVar2 = Obj_GetNestedField34();
    if (iVar2 == 0x59) {
      Anim::AnimStateEngine::vf1C();
      return;
    }
  }
  else if (param_1 == 0x43) {
    iVar2 = Obj_GetNestedField34();
    if (iVar2 == 0x43) {
      Anim::AnimStateEngine::vf1C();
      return;
    }
  }
  else if (param_1 == 0x44) {
    iVar2 = Obj_GetNestedField34();
    if (iVar2 == 0x44) {
      Anim::AnimStateEngine::vf1C();
      return;
    }
  }
  else if (param_1 == 0x17) {
    iVar2 = Obj_GetNestedField34();
    if (iVar2 == 0x17) {
      Anim::AnimStateEngine::vf1C();
      return;
    }
  }
  else if (param_1 == 0x18) {
    Obj_GetNestedField34();
  }
  Anim::AnimStateEngine::vf1C();
  return;
}



// 008c5ce0  sr::srBipedAnimStateEngine::vf26

undefined4 __thiscall
sr::srBipedAnimStateEngine::vf26(srBipedAnimStateEngine *this,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = Obj_IsInActiveSlot();
  if (cVar1 != '\0') {
    return 0;
  }
  cVar1 = (**(code **)(*(int *)this + 0x94))();
  iVar2 = Wrap_VCall74NullGuard();
  if ((((*(int *)(this + 0x54) == -1) || (*(int *)(this + 0x54) == -2)) &&
      (*(int *)(this + 100) == 0)) && (cVar1 != '\0')) {
    iVar3 = Wrap_VCall74NullGuard();
    if (0x16 < iVar3) {
      this[0x74] = (srBipedAnimStateEngine)0x1;
    }
  }
  (**(code **)(*(int *)this + 0x74))(param_2);
  iVar3 = HandleTable_ResolvePtr();
  if ((-1 < iVar2) && (cVar1 != '\0')) {
    *(undefined1 *)(iVar3 + 0x39c) = 0;
  }
  return 1;
}



// 008c5d70  sr::srBipedAnimStateEngine::vf23

void __thiscall sr::srBipedAnimStateEngine::vf23(srBipedAnimStateEngine *this,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (param_2 == 0) {
    *(undefined4 *)(this + 0x78) = 0;
  }
  else {
    *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_2 + 4);
  }
  iVar4 = param_2 + 0x420;
  iVar1 = param_2 + 0x41c;
  (**(code **)(*(int *)this + 0x58))(2,iVar1,iVar4,param_2 + 0x424);
  (**(code **)(*(int *)this + 0x58))(3,iVar1,iVar4,0);
  (**(code **)(*(int *)this + 0x58))(4,iVar1,0,0);
  (**(code **)(*(int *)this + 0x58))(5,iVar1,0,0);
  (**(code **)(*(int *)this + 0x58))(9,iVar1,iVar4,0);
  (**(code **)(*(int *)this + 0x58))(10,iVar1,iVar4,0);
  (**(code **)(*(int *)this + 0x58))(0xb,iVar1,0,0);
  (**(code **)(*(int *)this + 0x58))(0xc,iVar1,0,0);
  (**(code **)(*(int *)this + 0x58))(0x1d,iVar1,iVar4,0);
  (**(code **)(*(int *)this + 0x58))(0x1e,iVar1,iVar4,0);
  (**(code **)(*(int *)this + 0x58))(0x23,iVar1,iVar4,0);
  (**(code **)(*(int *)this + 0x58))(0x25,iVar1,iVar4,0);
  iVar4 = param_2 + 0x42c;
  (**(code **)(*(int *)this + 0x58))(6,iVar4,0,0);
  (**(code **)(*(int *)this + 0x58))(7,iVar4,0,0);
  (**(code **)(*(int *)this + 0x58))(0x1f,iVar4,0,0);
  (**(code **)(*(int *)this + 0x58))(0x20,iVar4,0,0);
  (**(code **)(*(int *)this + 0x58))(0xd,iVar4,0,0);
  (**(code **)(*(int *)this + 0x58))(0xe,iVar4,0,0);
  (**(code **)(*(int *)this + 0x58))(0xf,param_2 + 0xc6c,param_2 + 0xc74,0);
  (**(code **)(*(int *)this + 0x58))(0x28,iVar4,0,0);
  (**(code **)(*(int *)this + 0x58))(0x29,iVar4,0,0);
  (**(code **)(*(int *)this + 0x58))(0x27,iVar4,0,0);
  iVar4 = 0;
  if (0 < *(int *)(this + 0x30)) {
    do {
      iVar1 = *(int *)(*(int *)(this + 0x2c) + iVar4 * 4);
      if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x24), iVar1 != 0)) {
        iVar5 = iVar4;
        cVar2 = Tree_IsAncestorOf(DAT_01959e5c);
        if (cVar2 == '\0') {
          cVar2 = Tree_IsAncestorOf(DAT_012779cc);
          if ((cVar2 != '\0') && (iVar3 = 0, 0 < *(int *)(iVar1 + 0x1c))) {
            piVar6 = (int *)(iVar1 + 8);
            iVar4 = iVar5;
            do {
              iVar5 = *(int *)(*piVar6 + 8);
              if ((iVar5 != 0) && (cVar2 = Tree_IsAncestorOf(DAT_01959e5c), cVar2 != '\0')) {
                if (param_2 == 0) {
                  *(undefined4 *)(iVar5 + 0x34) = 0;
                }
                else {
                  *(undefined4 *)(iVar5 + 0x34) = *(undefined4 *)(param_2 + 4);
                }
              }
              piVar6 = piVar6 + 1;
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(iVar1 + 0x1c));
          }
        }
        else if (param_2 == 0) {
          *(undefined4 *)(iVar1 + 0x34) = 0;
        }
        else {
          *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_2 + 4);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(this + 0x30));
  }
  return;
}



// 008c6020  sr::srBipedAnimStateEngine::vf24

void __thiscall sr::srBipedAnimStateEngine::vf24(srBipedAnimStateEngine *this,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  char cVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  int iStack_14;
  undefined4 local_c;
  undefined4 uStack_8;
  
  iVar8 = 0;
  if (0 < *(int *)(this + 0x38)) {
    do {
      iVar5 = *(int *)(*(int *)(this + 0x34) + iVar8 * 4);
      if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0x38), iVar5 != 0)) {
        cVar3 = Tree_IsAncestorOf(DAT_01277a28);
        if (cVar3 == '\0') {
          cVar3 = Tree_IsAncestorOf(DAT_01277a58);
          if (cVar3 != '\0') {
            *(int *)(iVar5 + 0x98) = param_2 + 0x41c;
          }
        }
        else {
          *(int *)(iVar5 + 0x30) = param_2 + 0x41c;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(this + 0x38));
  }
  iVar8 = 0;
  if (0 < *(int *)(this + 0x40)) {
    do {
      iVar5 = *(int *)(*(int *)(this + 0x3c) + iVar8 * 4);
      if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0x38), iVar5 != 0)) {
        cVar3 = Tree_IsAncestorOf(DAT_01277a28);
        if (cVar3 == '\0') {
          cVar3 = Tree_IsAncestorOf(DAT_01277a58);
          if (cVar3 != '\0') {
            *(int *)(iVar5 + 0x98) = param_2 + 0x41c;
          }
        }
        else {
          *(int *)(iVar5 + 0x30) = param_2 + 0x41c;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(this + 0x40));
  }
  puVar7 = &DAT_011051e0;
  iVar8 = 0x42;
  do {
    uVar1 = *puVar7;
    puVar4 = (ushort *)List_FindFirstMatch(*(undefined4 *)(puVar7 + 1));
    if (puVar4 != (ushort *)0x0) {
      uStack_8 = (undefined4)((ulonglong)uVar1 >> 0x20);
      local_c = (undefined4)uVar1;
      (**(code **)(*(int *)this + 0x60))(local_c,uStack_8,(*puVar4 & 0x7fff) + param_2,0,0);
    }
    puVar7 = (undefined8 *)((int)puVar7 + 0xc);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iStack_14 = 0;
  if (0 < *(int *)(this + 0x40)) {
    do {
      iVar8 = *(int *)(*(int *)(this + 0x3c) + iStack_14 * 4);
      if (iVar8 != 0) {
        if (((*(int *)(iVar8 + 0x34) == 0x34) &&
            (piVar6 = *(int **)(iVar8 + 0x38), piVar6 != (int *)0x0)) &&
           (cVar3 = Tree_IsAncestorOf(DAT_012779ec), cVar3 != '\0')) {
          (**(code **)(*piVar6 + 0x88))(param_2 + 0xd68,0,0);
        }
        iVar8 = *(int *)(iVar8 + 0x38);
        if (iVar8 != 0) {
          cVar3 = Tree_IsAncestorOf(DAT_01959e5c);
          if (cVar3 == '\0') {
            cVar3 = Tree_IsAncestorOf(DAT_012779cc);
            if ((cVar3 != '\0') && (iVar5 = 0, 0 < *(int *)(iVar8 + 0x1c))) {
              piVar6 = (int *)(iVar8 + 8);
              do {
                iVar2 = *(int *)(*piVar6 + 8);
                if ((iVar2 != 0) && (cVar3 = Tree_IsAncestorOf(DAT_01959e5c), cVar3 != '\0')) {
                  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_2 + 4);
                }
                iVar5 = iVar5 + 1;
                piVar6 = piVar6 + 1;
              } while (iVar5 < *(int *)(iVar8 + 0x1c));
            }
          }
          else {
            *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(param_2 + 4);
          }
        }
      }
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < *(int *)(this + 0x40));
  }
  return;
}



// 008c6240  sr::srBipedAnimStateEngine::vf11

int __thiscall
sr::srBipedAnimStateEngine::vf11(srBipedAnimStateEngine *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  ObjectApply_Dispatch(param_2,param_3);
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0x78) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x78) & 0xffff) * 2] != *(int *)(this + 0x78)) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0xac) = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0xac) = *(undefined4 *)(iVar2 + 4);
  }
  if (this == (srBipedAnimStateEngine *)0x0) {
    *(undefined4 *)(iVar1 + 0x20) = 0;
    return iVar1;
  }
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(this + 4);
  return iVar1;
}



// 008c62e0  sr::srBipedAnimStateEngine::vf10

int __thiscall
sr::srBipedAnimStateEngine::vf10(srBipedAnimStateEngine *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  ObjectApply_Dispatch(param_2,param_3);
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0x78) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x78) & 0xffff) * 2] != *(int *)(this + 0x78)) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0xac) = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0xac) = *(undefined4 *)(iVar2 + 4);
  }
  if (this == (srBipedAnimStateEngine *)0x0) {
    *(undefined4 *)(iVar1 + 0x20) = 0;
    return iVar1;
  }
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(this + 4);
  return iVar1;
}



// 008c6380  sr::srBipedAnimStateEngine::vf21

char __thiscall sr::srBipedAnimStateEngine::vf21(srBipedAnimStateEngine *this)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(this + 0x54);
  this[0x18] = (srBipedAnimStateEngine)0x0;
  if (((((0x10 < iVar2) && (iVar2 < 0x17)) || ((0x2b < iVar2 && (iVar2 < 0x2e)))) ||
      (((0x2f < iVar2 && (iVar2 < 0x32)) || (iVar2 == 0x2e)))) || (iVar2 == 0x2f)) {
    this[0x18] = (srBipedAnimStateEngine)0x1;
  }
  cVar1 = Anim::AnimStateEngine::vf21();
  if (cVar1 != '\0') {
    iVar2 = Obj_GetActiveIndex();
    if (iVar2 == 0) {
      piVar3 = (int *)HandleTable_ResolvePtr();
      (**(code **)(*piVar3 + 0x134))(1);
      Mat3x4_CopyFromHandleOrDefault(0);
    }
  }
  return cVar1;
}



// 008c6400  sr::srBipedAnimStateEngine::vf15

void __thiscall sr::srBipedAnimStateEngine::vf15(srBipedAnimStateEngine *this,int param_2)

{
  char cVar1;
  int iVar2;
  
  Anim::AnimStateEngine::vf15((AnimStateEngine *)this,param_2);
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0x78) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x78) & 0xffff) * 2] != *(int *)(this + 0x78)) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(param_2 + 0xac) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0xac) = *(undefined4 *)(iVar2 + 4);
  }
  if ((((*(int *)(param_2 + 0x34) != 0) && (iVar2 = Slots_GetCurrentPtr(), iVar2 != 0)) &&
      (iVar2 = HandleTable_Lookup(), iVar2 != 0)) &&
     ((cVar1 = Obj_IsStateSevenOrEight(), cVar1 != '\0' &&
      (cVar1 = Table_IsEntryActive(), cVar1 == '\0')))) {
    Obj_SignalSlotEvent16();
    Wrap_UpdateStateMachineLookup();
  }
  return;
}



// 008c64b0  sr::srBipedAnimStateEngine::vf12

undefined4 * __thiscall
sr::srBipedAnimStateEngine::vf12(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e64bc9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *param_2 = 0;
  local_4 = 0;
  IntToWString(param_2,param_3,uVar1);
  ExceptionList = local_c;
  return param_2;
}



// 008c6510  sr::srBipedAnimStateEngine::vf13

undefined4 * __thiscall
sr::srBipedAnimStateEngine::vf13(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e64c09;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *param_2 = 0;
  local_4 = 0;
  IntToWString(param_2,param_3,uVar1);
  ExceptionList = local_c;
  return param_2;
}



// 008c6570  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64c54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011054f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::BipedAnimTransitionState");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779d8,0x11,0x2a,0x15,&DAT_00f5be90);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01959e6c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c6670  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64c94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011054f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::BipedAnimStateEngine");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a2c,0x11,0x17,3,&DAT_00f5be94);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01959e70 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c6770  Global_ReleaseObject_1959e74

/* AI name (med): vtable dtor on global then null */

void Global_ReleaseObject_1959e74(void)

{
  if (DAT_01959e74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e74)(1);
  }
  DAT_01959e74 = (undefined4 *)0x0;
  return;
}



// 008c67b0  ReleaseGlobalObj01959e78

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01959e78(void)

{
  if (DAT_01959e78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e78)(1);
  }
  DAT_01959e78 = (undefined4 *)0x0;
  return;
}



// 008c6a10  sr::FacialExpression::vf00

FacialExpression * __thiscall sr::FacialExpression::vf00(FacialExpression *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c6ab0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64cb9;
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



// 008c6b80  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105528,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008c6c10  Fill_DwordRangeRef

/* AI name (med): Fills dword range with value read from pointer */

void Fill_DwordRangeRef(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 008c6cf0  sr::FacialExpression::vf01

void __thiscall
sr::FacialExpression::vf01(FacialExpression *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  FacialExpression *pFVar3;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e74);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    pFVar3 = this + 0xc;
    iVar2 = 8;
    do {
      (**(code **)(*param_2 + 0x18))(pFVar3,4);
      pFVar3 = pFVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_2 + 0x18))(this + 0x2c,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x38,0xc);
  }
  return;
}



// 008c6d70  sr::FacialExpression::vf02

void __thiscall sr::FacialExpression::vf02(FacialExpression *this,int *param_2,int param_3)

{
  int iVar1;
  FacialExpression *pFVar2;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    pFVar2 = this + 0xc;
    iVar1 = 8;
    do {
      (**(code **)(*param_2 + 0x1c))(pFVar2,4);
      pFVar2 = pFVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    (**(code **)(*param_2 + 0x1c))(this + 0x2c,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x38,0xc);
  }
  return;
}



// 008c6dd0  sr::BipedFacialExpression::vf02

void __thiscall
sr::BipedFacialExpression::vf02(BipedFacialExpression *this,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack00000000;
  BipedFacialExpression *pBVar5;
  uint uVar6;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    pBVar5 = (BipedFacialExpression *)0x4;
    (**(code **)(*param_2 + 0x1c))(this + 0x1c);
    (**(code **)(*param_2 + 0x1c))(&uStack00000000,4);
    for (uVar6 = 0;
        (iVar1 = *(int *)(this + 0x10), iVar1 != 0 &&
        (uVar6 < (uint)(*(int *)(this + 0x14) - iVar1 >> 2))); uVar6 = uVar6 + 1) {
      iVar1 = *(int *)(iVar1 + uVar6 * 4);
      iVar3 = 8;
      iVar4 = iVar1;
      this = pBVar5;
      do {
        (**(code **)(*param_2 + 0x1c))(iVar4,4);
        iVar4 = iVar4 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      piVar2 = (int *)(**(code **)(*param_2 + 0x1c))(iVar1 + 0x2c,0xc);
      (**(code **)(*piVar2 + 0x1c))(iVar1 + 0x20,0xc);
      pBVar5 = this;
    }
  }
  return;
}



// 008c6ed0  Buf_FreeAndResetC

/* AI guess (low): Class_FreeAndClearC - frees first field and zeroes three fields
   AI guess (low): Class_FreeMemberIfSet7 - frees first field and zeroes three fields
   AI name (med): frees first field and zeroes three fields */

void Buf_FreeAndResetC(void)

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



// 008c6f40  w_memmove_s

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



// 008c6ff0  sr::FacialExpression::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

FacialExpression * __thiscall
sr::FacialExpression::ctor_dtor(FacialExpression *this,undefined4 param_2)

{
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  if ((_DAT_0127906c & 1) == 0) {
    _DAT_0127906c = _DAT_0127906c | 1;
    DAT_01279060 = 0;
    DAT_01279064 = 0;
    DAT_01279068 = 0;
  }
  *(undefined4 *)(this + 0x2c) = DAT_01279060;
  *(undefined4 *)(this + 0x30) = DAT_01279064;
  *(undefined4 *)(this + 0x34) = DAT_01279068;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 0x38) = DAT_01279040;
  *(undefined4 *)(this + 0x3c) = DAT_01279044;
  *(undefined4 *)(this + 0x40) = DAT_01279048;
  return this;
}



// 008c7110  Obj_FreeAndResetPtrD

/* AI name (med): Frees pointer at +4 and zeroes fields */

void Obj_FreeAndResetPtrD(void)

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



// 008c71f0  Array_CopyRangeNullable

/* AI name (med): copies range skipping null destinations */

void Array_CopyRangeNullable(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 008c7220  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64d04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105528,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::FacialExpression");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x17b,1,&DAT_00f5c040);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008c70e0;
  DAT_01959e74 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c7320  sr::BipedFacialExpression::ctor_dtor

void __thiscall sr::BipedFacialExpression::ctor_dtor(BipedFacialExpression *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(this + 0x14);
  puVar2 = *(undefined4 **)(this + 0x10);
  *(undefined ***)this = vftable;
  for (; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    Mem_FreeOrRelease(*puVar2,DAT_011e86d8);
  }
  if (*(int *)(this + 0x10) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x10),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  Pool_ReleaseSlotLocked();
  return;
}



// 008c73c0  w_memmove_s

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



// 008c7430  sr::BipedFacialExpression::ctor_dtor

BipedFacialExpression * __thiscall
sr::BipedFacialExpression::ctor_dtor(BipedFacialExpression *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e64d28;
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



// 008c7490  sr::BipedFacialExpression::vf00

BipedFacialExpression * __thiscall
sr::BipedFacialExpression::vf00(BipedFacialExpression *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c74f0  Fill_DwordCountReturnEnd

/* AI name (med): fills count dwords from value, returns end pointer */

undefined4 * Fill_DwordCountReturnEnd(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 008c7520  Vec_InsertRangeDwords

/* AI name (med): Grows dword vector and inserts a range */

void Vec_InsertRangeDwords(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0xc) - iVar5 >> 2;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (uVar4 < iVar1 + param_2) {
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar1 + param_2) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 2;
        }
        uVar4 = iVar5 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar4,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = Fill_DwordCountReturnEnd(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
        Mem_FreeOrRelease(iVar5,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar4 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar3) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar5 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      Fill_DwordCountReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Fill_DwordRangeRef(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Fill_DwordRangeRef(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 008c7700  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64d74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105528,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Adept::BipedFacialExpression");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x295,0,&DAT_00f5c040);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008c74c0;
  DAT_01959e78 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c7800  Vec_InsertAtIndexPtrB

/* AI name (med): Computes element index, calls insert, returns pointer */

void Vec_InsertAtIndexPtrB(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertRangeDwords(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 008c7900  Vec4_Reserve

/* AI name (high): reserve for 4-byte element vector with length check */

void Vec4_Reserve(uint param_1)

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
  puStack_c = &LAB_00e64d90;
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
    iVar3 = std::bad_alloc::ctor_dtor(uVar4,0);
    local_8 = 0;
    Array_CopyRangeNullable(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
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



// 008c79c9  Catch_All@008c79c9

void Catch_All_008c79c9(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008c79f0  sr::BipedFacialExpression::vf01

void __thiscall
sr::BipedFacialExpression::vf01
          (BipedFacialExpression *this,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_20;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar3 = param_4;
  uStack_20 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01959e78);
  piVar1 = param_2;
  Stub_NoOp_46d8a0(param_2,uVar2);
  if (*(int *)(iVar3 + 0xc) < 1) {
    uStack_20 = 4;
    (**(code **)(*piVar1 + 0x18))(this + 0x1c);
    (**(code **)(*piVar1 + 0x18))(&param_2,4);
    Vec4_Reserve(iStack_4);
    iStack_c = 0;
    if (0 < iStack_4) {
      do {
        iVar3 = Mem_AllocWithTlsHeap(0x38,DAT_011e86d8);
        if (iVar3 == 0) {
          std::exception::exception
                    ((exception *)((int)register0x00000010 + -0x1c),&PTR_s_bad_allocation_01105528,1
                    );
                    /* WARNING: Subroutine does not return */
          _CxxThrowException((void *)((int)register0x00000010 + -0x1c),(ThrowInfo *)&DAT_01050758);
        }
        iStack_8 = 8;
        iVar5 = iVar3;
        uStack_20 = iVar3;
        do {
          (**(code **)(*piVar1 + 0x18))(iVar5,4);
          iVar5 = iVar5 + 4;
          iStack_8 = iStack_8 + -1;
        } while (iStack_8 != 0);
        piVar4 = (int *)(**(code **)(*piVar1 + 0x18))(iVar3 + 0x2c,0xc);
        (**(code **)(*piVar4 + 0x18))(iVar3 + 0x20,0xc);
        iVar5 = *(int *)(this + 0x10);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(this + 0x18) - iVar5 >> 2) <= (uint)(*(int *)(this + 0x14) - iVar5 >> 2)
           )) {
          Vec_InsertRangeDwords(*(undefined4 *)(this + 0x14),1,&uStack_20);
        }
        else {
          piVar4 = *(int **)(this + 0x14);
          *piVar4 = iVar3;
          *(int **)(this + 0x14) = piVar4 + 1;
        }
        iStack_c = iStack_c + 1;
      } while (iStack_c < iStack_4);
    }
  }
  return;
}



// 008c7b60  Cleanup_DeleteGlobalObj_1959e7c

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_1959e7c(void)

{
  if (DAT_01959e7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e7c)(1);
  }
  DAT_01959e7c = (undefined4 *)0x0;
  return;
}



// 008c7bc0  ReleaseGlobalObj01959e80

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01959e80(void)

{
  if (DAT_01959e80 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e80)(1);
  }
  DAT_01959e80 = (undefined4 *)0x0;
  return;
}



// 008c7c00  sr::ObjectAnimStateEngine::vf23

undefined4 __thiscall sr::ObjectAnimStateEngine::vf23(ObjectAnimStateEngine *this)

{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = *(int **)(this + 0x60);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  if ((*(char *)((int)piVar1 + 0x2d) == '\0') &&
     (fVar2 = (float10)(**(code **)(*piVar1 + 0x2c))(), (float10)1 <= fVar2)) {
    (**(code **)(*piVar1 + 0x30))(0,0);
    return 1;
  }
  return 0;
}



// 008c7c40  sr::ObjectAnimStateEngine::vf24

bool __thiscall sr::ObjectAnimStateEngine::vf24(ObjectAnimStateEngine *this,undefined4 param_2)

{
  char cVar1;
  
  (**(code **)(*(int *)this + 0x74))(param_2);
  cVar1 = Obj_IsInActiveSlot();
  return cVar1 == '\0';
}



// 008c7c70  std::bad_alloc::ctor_dtor

AnimTransition * std::bad_alloc::ctor_dtor(void)

{
  AnimTransition *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64dbb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimTransition *)Mem_AllocWithTlsHeap(0xac,DAT_01277b28);
  if (pAVar1 == (AnimTransition *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105578,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimTransition::ctor_dtor(pAVar1,DAT_01959e7c);
  *(undefined ***)pAVar1 = sr::ObjectAnimTransitionState::vftable;
  ExceptionList = local_c;
  return pAVar1;
}



// 008c7d10  sr::ObjectAnimTransitionState::vf00

ObjectAnimTransitionState * __thiscall
sr::ObjectAnimTransitionState::vf00(ObjectAnimTransitionState *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Anim::AnimTransition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c7d40  sr::ObjectAnimTransitionState::vf01

void __thiscall
sr::ObjectAnimTransitionState::vf01
          (ObjectAnimTransitionState *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e7c);
  Anim::AnimTransition::vf01((AnimTransition *)this,param_2,uVar1,param_4);
  return;
}



// 008c7d70  Anim::AnimTransition::vf02
// (thunk/external - skipped)

// 008c7d80  sr::ObjectAnimStateEngine::vf00

ObjectAnimStateEngine * __thiscall
sr::ObjectAnimStateEngine::vf00(ObjectAnimStateEngine *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Anim::AnimStateEngine::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c7db0  sr::ObjectAnimStateEngine::vf01

void __thiscall
sr::ObjectAnimStateEngine::vf01
          (ObjectAnimStateEngine *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e80);
  Anim::AnimStateEngine::vf01((AnimStateEngine *)this,param_2,uVar1,param_4);
  return;
}



// 008c7de0  Anim::AnimStateEngine::vf02
// (thunk/external - skipped)

// 008c7df0  sr::ObjectAnimStateEngine::vf1E

void __thiscall
sr::ObjectAnimStateEngine::vf1E(ObjectAnimStateEngine *this,undefined4 param_2,undefined4 param_3)

{
  Array_GrowAndPush(0x3f800000);
  Anim::AnimStateEngine::vf1E((AnimStateEngine *)this,param_2,param_3);
  Obj_ClearField0x24();
  return;
}



// 008c7e30  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64e04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105578,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ObjectAnimTransitionState");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779d8,0x11,0x84,0x15,&DAT_00f5c128);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01959e7c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c7f50  sr::ObjectAnimStateEngine::vf12

undefined4 * __thiscall
sr::ObjectAnimStateEngine::vf12(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e64e39;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *param_2 = 0;
  local_4 = 0;
  IntToWString(param_2,param_3,uVar1);
  ExceptionList = local_c;
  return param_2;
}



// 008c7fb0  sr::ObjectAnimStateEngine::vf13

undefined4 * __thiscall
sr::ObjectAnimStateEngine::vf13(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e64e79;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *param_2 = 0;
  local_4 = 0;
  IntToWString(param_2,param_3,uVar1);
  ExceptionList = local_c;
  return param_2;
}



// 008c8010  AnimState_Update

/* AI name (med): Calls AnimStateEngine vf1A */

void AnimState_Update(void)

{
  Anim::AnimStateEngine::vf1A();
  return;
}



// 008c8040  sr::ObjectAnimStateEngine::vf21

char __thiscall sr::ObjectAnimStateEngine::vf21(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  cVar1 = Anim::AnimStateEngine::vf21();
  if (cVar1 != '\0') {
    iVar2 = Obj_GetActiveIndex();
    if (iVar2 != 0) {
      piVar3 = (int *)Table_LookupByHandle_D();
      (**(code **)(*piVar3 + 0x134))(1);
    }
  }
  return cVar1;
}



// 008c80c0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64ec4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105578,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ObjectAnimStateEngine");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a2c,0x11,0x86,2,&DAT_00f5c12c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008c8080;
  DAT_01959e80 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c81c0  Global_ReleaseAndClearM

/* AI name (med): releases global interface */

void Global_ReleaseAndClearM(void)

{
  if (DAT_01959e84 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e84)(1);
  }
  DAT_01959e84 = (undefined4 *)0x0;
  return;
}



// 008c82f0  sr::PersonDescription::vf02

void __thiscall sr::PersonDescription::vf02(PersonDescription *this,int *param_2,int param_3)

{
  int iVar1;
  int iStack_10;
  
  iStack_10 = param_3;
  Serialize_WriteSizeWord(param_2);
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_10 = 0xc;
    (**(code **)(*param_2 + 0x1c))(this + 0x30);
    (**(code **)(*param_2 + 0x1c))(this + 0x3c,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x10,8);
    iStack_10 = *(int *)(this + 0x18);
    (**(code **)(*param_2 + 0x1c))(&iStack_10,4);
    iVar1 = 0;
    if (0 < *(int *)(this + 0x18)) {
      do {
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x28) + iVar1 * 4,4);
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x20) + iVar1 * 8,8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x18));
    }
  }
  return;
}



// 008c83a0  Vec8_ReserveGrow

/* AI name (med): reserves capacity for eight-byte elements */

void Vec8_ReserveGrow(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *in_ECX;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  if (uVar2 != in_ECX[5]) {
    if ((int)uVar2 < 1) {
      Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
      in_ECX[4] = 0;
    }
    else {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
      if (in_ECX[4] != 0) {
        iVar5 = in_ECX[5];
        if (iVar1 < in_ECX[5]) {
          iVar5 = iVar1;
        }
        while (iVar5 != 0) {
          *(undefined4 *)(iVar3 + (iVar5 + -1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar5 * 4);
          iVar5 = iVar5 + -1;
        }
        Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
      }
      in_ECX[4] = iVar3;
    }
    in_ECX[5] = uVar2;
  }
  uVar2 = in_ECX[1];
  iVar1 = *in_ECX;
  if (uVar2 != in_ECX[3]) {
    if (0 < (int)uVar2) {
      pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
      if (pvVar4 == (void *)0x0) {
        pvVar4 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar4,8,uVar2,(_func_void_ptr_void_ptr *)&LAB_00409360);
      }
      if (in_ECX[2] != 0) {
        iVar3 = in_ECX[3];
        if (iVar1 < in_ECX[3]) {
          iVar3 = iVar1;
        }
        while (iVar3 != 0) {
          iVar1 = in_ECX[2];
          iVar5 = iVar3 + -1;
          *(undefined4 *)((int)pvVar4 + iVar5 * 8) = *(undefined4 *)(iVar1 + -8 + iVar3 * 8);
          *(undefined4 *)((int)pvVar4 + iVar5 * 8 + 4) = *(undefined4 *)(iVar1 + 4 + iVar5 * 8);
          iVar3 = iVar5;
        }
        Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
      }
      in_ECX[2] = (int)pvVar4;
      in_ECX[3] = uVar2;
      *in_ECX = param_1;
      return;
    }
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
    in_ECX[2] = 0;
    in_ECX[3] = uVar2;
  }
  *in_ECX = param_1;
  return;
}



// 008c8510  Class_FreeTwoMembers

/* AI guess (low): Class_FreeMemberIfSet6 - Frees member via FUN_00466680
   AI name (med): frees two member pointers if set */

void Class_FreeTwoMembers(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 008c8540  sr::PersonDescription::vf01

void __thiscall
sr::PersonDescription::vf01(PersonDescription *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStackY_bc [128];
  PersonDescription *pPVar3;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e84);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    pPVar3 = this + 0x30;
    (**(code **)(*param_2 + 0x18))(pPVar3,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x3c,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x10,8);
    (**(code **)(*param_2 + 0x18))(auStackY_bc + 0xb0,4);
    Vec8_ReserveGrow(pPVar3);
    iVar2 = 0;
    if (0 < (int)pPVar3) {
      do {
        (**(code **)(*param_2 + 0x18))(*(int *)(this + 0x28) + iVar2 * 4,4);
        (**(code **)(*param_2 + 0x18))(*(int *)(this + 0x20) + iVar2 * 8,8);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)pPVar3);
    }
  }
  return;
}



// 008c86c0  sr::PersonDescription::ctor_dtor

void __thiscall sr::PersonDescription::ctor_dtor(PersonDescription *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e64efe;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 2;
  Queue_DrainItems(uVar1);
  Class_ClearPtrArray();
  if (*(int *)(this + 0x28) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x28),DAT_011e86d8);
  }
  if (*(int *)(this + 0x20) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x20),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 008c8760  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64f44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011055d0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::PersonDescription");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x16f,1,&DAT_00f5c2c8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008c8660;
  DAT_01959e84 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c8860  sr::PersonDescription::vf00

PersonDescription * __thiscall sr::PersonDescription::vf00(PersonDescription *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c8890  Array_ZeroDwords25

/* AI name (med): zeroes 25 dwords */

void Array_ZeroDwords25(void)

{
  undefined4 *in_ECX;
  int iVar1;
  
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = 0;
    in_ECX = in_ECX + 1;
  }
  return;
}



// 008c88b0  Global_ReleaseAndNull_I

/* AI name (med): Deletes global object via vtable, clears pointer */

void Global_ReleaseAndNull_I(void)

{
  if (DAT_01959e88 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e88)(1);
  }
  DAT_01959e88 = (undefined4 *)0x0;
  return;
}



// 008c88e0  sr::Achievements::ctor_dtor

Achievements * __thiscall sr::Achievements::ctor_dtor(Achievements *this,undefined4 param_2)

{
  int iVar1;
  Achievements *pAVar2;
  
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  pAVar2 = this + 0xc;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pAVar2 = 0;
    pAVar2 = pAVar2 + 4;
  }
  DAT_01959e8c = this;
  *(undefined2 *)(this + 0x24) = 10;
  *(undefined2 *)(this + 0x26) = 10;
  *(undefined2 *)(this + 0x18) = 10;
  *(undefined2 *)(this + 0x20) = 100;
  *(undefined2 *)(this + 0x2c) = 100;
  *(undefined2 *)(this + 0x2e) = 100;
  *(undefined2 *)(this + 0x30) = 100;
  *(undefined2 *)(this + 0x32) = 100;
  *(undefined2 *)(this + 0x34) = 100;
  *(undefined2 *)(this + 0x36) = 100;
  *(undefined2 *)(this + 0x38) = 100;
  *(undefined2 *)(this + 0x3a) = 100;
  *(undefined2 *)(this + 0x3e) = 100;
  *(undefined2 *)(this + 0x42) = 100;
  *(undefined2 *)(this + 0x44) = 100;
  *(undefined2 *)(this + 0x46) = 100;
  *(undefined2 *)(this + 0x48) = 100;
  *(undefined2 *)(this + 0x4a) = 100;
  *(undefined2 *)(this + 0x4c) = 100;
  *(undefined2 *)(this + 0x4e) = 100;
  *(undefined2 *)(this + 0x50) = 100;
  *(undefined2 *)(this + 0x52) = 100;
  *(undefined2 *)(this + 0x54) = 100;
  *(undefined2 *)(this + 0x58) = 100;
  *(undefined2 *)(this + 0x56) = 100;
  *(undefined2 *)(this + 0x5a) = 100;
  *(undefined2 *)(this + 0x1c) = 100;
  *(undefined2 *)(this + 0x1e) = 0x32;
  *(undefined2 *)(this + 0x22) = 1;
  *(undefined2 *)(this + 0x28) = 6;
  *(undefined2 *)(this + 0x2a) = 1;
  *(undefined2 *)(this + 0x3c) = 0x32;
  *(undefined2 *)(this + 0x40) = 1;
  *(undefined2 *)(this + 0x5c) = 1;
  *(undefined2 *)(this + 0x5e) = 1;
  *(undefined2 *)(this + 0x60) = 1;
  *(undefined2 *)(this + 0x62) = 1;
  *(undefined2 *)(this + 100) = 1;
  *(undefined2 *)(this + 0x66) = 5;
  *(undefined2 *)(this + 0x6a) = 1;
  *(undefined2 *)(this + 0x6c) = 1;
  *(undefined2 *)(this + 0x68) = 1;
  *(undefined2 *)(this + 0x6e) = 1;
  *(undefined2 *)(this + 0xe) = 1;
  *(undefined2 *)(this + 0x10) = 1;
  *(undefined2 *)(this + 0x12) = 1;
  *(undefined2 *)(this + 0x14) = 0xb;
  *(undefined2 *)(this + 0x16) = 1;
  *(undefined2 *)(this + 0x1a) = 1;
  *(undefined2 *)(this + 0xc) = 1;
  return this;
}



// 008c8a40  Achievement_GetTitleString

/* AI name (high): switch returns chapter and achievement title strings */

undefined4 Achievement_GetTitleString(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::bad_alloc::ctor_dtor(L"Chapter 1");
    return 1;
  case 1:
    std::bad_alloc::ctor_dtor(L"Chapter 2");
    return 1;
  case 2:
    std::bad_alloc::ctor_dtor(L"Chapter 3");
    return 1;
  case 3:
    std::bad_alloc::ctor_dtor(L"Chapter 4");
    return 1;
  case 4:
    std::bad_alloc::ctor_dtor(L"Chapter 5");
    return 1;
  case 5:
    std::bad_alloc::ctor_dtor(L"Chapter 6");
    return 1;
  case 6:
    std::bad_alloc::ctor_dtor(L"Sniper Blocks");
    return 1;
  case 7:
    std::bad_alloc::ctor_dtor(L"Brother");
    return 1;
  case 8:
    std::bad_alloc::ctor_dtor(L"Mine Is Superior");
    return 1;
  case 9:
    std::bad_alloc::ctor_dtor(L"Healer");
    return 1;
  case 10:
    std::bad_alloc::ctor_dtor(L"Master Ninja");
    return 1;
  case 0xb:
    std::bad_alloc::ctor_dtor(L"Flag Runner");
    return 1;
  case 0xc:
    std::bad_alloc::ctor_dtor(L"Winning Streak");
    return 1;
  case 0xd:
    std::bad_alloc::ctor_dtor(L"Unstoppable");
    return 1;
  case 0xe:
    std::bad_alloc::ctor_dtor(L"Godlike");
    return 1;
  case 0xf:
    std::bad_alloc::ctor_dtor(&DAT_00f5c7bc);
    return 1;
  case 0x10:
    std::bad_alloc::ctor_dtor(L"Elf Player");
    return 1;
  case 0x11:
    std::bad_alloc::ctor_dtor(L"Dwarf Player");
    return 1;
  case 0x12:
    std::bad_alloc::ctor_dtor(L"Troll Player");
    return 1;
  case 0x13:
    std::bad_alloc::ctor_dtor(L"Human Player");
    return 1;
  case 0x14:
    std::bad_alloc::ctor_dtor(L"Heavy Smoker");
    return 1;
  case 0x15:
    std::bad_alloc::ctor_dtor(L"Summoner");
    return 1;
  case 0x16:
    std::bad_alloc::ctor_dtor(L"Teleporter");
    return 1;
  case 0x17:
    std::bad_alloc::ctor_dtor(L"Blowhard");
    return 1;
  case 0x18:
    std::bad_alloc::ctor_dtor(L"Master Gardener");
    return 1;
  case 0x19:
    std::bad_alloc::ctor_dtor(L"Resurrector");
    return 1;
  case 0x1a:
    std::bad_alloc::ctor_dtor(L"Triple Rez");
    return 1;
  case 0x1b:
    std::bad_alloc::ctor_dtor(L"Target Lock");
    return 1;
  case 0x1c:
    std::bad_alloc::ctor_dtor(L"Troll Hammer");
    return 1;
  case 0x1d:
    std::bad_alloc::ctor_dtor(L"Elf Bane");
    return 1;
  case 0x1e:
    std::bad_alloc::ctor_dtor(L"Dwarf Scourge");
    return 1;
  case 0x1f:
    std::bad_alloc::ctor_dtor(L"Street Samurai");
    return 1;
  case 0x20:
    std::bad_alloc::ctor_dtor(L"Popgun");
    return 1;
  case 0x21:
    std::bad_alloc::ctor_dtor(L"Lead Hose");
    return 1;
  case 0x22:
    std::bad_alloc::ctor_dtor(L"Tatter Tatter");
    return 1;
  case 0x23:
    std::bad_alloc::ctor_dtor(L"Sniper");
    return 1;
  case 0x24:
    std::bad_alloc::ctor_dtor(L"Shotty");
    return 1;
  case 0x25:
    std::bad_alloc::ctor_dtor(L"Special Delivery");
    return 1;
  case 0x26:
    std::bad_alloc::ctor_dtor(L"Master Blaster");
    return 1;
  case 0x27:
    std::bad_alloc::ctor_dtor(L"100 wins");
    return 1;
  case 0x28:
    std::bad_alloc::ctor_dtor(L"Well Rounded");
    return 1;
  case 0x29:
    std::bad_alloc::ctor_dtor(L"Well Traveled");
    return 1;
  case 0x2a:
    std::bad_alloc::ctor_dtor(L"Shadowrun Fever");
    return 1;
  case 0x2b:
    std::bad_alloc::ctor_dtor(L"3 for the price of 1");
    return 1;
  case 0x2c:
    std::bad_alloc::ctor_dtor(L"Zombie Scores");
    return 1;
  case 0x2d:
    std::bad_alloc::ctor_dtor(L"Assistant");
    return 1;
  case 0x2e:
    std::bad_alloc::ctor_dtor(L"That Was Close");
    return 1;
  case 0x2f:
    std::bad_alloc::ctor_dtor(L"Small World");
    return 1;
  case 0x30:
    std::bad_alloc::ctor_dtor(L"Master Thief");
    return 1;
  case 0x31:
    std::bad_alloc::ctor_dtor(L"Your coming with me");
    return 1;
  default:
    return 0;
  }
}



// 008c8e80  sr::Achievements::vf00

Achievements * __thiscall sr::Achievements::vf00(Achievements *this,byte param_2)

{
  *(undefined ***)this = vftable;
  DAT_01959e8c = 0;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c8ec0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64f84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  DAT_01959e8c = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011055f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Achievements");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x2a0,2,&DAT_00f5c334);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008c8a10;
  DAT_01959e88 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008c8fd0  sr::Achievements::vf01

void __thiscall sr::Achievements::vf01(Achievements *this,int *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  byte unaff_BP;
  Achievements *pAVar4;
  undefined1 uStack00000000;
  int iVar5;
  
  iVar3 = param_4;
  puVar1 = param_3;
  iVar5 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01959e88);
  Stub_NoOp_46d8a0(param_2,uVar2,iVar5);
  if (*(int *)(iVar3 + 0xc) < 1) {
    pAVar4 = this + 0xc;
    iVar3 = 0x32;
    if ((*puVar1 & 0xfff00000) < 0x200000) {
      do {
        (**(code **)(*param_2 + 0x18))(&param_4,1);
        *(ushort *)pAVar4 = (ushort)(byte)param_4;
        pAVar4 = pAVar4 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      if (0xfffff < (*param_3 & 0xfff00000)) {
        (**(code **)(*param_2 + 0x18))(&param_3,1);
        *(uint *)(this + 0x70) = (uint)uStack00000000;
        (**(code **)(*param_2 + 0x18))(&uStack00000000,1);
        *(uint *)(this + 0x74) = (uint)unaff_BP;
        return;
      }
    }
    else {
      do {
        (**(code **)(*param_2 + 0x18))(pAVar4,2);
        pAVar4 = pAVar4 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      if (0xfffff < (*param_3 & 0xfff00000)) {
        (**(code **)(*param_2 + 0x18))(this + 0x70,4);
        (**(code **)(*param_2 + 0x18))(this + 0x74,4);
      }
    }
  }
  return;
}



// 008c90e0  sr::Achievements::vf02

void __thiscall sr::Achievements::vf02(Achievements *this,int *param_2,int param_3)

{
  int iVar1;
  Achievements *pAVar2;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    pAVar2 = this + 0xc;
    iVar1 = 0x32;
    do {
      (**(code **)(*param_2 + 0x1c))(pAVar2,2);
      pAVar2 = pAVar2 + 2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x74,4);
  }
  return;
}



// 008c9140  Check_AllPlayersMeetThreshold

/* AI name (med): checks each player passes threshold predicate */

void Check_AllPlayersMeetThreshold(undefined1 *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  int iStack_c;
  int local_8;
  
  *param_1 = 1;
  piVar1 = DAT_0127905c;
  if ((DAT_0193e52c == 1) && (*(char *)(DAT_01279fd8 + 1 + *(int *)(DAT_01279fd8 + 0x1c)) != '\0'))
  {
    local_8 = 0;
    iVar3 = (**(code **)(*DAT_0127905c + 0xd0))();
    if (0 < iVar3) {
      do {
        HandleTable_ResolveIndexed(local_8);
        iVar3 = Pool_ReleaseInactiveNodes();
        iVar5 = 0;
        iStack_c = 0;
        if (0 < iVar3) {
          do {
            piVar4 = (int *)List_GetNthValidEntry(iVar5);
            cVar2 = (**(code **)(*piVar4 + 0x80))();
            if (cVar2 != '\0') {
              iStack_c = iStack_c + 1;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
        if (iStack_c < *(int *)(in_ECX + 0x70)) {
          *param_1 = 0;
        }
        local_8 = local_8 + 1;
        iVar3 = (**(code **)(*piVar1 + 0xd0))();
      } while (local_8 < iVar3);
      return;
    }
  }
  else {
    *param_1 = 0;
  }
  return;
}



// 008c9230  Global_ReleaseObjects_008c9230

/* AI name (med): releases two global objects and clears pointers */

void Global_ReleaseObjects_008c9230(void)

{
  if (DAT_01959e90 != (int *)0x0) {
    (**(code **)(*DAT_01959e90 + 8))(1);
  }
  DAT_01959e90 = (int *)0x0;
  if (DAT_01959e94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e94)(1);
  }
  DAT_01959e94 = (undefined4 *)0x0;
  return;
}



// 008c9280  Havok::CharacterPhantomGlue::vf0E
// (thunk/external - skipped)

// 008c9290  Havok::CharacterPhantomGlue::vf0F
// (thunk/external - skipped)

// 008c92a0  Havok::CharacterPhantomGlue::vf10
// (thunk/external - skipped)

// 008c92b0  sr::BipedGlue::vf14

void __thiscall sr::BipedGlue::vf14(BipedGlue *this,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(this + 0xb4) != 0) {
    Refcount_IncrementIfFlagged();
    Class_RemoveListener(*(undefined4 *)(this + 0xb4));
    Obj_DecrementRefAndRelease();
  }
  if (*(int *)(this + 0xb0) != 0) {
    Refcount_IncrementIfFlagged();
    Class_RemoveListener(*(undefined4 *)(this + 0xb0));
    Obj_DecrementRefAndRelease();
  }
  if (*(int *)(this + 0xe0) != 0) {
    Refcount_IncrementIfFlagged();
    Class_RemoveListener(*(undefined4 *)(this + 0xe0));
    Obj_DecrementRefAndRelease();
  }
  Havok::CharacterPhantomGlue::vf14(param_2,param_3);
  return;
}



// 008c9350  sr::BipedGlue::vf30

void __thiscall sr::BipedGlue::vf30(void)

{
  return;
}



// 008c9360  sr::BipedGlue::vf38

void __thiscall sr::BipedGlue::vf38(void)

{
  return;
}



// 008c9480  Mat_TransformPointCross

/* AI guess (low): Mat_TransformPointCross - cross product of offsets plus translation fields
   AI name (med): cross product of offsets plus translation fields */

void Mat_TransformPointCross(float *param_1,float *param_2)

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



// 008c95e0  Havok::hk_008c95e0

void Havok::hk_008c95e0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
  
  fVar3 = *param_1 - *(float *)(in_ECX + 0x100);
  fVar4 = param_1[1] - *(float *)(in_ECX + 0x104);
  fVar5 = param_1[2] - *(float *)(in_ECX + 0x108);
  fVar1 = *(float *)(in_ECX + 0x198);
  fVar6 = fVar1 * fVar3 - *(float *)(in_ECX + 400) * fVar5;
  fVar2 = *(float *)(in_ECX + 0x194);
  fVar3 = *(float *)(in_ECX + 400) * fVar4 - fVar2 * fVar3;
  param_2[2] = fVar3;
  *param_2 = fVar2 * fVar5 - fVar1 * fVar4;
  param_2[3] = 0.0;
  param_2[1] = fVar6;
  *param_2 = *param_2 + *(float *)(in_ECX + 0x180);
  param_2[1] = *(float *)(in_ECX + 0x184) + fVar6;
  param_2[2] = *(float *)(in_ECX + 0x188) + fVar3;
  param_2[3] = *(float *)(in_ECX + 0x18c) + 0.0;
  return;
}



// 008c97c0  sr::ClimbableContact::vf00

ClimbableContact * __thiscall sr::ClimbableContact::vf00(ClimbableContact *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c9830  Obj_InitRecordFromParams

/* AI guess (low): Obj_InitRecordFromParams - Initialises record fields from parameters
   AI name (med): initializes record fields from parameters */

void Obj_InitRecordFromParams
               (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
               int param_5)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  
  Class_SetHandle(0xff);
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



// 008c98d0  Geom_UpdateBoundsAndSubmit

/* AI guess (low): Geom_UpdateBoundsAndSubmit_008c98d0 - offsets two world points then submits
   bounds
   AI name (med): offsets two world points then submits bounds */

void Geom_UpdateBoundsAndSubmit(int param_1)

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



// 008c99d0  Bounds_BuildAndSubmit

/* AI name (med): builds box around position, submits to bounds handler */

void Bounds_BuildAndSubmit(int param_1)

{
  int in_ECX;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [44];
  
  if (*(int *)(in_ECX + 0xb0) != 0) {
    local_48 = *(float *)(param_1 + 0x24) - 2.0;
    local_3c = *(float *)(param_1 + 0x24) + 2.0;
    local_44 = *(float *)(param_1 + 0x28) - 4.0;
    local_38 = *(float *)(param_1 + 0x28) + 4.0;
    local_40 = *(float *)(param_1 + 0x2c) - 2.0;
    local_34 = *(float *)(param_1 + 0x2c) + 2.0;
    Struct_CopyResetFlags(local_30,&local_48);
    Setter_Copy8DwordsAndRefresh(local_30);
  }
  return;
}



// 008c9aa0  Class_UpdateAttachedPoint

/* AI guess (low): Class_UpdateAttachedPoint - computes vector from fields and calls helper
   AI name (med): computes vector from fields and calls helper */

void Class_UpdateAttachedPoint(int param_1)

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
    Obj_SetPoseAndInterpolate(local_20,0);
  }
  return;
}



// 008c9b10  Anim_SetPoseFromTable

/* AI guess (low): Anim_SetPoseFromTable - pose transform with lock helpers
   AI name (med): pose transform with lock helpers */

void Anim_SetPoseFromTable(int param_1)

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
    pfVar2 = (float *)Get_ComputedOffset30();
    local_2c = pfVar2[1] + 0.0;
    local_28 = pfVar2[2] + 0.0;
    local_30 = *pfVar2 + 0.0;
    local_24 = pfVar2[3] + 0.0;
    Refcount_IncrementIfFlagged();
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



// 008c9c90  sr::BipedGlue::vf32

bool __thiscall sr::BipedGlue::vf32(undefined4 param_1,uint *param_2)

{
  return (*param_2 & 0x7ffc0000) == 0x240000;
}



// 008c9dd0  Msg_FillRecordType13

/* AI name (med): Fills global record with type 13 and seven fields */

void Msg_FillRecordType13(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_01279d8c;
  *(undefined4 *)(DAT_01279d8c + 8) = param_2;
  *(undefined4 *)(iVar1 + 4) = 0xd;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_1[1];
  *(undefined4 *)(iVar1 + 0x18) = param_1[2];
  *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
  *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  *(undefined4 *)(iVar1 + 0x28) = param_1[6];
  *(undefined4 *)(iVar1 + 0x24) = param_1[5];
  return;
}



// 008c9e40  PickupListener::vf00

void __thiscall PickupListener::vf00(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *local_8 [2];
  
  iVar2 = Check_MatchTypeAndDispatch(*(undefined4 *)(param_2 + 4));
  if (iVar2 != 0) {
    Table_FindPairByKey(local_8,7);
    cVar1 = Tree_IsAncestorOf(DAT_01959d38);
    if (cVar1 == '\0') {
      cVar1 = Tree_IsAncestorOf(DAT_01959ea8);
      if (cVar1 == '\0') {
        cVar1 = Tree_IsAncestorOf(DAT_01959f38);
        if (cVar1 == '\0') {
          return;
        }
      }
      else {
        cVar1 = Table_EntryIsValid();
        if (cVar1 != '\0') goto LAB_008c9ef9;
        cVar1 = Check_CanActivateState();
        if (cVar1 == '\0') {
          *(undefined4 *)(param_2 + 8) = 1;
          return;
        }
      }
      cVar1 = (**(code **)(*local_8[0] + 0xcc))(iVar2);
    }
    else {
      cVar1 = Class_HasValidHandle44C();
      if (cVar1 != '\0') goto LAB_008c9ef9;
      cVar1 = (**(code **)(*local_8[0] + 0xcc))(iVar2);
    }
    if (cVar1 != '\0') {
      return;
    }
  }
LAB_008c9ef9:
  *(undefined4 *)(param_2 + 8) = 1;
  return;
}



// 008c9f10  PickupListener::vf01

void __thiscall PickupListener::vf01(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int *piStack_14;
  
  piVar1 = param_2;
  piStack_14 = (int *)param_2[1];
  pcVar3 = (char *)(**(code **)(*(int *)(*(int *)(*(int *)(DAT_012790c4 + 0x154) + 0x6c) + 8) + 4))
                             (&param_2,*param_2 + 0x10);
  if (*pcVar3 != '\0') {
    iVar4 = Check_MatchTypeAndDispatch(piVar1[1]);
    if (iVar4 != 0) {
      Table_FindPairByKey(&piStack_14,7);
      cVar2 = Tree_IsAncestorOf(DAT_01959d38);
      if (cVar2 != '\0') {
        (**(code **)(*piStack_14 + 0xd0))(iVar4);
        return;
      }
      cVar2 = Tree_IsAncestorOf(DAT_01959f38);
      if (cVar2 != '\0') {
        (**(code **)(*piStack_14 + 0xd0))(iVar4);
      }
    }
  }
  return;
}



// 008c9fc0  PickupListener::vf02

PickupListener * __thiscall PickupListener::vf02(PickupListener *this,byte param_2)

{
  *(undefined ***)this = hkPhantomOverlapListener::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008c9ff0  sr::BipedGlue::vf01

void __thiscall sr::BipedGlue::vf01(BipedGlue *this,int *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined1 auStack_52 [2];
  undefined4 uStack_50;
  undefined4 local_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e64fdb;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_52 + -0xe);
  ExceptionList = &local_1c;
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01959e94);
  Havok::CharacterPhantomGlue::vf01(param_2,uVar3,iVar4);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))((int)&uStack_50 + 1,1,uVar2);
    if ((char)((uint)unaff_EBX >> 8) != '\0') {
      uVar3 = Phantom_CreateAabb(0,param_2,param_4);
      *(undefined4 *)(this + 0xb4) = uVar3;
      Vec_AddUnique(7,this,0);
      Struct_Copy24Bytes(this + 0xb8,*(int *)(this + 0xb4) + 0x70);
      ::Vec_PushBackDword(DAT_01959e90);
    }
    (**(code **)(*param_2 + 0x18))(auStack_52 + -4,1);
    if ((char)((uint)unaff_EDI >> 0x10) != '\0') {
      uVar3 = Physics_CreatePhantomShape(0,param_2,param_4);
      *(undefined4 *)(this + 0xe0) = uVar3;
      Vec_AddUnique(1,this,0);
    }
    uVar1 = *(ushort *)(this + 0x10);
    uStack_50 = 0xbf800000;
    local_4c = 0xbf800000;
    iStack_48 = -0x40800000;
    iStack_44 = 0;
    uStack_40 = 0x3f800000;
    uStack_3c = 0x3f800000;
    uStack_38 = 0x3f800000;
    uStack_34 = 0;
    TlsGetValue(DAT_0195b754);
    iVar4 = Alloc_FreeSized(0xa0,0x2f);
    *(undefined2 *)(iVar4 + 4) = 0xa0;
    uStack_24 = 0;
    uVar3 = hkAabbPhantom::ctor_dtor(&uStack_50,(uint)uVar1 << 0x10 | 5);
    *(undefined4 *)(this + 0xb0) = uVar3;
    uStack_24 = 0xffffffff;
    (**(code **)(*param_2 + 0x18))(auStack_52 + -6,8);
    if ((iStack_48 != DAT_01277b08) || (iStack_44 != DAT_01277b0c)) {
      iVar4 = Connect::ParamErrorBase::ctor_dtor();
      *(int *)(this + 0xe4) = iVar4;
      if (*(short *)(iVar4 + 4) != 0) {
        *(short *)(iVar4 + 6) = *(short *)(iVar4 + 6) + 1;
      }
    }
    this = this + 0xd0;
    iVar4 = 3;
    do {
      (**(code **)(*param_2 + 0x18))((int)&uStack_50 + 3,1);
      if (uStack_50._3_1_ == '\0') {
        *(undefined4 *)this = 0;
      }
      else {
        uVar3 = Physics_CreatePhantomShape(0,param_2,param_4);
        *(undefined4 *)this = uVar3;
      }
      this = this + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  ExceptionList = local_1c;
  return;
}



// 008ca230  sr::BipedGlue::vf02

void __thiscall sr::BipedGlue::vf02(BipedGlue *this,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uStack00000000;
  undefined4 uStack_18;
  
  iVar2 = param_3;
  uStack_18 = param_3;
  Havok::CharacterPhantomGlue::vf02(param_2);
  if (*(int *)(iVar2 + 0xc) < 1) {
    uStack_18 = 1;
    if (*(int *)(this + 0xb4) == 0) {
      param_3 = (uint)param_3._1_3_ << 8;
      (**(code **)(*param_2 + 0x1c))(&param_3);
    }
    else {
      param_3 = CONCAT31(param_3._1_3_,1);
      (**(code **)(*param_2 + 0x1c))(&param_3);
      Stream_WriteFixedRecord(param_2,*(undefined4 *)(this + 0xb4));
    }
    if (*(int *)(this + 0xe0) == 0) {
      (**(code **)(*param_2 + 0x1c))(&uStack00000000);
    }
    else {
      (**(code **)(*param_2 + 0x1c))(&uStack00000000,1);
      Stream_WriteEntryHeader(param_2,*(undefined4 *)(this + 0xe0));
    }
    if (*(int *)(this + 0xe4) == 0) {
      puVar1 = &DAT_01277b08;
    }
    else {
      puVar1 = (undefined4 *)Obj_GetValueAt08(*(int *)(this + 0xe4));
      uStack_18 = *puVar1;
      puVar1 = &uStack_18;
    }
    (**(code **)(*param_2 + 0x1c))(puVar1,8);
    this = this + 0xd0;
    iVar2 = 3;
    do {
      if (*(int *)this == 0) {
        (**(code **)(*param_2 + 0x1c))((int)register0x00000010 + -0x10,1);
      }
      else {
        (**(code **)(*param_2 + 0x1c))((int)register0x00000010 + -0x10);
        Stream_WriteEntryHeader(param_2,*(int *)this);
      }
      this = this + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 008ca360  sr::BipedGlue::vf11

/* WARNING: Removing unreachable block (ram,0x008ca3ff) */

void __thiscall sr::BipedGlue::vf11(BipedGlue *this)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    piVar3 = (int *)0x0;
  }
  cVar1 = (**(code **)(*piVar3 + 0x138))();
  if (cVar1 == '\0') {
    iVar2 = Handle_ResolveObject();
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    (**(code **)(*(int *)this + 0x54))(iVar2 + 0xc0,&DAT_012779a8,&DAT_012779a8,0);
  }
  return;
}



// 008ca440  sr::BipedGlue::vf12

void __thiscall sr::BipedGlue::vf12(BipedGlue *this,int param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar11 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    piVar11 = (int *)0x0;
  }
  Havok::CharacterPhantomGlue::vf12(param_2);
  uVar8 = *(uint *)(param_2 + 0x60) & 0xffff;
  iVar12 = (&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != *(int *)(param_2 + 0x60)) {
    iVar12 = 0;
  }
  puVar1 = (uint *)(piVar11[0xd5] + piVar11[0xd9] * 4);
  uVar8 = *puVar1 & 0xffff;
  iVar9 = (&g_HandleTable)[uVar8 * 2];
  if ((&g_HandleTable_check)[uVar8 * 2] != *puVar1) {
    iVar9 = 0;
  }
  if ((*(char *)(iVar9 + 0x6a) == '\0') &&
     (cVar7 = (**(code **)(*piVar11 + 0x138))(), cVar7 == '\0')) {
    uVar10 = Get_PtrOffset10();
    Vec3_Copy(&fStack_c,uVar10);
    piVar11[0x328] = (int)fStack_8;
    piVar11[0x329] = (int)fStack_4;
    piVar11[0x327] = (int)fStack_c;
    fVar5 = *(float *)(iVar12 + 0xc4) * fStack_8 + *(float *)(iVar12 + 0xc0) * fStack_c +
            *(float *)(iVar12 + 200) * fStack_4;
    fVar2 = *(float *)(iVar12 + 0xd0);
    fVar3 = *(float *)(iVar12 + 0xcc);
    fVar4 = *(float *)(iVar12 + 0xd4);
    fVar6 = *(float *)(iVar12 + 0xdc) * fStack_8 + *(float *)(iVar12 + 0xd8) * fStack_c +
            *(float *)(iVar12 + 0xe0) * fStack_4;
    piVar11[0x31d] = (int)fVar6;
    piVar11[0x31b] = (int)fVar5;
    piVar11[0x31c] = (int)(fVar2 * fStack_8 + fVar3 * fStack_c + fVar4 * fStack_4);
    fVar2 = SQRT(fVar6 * fVar6 + fVar5 * fVar5);
    piVar11[0x317] = (int)fVar2;
    piVar11[0x107] = (int)fVar2;
  }
  return;
}



// 008ca6a0  sr::BipedGlue::vf2A

void __thiscall
sr::BipedGlue::vf2A(BipedGlue *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  
  Havok::CharacterPhantomGlue::vf2A(param_2,param_3,param_4);
  Geom_UpdateBoundsAndSubmit(param_2);
  Class_UpdateAttachedPoint(param_2);
  Bounds_BuildAndSubmit(param_2);
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    piVar2 = (int *)0x0;
  }
  cVar1 = (**(code **)(*piVar2 + 0x138))();
  if (cVar1 != '\0') {
    Obj_CallIfHandleSet();
  }
  return;
}



// 008ca730  sr::BipedGlue::vf27

void __thiscall
sr::BipedGlue::vf27(BipedGlue *this,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  OrderFormsrEvent *pOVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined4 uStack_d4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_28 [12];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e6500e;
  local_1c = ExceptionList;
  uStack_d4 = DAT_01106d90 ^ (int)register0x00000010 - 0xd0U;
  ExceptionList = &local_1c;
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    iVar3 = 0;
  }
  piVar7 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    piVar7 = (int *)0x0;
  }
  if (((float)piVar7[0x261] < 1.0) && (*(short *)(iVar3 + 4) != *(short *)(param_4 + 0x26))) {
    uVar4 = *(undefined4 *)(param_5 + 4);
    *(undefined4 *)(param_5 + 4) = 0x3f800000;
    Havok::SkeletonGlue::vf27(param_2,param_3,param_4,param_5);
    if ((*(float *)(param_5 + 4) == 1.0) &&
       (((*(undefined4 *)(param_5 + 4) = uVar4, *(int *)(param_4 + 0x30) != DAT_01277b08 ||
         (*(int *)(param_4 + 0x34) != DAT_01277b0c)) &&
        (cVar2 = Obj_IsActiveOrGlobalFlag(), cVar2 != '\0')))) {
      iVar3 = Map_LookupTwoByteKey(piVar7 + 0x20);
      if (iVar3 == 1) {
        if (this[0xac] != (BipedGlue)0x0) {
          Vec3_Copy(&local_88,param_4);
          iVar3 = *piVar7;
          uVar4 = Handle_ResolveObject();
          iVar3 = (**(code **)(iVar3 + 0x124))(uVar4);
          fStack_b0 = *(float *)(iVar3 + 0x24) - local_8c;
          fStack_ac = *(float *)(iVar3 + 0x28) - local_88;
          fStack_a8 = *(float *)(iVar3 + 0x2c) - fStack_84;
          fVar8 = (float10)w__CIsqrt();
          if (0.0001 < (float)fVar8) {
            fVar1 = 1.0 / (float)fVar8;
            fStack_b0 = fStack_b0 * fVar1;
            fStack_ac = fStack_ac * fVar1;
            fStack_a8 = fStack_a8 * fVar1;
          }
          else {
            fStack_a8 = 0.0;
            fStack_b0 = 0.0;
            fStack_ac = -1.0;
          }
          Entity_GetPositionWithOffset(&fStack_a4);
          fStack_a4 = fStack_a4 - fStack_b0 * 0.5;
          fStack_a0 = fStack_a0 - fStack_ac * 0.5;
          fStack_9c = fStack_9c - fStack_a8 * 0.5;
          local_64 = 0x3f800000;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0x3f800000;
          uStack_50 = 0;
          uStack_4c = 0;
          pvStack_48 = (void *)0x0;
          uStack_44 = 0x3f800000;
          fStack_40 = fStack_a4;
          fStack_3c = fStack_a0;
          fStack_38 = fStack_9c;
          Matrix_BuildOrthonormalFrame(&fStack_b0,1,2,0);
          pOVar5 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
          puStack_18 = (undefined1 *)0x0;
          if (pOVar5 == (OrderFormsrEvent *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            pcVar14 = Entity_CloneFromTemplate;
            uVar13 = 0;
            uVar12 = 0;
            puVar11 = &local_64;
            uVar10 = 0;
            uVar9 = 3;
            uVar4 = Handle_ResolveAndQuery(auStack_28);
            piVar6 = (int *)OrderFormsrEvent::ctor_dtor
                                      (pOVar5,(undefined4 *)(param_4 + 0x38),uVar4,uVar9,uVar10,
                                       puVar11,uVar12,uVar13,pcVar14);
          }
          iVar3 = *piVar6;
          puStack_18 = (undefined1 *)0xffffffff;
          uVar4 = (**(code **)(*piVar7 + 0x98))(piVar7,piVar7,0,0,0,0,1,0);
          (**(code **)(iVar3 + 0x18))(uVar4);
          (**(code **)(*piVar6 + 0x24))(&uStack_d4);
          (**(code **)(*piVar6 + 8))();
          ExceptionList = pvStack_48;
          return;
        }
        piVar7 = (int *)Table_GetValueByWordKey2();
        if (piVar7 != (int *)0x0) {
          Vec3_Copy(&local_94,param_4);
          Class_SetHandle(0xff);
          local_70 = *(undefined4 *)(param_4 + 0x38);
          iVar3 = *piVar7;
          local_7c = local_94;
          local_78 = local_90;
          local_74 = local_8c;
          local_6c = 0x3f800000;
          local_68 = 8;
          local_64 = 0;
          uVar4 = Msg_FillRecordType13(&local_7c,0,0);
          (**(code **)(iVar3 + 0x38))(uVar4);
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 008cac60  sr::BipedGlue::vf13

void __thiscall sr::BipedGlue::vf13(BipedGlue *this,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  Havok::CharacterPhantomGlue::vf13(param_2,param_3);
  if (*(int *)(this + 0xb4) != 0) {
    Obj_RegisterChild(*(int *)(this + 0xb4));
  }
  if (*(int *)(this + 0xb0) != 0) {
    Obj_RegisterChild(*(int *)(this + 0xb0));
  }
  if (*(int *)(this + 0xe0) != 0) {
    Obj_RegisterChild(*(int *)(this + 0xe0));
  }
  uVar2 = *(uint *)(param_3 + 0x60) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(param_3 + 0x60)) {
    iVar3 = 0;
  }
  iVar3 = iVar3 + 0x90;
  Geom_UpdateBoundsAndSubmit(iVar3);
  Class_UpdateAttachedPoint(iVar3);
  Bounds_BuildAndSubmit(iVar3);
  uVar1 = *(undefined4 *)(this + 0xdc);
  *(undefined4 *)(this + 0xdc) = 0xffffffff;
  Anim_SetPoseFromTable(uVar1);
  return;
}



// 008cad40  sr::BipedGlue::vf15

void __thiscall
sr::BipedGlue::vf15(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  Havok::CharacterPhantomGlue::vf15(param_2,param_3,param_4,param_5);
  Geom_UpdateBoundsAndSubmit(param_2);
  Bounds_BuildAndSubmit(param_2);
  Class_UpdateAttachedPoint(param_2);
  return;
}



// 008cad80  sr::BipedGlue::vf33

void __thiscall sr::BipedGlue::vf33(BipedGlue *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(iVar2 + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(iVar2 + 0x1c)) {
    Biped_TryCreateProjectileChange((&g_HandleTable)[uVar1 * 2],param_2);
    return;
  }
  Biped_TryCreateProjectileChange(0,param_2);
  return;
}



// 008cae20  sr::BipedGlue::vf34

void __thiscall sr::BipedGlue::vf34(BipedGlue *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    iVar2 = 0;
  }
  uVar1 = *(uint *)(iVar2 + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(iVar2 + 0x1c)) {
    Wrap_ListEraseByKeyField((&g_HandleTable)[uVar1 * 2],param_2);
    return;
  }
  Wrap_ListEraseByKeyField(0,param_2);
  return;
}



// 008caec0  sr::BipedGlue::vf2E

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::BipedGlue::vf2E(BipedGlue *this,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_20;
  float local_1c;
  float local_18;
  
  Havok::CharacterPhantomGlue::vf2E(param_2);
  iVar4 = (&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    iVar4 = 0;
  }
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_2 + 0x18);
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  Struct_CopyWithZeroTail(&local_20,&DAT_0127994c);
  fVar1 = local_1c * fVar2 + fVar1 * local_20 + local_18 * fVar3;
  if ((0.01 < fVar1) && (0.5 < fVar1)) {
    *(undefined4 *)(iVar4 + 0xd58) = *(undefined4 *)(iVar4 + 0xc6c);
    *(undefined4 *)(iVar4 + 0xd5c) = *(undefined4 *)(iVar4 + 0xc70);
    *(undefined4 *)(iVar4 + 0xd60) = *(undefined4 *)(iVar4 + 0xc74);
  }
  return;
}



// 008cb000  sr::BipedGlue::vf2D

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::BipedGlue::vf2D(BipedGlue *this,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  float10 fVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  int *local_38;
  int local_34;
  float fStack_30;
  float local_2c;
  float fStack_28;
  
  Havok::CharacterPhantomGlue::vf2D(param_2,param_3);
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  local_38 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  local_34 = (&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if (local_34 == *(int *)(this + 0x14)) {
    piVar2 = local_38;
  }
  else {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x110))(&local_2c);
  local_2c = 0.0;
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
  fStack_3c = ABS(fStack_30 - DAT_012779f8);
  if (((_DAT_01277a08 < fStack_3c) ||
      (fStack_3c = ABS(0.0 - DAT_012779fc), _DAT_01277a0c < fStack_3c)) ||
     (fStack_3c = ABS(fStack_28 - DAT_01277a00), _DAT_01277a10 < fStack_3c)) {
    fVar1 = 1.0 / SQRT(fStack_30 * fStack_30 + 0.0 + fStack_28 * fStack_28);
    fStack_30 = fStack_30 * fVar1;
    local_2c = fVar1 * 0.0;
    fStack_28 = fStack_28 * fVar1;
  }
  (**(code **)(*(int *)this + 0xd8))(param_2,piVar2,fStack_30,local_2c,fStack_28);
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  Struct_CopyWithZeroTail(&local_38,&DAT_0127994c);
  fVar3 = (float10)(**(code **)(*(int *)this + 0xdc))(piVar2,uStack_44,uStack_40,fStack_3c);
  *(float *)(this + 0xf8) = (float)fVar3;
  return;
}



// 008cb2f0  sr::BipedGlue::vf35

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::BipedGlue::vf35(BipedGlue *this)

{
  float fVar1;
  int *piVar2;
  float10 fVar3;
  float fStack_30;
  float local_2c;
  float fStack_28;
  undefined1 auStack_24 [32];
  
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x110))(&local_2c);
  local_2c = 0.0;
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
  if (((_DAT_01277a08 < ABS(fStack_30 - DAT_012779f8)) || (_DAT_01277a0c < ABS(0.0 - DAT_012779fc)))
     || (_DAT_01277a10 < ABS(fStack_28 - DAT_01277a00))) {
    fVar1 = 1.0 / SQRT(fStack_30 * fStack_30 + 0.0 + fStack_28 * fStack_28);
    fStack_30 = fStack_30 * fVar1;
    local_2c = fVar1 * 0.0;
    fStack_28 = fStack_28 * fVar1;
  }
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0;
    DAT_01279950 = 0x3f800000;
    DAT_01279954 = 0;
  }
  Struct_CopyWithZeroTail(auStack_24,&DAT_0127994c);
  fVar3 = (float10)(**(code **)(*(int *)this + 0xdc))(piVar2,fStack_30,local_2c,fStack_28);
  *(float *)(this + 0xf8) = (float)fVar3;
  return;
}



// 008cb5a0  sr::BipedGlue::vf37

float10 __thiscall sr::BipedGlue::vf37(BipedGlue *this,undefined4 param_2,float param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  float local_10;
  
  local_10 = 0.0;
  iVar2 = Get_Value0xC();
  if (((iVar2 != 3) && (iVar2 != 5)) && (this[0xad] != (BipedGlue)0x0)) {
    uVar3 = GetEpsilonVec3_Init();
    uVar4 = Singleton_GetList(uVar3);
    cVar1 = Vec3_NearEqual(uVar4,uVar3);
    if (cVar1 == '\0') {
      uVar3 = GetEpsilonVec3_Init();
      uVar4 = Singleton_GetList(uVar3);
      cVar1 = Vec3_NearEqual(uVar4,uVar3);
      if (cVar1 == '\0') {
        Vec3_Dot(&param_3);
        fVar5 = (float10)_CIacos();
        param_3 = (float)fVar5;
        local_10 = param_3 - 1.5707964;
        Math_Fmod();
      }
    }
  }
  return (float10)local_10;
}



// 008cb700  sr::BipedGlue::vf1B

void __thiscall
sr::BipedGlue::vf1B(BipedGlue *this,float *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] == *(int *)(this + 0x14)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2] != 0)) {
    iVar2 = Table_LookupByKeyWord3();
    if (*(char *)(iVar2 + 0xcf2) != '\0') {
      iVar2 = HandleTable_ResolveE();
      local_c = *param_2 * *(float *)(iVar2 + 0x4c0);
      local_8 = *(float *)(iVar2 + 0x4c4) * param_2[1];
      local_4 = *(float *)(iVar2 + 0x4c8) * param_2[2];
    }
    if (0.0 < local_8) {
      Init_ControllerDefaults();
    }
    Havok::CharacterPhantomGlue::vf1B(&local_c,param_3,param_4);
    cVar1 = Obj_IsActiveOrGlobalFlag();
    if (cVar1 != '\0') {
      Obj_NotifyVirtualA8();
    }
  }
  return;
}



// 008cb820  sr::BipedGlue::vf1D

void __thiscall
sr::BipedGlue::vf1D(BipedGlue *this,float *param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float local_c;
  float local_8;
  float local_4;
  
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] == *(int *)(this + 0x14)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2] != 0)) {
    piVar2 = (int *)Table_LookupByKeyWord3();
    iVar3 = HandleTable_ResolveE();
    local_c = *param_2;
    local_8 = param_2[1];
    local_4 = param_2[2];
    if (*(char *)((int)piVar2 + 0xcf2) != '\0') {
      local_c = local_c * *(float *)(iVar3 + 0x4c0);
      local_8 = *(float *)(iVar3 + 0x4c4) * local_8;
      local_4 = *(float *)(iVar3 + 0x4c8) * local_4;
    }
    if (0.0 < local_8) {
      Init_ControllerDefaults();
    }
    cVar1 = Obj_IsValueBelowThreshold(iVar3);
    if (cVar1 == '\0') {
      (**(code **)(*piVar2 + 0x2ec))(&local_c,iVar3);
    }
    Havok::CharacterPhantomGlue::vf1D(&local_c,param_3,param_4,param_5,param_6,param_7);
    cVar1 = Obj_IsActiveOrGlobalFlag();
    if (cVar1 != '\0') {
      Obj_NotifyVirtualA8();
    }
  }
  return;
}



// 008cb990  sr::BipedGlue::vf19

void __thiscall sr::BipedGlue::vf19(BipedGlue *this,float *param_2,undefined4 param_3)

{
  int iVar1;
  float local_c;
  float local_8;
  float local_4;
  
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] == *(int *)(this + 0x14)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2] != 0)) {
    iVar1 = Table_LookupByKeyWord3();
    local_c = *param_2;
    local_8 = param_2[1];
    local_4 = param_2[2];
    if (*(char *)(iVar1 + 0xcf2) != '\0') {
      iVar1 = HandleTable_ResolveE();
      local_c = *(float *)(iVar1 + 0x4c0) * *param_2;
      local_8 = *(float *)(iVar1 + 0x4c4) * param_2[1];
      local_4 = *(float *)(iVar1 + 0x4c8) * param_2[2];
    }
    Havok::CharacterPhantomGlue::vf19(&local_c,param_3);
  }
  return;
}



// 008cbaa0  sr::BipedGlue::vf20

void __thiscall sr::BipedGlue::vf20(BipedGlue *this,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    *(undefined4 *)(this + 0x14) = 0;
  }
  else {
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_2 + 4);
  }
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x14) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x14) & 0xffff) * 2] != *(int *)(this + 0x14)) {
    iVar3 = 0;
  }
  uVar1 = *(uint *)(iVar3 + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(iVar3 + 0x1c)) {
    iVar2 = 0;
  }
  if (*(int *)(this + 0x8c) != 0) {
    *(undefined1 *)(*(int *)(this + 0x8c) + 0x117) = *(undefined1 *)(iVar2 + 0x92);
  }
  return;
}



// 008cbb50  List_ClearAndFree

/* AI name (med): clears list and frees sentinel node */

void List_ClearAndFree(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      piVar1 = (int *)*piVar2;
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// 008cbba0  Obj_CloseThenFreeField4B

/* AI guess (low): Obj_CloseThenFreeField4B - Calls helper then frees member pointer
   AI name (med): calls list clear helper then frees member pointer */

void Obj_CloseThenFreeField4B(void)

{
  int in_ECX;
  
  List_ClearAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 008cbbc0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65039;
  local_c = ExceptionList;
  if (0x3fffffffU - *(int *)(in_ECX + 8) < param_1) {
    ExceptionList = &local_c;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"list<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}



// 008cbcc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105628,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)iVar1 = iVar1;
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 008cbd20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01105628,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// 008cbd90  FUN_008cbd90

/* AI guess (low): Class_InitAlloc_008cbd90 - Allocation constructor, no other clues
   AI guess (low): Class_InitAllocMember - allocation constructor stores member, zeroes next
   AI guess (low): Class_InitAllocMember - allocation constructor stores member, zeroes next field
    */

void FUN_008cbd90(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 008cbdb0  Dtor_FreeOwnedBuffer

/* AI name (med): tears down member then frees owned pointer at +4 */

void Dtor_FreeOwnedBuffer(void)

{
  int in_ECX;
  
  List_ClearAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 008cbe10  sr::BipedGlue::ctor_dtor

BipedGlue * __thiscall sr::BipedGlue::ctor_dtor(BipedGlue *this,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65068;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar4 = std::bad_alloc::ctor_dtor(uVar3);
  *(undefined4 *)(this + 0xec) = uVar4;
  *(undefined4 *)(this + 0xf0) = 0;
  this[0x20] = (BipedGlue)0x0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar2 = DAT_01277a00;
  uVar1 = DAT_012779fc;
  uVar4 = DAT_012779f8;
  *(undefined4 *)(this + 0xb8) = DAT_012779f8;
  *(undefined4 *)(this + 0xbc) = uVar1;
  *(undefined4 *)(this + 0xc0) = uVar2;
  *(undefined4 *)(this + 0xc4) = uVar4;
  *(undefined4 *)(this + 200) = uVar1;
  *(undefined4 *)(this + 0xcc) = uVar2;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0xffffffff;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0x3f800000;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  ExceptionList = local_c;
  return this;
}



// 008cbfb0  sr::BipedGlue::ctor_dtor

void __thiscall sr::BipedGlue::ctor_dtor(BipedGlue *this)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  BipedGlue *pBVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e650a6;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  if (*(int *)(this + 0xb4) != 0) {
    PtrList_RemoveValue(DAT_01959e90);
    Obj_DecrementRefAndRelease();
  }
  if (*(int *)(this + 0xb0) != 0) {
    Obj_DecrementRefAndRelease(uVar3);
  }
  if (*(int *)(this + 0xe0) != 0) {
    Obj_DecrementRefAndRelease(uVar3);
  }
  puVar1 = *(undefined4 **)(this + 0xe4);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  pBVar6 = this + 0xd0;
  iVar5 = 3;
  do {
    if (*(int *)pBVar6 != 0) {
      Obj_DecrementRefAndRelease();
    }
    pBVar6 = pBVar6 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  piVar2 = *(int **)(this + 0xec);
  piVar4 = (int *)*piVar2;
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)(this + 0xec) + 4) = *(int *)(this + 0xec);
  *(undefined4 *)(this + 0xf0) = 0;
  if (piVar4 != *(int **)(this + 0xec)) {
    do {
      piVar2 = (int *)*piVar4;
      Mem_FreeOrRelease(piVar4,DAT_011e86d8);
      piVar4 = piVar2;
    } while (piVar2 != (int *)*(int *)(this + 0xec));
  }
  Mem_FreeOrRelease(*(undefined4 *)(this + 0xec),DAT_011e86d8);
  *(undefined4 *)(this + 0xec) = 0;
  local_4 = 0xffffffff;
  Havok::CharacterPhantomGlue::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 008cc0f0  hkCdPointCollector::ctor_dtor

undefined4 hkCdPointCollector::ctor_dtor(int param_1)

{
  float fVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  float *pfVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_262 [14];
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  int local_238;
  undefined4 local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined **ppuStack_204;
  undefined **ppuStack_200;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined **ppuStack_1c4;
  undefined4 uStack_1c0;
  undefined1 *puStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  undefined1 auStack_1a4 [392];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e650f1;
  local_1c = ExceptionList;
  if (*(int *)(in_ECX + 0xdc) != param_1) {
    if ((*(char *)(in_ECX + 0x1f) == '\0') || (*(int *)(in_ECX + 0xd0 + param_1 * 4) == 0)) {
      return 0;
    }
    ExceptionList = &local_1c;
    Sync_ResetEventAndEnter(DAT_01106d90 ^ (uint)(auStack_262 + -0xe));
    piVar2 = *(int **)(in_ECX + 0x18);
    local_234 = *(undefined4 *)(DAT_012790c4 + 0x154);
    local_254 = *(float *)(in_ECX + 0x48);
    local_238 = piVar2[4];
    local_14 = 0;
    pfVar5 = (float *)Get_ComputedOffset30();
    local_230 = *pfVar5;
    local_22c = pfVar5[1];
    local_228 = pfVar5[2];
    local_24c = local_22c + 0.0;
    local_224 = pfVar5[3];
    local_248 = local_228 + 0.0;
    local_250 = local_230 + 0.0;
    local_244 = local_224 + 0.0;
    Refcount_IncrementIfFlagged();
    Class_RemoveListener(piVar2);
    (**(code **)(*piVar2 + 8))(*(undefined4 *)(*(int *)(in_ECX + 0xd0 + param_1 * 4) + 0x10));
    Obj_RegisterChild(piVar2);
    Obj_DecrementRefAndRelease();
    ppuStack_204 = hkClosestCdPointCollector::vftable;
    uStack_1d4 = 0;
    uStack_1d8 = 0x7f7fffee;
    ppuStack_200 = (undefined **)0x7f7fffee;
    puStack_1b4 = auStack_1a4;
    ppuStack_1c4 = hkAllCdPointCollector::vftable;
    iStack_1ac = -0x7ffffff8;
    iStack_1b0 = 0;
    uStack_1c0 = 0x7f7fffee;
    local_224 = local_254;
    fStack_220 = local_250;
    fStack_21c = local_24c;
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,2);
    fStack_218 = local_248;
    uStack_210 = 0x3c23d70a;
    uStack_214 = 0x3c23d70a;
    (**(code **)(*piVar2 + 0x30))(&local_254,&local_224,&ppuStack_204,&ppuStack_1c4);
    if (0 < iStack_1ac) {
      pfVar5 = (float *)(iStack_1b0 + 0x1c);
      iVar6 = iStack_1ac;
      bVar4 = false;
      do {
        bVar3 = bVar4;
        fVar1 = *pfVar5;
        pfVar5 = pfVar5 + 0xc;
        iVar6 = iVar6 + -1;
        bVar4 = bVar3 || fVar1 < -0.01;
      } while (iVar6 != 0);
      if (bVar3 || fVar1 < -0.01) {
        Refcount_IncrementIfFlagged();
        Class_RemoveListener(piVar2);
        (**(code **)(*piVar2 + 8))(local_238);
        Obj_RegisterChild(piVar2);
        Obj_DecrementRefAndRelease();
        FUN_00b58fc0(&local_230);
        local_14 = CONCAT31(local_14._1_3_,1);
        hkAllCdPointCollector_Dtor();
        ppuStack_200 = vftable;
        local_14 = 0xffffffff;
        CriticalSection_ReleaseSignal();
        ExceptionList = local_1c;
        return 0;
      }
    }
    FUN_00b58fc0(&local_250);
    *(int *)(in_ECX + 0xdc) = param_1;
    local_14 = CONCAT31(local_14._1_3_,1);
    hkAllCdPointCollector_Dtor();
    ppuStack_200 = vftable;
    local_14 = 0xffffffff;
    CriticalSection_ReleaseSignal();
  }
  ExceptionList = local_1c;
  return 1;
}



// 008cc4b0  sr::BipedGlue::vf00

BipedGlue * __thiscall sr::BipedGlue::vf00(BipedGlue *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008cc4e0  sr::BipedGlue::vf36

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
sr::BipedGlue::vf36(BipedGlue *this,int *param_2,int param_3,float param_4,float param_5,
                   float param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  float10 fVar11;
  float fVar12;
  undefined4 uStack_7c;
  BipedGlue *local_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  float local_68;
  undefined4 *puStack_64;
  float fStack_60;
  float fStack_5c;
  undefined **appuStack_58 [3];
  undefined1 auStack_4c [12];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  
  bVar3 = false;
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
  local_68 = ABS(param_4 - DAT_012779f8);
  if (((_DAT_01277a08 < local_68) ||
      (local_68 = ABS(param_5 - DAT_012779fc), _DAT_01277a0c < local_68)) ||
     (local_68 = ABS(param_6 - DAT_01277a00), _DAT_01277a10 < local_68)) {
    bVar3 = true;
  }
  local_78 = this;
  Struct_CopyWithZeroTail(&local_20,&param_4);
  *(undefined4 *)(param_3 + 0xd50) = 0x3b;
  *(undefined4 *)(this + 0xf4) = 0;
  piVar9 = (int *)**(int **)(this + 0xec);
  if (piVar9 != *(int **)(this + 0xec)) {
    do {
      if ((undefined4 *)piVar9[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar9[2])(1);
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)*(int *)(this + 0xec));
  }
  piVar9 = *(int **)(this + 0xec);
  piVar5 = (int *)*piVar9;
  *piVar9 = (int)piVar9;
  *(int *)(*(int *)(this + 0xec) + 4) = *(int *)(this + 0xec);
  *(undefined4 *)(this + 0xf0) = 0;
  if (piVar5 != *(int **)(this + 0xec)) {
    do {
      piVar9 = (int *)*piVar5;
      Mem_FreeOrRelease(piVar5,DAT_011e86d8);
      piVar5 = piVar9;
    } while (piVar9 != (int *)*(int *)(this + 0xec));
  }
  local_68 = 0.0;
  if (0 < param_2[1]) {
    iStack_6c = 0;
    do {
      pfVar10 = (float *)(*param_2 + iStack_6c);
      fStack_30 = pfVar10[4];
      fStack_2c = pfVar10[5];
      fStack_28 = pfVar10[6];
      fStack_24 = pfVar10[7];
      Vec3_Copy(auStack_4c,&fStack_30);
      if (*(int *)pfVar10[10] != 0) {
        Wrap_CallWithValue(&uStack_7c,*(int *)pfVar10[10],pfVar10[0xb]);
        if (0.4 < fStack_2c) {
          *(undefined4 *)(param_3 + 0xd50) = uStack_7c;
        }
        cVar4 = (**(code **)(*(int *)this + 200))(&uStack_7c);
        if (cVar4 != '\0') {
          fVar12 = pfVar10[10];
          fStack_40 = 0.0;
          fStack_3c = 0.0;
          fStack_38 = 0.0;
          fStack_34 = 0.0;
          if ((*(char *)((int)fVar12 + 0x18) == '\x01') &&
             (iVar6 = (int)*(char *)((int)fVar12 + 0x10) + (int)fVar12, iVar6 != 0)) {
            fVar12 = *pfVar10 - *(float *)(iVar6 + 0x100);
            fVar1 = pfVar10[1] - *(float *)(iVar6 + 0x104);
            fVar2 = pfVar10[2] - *(float *)(iVar6 + 0x108);
            fStack_40 = *(float *)(iVar6 + 0x180) +
                        (fVar2 * *(float *)(iVar6 + 0x194) - *(float *)(iVar6 + 0x198) * fVar1);
            fStack_3c = *(float *)(iVar6 + 0x184) +
                        (*(float *)(iVar6 + 0x198) * fVar12 - fVar2 * *(float *)(iVar6 + 400));
            fStack_38 = *(float *)(iVar6 + 0x188) +
                        (fVar1 * *(float *)(iVar6 + 400) - fVar12 * *(float *)(iVar6 + 0x194));
            fStack_34 = *(float *)(iVar6 + 0x18c) + 0.0;
          }
          puVar7 = (undefined4 *)Mem_AllocWithTlsHeap(0x20,DAT_01942e4c);
          if (puVar7 == (undefined4 *)0x0) {
            std::exception::exception((exception *)appuStack_58,&PTR_s_bad_allocation_01105628,1);
            appuStack_58[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_58,(ThrowInfo *)&DAT_01050758);
          }
          *puVar7 = ClimbableContact::vftable;
          puVar7[7] = 3;
          iVar6 = *(int *)(this + 0xec);
          puStack_64 = puVar7;
          iVar8 = std::bad_alloc::ctor_dtor(iVar6,*(undefined4 *)(iVar6 + 4),&puStack_64);
          std::length_error::ctor_dtor(1);
          *(int *)(iVar6 + 4) = iVar8;
          **(int **)(iVar8 + 4) = iVar8;
          *(int *)(local_78 + 0xf4) = *(int *)(local_78 + 0xf4) + 1;
          Vec3_Copy(puVar7 + 1,&fStack_30);
          Vec3_Copy(puVar7 + 4,&fStack_40);
          puVar7[7] = uStack_7c;
          this = local_78;
        }
      }
      iVar6 = Get_Value0xC();
      if (((iVar6 != 3) && (iVar6 != 5)) &&
         ((bVar3 && ((fStack_30 * 0.0 + fStack_2c + fStack_28 * 0.0 < 0.70710677 &&
                     (0.0001 < ABS(fStack_28 + fStack_30))))))) {
        fVar12 = fStack_30 * fStack_30 + 0.0 + fStack_28 * fStack_28;
        if (fVar12 == 0.0) {
          fVar12 = 0.0;
        }
        else {
          fVar12 = 1.0 / SQRT(fVar12);
        }
        fStack_74 = fStack_1c * fVar12 * 0.0 + fVar12 * fStack_30 * local_20 +
                    fStack_18 * fVar12 * fStack_28;
        if (fStack_74 < 0.0) {
          fVar12 = -1.0;
          if ((fStack_74 < -1.0) || (fVar12 = 1.0, 1.0 < fStack_74)) {
            fStack_74 = fVar12;
          }
          fVar11 = (float10)_CIacos();
          puStack_64 = (undefined4 *)(float)fVar11;
          fStack_70 = (float)puStack_64 - 1.5707964;
          Math_Fmod();
          fStack_60 = fStack_70;
          if (fStack_70 <= 0.0) {
            fStack_5c = -0.0 - fStack_70;
            pfVar10 = &fStack_5c;
          }
          else {
            pfVar10 = &fStack_60;
          }
          if (*(float *)(this + 0xfc) < *pfVar10 / 1.5707964) {
            *(float *)(this + 0xfc) = *pfVar10 / 1.5707964;
          }
        }
      }
      iStack_6c = iStack_6c + 0x30;
      local_68 = (float)((int)local_68 + 1);
    } while ((int)local_68 < param_2[1]);
  }
  return;
}



// 008ccbf0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  undefined4 *puVar3;
  int local_30 [2];
  ClassData *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65144;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01105628,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = pCVar1;
  WString_Assign(L"sr::BipedGlue");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_30,DAT_01279fc4,0x11,0x9d,5,&DAT_00f5c87c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008cc480;
  local_4 = 0xffffffff;
  DAT_01959e94 = pCVar1;
  if (local_30[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_01942e4c);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01105628,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *puVar3 = PickupListener::vftable;
  DAT_01959e90 = puVar3;
  ExceptionList = local_c;
  return;
}



// 008ccd40  Cleanup_DeleteGlobalObj_1959e98

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_1959e98(void)

{
  if (DAT_01959e98 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e98)(1);
  }
  DAT_01959e98 = (undefined4 *)0x0;
  return;
}



// 008ccde0  sr::Biped::vf2C
// (thunk/external - skipped)

// 008ccdf0  sr::Biped::vf2D
// (thunk/external - skipped)

// 008cce00  sr::Biped::vf8B
// (thunk/external - skipped)

// 008cce50  sr::srBiped::vf01

void __thiscall
sr::srBiped::vf01(srBiped *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e98);
  Biped::vf01((Biped *)this,param_2,uVar1,param_4);
  return;
}



// 008cce80  sr::Biped::vf02
// (thunk/external - skipped)

// 008cce90  sr::srBiped::vf00

srBiped * __thiscall sr::srBiped::vf00(srBiped *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Biped::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008ccec0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65184;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityClassData *)Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (pEVar1 == (EntityClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110568c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::srBiped");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959e98 = Adept::EntityClassData::ctor_dtor
                           (pEVar1,local_24,DAT_019579e8,0x11,0xb1,5,&DAT_00f5c9a8,0,0,&LAB_008ccda0
                            ,&LAB_008cce10);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008ccfd0  Global_ReleaseSingletonM

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonM(void)

{
  if (DAT_01959e9c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e9c)(1);
  }
  DAT_01959e9c = (undefined4 *)0x0;
  return;
}



// 008cd020  Obj_FreeOwnedPtr

/* AI name (med): Frees owned pointer when nonzero */

void Obj_FreeOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 008cd0c0  sr::MotionVariant::vf02

void __thiscall sr::MotionVariant::vf02(MotionVariant *this,int *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_9;
  int local_8;
  int local_4;
  
  iVar3 = param_3;
  piVar1 = param_2;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar3 + 0xc) < 1) {
    Obj_CallVirt1CArg8(piVar1,this + 0xc);
    Obj_CallVirt1CArg8(piVar1,this + 0x14);
    iVar3 = 4;
    do {
      uVar2 = *(uint *)(*(int *)(this + 0x1c) + iVar3) & 0xffff;
      local_8 = (&g_HandleTable)[uVar2 * 2];
      local_4 = (&g_HandleTable_check)[uVar2 * 2];
      if ((local_4 == *(int *)(*(int *)(this + 0x1c) + iVar3)) && (local_8 != 0)) {
        param_2 = (int *)CONCAT31(param_2._1_3_,1);
        (**(code **)(*piVar1 + 0x1c))(&param_2,1);
        Serialize_WriteRange(piVar1,param_3);
      }
      else {
        local_9 = 0;
        (**(code **)(*piVar1 + 0x1c))(&local_9,1);
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 < 0x20);
  }
  return;
}



// 008cd1a0  Rand_SetFloatPairOffset

/* AI guess (low): Rand_SetFloatPairOffset - Random float offsets, loops four slots
   AI name (med): random float offsets, loops four slots */

void Rand_SetFloatPairOffset(void)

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
    if (((&g_HandleTable_check)[uVar6 * 2] == *(int *)(*(int *)(in_ECX + 0x1c) + iVar7)) &&
       ((&g_HandleTable)[uVar6 * 2] != 0)) {
      Random_LerpRangeFields();
    }
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0x20);
  return;
}



// 008cd3e0  sr::MotionVariant::ctor_dtor

void __thiscall sr::MotionVariant::ctor_dtor(MotionVariant *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e651b3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  iVar3 = 4;
  do {
    uVar2 = *(uint *)(*(int *)(this + 0x1c) + iVar3) & 0xffff;
    if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(*(int *)(this + 0x1c) + iVar3)) &&
       ((int *)(&g_HandleTable)[uVar2 * 2] != (int *)0x0)) {
      (**(code **)(*(int *)(&g_HandleTable)[uVar2 * 2] + 0x1c))(uVar1);
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x20);
  if (*(int *)(this + 0x20) != 0) {
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x1c),DAT_011e86d8);
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
  }
  if (*(int *)(this + 0x1c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1c),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 008cd4c0  sr::MotionVariant::vf01

/* WARNING: Removing unreachable block (ram,0x008cd5bc) */
/* WARNING: Removing unreachable block (ram,0x008cd5e2) */
/* WARNING: Removing unreachable block (ram,0x008cd5db) */

void __thiscall
sr::MotionVariant::vf01(MotionVariant *this,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  undefined1 auStackY_b0 [128];
  
  iVar4 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01959e9c);
  Stub_NoOp_46d8a0(param_2,uVar2,iVar4);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0xc,8);
    (**(code **)(*param_2 + 0x18))(this + 0x14,8);
    if (*(int *)(this + 0x20) != 8) {
      pvVar3 = (void *)std::bad_alloc::ctor_dtor(0x20,&DAT_011e86e0);
      if (pvVar3 == (void *)0x0) {
        pvVar3 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar3,4,8,(_func_void_ptr_void_ptr *)&LAB_008cd060);
      }
      if (*(int *)(this + 0x1c) != 0) {
        iVar4 = *(int *)(this + 0x20);
        if (iVar4 < 9) goto joined_r0x008cd567;
        iVar4 = 8;
        do {
          iVar1 = iVar4 * 4;
          iVar4 = iVar4 + -1;
          *(undefined4 *)((int)pvVar3 + iVar4 * 4) =
               *(undefined4 *)(*(int *)(this + 0x1c) + -4 + iVar1);
joined_r0x008cd567:
        } while (iVar4 != 0);
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x1c),DAT_011e86d8);
      }
      *(void **)(this + 0x1c) = pvVar3;
      *(undefined4 *)(this + 0x20) = 8;
    }
    iVar4 = 4;
    do {
      (**(code **)(*param_2 + 0x18))(auStackY_b0 + 0xa8,1);
      iVar4 = iVar4 + 4;
    } while (iVar4 < 0x20);
    Rand_SetFloatPairOffset();
  }
  return;
}



// 008cd600  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e651f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011056ac,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::MotionVariant");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x10b,1,&DAT_00f5cccc);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008cd380;
  DAT_01959e9c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008cd700  sr::MotionVariant::vf00

MotionVariant * __thiscall sr::MotionVariant::vf00(MotionVariant *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008cd730  Stub_Noop_I

/* AI name (high): Empty function body */

void Stub_Noop_I(void)

{
  if (DAT_01959ea0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ea0)(1);
  }
  DAT_01959ea0 = (undefined4 *)0x0;
  return;
}



// 008cd7d0  sr::MotionVariantData::vf00

MotionVariantData * __thiscall sr::MotionVariantData::vf00(MotionVariantData *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008cd800  sr::MotionVariantData::vf02

void __thiscall sr::MotionVariantData::vf02(MotionVariantData *this,undefined4 param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Obj_CallVirt1CArg8(param_2,this + 0xc);
    Obj_CallVirt1CArg8(param_2,this + 0x14);
    Obj_CallVirt1CArg8(param_2,this + 0x2c);
    Obj_CallVirt1CArg8(param_2,this + 0x34);
    Obj_CallVirt1CArg8(param_2,this + 0x1c);
    Obj_CallVirt1CArg8(param_2,this + 0x24);
  }
  return;
}



// 008cd8e0  Random_LerpRangeFields

/* AI name (med): Random values lerp into several range fields */

void Random_LerpRangeFields(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint3 uVar5;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0xc);
  fVar2 = *(float *)(in_ECX + 0x10);
  uVar5 = Rand_NextWord();
  fVar3 = *(float *)(in_ECX + 0x14);
  fVar4 = *(float *)(in_ECX + 0x18);
  *(float *)(in_ECX + 0x3c) = (float)uVar5 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  uVar5 = Rand_NextWord();
  fVar1 = *(float *)(in_ECX + 0x1c);
  fVar2 = *(float *)(in_ECX + 0x20);
  *(float *)(in_ECX + 0x40) = (float)uVar5 * DAT_0126e4b8 * (fVar4 - fVar3) + fVar3;
  uVar5 = Rand_NextWord();
  fVar3 = *(float *)(in_ECX + 0x28);
  fVar4 = *(float *)(in_ECX + 0x24);
  *(float *)(in_ECX + 0x44) = (float)uVar5 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  uVar5 = Rand_NextWord();
  fVar1 = *(float *)(in_ECX + 0x2c);
  fVar2 = *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0x48) = (float)uVar5 * DAT_0126e4b8 * (fVar3 - fVar4) + fVar4;
  uVar5 = Rand_NextWord();
  fVar3 = *(float *)(in_ECX + 0x34);
  fVar4 = *(float *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x4c) = (float)uVar5 * DAT_0126e4b8 * (fVar2 - fVar1) + fVar1;
  uVar5 = Rand_NextWord();
  *(float *)(in_ECX + 0x50) = (float)uVar5 * DAT_0126e4b8 * (fVar4 - fVar3) + fVar3;
  return;
}



// 008cdb40  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e65234;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011056d0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::MotionVariantData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x163,4,&DAT_00f5cd30);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008cd860;
  DAT_01959ea0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008cdc40  sr::MotionVariantData::vf01

void __thiscall
sr::MotionVariantData::vf01(MotionVariantData *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959ea0);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0xc,8);
    (**(code **)(*param_2 + 0x18))(this + 0x14,8);
    (**(code **)(*param_2 + 0x18))(this + 0x2c,8);
    (**(code **)(*param_2 + 0x18))(this + 0x34,8);
    (**(code **)(*param_2 + 0x18))(this + 0x1c,8);
    if (0x3fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x24,8);
    }
    Random_LerpRangeFields();
  }
  return;
}



// 008cdcf0  Global_ReleaseSingleton_01959ea4

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_01959ea4(void)

{
  if (DAT_01959ea4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ea4)(1);
  }
  DAT_01959ea4 = (undefined4 *)0x0;
  return;
}



// 008cdd80  sr::Device::vf00

Device * __thiscall sr::Device::vf00(Device *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Object::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008cddf0  Camera_InterpolateAndApply

/* AI name (med): interpolates position and applies via virtual calls */

void Camera_InterpolateAndApply(float param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined1 auStack_44 [4];
  undefined1 local_40 [60];
  
  pfVar1 = (float *)(in_ECX + 0xed);
  fVar4 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xfa));
  if (*(float *)(param_2 + 0x348) <= fVar4) {
    if ((float)in_ECX[0xf9] <= fVar4) {
      iVar2 = *in_ECX;
      if (in_ECX[0x1e] == 6) {
        uVar3 = Singleton_GetList(0);
        uVar3 = Singleton_GetList(uVar3);
        (**(code **)(iVar2 + 0x13c))(in_ECX + 0xd4,uVar3);
        (**(code **)(*in_ECX + 0xdc))(5,1);
        return;
      }
      uVar3 = Singleton_GetList(0);
      uVar3 = Singleton_GetList(uVar3);
      (**(code **)(iVar2 + 0x13c))(in_ECX + 0xe0,uVar3);
      (**(code **)(*in_ECX + 0xdc))(8,1);
      return;
    }
    if (fVar4 <= (float)in_ECX[0xf9] - *(float *)(param_2 + 0x34c)) {
      fVar4 = *pfVar1;
      fVar5 = (float)in_ECX[0xee];
      fVar6 = (float)in_ECX[0xef];
    }
    else {
      fVar4 = (float)in_ECX[0xed] - (float)in_ECX[0xf3] * param_1;
      fVar5 = (float)in_ECX[0xee] - (float)in_ECX[0xf4] * param_1;
      fVar6 = (float)in_ECX[0xef] - (float)in_ECX[0xf5] * param_1;
    }
  }
  else {
    fVar4 = (float)in_ECX[0xf0] * param_1 + (float)in_ECX[0xed];
    fVar5 = (float)in_ECX[0xf1] * param_1 + (float)in_ECX[0xee];
    fVar6 = (float)in_ECX[0xf2] * param_1 + (float)in_ECX[0xef];
  }
  *pfVar1 = fVar4;
  in_ECX[0xee] = (int)fVar5;
  in_ECX[0xef] = (int)fVar6;
  (**(code **)(*in_ECX + 0x8c))(local_40);
  if (in_ECX[0x1e] == 6) {
    fStack_50 = -0.0 - *pfVar1;
    fStack_4c = -0.0 - (float)in_ECX[0xee];
    fStack_48 = -0.0 - (float)in_ECX[0xef];
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    (**(code **)(*in_ECX + 0x13c))(auStack_44,&fStack_50,&DAT_012779f8,0);
    return;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  (**(code **)(*in_ECX + 0x13c))(auStack_44,pfVar1,&DAT_012779f8,0);
  return;
}



// 008ce0f0  Table_GetValueByKey3

/* AI name (med): looks up value by low 16 bits of key */

undefined4 Table_GetValueByKey3(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008ce180  sr::Device::vf01

void __thiscall sr::Device::vf01(Device *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959ea4);
  Object::vf01((Object *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x350,0x30);
    (**(code **)(*param_2 + 0x18))(this + 0x380,0x30);
    (**(code **)(*param_2 + 0x18))(this + 0x3b0,1);
    (**(code **)(*param_2 + 0x18))(this + 0x3b4,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x3c0,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x3cc,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x3d8,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x3e4,4);
    (**(code **)(*param_2 + 0x18))(this + 1000,8);
  }
  return;
}



// 008ce260  sr::Device::vf02

void __thiscall sr::Device::vf02(Device *this,int *param_2,int param_3)

{
  Object::vf02((Object *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x350,0x30);
    (**(code **)(*param_2 + 0x1c))(this + 0x380,0x30);
    (**(code **)(*param_2 + 0x1c))(this + 0x3b0,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x3b4,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x3c0,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x3cc,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x3d8,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x3e4,4);
    (**(code **)(*param_2 + 0x1c))(this + 1000,8);
  }
  return;
}



// 008ce330  Serial_WriteVectorBlock

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Serial_WriteVectorBlock - calls vtable writes for params, body cut
   AI guess (low): Serial_WriteVectorBlock - calls vtable writes for parameters, body cut
   AI name (med): writes state header and vector fields via vtable */

void Serial_WriteVectorBlock(int *param_1,undefined4 param_2)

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
  Archive_WriteStateHeader();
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
  (**(code **)(*param_1 + 0x1c))();
  uStack_94 = 0xc;
  puStack_98 = auStack_6c;
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(&uStack_74,0xc);
  (**(code **)(*param_1 + 0x1c))(&uStack_7c,0xc);
  (**(code **)(*param_1 + 0x1c))(&uStack_94,4);
  (**(code **)(*param_1 + 0x1c))(&puStack_98,8);
  return;
}



// 008ce490  sr::Device::vf2C

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::Device::vf2C(Device *this,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  double adStack_60 [2];
  undefined8 uStack_50;
  float fStack_48;
  undefined1 local_40 [60];
  
  iVar4 = *(int *)(param_2 + 8);
  if (this[0x3b0] == (Device)0x0) {
    puVar6 = (undefined4 *)(**(code **)(*(int *)this + 0x8c))(local_40);
    *(undefined4 *)(this + 0x350) = *puVar6;
    *(undefined4 *)(this + 0x354) = puVar6[1];
    *(undefined4 *)(this + 0x358) = puVar6[2];
    *(undefined4 *)(this + 0x35c) = puVar6[3];
    *(undefined4 *)(this + 0x360) = puVar6[4];
    *(undefined4 *)(this + 0x364) = puVar6[5];
    *(undefined4 *)(this + 0x368) = puVar6[6];
    *(undefined4 *)(this + 0x36c) = puVar6[7];
    *(undefined4 *)(this + 0x370) = puVar6[8];
    *(undefined4 *)(this + 0x374) = puVar6[9];
    *(undefined4 *)(this + 0x378) = puVar6[10];
    *(undefined4 *)(this + 0x37c) = puVar6[0xb];
    Mat3_ToEulerAngles(this + 0x350);
    uStack_50._0_4_ = *(float *)(iVar4 + 0x338) + *(float *)(this + 0x374);
    uStack_50._4_4_ = *(float *)(iVar4 + 0x33c) + *(float *)(this + 0x378);
    fStack_48 = *(float *)(iVar4 + 0x340) + *(float *)(this + 0x37c);
    Mat3_SetFromEulerAngles(adStack_60);
    *(float *)(this + 0x3a4) = (float)uStack_50;
    *(float *)(this + 0x3a8) = uStack_50._4_4_;
    *(float *)(this + 0x3ac) = fStack_48;
    *(float *)(this + 0x3d8) = *(float *)(this + 0x3a4) - *(float *)(this + 0x3a4);
    *(float *)(this + 0x3dc) = *(float *)(this + 0x3a8) - *(float *)(this + 0x3a8);
    fVar1 = *(float *)(this + 0x3dc);
    fVar3 = *(float *)(this + 0x3ac) - *(float *)(this + 0x3ac);
    *(float *)(this + 0x3e0) = fVar3;
    fVar2 = *(float *)(this + 0x3d8);
    fVar5 = 1.0 / SQRT(*(float *)(this + 0x3d8) * *(float *)(this + 0x3d8) +
                       *(float *)(this + 0x3dc) * *(float *)(this + 0x3dc) + fVar3 * fVar3);
    *(float *)(this + 0x3dc) = fVar5 * fVar1;
    *(float *)(this + 0x3d8) = fVar5 * fVar2;
    *(float *)(this + 0x3e0) = fVar5 * *(float *)(this + 0x3e0);
    fVar3 = *(float *)(iVar4 + 0x344);
    fVar2 = fVar5 * fVar2 * fVar3;
    *(float *)(this + 0x3dc) = fVar5 * fVar1 * fVar3;
    *(float *)(this + 0x3d8) = fVar2;
    *(float *)(this + 0x3e0) = fVar3 * *(float *)(this + 0x3e0);
    *(float *)(this + 0x3c0) = fVar2;
    *(undefined4 *)(this + 0x3c4) = *(undefined4 *)(this + 0x3dc);
    *(undefined4 *)(this + 0x3c8) = *(undefined4 *)(this + 0x3e0);
    if (*(float *)(iVar4 + 0x348) != 0.0) {
      fVar1 = 1.0 / *(float *)(iVar4 + 0x348);
      *(float *)(this + 0x3c0) = *(float *)(this + 0x3c0) * fVar1;
      *(float *)(this + 0x3c4) = *(float *)(this + 0x3c4) * fVar1;
      *(float *)(this + 0x3c8) = *(float *)(this + 0x3c8) * fVar1;
    }
    *(undefined4 *)(this + 0x3cc) = *(undefined4 *)(this + 0x3d8);
    *(undefined4 *)(this + 0x3d0) = *(undefined4 *)(this + 0x3dc);
    *(undefined4 *)(this + 0x3d4) = *(undefined4 *)(this + 0x3e0);
    if (*(float *)(iVar4 + 0x34c) != 0.0) {
      fVar1 = 1.0 / *(float *)(iVar4 + 0x34c);
      *(float *)(this + 0x3cc) = *(float *)(this + 0x3cc) * fVar1;
      *(float *)(this + 0x3d0) = *(float *)(this + 0x3d0) * fVar1;
      *(float *)(this + 0x3d4) = *(float *)(this + 0x3d4) * fVar1;
    }
    fVar1 = *(float *)(iVar4 + 0x348) * 0.5 * *(float *)(iVar4 + 0x348);
    fVar2 = *(float *)(iVar4 + 0x34c) * 0.5 * *(float *)(iVar4 + 0x34c);
    fStack_48 = *(float *)(this + 0x3d4) * fVar2;
    adStack_60[0] = (double)(*(float *)(this + 0x3cc) * fVar2);
    uStack_50 = (double)fStack_48;
    *(float *)(this + 0x3e4) =
         ((SQRT(*(float *)(iVar4 + 0x338) * *(float *)(iVar4 + 0x338) +
                *(float *)(iVar4 + 0x33c) * *(float *)(iVar4 + 0x33c) +
                *(float *)(iVar4 + 0x340) * *(float *)(iVar4 + 0x340)) -
          SQRT(*(float *)(this + 0x3c4) * fVar1 * *(float *)(this + 0x3c4) * fVar1 +
               fVar1 * *(float *)(this + 0x3c0) * fVar1 * *(float *)(this + 0x3c0) +
               *(float *)(this + 0x3c8) * fVar1 * *(float *)(this + 0x3c8) * fVar1)) -
         SQRT((float)((double)(*(float *)(this + 0x3d0) * fVar2) *
                      (double)(*(float *)(this + 0x3d0) * fVar2) + adStack_60[0] * adStack_60[0] +
                     uStack_50 * uStack_50))) / *(float *)(iVar4 + 0x344) +
         *(float *)(iVar4 + 0x348) + *(float *)(iVar4 + 0x34c);
    if ((_DAT_01279324 & 1) == 0) {
      _DAT_01279324 = _DAT_01279324 | 1;
      DAT_01279318 = 0;
      DAT_0127931c = 0;
      DAT_01279320 = 0;
    }
    *(undefined4 *)(this + 0x3b4) = DAT_01279318;
    *(undefined4 *)(this + 0x3b8) = DAT_0127931c;
    *(undefined4 *)(this + 0x3bc) = DAT_01279320;
    this[0x3b0] = (Device)0x1;
  }
  if (*(int *)(this + 0x78) - 6U < 2) {
    Camera_InterpolateAndApply((float)*(double *)(DAT_0126deec + 0x40),iVar4);
  }
  Object::vf2C((Object *)this,param_2);
  return;
}



// 008ceb10  Obj_CopyVec3OrDefault

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_CopyVec3OrDefault - copies vec3 from source or uses default when zero
   AI name (med): copies vec3 from source or uses default when zero */

void Obj_CopyVec3OrDefault(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 1000) = *(undefined8 *)(DAT_0126deec + 0x30);
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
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



// 008cec00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e65274;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityClassData *)Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (pEVar1 == (EntityClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011056f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::Device");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ea4 = Adept::EntityClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01959f38,0x11,0x15f,5,&DAT_00f5cda4,0,0,
                            &LAB_008cddb0,&LAB_008ce140);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008ced00  sr::Device::vf37

void __thiscall sr::Device::vf37(Device *this,undefined4 param_2,int param_3)

{
  int iVar1;
  
  switch(param_2) {
  case 2:
    VTV::vf37((VTV *)this,param_2,param_3);
    (**(code **)(*(int *)this + 0xdc))(5,param_3);
    return;
  default:
    VTV::vf37((VTV *)this,param_2,param_3);
    return;
  case 5:
    iVar1 = *(int *)(this + 0x78);
    if ((iVar1 == 8) || (iVar1 == 7)) {
      (**(code **)(*(int *)this + 0xdc))(6,param_3);
      return;
    }
    if ((iVar1 == 6) && (param_3 == 0)) {
      return;
    }
    break;
  case 6:
    Obj_CopyVec3OrDefault(0);
    VTV::vf37((VTV *)this,param_2,param_3);
    return;
  case 7:
    Obj_CopyVec3OrDefault(0x3f800000);
    break;
  case 8:
    iVar1 = *(int *)(this + 0x78);
    if ((iVar1 == 5) || (iVar1 == 6)) {
      (**(code **)(*(int *)this + 0xdc))(7,param_3);
      return;
    }
    if ((iVar1 == 7) && (param_3 == 0)) {
      return;
    }
  }
  VTV::vf37((VTV *)this,param_2,param_3);
  return;
}



// 008cee10  Global_ReleaseSingleton

/* AI name (med): releases global object pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_01959ea8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ea8)(1);
  }
  DAT_01959ea8 = (undefined4 *)0x0;
  return;
}



// 008cee30  sr::VTV::vf2E
// (thunk/external - skipped)

// 008cee60  sr::Projectile::vf54

void __thiscall
sr::Projectile::vf54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Havok::Collidable::vf54(param_2,param_3,param_4);
  return;
}



// 008cef30  Thunk_PoolReleaseNodes

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_00480d20
   AI name (med): single forward to pool node release */

void Thunk_PoolReleaseNodes(void)

{
  Pool_ReleaseNodes();
  return;
}



// 008cf150  Wrap_WriteBits32

/* AI guess (low): Wrap_WriteWithFlag20 - forwards to write helper with constant 0x20
   AI guess (low): Wrap_WriteBits32B - forwards to bitstream write of 32 bits
   AI name (high): forwards to bitstream write of 32 bits */

void Wrap_WriteBits32(undefined4 param_1,undefined4 param_2)

{
  Bitstream_WriteBits(&param_2,0x20);
  return;
}



// 008cf170  Bitstream_ReadU32Checked

/* AI guess (low): Unk_AllocWithDefault0x20 - Calls helper with 0x20 and stores result
   AI guess (low): Bitstream_ReadU32CheckedB - reads 32 bits via checked helper, same as 00881570
   AI name (high): reads 32 bits via checked bitstream helper */

void Bitstream_ReadU32Checked(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  BitStream_ReadBitsChecked(&local_4,0x20);
  *param_2 = local_4;
  return;
}



// 008cf1a0  sr::Projectile::vf01

void __thiscall
sr::Projectile::vf01(Projectile *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959ea8);
  Object::vf01((Object *)this,param_2,uVar1,param_4);
  return;
}



// 008cf1d0  sr::Object::vf02
// (thunk/external - skipped)

// 008cf1e0  sr::Projectile::vf04

void __thiscall sr::Projectile::vf04(void)

{
  Adept::Entity::vf04();
  Class_ResetStateFlags(1);
  return;
}



// 008cf200  Obj_ResetDefaults

/* AI guess (low): Unk_LargeCalls_bc4a40 - Long body, calls one helper
   AI name (med): resets many object fields to default values */

void Obj_ResetDefaults(void)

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



// 008cf450  sr::Projectile::vf06

uint __thiscall sr::Projectile::vf06(Projectile *this)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*DAT_0127905c + 0x100))();
  if (*(int *)(uVar1 + 0x1e8) == 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = AICache_NotifyEntry(this);
  return uVar1;
}



// 008cf480  Actor_SetTargetPoint

/* AI guess (low): Actor_SetTargetPoint - sets target fields and vector
   AI name (med): sets target fields and vector, flag at 0x426 */

void Actor_SetTargetPoint(int param_1,undefined1 param_2,undefined4 *param_3)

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



// 008cf4d0  Class_SetPivotAndOffset

/* AI guess (low): Class_SetPivotAndOffset - stores pivot pointer and three offset floats
   AI name (med): stores pivot pointer and three offset floats */

void Class_SetPivotAndOffset(int param_1,undefined4 *param_2)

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



// 008cf520  Obj_SetVec3AndFlag

/* AI name (med): stores three floats and sets dirty flag */

void Obj_SetVec3AndFlag(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x444) = 1;
  *(undefined4 *)(in_ECX + 0x430) = *param_1;
  *(undefined4 *)(in_ECX + 0x434) = param_1[1];
  *(undefined4 *)(in_ECX + 0x438) = param_1[2];
  return;
}



// 008cf560  Flags_GetTypeCode

/* AI guess (low): Flags_GetTypeCode - extracts two-bit type code from flags
   AI name (med): extracts two-bit type code from flags */

ushort Flags_GetTypeCode(void)

{
  ushort uVar1;
  int in_ECX;
  
  uVar1 = *(ushort *)(in_ECX + 4);
  if (((uVar1 & 0x8000) == 0) && (uVar1 = uVar1 >> 0xd & 3, uVar1 == 1)) {
    return 1;
  }
  return uVar1 & 0xff00;
}



// 008cf580  Obj_SetValue3F4IfCondition

/* AI guess (low): Unk_SetGlobal_01279074 - Writes global DAT_01279074
   AI name (med): sets value at 0x3f4 when state condition holds */

void Obj_SetValue3F4IfCondition(undefined4 param_1)

{
  int in_ECX;
  
  if (((*(char *)(DAT_01279074 + 0x10d) != '\0') || ((*(ushort *)(in_ECX + 4) & 0x8000) != 0)) ||
     ((*(ushort *)(in_ECX + 4) >> 0xd & 3) != 1)) {
    *(undefined1 *)(in_ECX + 0x3ec) = 1;
    *(undefined4 *)(in_ECX + 0x3f4) = param_1;
  }
  return;
}



// 008cf5c0  Flag_SetIfConditionMet

/* AI guess (low): Flag_SetIfConditionMet - sets flag when state condition holds
   AI name (med): sets flag and value when state condition holds */

void Flag_SetIfConditionMet(undefined4 param_1)

{
  int in_ECX;
  
  if (((*(char *)(DAT_01279074 + 0x10d) != '\0') || ((*(ushort *)(in_ECX + 4) & 0x8000) != 0)) ||
     ((*(ushort *)(in_ECX + 4) >> 0xd & 3) != 1)) {
    *(undefined1 *)(in_ECX + 0x3eb) = 1;
    *(undefined4 *)(in_ECX + 0x3f0) = param_1;
  }
  return;
}



// 008cf600  Obj_SetField3BCFromNode

/* AI guess (low): Obj_SetField3BCFromNode - sets field at 0x3BC from node, flags dirty byte
   AI name (med): sets field at 0x3bc from node, flags dirty byte */

void Obj_SetField3BCFromNode(int param_1)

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



// 008cf630  Ctrl_SetModeAndNotify

/* AI guess (low): Ctrl_SetModeAndNotify - Updates mode field and notifies 0x517EC0
   AI name (med): updates mode field and notifies helper */

void Ctrl_SetModeAndNotify(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x448) != param_1) {
    *(int *)(in_ECX + 0x448) = param_1;
    iVar2 = Handle_ResolveObject();
    if ((iVar2 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_01279334), cVar1 != '\0')) {
      if (*(int *)(in_ECX + 0x448) == 1) {
        Obj_SetSlotFlagOrValue(0,0xffffffff);
        return;
      }
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
    }
  }
  return;
}



// 008cf690  Class_SetCachedPose

/* AI guess (low): Class_SetCachedPose - stores flag, pointer and three vector fields
   AI name (med): stores flag, pointer and three vector fields */

void Class_SetCachedPose(int param_1,undefined1 param_2,undefined4 *param_3)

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



// 008cf6e0  Anim_SetParamsAndFlag

/* AI guess (low): Anim_SetParamsAndFlag - copies three params and sets flag
   AI name (med): copies three params and sets flag */

void Anim_SetParamsAndFlag(int param_1,undefined4 *param_2)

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



// 008cf730  Class_SetVec3Flagged

/* AI name (med): Stores three floats and sets dirty flag */

void Class_SetVec3Flagged(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x9c) = 1;
  *(undefined4 *)(in_ECX + 0x90) = *param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_1[1];
  *(undefined4 *)(in_ECX + 0x98) = param_1[2];
  return;
}



// 008cf760  sr::OrderFormProjectile::vf04

undefined4 __thiscall sr::OrderFormProjectile::vf04(OrderFormProjectile *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x14) == 0) {
    iVar1 = (**(code **)(*DAT_0127905c + 0x100))();
    if (*(int *)(iVar1 + 0x1e8) != 0) {
      uVar2 = Ai_CacheLookupOrError(this + 8,*(undefined4 *)(this + 0x10));
      return uVar2;
    }
  }
  return 0;
}



// 008cf820  sr::Projectile::vf05

void __thiscall sr::Projectile::vf05(void)

{
  Adept::Entity::vf05();
  Obj_ResetDefaults();
  return;
}



// 008cf830  sr::Projectile::vf4F

void __thiscall
sr::Projectile::vf4F
          (Projectile *this,float *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 param_5)

{
  *(undefined4 *)(this + 0x354) = *param_3;
  *(undefined4 *)(this + 0x358) = param_3[1];
  *(undefined4 *)(this + 0x35c) = param_3[2];
  *(undefined4 *)(this + 0x360) = *param_4;
  *(undefined4 *)(this + 0x364) = param_4[1];
  *(undefined4 *)(this + 0x368) = param_4[2];
  *(float *)(this + 0x36c) =
       *param_2 * *(float *)(this + 0x354) + *(float *)(this + 0x358) * param_2[3] +
       param_2[6] * *(float *)(this + 0x35c);
  *(float *)(this + 0x370) =
       param_2[1] * *(float *)(this + 0x354) + param_2[4] * *(float *)(this + 0x358) +
       *(float *)(this + 0x35c) * param_2[7];
  *(float *)(this + 0x374) =
       param_2[2] * *(float *)(this + 0x354) + param_2[5] * *(float *)(this + 0x358) +
       *(float *)(this + 0x35c) * param_2[8];
  *(float *)(this + 0x378) =
       *param_2 * *(float *)(this + 0x360) + *(float *)(this + 0x364) * param_2[3] +
       *(float *)(this + 0x368) * param_2[6];
  *(float *)(this + 0x37c) =
       param_2[4] * *(float *)(this + 0x364) + param_2[1] * *(float *)(this + 0x360) +
       *(float *)(this + 0x368) * param_2[7];
  *(float *)(this + 0x380) =
       param_2[5] * *(float *)(this + 0x364) + param_2[2] * *(float *)(this + 0x360) +
       *(float *)(this + 0x368) * param_2[8];
  VTV::vf4F((VTV *)this,param_2,param_3,param_4,param_5);
  return;
}



// 008cfaa0  Obj_SetTripleField18c

/* AI guess (low): Obj_SetTripleField18c - stores three dwords into active object
   AI name (med): stores three dwords into active object */

void Obj_SetTripleField18c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if ((*(char *)(iVar2 + 0x402) != '\0') && (iVar2 = HandleTable_Lookup2(), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0x18c) = param_1;
    *(undefined4 *)(iVar2 + 400) = param_2;
    *(undefined4 *)(iVar2 + 0x194) = param_3;
  }
  return;
}



// 008cfb30  Bone_GetWorldPosition

/* AI name (med): Transforms point through bone matrix chain, returns bone index */

void Bone_GetWorldPosition(float *param_1,undefined4 *param_2)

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
  int iVar16;
  int iVar17;
  float *pfVar18;
  int in_ECX;
  
  *param_2 = 0;
  if (*(char *)(in_ECX + 0x426) == '\0') {
    if (*(char *)(in_ECX + 0x427) != '\0') {
      iVar16 = Table_LookupByKeyWord3();
      if (iVar16 != 0) {
        iVar16 = Handle_ResolveObject();
        fVar1 = *(float *)(in_ECX + 0x434);
        fVar2 = *(float *)(in_ECX + 0x430);
        fVar3 = *(float *)(in_ECX + 0x438);
        fVar4 = *(float *)(iVar16 + 0x94);
        fVar5 = *(float *)(iVar16 + 0xa0);
        fVar6 = *(float *)(iVar16 + 0xac);
        fVar7 = *(float *)(iVar16 + 0xb8);
        fVar8 = *(float *)(iVar16 + 0x98);
        fVar9 = *(float *)(iVar16 + 0xa4);
        fVar10 = *(float *)(iVar16 + 0xb0);
        fVar11 = *(float *)(iVar16 + 0xbc);
        *param_1 = *(float *)(iVar16 + 0x9c) * fVar1 + *(float *)(iVar16 + 0x90) * fVar2 +
                   *(float *)(iVar16 + 0xa8) * fVar3 + *(float *)(iVar16 + 0xb4);
        param_1[1] = fVar4 * fVar2 + fVar5 * fVar1 + fVar6 * fVar3 + fVar7;
        param_1[2] = fVar8 * fVar2 + fVar9 * fVar1 + fVar10 * fVar3 + fVar11;
        return;
      }
    }
  }
  else {
    iVar16 = HandleTable_ResolvePtr();
    if (iVar16 != 0) {
      iVar17 = Handle_ResolveObject();
      iVar16 = Table_GetEntryPtrByKey_005bb620();
      iVar16 = *(int *)(*(int *)(iVar16 + 0x34) + (uint)*(byte *)(in_ECX + 0x446) * 4);
      fVar1 = *(float *)(in_ECX + 0x434);
      fVar2 = *(float *)(in_ECX + 0x430);
      fVar3 = *(float *)(in_ECX + 0x438);
      pfVar18 = (float *)(iVar16 * 0x30 + *(int *)(iVar17 + 0x250));
      fVar4 = pfVar18[3];
      fVar5 = *pfVar18;
      fVar6 = pfVar18[6];
      fVar7 = pfVar18[9];
      fVar8 = pfVar18[1];
      fVar9 = pfVar18[4];
      fVar10 = pfVar18[7];
      fVar11 = pfVar18[10];
      fVar12 = pfVar18[2];
      fVar13 = pfVar18[5];
      fVar14 = pfVar18[8];
      fVar15 = pfVar18[0xb];
      *param_2 = *(undefined4 *)(*(int *)(iVar17 + 0x238) + iVar16 * 4);
      *param_1 = fVar4 * fVar1 + fVar2 * fVar5 + fVar6 * fVar3 + fVar7;
      param_1[1] = fVar8 * fVar2 + fVar9 * fVar1 + fVar10 * fVar3 + fVar11;
      param_1[2] = fVar12 * fVar2 + fVar13 * fVar1 + fVar14 * fVar3 + fVar15;
      return;
    }
  }
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0.0;
    DAT_012779ac = 0.0;
    DAT_012779b0 = 0.0;
  }
  *param_1 = DAT_012779a8;
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  return;
}



// 008cfe30  Vec_ComputeNormalize

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Vec_ComputeNormalize - Vector computation with sqrt helpers
   AI name (med): vector computation with sqrt helpers */

void Vec_ComputeNormalize(float *param_1,int param_2)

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
        *param_1 = fVar4 * fVar1;
        param_1[1] = fVar12 * fVar11;
        param_1[2] = fVar13 * fVar11;
        return;
      }
    }
  }
  fVar1 = *(float *)(param_2 + 0x1c);
  fVar12 = *(float *)(param_2 + 0x20);
  *param_1 = *(float *)(param_2 + 0x18);
  param_1[1] = fVar1;
  param_1[2] = fVar12;
  return;
}



// 008d0350  Ctrl_ForwardIfEnabled

/* AI guess (low): Ctrl_ForwardIfEnabled - Calls vtable slot 0xB8 when enabled flag set
   AI name (med): calls vtable slot 0xb8 when enabled flag set */

void Ctrl_ForwardIfEnabled
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



// 008d03a0  Class_SendOrderFormEvents

/* AI name (high): creates and sends sr::OrderFormsrEvent objects */

void Class_SendOrderFormEvents(undefined4 param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  OrderFormsrEvent *pOVar6;
  int *piVar7;
  int *in_ECX;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e652a6;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  if (((char)in_ECX[0xd4] == '\0') &&
     (*(undefined1 *)(in_ECX + 0xd4) = 1, ((uint)in_ECX[10] >> 3 & 1) == 0)) {
    iVar4 = Handle_ResolveSelfC(uVar3);
    Class_SetHandle(0xff);
    if (iVar4 != 0) {
      cVar2 = Tree_IsAncestorOf(DAT_019579e8);
      if (cVar2 != '\0') {
        local_18 = *(int *)(iVar4 + 0x80);
      }
    }
    iVar5 = HandleTable_Lookup();
    *(undefined1 *)((int)in_ECX + 0x342) = 1;
    *(undefined1 *)(in_ECX + 0xfb) = 0;
    *(undefined1 *)((int)in_ECX + 0x3eb) = 0;
    if ((param_2 != '\0') &&
       ((*(int *)(iVar5 + 0x348) != DAT_01277b08 || (*(int *)(iVar5 + 0x34c) != DAT_01277b0c)))) {
      pOVar6 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (pOVar6 == (OrderFormsrEvent *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOVar6,iVar5 + 0x348,in_ECX + 0xf6,3,0,param_1,0,0,
                                   Entity_CloneFromTemplate);
      }
      piVar7[0x21] = local_18;
      local_4 = 0xffffffff;
      (**(code **)(*piVar7 + 0x20))(0,iVar4,1,0);
      if (*(char *)((int)in_ECX + 0x3ce) != '\0') {
        iVar4 = in_ECX[0xf8];
        *(undefined1 *)((int)piVar7 + 0xe5) = 1;
        piVar7[0x3a] = iVar4;
      }
      (**(code **)(*piVar7 + 8))();
    }
    if ((*(int *)(iVar5 + 0x340) != DAT_01277b08) || (*(int *)(iVar5 + 0x344) != DAT_01277b0c)) {
      pOVar6 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 1;
      if (pOVar6 == (OrderFormsrEvent *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOVar6,(int *)(iVar5 + 0x340),in_ECX + 0xf6,3,0,param_1,0,0,
                                   Entity_CloneFromTemplate);
      }
      pcVar1 = *(code **)(*piVar7 + 0x20);
      piVar7[0x21] = local_18;
      local_4 = 0xffffffff;
      (*pcVar1)();
      if (*(char *)((int)in_ECX + 0x3ce) != '\0') {
        iVar4 = in_ECX[0xf8];
        *(undefined1 *)((int)piVar7 + 0xe5) = 1;
        piVar7[0x3a] = iVar4;
      }
      (**(code **)(*piVar7 + 8))();
    }
    Class_ResetStateFlags(0);
    if ((*(char *)(iVar5 + 0x3ff) != '\0') && (*(char *)(iVar5 + 0x400) == '\0')) {
      Ctrl_SetModeAndNotify(2);
      pcVar1 = *(code **)(*in_ECX + 0x134);
      *(undefined1 *)(in_ECX + 0x109) = 1;
      in_ECX[0x108] = 0x3f000000;
      (*pcVar1)(1);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008d0630  sr::Projectile::vf15

void __thiscall sr::Projectile::vf15(Projectile *this)

{
  if ((((*(ushort *)(this + 4) & 0x8000) == 0) && ((*(ushort *)(this + 4) >> 0xd & 3) == 1)) &&
     (*(char *)(DAT_01279074 + 0x10d) == '\0')) {
    return;
  }
  VTV::vf15();
  return;
}



// 008d0660  sr::Projectile::vf55

void __thiscall
sr::Projectile::vf55(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Havok::Collidable::vf55(param_2,param_3,param_4);
  return;
}



// 008d06a0  sr::Projectile::vf56

void __thiscall
sr::Projectile::vf56
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  Havok::Collidable::vf56(param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



// 008d0740  sr::Projectile::vf8B

undefined4 __thiscall sr::Projectile::vf8B(Projectile *this)

{
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x1c) & 0xffff) * 2] == *(int *)(this + 0x1c)) {
    return *(undefined4 *)((&g_HandleTable)[(*(uint *)(this + 0x1c) & 0xffff) * 2] + 0x36c);
  }
  return uRam0000036c;
}



// 008d07a0  sr::Projectile::vf1D

void __thiscall sr::Projectile::vf1D(Projectile *this)

{
  char cVar1;
  int iVar2;
  
  VTV::vf1D();
  if ((((&g_HandleTable_check)[(*(uint *)(this + 0x60) & 0xffff) * 2] == *(int *)(this + 0x60)) &&
      ((&g_HandleTable)[(*(uint *)(this + 0x60) & 0xffff) * 2] != 0)) &&
     (cVar1 = Tree_IsAncestorOf(DAT_01279334), cVar1 != '\0')) {
    iVar2 = HandleTable_ResolvePtr();
    if (iVar2 != 0) {
      Obj_SetSlotFlagOrValue(0xffff,0xffffffff);
      return;
    }
    Obj_SetSlotFlagOrValue(0,0xffffffff);
  }
  return;
}



// 008d0830  Hud_UpdatePlayerStatus

/* AI guess (low): Hud_UpdatePlayerStatus - Updates status display on state change
   AI name (med): updates status display on state change */

void Hud_UpdatePlayerStatus(void)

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
          Obj_ClearSubHandleFlag();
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
          Obj_ReleaseOptionalHandle();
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



// 008d09d0  Quat_BuildRotationMatrix

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): builds 3x3 rotation matrix from quaternion components */

void Quat_BuildRotationMatrix(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int *in_ECX;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  *(undefined1 *)((int)in_ECX + 0x447) = 1;
  if (param_1 == 0) {
    iVar10 = Handle_ResolveObject();
    if (iVar10 != 0) {
      (**(code **)(*DAT_012799ac + 0xc))(iVar10);
      uVar1 = *(undefined4 *)(iVar10 + 0xb4);
      uVar2 = *(undefined4 *)(iVar10 + 0xb8);
      uVar3 = *(undefined4 *)(iVar10 + 0xbc);
      if ((_DAT_01268d20 & 1) == 0) {
        _DAT_01268d20 = _DAT_01268d20 | 1;
        DAT_01268d10 = 0.0;
        DAT_01268d14 = 0.0;
        DAT_01268d18 = 0.0;
        DAT_01268d1c = 1.0;
      }
      fVar9 = DAT_01268d1c;
      fVar8 = DAT_01268d18;
      fVar7 = DAT_01268d14;
      fVar6 = DAT_01268d10;
      iVar10 = HandleTable_ResolvePtr();
      if (iVar10 != 0) {
        iVar10 = Handle_ResolveObject();
        Matrix3x3_ToQuaternion(iVar10 + 0x90);
      }
      fVar4 = fVar7 * fVar7;
      fStack_24 = fVar8 * fVar8;
      fStack_44 = ((fVar6 * fVar6 + fVar9 * fVar9) - fVar4) - fStack_24;
      fStack_38 = (fVar7 * fVar6 - fVar9 * fVar8) * 2.0;
      fStack_2c = (fVar9 * fVar7 + fVar8 * fVar6) * 2.0;
      fStack_40 = (fVar9 * fVar8 + fVar7 * fVar6) * 2.0;
      fVar5 = fVar9 * fVar9 - fVar6 * fVar6;
      fStack_34 = (fVar4 + fVar5) - fStack_24;
      fStack_28 = (fVar8 * fVar7 - fVar9 * fVar6) * 2.0;
      fStack_30 = (fVar9 * fVar6 + fVar8 * fVar7) * 2.0;
      fStack_24 = (fVar5 - fVar4) + fStack_24;
      fStack_3c = (fVar8 * fVar6 - fVar9 * fVar7) * 2.0;
      uStack_20 = uVar1;
      uStack_1c = uVar2;
      uStack_18 = uVar3;
      (**(code **)(*in_ECX + 0x90))(&fStack_44);
      (**(code **)(*in_ECX + 0xb8))(0,0xffffffdf);
    }
    iVar10 = HandleTable_Lookup();
    if (*(char *)(iVar10 + 0x88) != '\0') {
      *(undefined1 *)((int)in_ECX + 0x341) = 1;
      in_ECX[0x2a] = *(int *)(iVar10 + 0x94);
    }
  }
  else {
    Wrap_ListEraseByKeyField(param_2,in_ECX);
    in_ECX[0x107] = 0;
    in_ECX[0xf9] = 0;
    *(undefined1 *)((int)in_ECX + 0x3ea) = 0;
    *(undefined1 *)((int)in_ECX + 0x3eb) = 0;
    *(undefined1 *)(in_ECX + 0xfb) = 0;
    in_ECX[0xfc] = 0x447a0000;
    in_ECX[0xfd] = 0x447a0000;
    in_ECX[0xfe] = 0x447a0000;
    *(undefined1 *)((int)in_ECX + 0x341) = 0;
    iVar10 = Handle_ResolveObject();
    iVar11 = Handle_ResolveObject();
    if ((iVar10 != 0) && (iVar11 != 0)) {
      (**(code **)(*DAT_012799ac + 8))(iVar11,iVar10);
    }
  }
  if (param_1 == 0) {
    in_ECX[0x113] = 0;
    in_ECX[0x1b] = 0;
    Hud_UpdatePlayerStatus();
    return;
  }
  in_ECX[0x113] = *(int *)(param_1 + 4);
  in_ECX[0x1b] = *(int *)(param_1 + 4);
  Hud_UpdatePlayerStatus();
  return;
}



// 008d0e10  Table_EntryIsValid

/* AI guess (low): Table_EntryIsValid - Looks up table entry by key, returns validity flag
   AI name (med): looks up table entry by key, returns validity flag */

int Table_EntryIsValid(void)

{
  uint uVar1;
  uint3 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  uVar2 = (uint3)((uint)(&g_HandleTable_check)[uVar1 * 2] >> 8);
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x44c)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// 008d0e70  Class_TryStartOrderForm

/* AI name (med): checks flags, creates OrderFormsrEvent, sets state */

undefined4 Class_TryStartOrderForm(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  OrderFormsrEvent *pOVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6530b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((((*(char *)(DAT_01279074 + 0x10d) != '\0') || ((char)param_1 != '\0')) ||
       ((*(ushort *)(in_ECX + 1) & 0x8000) != 0)) || ((*(ushort *)(in_ECX + 1) >> 0xd & 3) != 1)) &&
     ((*(char *)((int)in_ECX + 0x3ea) == '\0' &&
      (iVar1 = HandleTable_Lookup(DAT_01106d90 ^ (uint)(auStack_e + -0x12)), iVar1 != 0)))) {
    in_ECX[0xfe] = *(int *)(iVar1 + 0x3e0);
    if (((*(int *)(iVar1 + 0x338) != DAT_01277b08) || (*(int *)(iVar1 + 0x33c) != DAT_01277b0c)) &&
       ((char)in_ECX[0xe1] != '\0')) {
      iVar2 = Handle_ResolveObject();
      pOVar3 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (pOVar3 == (OrderFormsrEvent *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        param_1 = 0x3b;
        piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (pOVar3,(int *)(iVar1 + 0x338),&param_1,3,0,iVar2 + 0x90,
                                   in_ECX + 0xf0,0,Entity_CloneFromTemplate);
      }
      local_4 = 0xffffffff;
      iVar2 = *piVar4;
      uVar5 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar2 + 0x18))(uVar5);
      (**(code **)(*piVar4 + 8))();
    }
    iVar2 = *(int *)(iVar1 + 1000);
    if (((*(char *)(DAT_01279074 + 0x10d) != '\0') || ((*(ushort *)(in_ECX + 1) & 0x8000) != 0)) ||
       ((*(ushort *)(in_ECX + 1) >> 0xd & 3) != 1)) {
      *(undefined1 *)((int)in_ECX + 0x3eb) = 1;
      in_ECX[0xfc] = iVar2;
    }
    *(undefined1 *)((int)in_ECX + 0x3ea) = 1;
    in_ECX[0x107] = 0;
    if (*(char *)(iVar1 + 0x401) == '\0') {
      if (0.0 < *(float *)(iVar1 + 0x3e4)) {
        *(undefined1 *)((int)in_ECX + 0x342) = 0;
        if (*(int *)(iVar1 + 0x3ec) == 0) {
          Obj_SetValue3F4IfCondition(*(undefined4 *)(iVar1 + 0x3e4));
        }
        *(undefined1 *)((int)in_ECX + 0x447) = 1;
        Hud_UpdatePlayerStatus();
        ExceptionList = local_c;
        return 1;
      }
      *(undefined1 *)((int)in_ECX + 0x342) = 1;
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x447) = 1;
      Hud_UpdatePlayerStatus();
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 008d10a0  sr::Projectile::vf6F

char __thiscall sr::Projectile::vf6F(Projectile *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  cVar1 = Table_EntryIsValid();
  if (cVar1 != '\0') {
    return '\0';
  }
  cVar1 = VTV::vf6F((VTV *)this,param_2,param_3);
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') && (cVar1 != '\0')) {
    cVar2 = Obj_IsValueBelowThreshold(param_2);
    if ((cVar2 == '\0') && (cVar2 = (**(code **)(*(int *)this + 0xbc))(param_2), cVar2 == '\0')) {
      return cVar1;
    }
    iVar3 = Handle_ResolveObject();
    Class_SendOrderFormEvents(iVar3 + 0x90,this[0x3cf]);
  }
  return cVar1;
}



// 008d1120  Table_GetFlagByte3fc

/* AI name (med): returns byte from table entry or fallback */

uint Table_GetFlagByte3fc(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return CONCAT31((int3)((uint)(&g_HandleTable)[uVar1 * 2] >> 8),
                    *(undefined1 *)((&g_HandleTable)[uVar1 * 2] + 0x3fc));
  }
  return (uint)bRam000003fc;
}



// 008d1180  Check_CanActivateState

/* AI guess (low): Check_CanActivateState - returns bool from two state flags
   AI name (med): returns bool from two state flags */

undefined4 Check_CanActivateState(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Table_EntryIsValid();
  if (((cVar1 == '\0') && (*(char *)(in_ECX + 0x3ea) == '\0')) &&
     (*(char *)(in_ECX + 0x454) != '\0')) {
    return 1;
  }
  return 0;
}



// 008d11b0  sr::OrderFormProjectile::ctor_dtor

OrderFormProjectile * __thiscall sr::OrderFormProjectile::ctor_dtor(OrderFormProjectile *this)

{
  Adept::OrderForm::ctor_dtor();
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0xb0) = 3;
  return this;
}



// 008d1210  sr::OrderFormProjectile::vf00

OrderFormProjectile * __thiscall
sr::OrderFormProjectile::vf00(OrderFormProjectile *this,byte param_2)

{
  Adept::OrderForm::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008d1240  sr::OrderFormProjectile::ctor_dtor

OrderFormProjectile * __thiscall
sr::OrderFormProjectile::ctor_dtor
          (OrderFormProjectile *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,OrderFormProjectile param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9)

{
  Adept::OrderForm::ctor_dtor
            ((OrderForm *)this,param_2,param_3,param_4,param_5,param_7,param_8,param_9);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0xb0) = 3;
  this[0x77] = (OrderFormProjectile)0x1;
  this[0x7c] = (OrderFormProjectile)0x0;
  *(undefined4 *)(this + 0x78) = 0x3f800000;
  this[0x9d] = (OrderFormProjectile)0x0;
  this[0x7f] = (OrderFormProjectile)0x0;
  this[0x9c] = (OrderFormProjectile)0x0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x90) = DAT_012779a8;
  *(undefined4 *)(this + 0x94) = DAT_012779ac;
  *(undefined4 *)(this + 0x98) = DAT_012779b0;
  this[0x9f] = (OrderFormProjectile)0x1;
  this[0x7e] = (OrderFormProjectile)0x0;
  this[0xa0] = (OrderFormProjectile)0x0;
  this[0xac] = (OrderFormProjectile)0x0;
  this[0x9e] = (OrderFormProjectile)0x0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  this[0x7d] = param_6;
  return this;
}



// 008d1370  Obj_LoadFieldsFromRecord

/* AI guess (low): Obj_LoadFieldsFromRecord - loads several fields from record and table entry
   AI name (med): loads several fields from record and table entry */

void Obj_LoadFieldsFromRecord
               (int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,int param_5)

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
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(param_1 + 0x44c)) {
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



// 008d1430  Class_SetFromRecord

/* AI name (med): Copies record fields and resolves two handle lookups */

void Class_SetFromRecord(int param_1,undefined1 param_2,undefined1 param_3)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 4);
  }
  uVar1 = *(uint *)(param_1 + 0x38) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(param_1 + 0x38)) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(iVar2 + 4);
  }
  *(undefined1 *)(in_ECX + 0x76) = param_2;
  *(undefined1 *)(in_ECX + 0x74) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined1 *)(in_ECX + 0x7e) = param_3;
  *(uint *)(in_ECX + 0xa8) = (uint)*(ushort *)(iVar2 + 4);
  return;
}



// 008d14d0  Grenade_ParseItemType

/* AI name (high): maps grenade and projectile name strings to ids */

undefined4 Grenade_ParseItemType(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = Ustr_Compare(param_1,L"nonCarriedProjectile");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"fragmentationGrenade");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"antimagicGrenade");
  if (cVar1 == '\0') {
    *param_2 = 1;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"flashbangGrenade");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smokeGrenade");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"EMPGrenade");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"gasGrenade");
  if (cVar1 == '\0') {
    *param_2 = 5;
    return 1;
  }
  return 0;
}



// 008d15c0  Event_FillRecordFields

/* AI name (med): fills event record buffer with arguments */

void Event_FillRecordFields
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  Class_SetHandle(0xff);
  iVar5 = DAT_01279284;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = *param_6;
  *(undefined4 *)(DAT_01279284 + 4) = 0x14;
  *(undefined4 *)(iVar5 + 8) = param_7;
  *(undefined4 *)(iVar5 + 0xc) = param_8;
  *(undefined4 *)(iVar5 + 0x10) = param_1;
  *(undefined4 *)(iVar5 + 0x14) = uVar1;
  *(undefined4 *)(iVar5 + 0x18) = uVar2;
  *(undefined4 *)(iVar5 + 0x1c) = uVar3;
  *(undefined4 *)(iVar5 + 0x20) = param_3;
  *(undefined4 *)(iVar5 + 0x24) = param_4;
  *(undefined1 *)(iVar5 + 0x28) = param_5;
  *(undefined4 *)(iVar5 + 0x2c) = uVar4;
  return;
}



// 008d1690  sr::Projectile::ctor_dtor

void __thiscall sr::Projectile::ctor_dtor(Projectile *this)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e65346;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  Class_ResetStateFlags(1);
  local_4 = local_4 & 0xffffff00;
  if (this[0x3c0] == (Projectile)0x0) {
    piVar2 = (int *)Handle_GetValueIfValid(uVar1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))();
      *(undefined4 *)(this + 0x3c8) = 0;
    }
  }
  else {
    this[0x3c0] = (Projectile)0x0;
    if (*(int **)(this + 0x3c4) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x3c4) + 4))();
      *(undefined4 *)(this + 0x3c4) = 0;
    }
  }
  local_4 = 0xffffffff;
  Object::ctor_dtor((Object *)this);
  ExceptionList = local_c;
  return;
}



// 008d1740  sr::Projectile::vf1E

undefined1 __thiscall sr::Projectile::vf1E(void)

{
  return 0;
}



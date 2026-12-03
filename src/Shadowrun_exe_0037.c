// Ghidra decompile of Shadowrun.exe - chunk 37

// 00844090  Ai_UpdateTargetAndNodes

/* AI guess (low): Ai_UpdateTargetAndNodes - Game state update with node cache loops
   AI name (med): game state update with node cache loops */

void Ai_UpdateTargetAndNodes(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *in_ECX;
  bool bVar8;
  undefined1 auStack_1c [4];
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  piVar1 = DAT_0127905c;
  iVar3 = (**(code **)(*DAT_0127905c + 0x264))();
  if (iVar3 != 0) {
    (**(code **)(*piVar1 + 0x25c))(0);
    iVar3 = HandleTable_Lookup();
    if (iVar3 == 0) {
      return;
    }
    cVar2 = Tree_IsAncestorOf(DAT_0195417c);
    if (cVar2 == '\0') {
      cVar2 = Tree_IsAncestorOf(DAT_01954164);
      if (cVar2 == '\0') goto LAB_0084415d;
      cVar2 = Class_HasValidHandle44C();
      if (cVar2 == '\0') {
        return;
      }
      uVar5 = (**(code **)(*piVar1 + 0x288))();
      Class_SetHandle(uVar5);
      puVar4 = auStack_1c;
      (**(code **)(*in_ECX + 0x154))(puVar4);
    }
    else {
      puVar4 = (undefined1 *)(**(code **)(*in_ECX + 0x154))();
    }
    cVar2 = Cache_IsEntryTypeTwo(puVar4);
    if (cVar2 != '\0') {
      return;
    }
  }
LAB_0084415d:
  uVar5 = (**(code **)(*in_ECX + 0x154))();
  cVar2 = Table_CheckThresholdEntry(1,uVar5);
  if (cVar2 != '\0') {
    piStack_18 = in_ECX + 100;
    uStack_14 = 0;
    Cache_ReclaimStaleNodes();
    iVar3 = Cache_FindNextEntry();
    bVar8 = iVar3 == 0;
    if (!bVar8) {
      do {
        Pool_ReleaseNodes();
        if (*(char *)(iVar3 + 0x48c) != '\0') {
          uVar6 = *(uint *)(iVar3 + 0x490) & 0xffff;
          uStack_10 = (&g_HandleTable)[uVar6 * 2];
          iStack_c = (&g_HandleTable_check)[uVar6 * 2];
          if (iStack_c == *(int *)(iVar3 + 0x490)) {
            uVar5 = uStack_10;
          }
          else {
            uVar5 = 0;
          }
          iVar7 = Registry_FindByTypeKey(uVar5,0);
          if ((iVar7 != 0) && (cVar2 = Getter_FlagAt0x443(), cVar2 != '\0')) break;
        }
        iVar3 = Cache_FindNextEntry();
      } while (iVar3 != 0);
      bVar8 = iVar3 == 0;
    }
    if (bVar8) {
      *(undefined1 *)(in_ECX + 0x68) = 0;
    }
    else if ((char)in_ECX[0x68] == '\0') {
      *(undefined1 *)(in_ECX + 0x68) = 1;
      Game_UpdateStateAfterChecks(1);
      return;
    }
  }
  return;
}



// 00844260  Ai_SetLevelFromMaxCount

/* AI guess (low): Audio_SetLevelFromMaxCount - Maps max count of active items to level value,
   notifies
   AI name (med): maps max active count to level, notifies */

void Ai_SetLevelFromMaxCount(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 uVar5;
  int iVar6;
  
  Cache_ReclaimStaleNodes();
  iVar6 = -1;
  piVar2 = (int *)Cache_FindNextEntry();
  if (piVar2 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      cVar1 = (**(code **)(*piVar2 + 0xec))();
      if (cVar1 == '\0') {
        iVar3 = Count_EligibleEntities(1,1);
        if (iVar6 < iVar3) {
          iVar6 = iVar3;
        }
      }
      piVar2 = (int *)Cache_FindNextEntry();
    } while (piVar2 != (int *)0x0);
    if (0 < iVar6) {
      if (3 < iVar6) {
        iVar6 = 3;
      }
      uVar5 = 2;
      if (iVar6 != 1) {
        if (iVar6 == 2) {
          uVar5 = 4;
        }
        else if (iVar6 == 3) {
          uVar5 = 5;
        }
      }
      uVar4 = (**(code **)(*in_ECX + 0x154))();
      cVar1 = Table_CheckThresholdEntry(uVar5,uVar4);
      if (cVar1 != '\0') {
        Game_UpdateStateAfterChecks(uVar5);
      }
    }
  }
  return;
}



// 00844340  Scene_UpdateAndPickTarget

/* AI guess (low): Scene_UpdateAndPickTarget - checks scene state, iterates list, calls target
   helper
   AI name (med): checks scene state, picks random target */

void Scene_UpdateAndPickTarget(void)

{
  double *pdVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  double dVar6;
  
  iVar4 = DAT_01959e38;
  if ((DAT_01959e38 != 0) && (DAT_0127905c != (int *)0x0)) {
    dVar6 = *(double *)(DAT_0126deec + 0x30);
    cVar2 = (**(code **)(*DAT_0127905c + 0x1a8))();
    if (cVar2 != '\0') {
      Ai_UpdateTargetAndNodes();
      Ai_SetLevelFromMaxCount();
      piVar3 = (int *)(**(code **)(*in_ECX + 0x154))();
      pdVar1 = *(double **)(iVar4 + 0x7c);
      dVar6 = dVar6 - *(double *)(*(int *)(iVar4 + 0x8c) + *piVar3 * 8);
      if ((*pdVar1 <= dVar6 && dVar6 != *pdVar1) && (iVar4 = Count_EntriesByFlags(1,1), iVar4 != 0))
      {
        Cache_SetHandleAndReset(in_ECX + 100);
        iVar5 = Rand_NextWord();
        iVar5 = iVar5 % iVar4;
        piVar3 = (int *)Cache_FindNextEntry();
        if (piVar3 != (int *)0x0) {
          do {
            Pool_ReleaseNodes();
            cVar2 = (**(code **)(*piVar3 + 0xec))();
            if ((cVar2 == '\0') && (cVar2 = Class_GetNestedFlag404(), cVar2 == '\0')) {
              if (iVar5 == 0) {
                Game_UpdateStateAfterChecks(0);
                return;
              }
              iVar5 = iVar5 + -1;
            }
            piVar3 = (int *)Cache_FindNextEntry();
          } while (piVar3 != (int *)0x0);
          return;
        }
      }
    }
  }
  return;
}



// 00844480  w_memmove_s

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



// 008444c0  sr::srEncounter::vf33

void __thiscall sr::srEncounter::vf33(srEncounter *this)

{
  char cVar1;
  
  gaia::Encounter::vf33();
  cVar1 = (**(code **)(*(int *)this + 0x108))();
  if (cVar1 == '\0') {
    return;
  }
  Scene_UpdateAndPickTarget();
  return;
}



// 008444f0  Array_FillDwordsD

/* AI name (med): Fills destination with repeated dword values */

undefined4 * Array_FillDwordsD(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00844520  Vec_InsertRange

/* AI name (med): Inserts range with growth, bad_alloc and memmove */

void Vec_InsertRange(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Array_FillDwordsD(uVar2,param_2,&param_3);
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
      Array_FillDwordsD(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                        &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Array_FillDword(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Array_FillDword(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 008446e0  Obj_InitWithSentinel

/* AI name (med): allocates storage, sets counters to empty sentinel values */

void Obj_InitWithSentinel(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00844700  List_InsertNodeTailB

/* AI name (med): allocates list node, links at tail, bumps count */

void List_InsertNodeTailB(int param_1)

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



// 00844750  Vector_InsertDwordAt

/* AI name (med): Vector insert of 4-byte element with index computation */

void Vector_InsertDwordAt(int *param_1,int param_2,undefined4 param_3)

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



// 008447a0  sr::srEncounter::ctor_dtor

srEncounter * __thiscall sr::srEncounter::ctor_dtor(srEncounter *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e418;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x194) = uVar2;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0xffffffff;
  this[0x1a0] = (srEncounter)0x0;
  *(undefined4 *)(this + 0x1a4) = 0;
  ExceptionList = local_c;
  return this;
}



// 00844820  sr::srEncounter::vf7E

void __thiscall sr::srEncounter::vf7E(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Tree_IsAncestorOf(DAT_019541bc);
  if (cVar1 != '\0') {
    List_InsertNodeTailB(param_2);
  }
  return;
}



// 008448d0  Vec_AppendFromList

/* AI name (med): appends list items into vector storage */

void Vec_AppendFromList(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 400;
  local_c = 0;
  Cache_ReclaimStaleNodes();
  local_14 = Cache_FindNextEntry();
  if (local_14 != 0) {
    do {
      iVar3 = local_14;
      Pool_ReleaseNodes();
      iVar1 = *(int *)(param_1 + 4);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(param_1 + 8) - iVar1 >> 2)
         )) {
        Vec_InsertRange(*(undefined4 *)(param_1 + 8),1,&local_14);
      }
      else {
        piVar2 = *(int **)(param_1 + 8);
        *piVar2 = iVar3;
        *(int **)(param_1 + 8) = piVar2 + 1;
      }
      local_14 = Cache_FindNextEntry();
    } while (local_14 != 0);
  }
  return;
}



// 00844980  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e464;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104070,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srEncounter");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596fc = ctor_dtor(local_24,DAT_01279c64,0x11,0x23b,0,&DAT_00f54fd0,&LAB_008448a0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00844a80  Global_ReleaseObj1959700

/* AI guess (low): Global_ReleaseObj1959700 - Releases global pointer via vtable slot 0
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959700(void)

{
  if (DAT_01959700 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959700)(1);
  }
  DAT_01959700 = (undefined4 *)0x0;
  return;
}



// 00844aa0  sr::srPlatoon::vf31

void __thiscall sr::srPlatoon::vf31(srPlatoon *this)

{
  gaia::Platoon::vf31();
                    /* WARNING: Could not recover jumptable at 0x00844ab3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x108))();
  return;
}



// 00844ad0  sr::srPlatoon::vf41

void __thiscall sr::srPlatoon::vf41(void)

{
  return;
}



// 00844c40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e489;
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



// 00844cb0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e4b9;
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



// 00844f80  sr::srPlatoon::vf01

void __thiscall
sr::srPlatoon::vf01(srPlatoon *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959700);
  gaia::Platoon::vf01((Platoon *)this,param_2,uVar1,param_4);
  return;
}



// 00844fb0  gaia::Platoon::vf02
// (thunk/external - skipped)

// 00844fc0  sr::srPlatoon::vf4F

void __thiscall sr::srPlatoon::vf4F(srPlatoon *this,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = Tree_IsAncestorOf(DAT_019541bc);
  if (cVar1 == '\0') {
    gaia::Platoon::vf4F((Platoon *)this,param_2);
    return;
  }
  uVar2 = List_GetNthValidEntry(0);
  (**(code **)(*param_2 + 0x1a0))(uVar2);
  *(undefined1 *)(param_2 + 0x32) = 0;
  return;
}



// 00845010  Obj_DestroyAndOptionalDelete

/* AI name (med): base cleanup then scalar delete when flag set */

void Obj_DestroyAndOptionalDelete(byte param_1)

{
  undefined4 in_ECX;
  
  Node_UnlinkAndDelete();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00845040  sr::srPlatoon::vf57

float10 __thiscall sr::srPlatoon::vf57(srPlatoon *this)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0x200))();
  if (cVar1 == '\0') {
    return (float10)0;
  }
  return (float10)10.0;
}



// 00845060  Handle_ResolveEntityPtr

/* AI name (med): Resolves handle to entity pointer when valid */

undefined4 Handle_ResolveEntityPtr(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008452a0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011040a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00845340  Ptr_FillRangeFromSource

/* AI guess (low): Struct_CopyTriplePtr5 - Copies three pointer values
   AI name (med): copies pointer value into range */

void Ptr_FillRangeFromSource(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00845360  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011040a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008454a0  Obj_SetLinkedTargetId

/* AI guess (low): Obj_SetLinkedTargetId - stores linked id from param node
   AI name (med): stores linked id from param node */

void Obj_SetLinkedTargetId(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x240) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x240) = *(undefined4 *)(param_1 + 4);
  return;
}



// 00845500  sr::srPlatoon::vf50

void __thiscall sr::srPlatoon::vf50(srPlatoon *this,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = Tree_IsAncestorOf(DAT_019541bc);
  if (cVar1 == '\0') {
    gaia::Squad::vf50((Squad *)this,param_2);
    return;
  }
  (**(code **)(*param_2 + 0x19c))();
  piVar2 = (int *)Table_LookupByLow16KeyC();
  (**(code **)(*piVar2 + 0x140))(param_2);
  return;
}



// 00845550  sr::srPlatoon::vf7F

void __thiscall sr::srPlatoon::vf7F(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Tree_IsAncestorOf(DAT_019541bc);
  if (cVar1 != '\0') {
    Pool_ReleaseNodeByKey(param_2);
  }
  return;
}



// 00845580  Selector_SetIfChanged

/* AI guess (low): Selector_SetIfChanged - sets index when current selection differs
   AI name (med): sets index when current selection differs */

void Selector_SetIfChanged(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar1 = List_GetNthValidEntry(param_2);
  puVar2 = (uint *)(**(code **)(*param_1 + 0x19c))();
  iVar3 = (&g_HandleTable)[(*puVar2 & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] != *puVar2) {
    iVar3 = 0;
  }
  if (iVar3 != iVar1) {
    (**(code **)(*param_1 + 0x1a0))(iVar1);
  }
  return;
}



// 00845600  sr::srPlatoon::vf81

void __thiscall
sr::srPlatoon::vf81(srPlatoon *this,undefined4 *param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *param_2 = DAT_01279cdc;
  param_2[1] = DAT_01279ce0;
  param_2[2] = DAT_01279ce4;
  *param_3 = 0;
  *param_4 = 0;
  if (((*(short *)(this + 0x250) != 0) && (iVar2 = Table_GetEntryIfValidB(), iVar2 != 0)) &&
     (piVar3 = (int *)HandleTable_ResolvePtr(), piVar3 != (int *)0x0)) {
    uVar4 = HandleTable_ResolveE();
    uVar1 = Class_CheckThresholdActive(uVar4);
    *param_4 = uVar1;
    iVar2 = *piVar3;
    uVar4 = Handle_ResolveObject();
    iVar2 = (**(code **)(iVar2 + 0x124))(uVar4);
    *param_2 = *(undefined4 *)(iVar2 + 0x24);
    param_2[1] = *(undefined4 *)(iVar2 + 0x28);
    param_2[2] = *(undefined4 *)(iVar2 + 0x2c);
    uVar4 = Handle_FindMatchingEntry(param_2,0,0);
    *param_3 = uVar4;
  }
  return;
}



// 00845700  Entity_ClearOwnerLink

/* AI guess (low): Entity_ClearOwnerLink - clears owner pointer and resets field in helper object
   AI name (med): clears owner pointer in helper object */

void Entity_ClearOwnerLink(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x250) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x250)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    iVar2 = Table_GetEntryIfValidB();
    *(undefined4 *)(iVar2 + 0x240) = 0;
  }
  *(int *)(in_ECX + 0x250) = 0;
  return;
}



// 00845860  w_memmove_s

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



// 00845a60  Class_FreeMemberAndZero

/* AI guess (low): Class_FreeMemberIfSet3 - Frees member via FUN_00466680
   AI name (med): frees member, zeroes three fields */

void Class_FreeMemberAndZero(void)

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



// 00845bc0  Copy_Range16NullCheck

/* AI name (med): copies 16-byte elements, skipping null dest */

void Copy_Range16NullCheck(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_1 + 2);
    }
    param_3 = param_3 + 4;
  }
  return;
}



// 00845c00  Ai_FindNearestCandidateScored

/* AI guess (low): Obj_CalcTransformFromPoints - Computes transform from point helpers
   AI name (med): nearest candidate by distance with weighting */

int * Ai_FindNearestCandidateScored(float *param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *local_14;
  float local_10;
  
  Cache_ReclaimStaleNodes();
  local_14 = (int *)0x0;
  local_10 = 0.0;
  piVar6 = (int *)Cache_FindNextEntry();
  if (piVar6 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      cVar5 = (**(code **)(*piVar6 + 0xec))();
      if (cVar5 != '\0') goto LAB_00845d65;
      bVar2 = true;
      switch(param_2) {
      case 1:
        cVar5 = Get_ObjFlag0x5DOrZero();
        if (cVar5 == '\0') break;
        goto LAB_00845cac;
      case 2:
        cVar5 = Get_ObjFlag0x5DOrZero();
        goto LAB_00845ca8;
      case 3:
        cVar5 = Getter_GetFlagAt340();
        if (cVar5 != '\0') goto LAB_00845cac;
        break;
      case 4:
        cVar5 = Getter_GetFlagAt340();
LAB_00845ca8:
        if (cVar5 == '\0') {
LAB_00845cac:
          bVar2 = false;
        }
      }
      iVar7 = (**(code **)(*piVar6 + 0x1cc))();
      fVar1 = *param_1 - *(float *)(iVar7 + 0x24);
      fVar3 = param_1[1] - *(float *)(iVar7 + 0x28);
      fVar4 = param_1[2] - *(float *)(iVar7 + 0x2c);
      fVar1 = fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4;
      fVar3 = fVar1;
      if (!bVar2) {
        fVar3 = fVar1 / 3.0;
      }
      if (local_10 < fVar3) {
        local_14 = piVar6;
        local_10 = fVar1;
      }
LAB_00845d65:
      piVar6 = (int *)Cache_FindNextEntry();
    } while (piVar6 != (int *)0x0);
    if (local_14 != (int *)0x0) {
      return local_14;
    }
  }
  if (param_2 == 0) {
    return local_14;
  }
  piVar6 = (int *)Ai_FindNearestCandidateScored(param_1,0);
  return piVar6;
}



// 00845dc0  Queue_PopFiltered

/* AI name (med): pops queue entry filtered by type switch */

int * Queue_PopFiltered(int param_1)

{
  char cVar1;
  int *piVar2;
  
  Cache_ReclaimStaleNodes();
LAB_00845df0:
  do {
    do {
      piVar2 = (int *)Cache_FindNextEntry();
      if (piVar2 == (int *)0x0) {
        if (param_1 == 0) {
          return (int *)0x0;
        }
        piVar2 = (int *)Queue_PopFiltered(0);
        return piVar2;
      }
      Pool_ReleaseNodes();
      cVar1 = (**(code **)(*piVar2 + 0xec))();
    } while (cVar1 != '\0');
    switch(param_1) {
    case 1:
      cVar1 = Get_ObjFlag0x5DOrZero();
      if (cVar1 == '\0') {
        return piVar2;
      }
      goto LAB_00845df0;
    case 2:
      cVar1 = Get_ObjFlag0x5DOrZero();
      break;
    case 3:
      goto switchD_00845e20_caseD_3;
    case 4:
      cVar1 = Getter_GetFlagAt340();
      break;
    default:
      goto switchD_00845e20_default;
    }
    if (cVar1 != '\0') {
switchD_00845e20_default:
      return piVar2;
    }
  } while( true );
switchD_00845e20_caseD_3:
  cVar1 = Getter_GetFlagAt340();
  if (cVar1 == '\0') {
    return piVar2;
  }
  goto LAB_00845df0;
}



// 00845eb0  Count_EntriesNotMatching

/* AI name (med): counts entries where predicate is false */

int Count_EntriesNotMatching(char param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == '\0') {
    iVar2 = Pool_ReleaseInactiveNodes();
    return iVar2;
  }
  iVar2 = 0;
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar3 + 0xec))();
    if (cVar1 == '\0') {
      iVar2 = iVar2 + 1;
    }
    piVar3 = (int *)Cache_FindNextEntry();
  }
  return iVar2;
}



// 00845f30  Scene_HasActiveCandidate

/* AI guess (low): Scene_HasActiveCandidate - scans lists for candidate with positive value
   AI name (med): scans lists for candidate with positive value */

undefined4 Scene_HasActiveCandidate(void)

{
  int iVar1;
  int *piVar2;
  float10 extraout_ST0;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  do {
    if (iVar1 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    iVar1 = Scene_CountMatching(1);
    if (iVar1 != 0) {
      Cache_ReclaimStaleNodes();
      iVar1 = Cache_FindNextEntry();
      while (iVar1 != 0) {
        Pool_ReleaseNodes();
        piVar2 = (int *)Lookup_FirstMatchingEntry(DAT_019595cc);
        if ((piVar2 != (int *)0x0) && ((**(code **)(*piVar2 + 0xec))(), (float10)0 < extraout_ST0))
        {
          return 1;
        }
        iVar1 = Cache_FindNextEntry();
      }
    }
    iVar1 = Cache_FindNextEntry();
  } while( true );
}



// 00846010  Obj_UpdateGameState

/* AI guess (low): Obj_UpdateGameState - Updates game state via helpers
   AI guess (low): Obj_UpdateGameState - updates state via helpers, partial
   AI name (med): Updates game state via cache walk and helpers */

void Obj_UpdateGameState(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x208);
  if ((((iVar2 != 3) && (iVar2 != 0xb)) && (iVar2 != 0)) &&
     ((iVar2 != 0xc && (*(float *)(in_ECX + 600) + 30.0 < (float)*(double *)(in_ECX + 0x30))))) {
    Obj_InitWithParamCache(in_ECX + 0x8c);
    iVar2 = Cache_FindNextEntry();
    if (iVar2 != 0) {
      while( true ) {
        Pool_ReleaseNodes();
        cVar1 = Ai_TrySelectNearestAndSet();
        if (cVar1 != '\0') break;
        iVar2 = Cache_FindNextEntry();
        if (iVar2 == 0) {
          return;
        }
      }
      *(float *)(in_ECX + 600) = (float)*(double *)(in_ECX + 0x30);
    }
  }
  return;
}



// 008460f0  Class_FreeMemberAndZero2

/* AI guess (low): Check_FatalOnNull_008460f0 - Calls no-return helper on failure
   AI name (med): same as free-and-zero, fatal-null path */

void Class_FreeMemberAndZero2(void)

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



// 00846120  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00846144) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00846170  Array_CopyRecords16

/* AI guess (low): Copy_Records16Stride - Copies 16-byte records with stride loop
   AI name (med): copies 16-byte records with stride loop */

void Array_CopyRecords16(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      *puVar1 = *puVar2;
      puVar1[1] = *(undefined4 *)((int)param_1 + (4 - (int)param_3) + (int)puVar1);
      *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(puVar2 + 2);
      puVar2 = puVar2 + 4;
      puVar1 = puVar1 + 4;
    } while (puVar2 != param_2);
  }
  return;
}



// 008461e0  Vec_CopyThreeFields

/* AI guess (low): Vec_CopyThreeFields - Copies three fields from source pointers
   AI name (med): copies three fields from source pointers */

void Vec_CopyThreeFields(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_3 + 2);
  }
  return;
}



// 00846210  Array_CopyRecords16Reverse

/* AI guess (low): Unk_ProcessPtrs - Pointer processing, no clear purpose
   AI guess (low): Array_CopyRecords16Reverse - reverse-order 16-byte record copy
   AI name (med): Reverse-order 16-byte record copy */

void Array_CopyRecords16Reverse(int param_1,int param_2,undefined4 *param_3)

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
      puVar1[-3] = *(undefined4 *)((param_2 - (int)param_3) + 4 + (int)puVar2);
      *(undefined8 *)(puVar1 + -2) = *(undefined8 *)(iVar3 + -8);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// 00846250  w_memmove_s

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



// 00846290  Array_FillRecords16Copy

/* AI name (med): copies 16-byte records n times */

void Array_FillRecords16Copy(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_3 + 2);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// 00846300  sr::srPlatoon::vf33

void __thiscall sr::srPlatoon::vf33(srPlatoon *this)

{
  char cVar1;
  
  gaia::Platoon::vf33();
  cVar1 = (**(code **)(*(int *)this + 0x108))();
  if (cVar1 == '\0') {
    return;
  }
  Obj_UpdateGameState();
  return;
}



// 00846330  Actor_FindNearestByFilter

/* AI name (med): Scans object list for nearest entry matching filter mode */

int * Actor_FindNearestByFilter(float *param_1,undefined4 param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  float local_20;
  int *local_1c;
  
  Cache_ReclaimStaleNodes();
  local_1c = (int *)0x0;
  local_20 = 3.4028235e+38;
  piVar6 = (int *)Cache_FindNextEntry();
  if (piVar6 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      cVar5 = (**(code **)(*piVar6 + 0xec))();
      if (cVar5 != '\0') goto LAB_0084649f;
      bVar2 = true;
      switch(param_2) {
      case 1:
        cVar5 = Get_ObjFlag0x5DOrZero();
        if (cVar5 == '\0') break;
        goto LAB_008463e6;
      case 2:
        cVar5 = Get_ObjFlag0x5DOrZero();
        goto LAB_008463e2;
      case 3:
        cVar5 = Getter_GetFlagAt340();
        if (cVar5 != '\0') goto LAB_008463e6;
        break;
      case 4:
        cVar5 = Getter_GetFlagAt340();
LAB_008463e2:
        if (cVar5 == '\0') {
LAB_008463e6:
          bVar2 = false;
        }
      }
      iVar7 = (**(code **)(*piVar6 + 0x1cc))();
      fVar1 = *param_1 - *(float *)(iVar7 + 0x24);
      fVar3 = param_1[1] - *(float *)(iVar7 + 0x28);
      fVar4 = param_1[2] - *(float *)(iVar7 + 0x2c);
      fVar1 = fVar3 * fVar3 + fVar1 * fVar1 + fVar4 * fVar4;
      fVar3 = fVar1;
      if (!bVar2) {
        fVar3 = fVar1 * 3.0;
      }
      if (fVar3 < local_20) {
        local_20 = fVar1;
        local_1c = piVar6;
      }
LAB_0084649f:
      piVar6 = (int *)Cache_FindNextEntry();
    } while (piVar6 != (int *)0x0);
    if (local_1c != (int *)0x0) {
      return local_1c;
    }
  }
  Cache_ReclaimStaleNodes();
  do {
    piVar6 = (int *)Cache_FindNextEntry();
    if (piVar6 == (int *)0x0) {
      return (int *)0x0;
    }
    Pool_ReleaseNodes();
    cVar5 = (**(code **)(*piVar6 + 0xec))();
  } while (cVar5 != '\0');
  return piVar6;
}



// 00846530  Ai_UpdateLinkStateMachine

/* AI guess (low): Unk_UpdateStateMachine - State machine over entries with state codes 2 and 0xc
   AI guess (low): Ai_UpdateLinkStateMachine - state machine over entries, codes 2 and 0xc
   AI name (med): State machine over entries with state codes 2 and 0xC */

void Ai_UpdateLinkStateMachine(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  int *piVar6;
  bool bVar7;
  float10 fVar8;
  float local_30;
  int *local_24;
  undefined1 local_14 [16];
  
  piVar5 = in_ECX + 0x94;
  piVar6 = (int *)(&g_HandleTable)[(in_ECX[0x94] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(in_ECX[0x94] & 0xffffU) * 2] != *piVar5) {
    piVar6 = (int *)0x0;
  }
  iVar2 = Pool_ReleaseInactiveNodes();
  if (iVar2 == 0) {
    if (piVar6 != (int *)0x0) {
      piVar6[0x90] = 0;
      *piVar5 = 0;
      return;
    }
  }
  else {
    if ((piVar6 != (int *)0x0) && (piVar3 = (int *)Handle_ResolveEntityPtr(), piVar3 != in_ECX)) {
      *piVar5 = 0;
      piVar6 = (int *)0x0;
    }
    if (in_ECX[0x82] == 2) {
      Cache_ReclaimStaleNodes();
      piVar3 = (int *)Cache_FindNextEntry();
      while (piVar3 != (int *)0x0) {
        Pool_ReleaseNodes();
        cVar1 = (**(code **)(*piVar3 + 0x80))();
        if (cVar1 != '\0') {
          uVar4 = (**(code **)(*in_ECX + 0x154))();
          cVar1 = Cache_IsEntryTypeTwo(uVar4);
          if ((((cVar1 != '\0') && (cVar1 = Tree_IsAncestorOf(DAT_019541c4), cVar1 != '\0')) &&
              (cVar1 = Handle_GetState(), cVar1 != '\0')) &&
             (iVar2 = Table_GetValueByWordKey2(), *(char *)(*(int *)(iVar2 + 0x1d8) + 0x1e3) != '\0'
             )) {
            *piVar5 = piVar3[1];
            iVar2 = Handle_ResolveEntityPtr();
            if (iVar2 != 0) {
              Handle_ResolveEntityPtr();
              Entity_ClearOwnerLink();
            }
            piVar3[0x90] = in_ECX[1];
            if (piVar6 == (int *)0x0) {
              return;
            }
            bVar7 = piVar6 == piVar3;
            goto LAB_008466bc;
          }
        }
        piVar3 = (int *)Cache_FindNextEntry();
      }
      bVar7 = piVar6 == (int *)0x0;
LAB_008466bc:
      if (!bVar7) {
        piVar6[0x90] = 0;
        return;
      }
    }
    else if (in_ECX[0x82] == 0xc) {
      if (piVar6 != (int *)0x0) {
        cVar1 = Handle_GetState();
        if (cVar1 != '\0') {
          return;
        }
        piVar5 = (int *)HandleTable_ResolvePtr();
        if (piVar5 == (int *)0x0) {
          return;
        }
        uVar4 = HandleTable_ResolveE();
        cVar1 = Anim_IsGroundedState(uVar4);
        if (cVar1 == '\0') {
          return;
        }
        (**(code **)(*piVar5 + 0x108))();
        fVar8 = (float10)w__CIsqrt();
        if ((float10)0.10000000149011612 <= fVar8) {
          return;
        }
        cVar1 = Scene_HasActiveCandidate();
        if (cVar1 != '\0') {
          return;
        }
        piVar6[0x90] = 0;
      }
      Vec3_AverageOfList(local_14);
      local_30 = 1e+08;
      local_24 = (int *)0x0;
      Cache_ReclaimStaleNodes();
      piVar5 = (int *)Cache_FindNextEntry();
      if (piVar5 != (int *)0x0) {
        do {
          Pool_ReleaseNodes();
          cVar1 = (**(code **)(*piVar5 + 0x80))();
          if (cVar1 != '\0') {
            uVar4 = (**(code **)(*in_ECX + 0x154))();
            cVar1 = Cache_IsEntryTypeTwo(uVar4);
            if (cVar1 != '\0') {
              cVar1 = Tree_IsAncestorOf(DAT_019541c4);
              if (cVar1 != '\0') {
                cVar1 = Handle_GetState();
                if (cVar1 != '\0') {
                  iVar2 = Handle_ResolveEntityPtr();
                  if (iVar2 == 0) {
                    piVar6 = (int *)HandleTable_ResolvePtr();
                    if (piVar6 != (int *)0x0) {
                      iVar2 = *piVar6;
                      uVar4 = Handle_ResolveObject();
                      iVar2 = (**(code **)(iVar2 + 0x124))(uVar4);
                      fVar8 = (float10)Dist_WeightedSquared(iVar2 + 0x24,local_14);
                      if ((float)fVar8 < local_30) {
                        local_30 = (float)fVar8;
                        local_24 = piVar5;
                      }
                    }
                  }
                }
              }
            }
          }
          piVar5 = (int *)Cache_FindNextEntry();
        } while (piVar5 != (int *)0x0);
        if (local_24 != (int *)0x0) {
          Obj_SetLinkedTargetId(in_ECX);
          Class_AssignFromNodeOrNull(local_24);
        }
      }
    }
    else if (piVar6 != (int *)0x0) {
      piVar6[0x90] = 0;
      *piVar5 = 0;
      return;
    }
  }
  return;
}



// 008468f0  Buf_FreeAndReset

/* AI name (med): frees buffer and zeroes three fields */

void Buf_FreeAndReset(void)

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



// 00846920  Copy_DwordsReturnEnd

/* AI name (med): copies count dwords from source, returns end pointer */

undefined4 * Copy_DwordsReturnEnd(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00846950  Vector_InsertDwords2

/* AI name (high): inserts count of dwords with growth and memmove */

void Vector_InsertDwords2(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Copy_DwordsReturnEnd(uVar2,param_2,&param_3);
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
      Copy_DwordsReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Ptr_FillRangeFromSource(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Ptr_FillRangeFromSource(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00846b60  sr::srPlatoon::vf32

undefined4 __thiscall sr::srPlatoon::vf32(srPlatoon *this)

{
  char cVar1;
  
  gaia::Platoon::vf32();
  cVar1 = (**(code **)(*(int *)this + 0x108))();
  if (cVar1 != '\0') {
    Ai_UpdateLinkStateMachine();
  }
  return 1;
}



// 00846b90  List_PushNodeAfterSentinel

/* AI name (med): Inserts node into ring list at tail */

void List_PushNodeAfterSentinel(int param_1)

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



// 00846be0  Buffer_ResetFields_E

/* AI name (med): frees buffer and zeroes three fields, duplicate */

void Buffer_ResetFields_E(void)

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



// 00846c10  Obj_RefreshPairFromField

/* AI guess (low): Unk_RefreshField8 - Copies pair field via helper when two fields differ
   AI name (med): copies pair field when two fields differ */

void Obj_RefreshPairFromField(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    uVar2 = Array_CopyRecords16(iVar1,iVar1,*(int *)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}



// 00846c30  Wrap_CopyRecords16Index

/* AI guess (low): Wrap_846290 - Forwards to FUN_00846290
   AI name (high): forwards to 16-byte copy, returns end */

int Wrap_CopyRecords16Index(int param_1,int param_2,undefined4 param_3)

{
  Array_FillRecords16Copy(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 00846c70  Vector_InsertReturnPos

/* AI name (med): inserts one dword, returns iterator position */

void Vector_InsertReturnPos(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertDwords2(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00846cf0  Obj_InitWithSentinelNode

/* AI guess (low): Obj_InitWithSentinelNode - allocates sentinel node, stores param
   AI name (med): allocates sentinel node, stores param */

void Obj_InitWithSentinelNode(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e4e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -6));
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  local_4 = 0;
  if (param_1 != 0) {
    List_InsertBefore(param_1);
  }
  ExceptionList = local_c;
  return;
}



// 00846d60  List_BuildFromSourceEntries

/* AI guess (low): List_BuildFromSourceEntries - builds list nodes from source entry count
   AI name (med): builds list nodes from source entry count */

void List_BuildFromSourceEntries(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e518;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  local_4 = 0;
  local_14 = Pool_ReleaseInactiveNodes();
  iVar4 = 0;
  if (0 < local_14) {
    do {
      iVar2 = List_GetNthValidEntry(iVar4);
      if (iVar2 == 0) {
        local_18 = 0;
      }
      else {
        local_18 = *(undefined4 *)(iVar2 + 4);
      }
      iVar2 = *(int *)(in_ECX + 4);
      iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_18);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar2 + 4) = iVar3;
      iVar4 = iVar4 + 1;
      **(int **)(iVar3 + 4) = iVar3;
    } while (iVar4 < local_14);
  }
  ExceptionList = local_c;
  return;
}



// 00846e30  sr::srPlatoon::ctor_dtor

srPlatoon * __thiscall sr::srPlatoon::ctor_dtor(srPlatoon *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e580;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  gaia::Platoon::ctor_dtor((Platoon *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x1fc) = uVar2;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0xffffffff;
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  local_4._0_1_ = 3;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x230) = uVar2;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x238) = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,4);
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x240) = uVar2;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x248) = 0xffffffff;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 600) = 0;
  ExceptionList = local_c;
  return this;
}



// 00846f30  sr::srPlatoon::vf80

bool __thiscall sr::srPlatoon::vf80(srPlatoon *this)

{
  return *(short *)(this + 0x250) != 0;
}



// 00846f40  sr::srPlatoon::vf7E

void __thiscall sr::srPlatoon::vf7E(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Tree_IsAncestorOf(DAT_019541bc);
  if (cVar1 != '\0') {
    List_InsertNodeTailB(param_2);
  }
  return;
}



// 00846f70  Pending_FlushAndClear

/* WARNING: Removing unreachable block (ram,0x00846fcb) */
/* WARNING: Removing unreachable block (ram,0x00846ff4) */
/* WARNING: Removing unreachable block (ram,0x00846ff8) */
/* AI name (med): Clears pending pointer arrays and releases lock */

void Pending_FlushAndClear(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar1 = *(int **)(in_ECX + 0x224);
  for (piVar3 = *(int **)(in_ECX + 0x220); piVar3 != piVar1; piVar3 = piVar3 + 1) {
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      Node_UnlinkAndDelete();
      Mem_FreeOrRelease(iVar2,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x220) != *(int *)(in_ECX + 0x224)) {
    *(int *)(in_ECX + 0x224) = *(int *)(in_ECX + 0x220);
  }
  if (*(int *)(in_ECX + 0x210) != *(int *)(in_ECX + 0x214)) {
    *(int *)(in_ECX + 0x214) = *(int *)(in_ECX + 0x210);
  }
  List_UnlinkAll();
  *(undefined4 *)(in_ECX + 0x24c) = 0;
  return;
}



// 00847040  Obj_ComputeBoundsMinMax

/* AI guess (low): Bounds_ComputeMinMax - computes min and max bounds via vtable query
   AI guess (low): Obj_ComputeBoundsMinMax - min/max bounds via vtable query
   AI name (med): Computes min and max bounds via vtable query */

int * Obj_ComputeBoundsMinMax(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int unaff_EBX;
  int *unaff_EBP;
  uint uVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 uStack_50;
  int *local_4c;
  undefined4 local_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 auStack_18 [16];
  uint uStack_8;
  
  local_4c = in_ECX + 0x8f;
  List_UnlinkAll();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  local_24 = DAT_01279cdc;
  local_20 = DAT_01279ce0;
  local_1c = DAT_01279ce4;
  local_48 = 0;
  (**(code **)(*in_ECX + 0x204))(&local_24,&local_48,(int)&uStack_50 + 3);
  if (unaff_EBX == 0) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    fStack_30 = DAT_01279cdc;
    fStack_2c = DAT_01279ce0;
    fStack_28 = DAT_01279ce4;
  }
  else {
    List_PushNodeAfterSentinel(unaff_EBX);
    iVar1 = HandleTable_GetObjectByHandle2();
    if (iVar1 != unaff_EBX) {
      if (unaff_EBX == 0) {
        in_ECX[0x95] = 0;
      }
      else {
        in_ECX[0x95] = *(int *)(unaff_EBX + 4);
      }
      piStack_40 = in_ECX + 0x23;
      uStack_3c = 0;
      Cache_ReclaimStaleNodes();
      iVar1 = Cache_FindNextEntry();
      while (iVar1 != 0) {
        Pool_ReleaseNodes();
        *(int *)(iVar1 + 0x358) = *(int *)(iVar1 + 0x358) + 1;
        iVar1 = Cache_FindNextEntry();
      }
    }
  }
  iVar1 = in_ECX[0x84];
  piVar6 = in_ECX + 0x8f;
  if (iVar1 != in_ECX[0x85]) {
    do {
      uVar2 = *(uint *)(iVar1 + 4) & 0xffff;
      iStack_38 = (&g_HandleTable)[uVar2 * 2];
      iStack_34 = (&g_HandleTable_check)[uVar2 * 2];
      if (iStack_34 == *(int *)(iVar1 + 4)) {
        iVar4 = iStack_38;
      }
      else {
        iVar4 = 0;
      }
      if (iVar4 == uStack_8) {
        uVar2 = Pool_ReleaseInactiveNodes();
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        uStack_8 = uVar2;
        if (((fStack_30 == DAT_01279cdc) && (fStack_2c == DAT_01279ce0)) &&
           (fStack_28 == DAT_01279ce4)) {
          uStack_50 = 0;
          if (uVar2 != 0) {
            do {
              uVar5 = uStack_50;
              iVar1 = List_GetNthValidEntry(uStack_50);
              if (unaff_EBX != iVar1) {
                iVar1 = List_GetNthValidEntry(uVar5);
                if (iVar1 == 0) {
                  local_4c = (int *)0x0;
                }
                else {
                  local_4c = *(int **)(iVar1 + 4);
                }
                iVar1 = unaff_EBP[1];
                iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_4c);
                std::length_error::ctor_dtor(1);
                *(int *)(iVar1 + 4) = iVar4;
                **(int **)(iVar4 + 4) = iVar4;
                uVar2 = uStack_8;
                uVar5 = uStack_50;
              }
              uStack_50 = uVar5 + 1;
            } while (uStack_50 < uVar2);
          }
        }
        else {
          uVar5 = 0;
          if (uVar2 != 0) {
            do {
              List_GetNthValidEntry(uVar5);
              uVar3 = Pool_PopVec3(&local_24);
              fVar7 = (float10)Dist_WeightedSquared(&fStack_30,uVar3);
              if ((fVar7 < (float10)400.0) &&
                 (iVar1 = List_GetNthValidEntry(uVar5), unaff_EBX != iVar1)) {
                iVar1 = List_GetNthValidEntry(uVar5);
                if (iVar1 == 0) {
                  uStack_50 = 0;
                }
                else {
                  uStack_50 = *(undefined4 *)(iVar1 + 4);
                }
                iVar1 = unaff_EBP[1];
                iStack_44 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&uStack_50);
                std::length_error::ctor_dtor(1);
                *(int *)(iVar1 + 4) = iStack_44;
                **(int **)(iStack_44 + 4) = iStack_44;
                uVar2 = uStack_8;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar2);
            return unaff_EBP;
          }
        }
        return unaff_EBP;
      }
      iVar1 = iVar1 + 0x10;
    } while (iVar1 != in_ECX[0x85]);
    piVar6 = unaff_EBP;
  }
  uVar2 = Pool_ReleaseInactiveNodes();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  uStack_8 = uVar2;
  if (((fStack_30 == DAT_01279cdc) && (fStack_2c == DAT_01279ce0)) && (fStack_28 == DAT_01279ce4)) {
    uVar5 = 0;
    if (uVar2 != 0) {
      do {
        iVar1 = List_GetNthValidEntry(uVar5);
        if (unaff_EBX != iVar1) {
          iVar1 = List_GetNthValidEntry(uVar5);
          if (iVar1 == 0) {
            iStack_44 = 0;
          }
          else {
            iStack_44 = *(int *)(iVar1 + 4);
          }
          iVar1 = piVar6[1];
          iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&iStack_44);
          std::length_error::ctor_dtor(1);
          *(int *)(iVar1 + 4) = iVar4;
          **(int **)(iVar4 + 4) = iVar4;
          uVar2 = uStack_8;
          piVar6 = unaff_EBP;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
    }
  }
  else {
    uVar5 = 0;
    if (uVar2 != 0) {
      do {
        List_GetNthValidEntry(uVar5);
        uVar3 = Pool_PopVec3(auStack_18);
        fVar7 = (float10)Dist_WeightedSquared(&fStack_30,uVar3);
        if ((fVar7 < (float10)400.0) && (iVar1 = List_GetNthValidEntry(uVar5), unaff_EBX != iVar1))
        {
          iVar1 = List_GetNthValidEntry(uVar5);
          if (iVar1 == 0) {
            local_48 = 0;
          }
          else {
            local_48 = *(undefined4 *)(iVar1 + 4);
          }
          iVar1 = piVar6[1];
          iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_48);
          std::length_error::ctor_dtor(1);
          *(int *)(iVar1 + 4) = iVar4;
          **(int **)(iVar4 + 4) = iVar4;
          uVar2 = uStack_8;
          piVar6 = unaff_EBP;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar2);
      return piVar6;
    }
  }
  return piVar6;
}



// 008475e0  Vec_PushBackDword

/* AI name (med): Appends dword to vector, grows when full */

void Vec_PushBackDword(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertDwords2(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 00847630  Wrap_CopyRange16

/* AI guess (low): Wrap_ForwardThreeArgs3 - forwards three arguments to FUN_00845bc0
   AI name (high): forwards three args to range copy */

void Wrap_CopyRange16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Range16NullCheck(param_1,param_2,param_3);
  return;
}



// 00847690  sr::srPlatoon::ctor_dtor

void __thiscall sr::srPlatoon::ctor_dtor(srPlatoon *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5e5ee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 5;
  Pending_FlushAndClear(uVar1);
  local_4._0_1_ = 4;
  Node_UnlinkAndDelete();
  local_4 = CONCAT31(local_4._1_3_,3);
  Node_UnlinkAndDelete();
  if (*(int *)(this + 0x220) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x220),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  if (*(int *)(this + 0x210) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x210),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  local_4 = local_4 & 0xffffff00;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  gaia::Platoon::ctor_dtor((Platoon *)this);
  ExceptionList = local_c;
  return;
}



// 00847770  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  exception aeStack_16 [2];
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_00e5e623;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = *in_ECX;
  uVar3 = Obj_GetLazyChildA(1,DAT_01106d90 ^ (uint)(aeStack_16 + -10));
  (**(code **)(iVar4 + 0x1c4))(uVar3);
  in_ECX[0x82] = iStack_4;
  Pending_FlushAndClear();
  iVar4 = Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (iVar4 == 0) {
    std::exception::exception(aeStack_16 + -10,&PTR_s_bad_allocation_011040a0,1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(aeStack_16 + -10,(ThrowInfo *)&DAT_01050758);
  }
  local_c = (void *)0x0;
  iStack_4 = iVar4;
  uVar3 = ctor_dtor();
  *(undefined4 *)(iVar4 + 4) = uVar3;
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
  iVar1 = in_ECX[0x88];
  local_c = (void *)0xffffffff;
  if ((iVar1 == 0) || ((uint)(in_ECX[0x8a] - iVar1 >> 2) <= (uint)(in_ECX[0x89] - iVar1 >> 2))) {
    iStack_4 = iVar4;
    Vector_InsertDwords2(in_ECX[0x89],1,&iStack_4);
    ExceptionList = pvStack_14;
    return;
  }
  piVar2 = (int *)in_ECX[0x89];
  *piVar2 = iVar4;
  in_ECX[0x89] = (int)(piVar2 + 1);
  ExceptionList = pvStack_14;
  return;
}



// 008478a0  Obj_CollectListIntoVector

/* AI name (med): Iterates linked list, appends entries to vector */

void Obj_CollectListIntoVector(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 0x1f8;
  local_c = 0;
  Cache_ReclaimStaleNodes();
  local_14 = Cache_FindNextEntry();
  if (local_14 != 0) {
    do {
      iVar3 = local_14;
      Pool_ReleaseNodes();
      iVar1 = *(int *)(param_1 + 4);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(param_1 + 8) - iVar1 >> 2)
         )) {
        Vec_InsertRange(*(undefined4 *)(param_1 + 8),1,&local_14);
      }
      else {
        piVar2 = *(int **)(param_1 + 8);
        *piVar2 = iVar3;
        *(int **)(param_1 + 8) = piVar2 + 1;
      }
      local_14 = Cache_FindNextEntry();
    } while (local_14 != 0);
  }
  return;
}



// 00847950  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e64b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 != 0) {
    List_InsertBefore(param_1);
    *(undefined4 *)(in_ECX + 600) = 0;
    iVar2 = Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011040a0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    param_1 = iVar2;
    param_1 = Obj_InitWithSentinelNode(iVar1);
    local_4 = 0xffffffff;
    ::Vec_PushBackDword(&param_1);
  }
  ExceptionList = local_c;
  return;
}



// 00847a20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int local_3c;
  undefined **local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined **local_24 [4];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5e67b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_30 = in_ECX;
  local_34 = Pool_ReleaseInactiveNodes(DAT_01106d90 ^ (uint)(local_24 + -9));
  if (local_34 != 0) {
    local_3c = 0;
    if (0 < local_34) {
      do {
        iVar2 = List_GetNthValidEntry(local_3c);
        if (iVar2 == 0) {
          local_38 = (undefined **)0x0;
        }
        else {
          local_38 = *(undefined ***)(iVar2 + 4);
        }
        iVar2 = *(int *)(in_ECX + 0x230);
        iVar3 = ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_38);
        length_error::ctor_dtor(1);
        *(int *)(iVar2 + 4) = iVar3;
        **(int **)(iVar3 + 4) = iVar3;
        local_3c = local_3c + 1;
      } while (local_3c < local_34);
      in_ECX = local_30;
    }
    local_30 = Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
    if (local_30 == 0) {
      std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_011040a0,1);
      local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
    }
    local_c = 0;
    local_30 = List_BuildFromSourceEntries(param_1);
    iVar2 = *(int *)(in_ECX + 0x220);
    local_c = 0xffffffff;
    if ((iVar2 == 0) ||
       ((uint)(*(int *)(in_ECX + 0x228) - iVar2 >> 2) <=
        (uint)(*(int *)(in_ECX + 0x224) - iVar2 >> 2))) {
      Vector_InsertDwords2(*(undefined4 *)(in_ECX + 0x224),1,&local_30);
    }
    else {
      piVar1 = *(int **)(in_ECX + 0x224);
      *piVar1 = local_30;
      *(int **)(in_ECX + 0x224) = piVar1 + 1;
    }
    *(undefined4 *)(in_ECX + 600) = 0;
    local_2c = in_ECX + 0x8c;
    local_28 = 0;
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    while (iVar2 != 0) {
      Pool_ReleaseNodes();
      *(int *)(iVar2 + 0x358) = *(int *)(iVar2 + 0x358) + 1;
      iVar2 = Cache_FindNextEntry();
    }
  }
  ExceptionList = local_14;
  return;
}



// 00847bf0  Vec_InsertRange16

/* AI name (med): Inserts 16-byte items, reallocating storage */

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
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5e6a0;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_20 = param_3[1];
  local_1c = *(undefined8 *)(param_3 + 2);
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
      uVar3 = Copy_Range16NullCheck(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Wrap_CopyRecords16Index(uVar3,param_2,&local_24);
      Copy_Range16NullCheck(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      Wrap_CopyRange16(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Wrap_CopyRecords16Index
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Vec_CopyThreeFields(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Wrap_CopyRange16(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Array_CopyRecords16Reverse(param_1,iVar5,iVar2);
    Vec_CopyThreeFields(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 00847d75  Catch_All@00847d75

void Catch_All_00847d75(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00847d84  Catch_All@00847d84

void Catch_All_00847d84(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00847e50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e6e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011040a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::srPlatoon");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959700 = ctor_dtor(local_24,DAT_01279cd0,0x11,0x239,0,&DAT_00f55200,&LAB_00847660,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00847f50  sr::srPlatoon::vf00

srPlatoon * __thiscall sr::srPlatoon::vf00(srPlatoon *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00847f80  Obj_ConstructAndReset

/* AI guess (low): Obj_ConstructAndReset - Constructs object and resets state
   AI name (med): constructs object and resets state */

void Obj_ConstructAndReset(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(in_ECX + 0x24c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 600) = 0;
  std::bad_alloc::ctor_dtor();
  return;
}



// 00847fb0  Array16_IndexOfPtr

/* AI name (med): index of pointer in 16-byte array */

void Array16_IndexOfPtr(int *param_1,int param_2,undefined4 param_3)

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



// 00848000  Vec_PushBack16

/* AI name (med): appends 16-byte element, grows if needed */

void Vec_PushBack16(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    Vec_InsertRange16(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_FillRecords16Copy(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 00848070  Table_UpsertEntry

/* AI name (med): updates existing entry for object or inserts new one */

void Table_UpsertEntry(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  if (*(int *)(in_ECX + 0x220) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x224) - *(int *)(in_ECX + 0x220) >> 2;
  }
  if (param_1 < iVar1) {
    *(int *)(param_2 + 0x358) = *(int *)(param_2 + 0x358) + 1;
    for (piVar2 = *(int **)(in_ECX + 0x210); piVar2 != *(int **)(in_ECX + 0x214);
        piVar2 = piVar2 + 4) {
      iVar1 = (&g_HandleTable)[(piVar2[1] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar2[1] & 0xffffU) * 2] != piVar2[1]) {
        iVar1 = 0;
      }
      if (iVar1 == param_2) {
        *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(DAT_0126deec + 0x30);
        *piVar2 = param_1;
        return;
      }
    }
    local_c = *(undefined4 *)(param_2 + 4);
    local_10 = param_1;
    local_8 = *(undefined8 *)(DAT_0126deec + 0x30);
    Vec_PushBack16(&local_10);
  }
  return;
}



// 00848190  Global_ReleaseSingletonG

/* AI name (med): releases global object then nulls it */

void Global_ReleaseSingletonG(void)

{
  if (DAT_01959704 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959704)(1);
  }
  DAT_01959704 = (undefined4 *)0x0;
  return;
}



// 008481c0  gaia::Squad::vf4F
// (thunk/external - skipped)

// 008481d0  gaia::Squad::vf33
// (thunk/external - skipped)

// 008481e0  sr::srSquad::vf41

void __thiscall sr::srSquad::vf41(void)

{
  return;
}



// 008482b0  Vec_CountStride30

/* AI name (med): returns count of 0x30-byte elements */

int Vec_CountStride30(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x30;
}



// 008483f0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e709;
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



// 00848460  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e739;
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



// 008484d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e769;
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



// 00848850  Obj_CloseAndMaybeFreeC

/* AI guess (low): Obj_CloseAndMaybeFreeC - Calls helper then frees pointer if flag set
   AI name (med): helper call then frees pointer if flagged */

void Obj_CloseAndMaybeFreeC(byte param_1)

{
  undefined4 in_ECX;
  
  Node_UnlinkAndDelete();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00848880  sr::srSquad::vf55

undefined4 * __thiscall sr::srSquad::vf55(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = Pool_ReleaseInactiveNodes();
  if (iVar1 == 0) {
    return &DAT_010f1e8c;
  }
  piVar2 = (int *)List_GetNthValidEntry(0);
                    /* WARNING: Could not recover jumptable at 0x008488ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x154))();
  return puVar3;
}



// 00848b70  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x30) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x30,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110418c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00848c10  Std_FillRange

/* AI name (med): fills range with a value from source */

void Std_FillRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00848c30  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110418c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00848cd0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110418c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00848f10  sr::srSquad::vf01

void __thiscall sr::srSquad::vf01(srSquad *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959704);
  gaia::Squad::vf01((Squad *)this,param_2,uVar1,iVar2);
  if ((*(int *)(param_4 + 0xc) < 1) && (0xfffff < (*param_3 & 0xfff00000))) {
    (**(code **)(*param_2 + 0x18))(this + 0x36a,1);
    (**(code **)(*param_2 + 0x18))(this + 0x370,8);
  }
  return;
}



// 00848f80  sr::srSquad::vf02

void __thiscall sr::srSquad::vf02(srSquad *this,int *param_2,int param_3)

{
  gaia::Squad::vf02((Squad *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x36a,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x370,8);
  }
  return;
}



// 00848fd0  sr::srSquad::vf80

void __thiscall sr::srSquad::vf80(srSquad *this)

{
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x35c) & 0xffff) * 2] == *(int *)(this + 0x35c)) {
    Obj_ComputeBoundsMinMax(this);
    return;
  }
  Obj_ComputeBoundsMinMax(this);
  return;
}



// 00849190  w_memmove_s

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



// 00849240  Records_CopyBackward48

/* AI guess (low): Unk_Leaf_00849240 - Small leaf, no callees or strings
   AI name (med): copies 0x30-byte records backward */

void Records_CopyBackward48(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x30) {
    *(undefined4 *)(param_3 + -0x30) = *(undefined4 *)(param_2 + -0x30);
    *(undefined4 *)(param_3 + -0x2c) = *(undefined4 *)(param_2 + -0x2c);
    *(undefined4 *)(param_3 + -0x28) = *(undefined4 *)(param_2 + -0x28);
    *(undefined1 *)(param_3 + -0x24) = *(undefined1 *)(param_2 + -0x24);
    *(undefined1 *)(param_3 + -0x23) = *(undefined1 *)(param_2 + -0x23);
    *(undefined4 *)(param_3 + -0x20) = *(undefined4 *)(param_2 + -0x20);
    *(undefined8 *)(param_3 + -0x18) = *(undefined8 *)(param_2 + -0x18);
    *(undefined8 *)(param_3 + -0x10) = *(undefined8 *)(param_2 + -0x10);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    param_3 = param_3 + -0x30;
  }
  return;
}



// 00849320  Obj_NotifyChildrenOfType3

/* AI name (med): forwards call to children whose type is three */

void Obj_NotifyChildrenOfType3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(in_ECX + 0x100);
  if (((puVar4 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x104) - (int)puVar4 >> 2 != 0)) &&
     (puVar4 != *(undefined4 **)(in_ECX + 0x104))) {
    do {
      piVar1 = (int *)*puVar4;
      iVar3 = (**(code **)(*piVar1 + 0xe4))();
      if (iVar3 == 3) {
        (**(code **)(*piVar1 + 0x10c))(param_1,param_2,param_3);
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x104));
  }
  piVar1 = *(int **)(in_ECX + 0xec);
  if ((piVar1 != (int *)0x0) && (cVar2 = Tree_IsAncestorOf(DAT_01959718), cVar2 != '\0')) {
    (**(code **)(*piVar1 + 0x10c))(param_1,param_2,param_3);
  }
  return;
}



// 008493c0  Pool_FindAndClearEntry

/* AI guess (low): Pool_FindAndClearEntry - finds entry by pointer, clears its handle field
   AI name (med): finds entry by pointer, clears handle field */

uint Pool_FindAndClearEntry(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  undefined3 uVar4;
  int in_ECX;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar2 = *(uint *)(in_ECX + 0x3b0);
  if ((uVar2 == 0) || ((int)(*(int *)(in_ECX + 0x3b4) - uVar2) >> 2 == 0)) {
    return uVar2 & 0xffffff00;
  }
  puVar1 = *(uint **)(in_ECX + 0x3a4);
  puVar7 = *(uint **)(in_ECX + 0x3a0);
  puVar6 = puVar1;
  if (puVar7 != puVar1) {
    do {
      uVar5 = *(uint *)(*puVar7 + 0xc) & 0xffff;
      piVar3 = (int *)(&g_HandleTable)[uVar5 * 2];
      uVar2 = *(uint *)(*puVar7 + 0xc);
      if ((&g_HandleTable_check)[uVar5 * 2] == uVar2) {
        if (piVar3 == (int *)0x0) goto LAB_00849454;
        uVar2 = (**(code **)(*piVar3 + 0xec))();
        if ((char)uVar2 != '\0') {
          uVar2 = *puVar7;
          *(undefined4 *)(uVar2 + 0xc) = 0;
          goto LAB_00849454;
        }
      }
      else {
        piVar3 = (int *)0x0;
LAB_00849454:
        puVar6 = puVar7;
      }
      if (piVar3 == param_1) {
        puVar6 = puVar7;
        break;
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar1);
    if (puVar6 != puVar1) {
      piVar3 = (int *)(*puVar6 + 0xc);
      uVar4 = (undefined3)((uint)piVar3 >> 8);
      if (param_1 == (int *)0x0) {
        *piVar3 = 0;
        return CONCAT31(uVar4,1);
      }
      *piVar3 = param_1[1];
      return CONCAT31(uVar4,1);
    }
  }
  return uVar2 & 0xffffff00;
}



// 008495a0  Class_FreeMemberAndZero3

/* AI guess (low): Wrap_FatalFreeF - Calls fatal free helper
   AI name (med): frees member, zeroes three fields */

void Class_FreeMemberAndZero3(void)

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



// 00849670  Vec_FreeAndClearB

/* AI name (med): frees buffer and zeroes pointers */

void Vec_FreeAndClearB(void)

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



// 008496b0  Array_CopyStruct48

/* AI name (med): copies 0x30-byte structs */

void Array_CopyStruct48(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_1 + 3);
    *(undefined1 *)((int)param_3 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
    param_3[4] = param_1[4];
    *(undefined8 *)(param_3 + 6) = *(undefined8 *)(param_1 + 6);
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_1 + 8);
    param_3[10] = param_1[10];
    param_3 = param_3 + 0xc;
  }
  return;
}



// 00849740  Array_CopyStride48

/* AI name (med): copies 0x30-byte records in a loop */

void Array_CopyStride48(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_3 + 3);
    *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_3 + 0xd);
    param_1[4] = param_3[4];
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_3 + 6);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_3 + 8);
    param_1[10] = param_3[10];
  }
  return;
}



// 00849840  Range_CopyRecords24

/* AI name (med): copies 24-byte records across a range */

void Range_CopyRecords24(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined1 *)((int)param_3 + 0xc) = *(undefined1 *)((int)param_1 + 0xc);
      *(undefined1 *)((int)param_3 + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 2);
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_1 + 5);
    }
    param_3 = param_3 + 6;
  }
  return;
}



// 008498a0  sr::srSquad::vf31

void __thiscall sr::srSquad::vf31(srSquad *this)

{
  float *pfVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  srSquad *local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)&local_50;
  gaia::AI::vf31();
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_50 = this + 0x8c;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  *(undefined2 *)(this + 0x368) = 0;
  local_4c = 0;
  Cache_ReclaimStaleNodes();
  piVar7 = (int *)Cache_FindNextEntry();
  uVar5 = local_20;
  uVar6 = local_18;
  do {
    local_20 = uVar5;
    local_18 = uVar6;
    if (piVar7 == (int *)0x0) {
      fVar10 = 0.0;
      if ((0.0 < (float)local_48) && (local_20._0_2_ = (short)uVar5, (short)local_20 != 0)) {
        *(short *)(this + 0x368) = (short)local_20;
        fVar10 = (float)local_48;
      }
      local_48._4_4_ = (float)((ulonglong)local_48 >> 0x20);
      if ((fVar10 < local_48._4_4_) &&
         (local_20._2_2_ = (short)((ulonglong)uVar5 >> 0x10), local_20._2_2_ != 0)) {
        *(short *)(this + 0x368) = local_20._2_2_;
        fVar10 = local_48._4_4_;
      }
      if ((fVar10 < (float)local_40) &&
         (local_20._4_2_ = (short)((ulonglong)uVar5 >> 0x20), local_20._4_2_ != 0)) {
        *(short *)(this + 0x368) = local_20._4_2_;
        fVar10 = (float)local_40;
      }
      local_40._4_4_ = (float)((ulonglong)local_40 >> 0x20);
      if ((fVar10 < local_40._4_4_) &&
         (local_20._6_2_ = (short)((ulonglong)uVar5 >> 0x30), local_20._6_2_ != 0)) {
        *(short *)(this + 0x368) = local_20._6_2_;
        fVar10 = local_40._4_4_;
      }
      if ((fVar10 < (float)local_38) && (local_18._0_2_ = (short)uVar6, (short)local_18 != 0)) {
        *(short *)(this + 0x368) = (short)local_18;
        fVar10 = (float)local_38;
      }
      local_38._4_4_ = (float)((ulonglong)local_38 >> 0x20);
      if ((fVar10 < local_38._4_4_) &&
         (local_18._2_2_ = (short)((ulonglong)uVar6 >> 0x10), local_18._2_2_ != 0)) {
        *(short *)(this + 0x368) = local_18._2_2_;
        fVar10 = local_38._4_4_;
      }
      if ((fVar10 < (float)local_30) &&
         (local_18._4_2_ = (short)((ulonglong)uVar6 >> 0x20), local_18._4_2_ != 0)) {
        *(short *)(this + 0x368) = local_18._4_2_;
        fVar10 = (float)local_30;
      }
      local_30._4_4_ = (float)((ulonglong)local_30 >> 0x20);
      if ((fVar10 < local_30._4_4_) &&
         (local_18._6_2_ = (short)((ulonglong)uVar6 >> 0x30), local_18._6_2_ != 0)) {
        *(short *)(this + 0x368) = local_18._6_2_;
        fVar10 = local_30._4_4_;
      }
      if ((fVar10 < (float)local_28) && ((short)local_10 != 0)) {
        *(short *)(this + 0x368) = (short)local_10;
        fVar10 = (float)local_28;
      }
      local_28._4_4_ = (float)((ulonglong)local_28 >> 0x20);
      if ((fVar10 < local_28._4_4_) &&
         (local_10._2_2_ = (short)((uint)local_10 >> 0x10), local_10._2_2_ != 0)) {
        *(short *)(this + 0x368) = local_10._2_2_;
      }
      __security_check_cookie(local_c ^ (uint)&local_50);
      return;
    }
    Pool_ReleaseNodes();
    piVar7 = (int *)(**(code **)(*piVar7 + 600))();
    if ((piVar7 != (int *)0x0) && (sVar2 = (short)piVar7[0x5b], sVar2 != 0)) {
      iVar8 = 0;
      do {
        sVar3 = *(short *)((int)&local_20 + iVar8 * 2);
        if (sVar3 == 0) {
          iVar4 = *piVar7;
          *(short *)((int)&local_20 + iVar8 * 2) = sVar2;
          fVar9 = (float10)(**(code **)(iVar4 + 0xc))();
          *(float *)((int)&local_48 + iVar8 * 4) = (float)fVar9;
          break;
        }
        if (sVar3 == sVar2) {
          pfVar1 = (float *)((int)&local_48 + iVar8 * 4);
          fVar9 = (float10)(**(code **)(*piVar7 + 0xc))();
          *pfVar1 = (float)(fVar9 + (float10)*pfVar1);
          break;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 10);
    }
    piVar7 = (int *)Cache_FindNextEntry();
    uVar5 = local_20;
    uVar6 = local_18;
  } while( true );
}



// 00849b30  Find_FirstUsableEntry

/* AI name (med): Walks list returning first entry passing predicate */

int * Find_FirstUsableEntry(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar2 + 0x150))();
    if ((cVar1 == '\0') && (iVar3 = List_CountMatching(), iVar3 == 0)) break;
    piVar2 = (int *)Cache_FindNextEntry();
  }
  return piVar2;
}



// 00849bb0  Modifier_ApplyChainedFloat

/* AI guess (low): Modifier_ApplyChainedFloat - Applies chained float modifiers from list and flags
   AI name (med): applies chained float modifiers from list */

float10 Modifier_ApplyChainedFloat(int *param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  float10 fVar5;
  
  puVar4 = *(undefined4 **)(in_ECX + 0x100);
  if (((puVar4 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x104) - (int)puVar4 >> 2 != 0)) &&
     (puVar4 != *(undefined4 **)(in_ECX + 0x104))) {
    do {
      piVar1 = (int *)*puVar4;
      iVar3 = (**(code **)(*piVar1 + 0xe4))();
      if (iVar3 == 3) {
        fVar5 = (float10)(**(code **)(*piVar1 + 0x108))(param_1,param_2,param_3,param_4);
        param_3 = (float)fVar5;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x104));
  }
  piVar1 = *(int **)(in_ECX + 0xec);
  if ((piVar1 != (int *)0x0) && (cVar2 = Tree_IsAncestorOf(DAT_01959718), cVar2 != '\0')) {
    fVar5 = (float10)(**(code **)(*piVar1 + 0x108))(param_1,param_2,param_3,param_4);
    param_3 = (float)fVar5;
  }
  if (*(int *)(in_ECX + 0x388) == 4) {
    cVar2 = Tree_IsAncestorOf(DAT_019595a8);
    if (((cVar2 != '\0') || (cVar2 = Tree_IsAncestorOf(DAT_01959598), cVar2 != '\0')) &&
       (cVar2 = Pool_FindAndClearEntry(param_1), cVar2 != '\0')) {
      return (float10)0;
    }
    cVar2 = Tree_IsAncestorOf(DAT_019595cc);
    if (((cVar2 != '\0') || (cVar2 = Tree_IsAncestorOf(DAT_01279c54), cVar2 != '\0')) &&
       (iVar3 = Ai_GetActiveTarget(), iVar3 != 0)) {
      iVar3 = (**(code **)(*param_1 + 0x1cc))();
      cVar2 = Obj_TestRadiusSubobject84(iVar3 + 0x24,0x41700000);
      if (cVar2 == '\0') {
        cVar2 = Tree_IsAncestorOf(DAT_019595cc);
        if (cVar2 == '\0') {
          return (float10)(param_3 + param_3);
        }
        return (float10)(param_3 * 0.5);
      }
    }
  }
  return (float10)param_3;
}



// 00849d50  Scene_CountMatching

/* AI name (med): counts children not matching flag */

int Scene_CountMatching(char param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == '\0') {
    iVar2 = Pool_ReleaseInactiveNodes();
    return iVar2;
  }
  iVar2 = 0;
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar3 + 0xec))();
    if (cVar1 == '\0') {
      iVar2 = iVar2 + 1;
    }
    piVar3 = (int *)Cache_FindNextEntry();
  }
  return iVar2;
}



// 00849dd0  Find_NearestEntryByDistance

/* AI name (med): Returns entry nearest to point by squared distance */

int * Find_NearestEntryByDistance(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float local_14;
  
  piVar7 = (int *)0x0;
  Cache_ReclaimStaleNodes();
  local_14 = 3.4028235e+38;
  piVar5 = (int *)Cache_FindNextEntry();
  if (piVar5 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      cVar4 = (**(code **)(*piVar5 + 0xec))();
      if (cVar4 == '\0') {
        iVar6 = (**(code **)(*piVar5 + 0x1cc))();
        fVar1 = *param_1 - *(float *)(iVar6 + 0x24);
        fVar2 = param_1[1] - *(float *)(iVar6 + 0x28);
        fVar3 = param_1[2] - *(float *)(iVar6 + 0x2c);
        fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
        if (fVar1 < local_14) {
          piVar7 = piVar5;
          local_14 = fVar1;
        }
      }
      piVar5 = (int *)Cache_FindNextEntry();
    } while (piVar5 != (int *)0x0);
  }
  return piVar7;
}



// 00849f00  Scan_FindFarthestToPoint

/* AI name (med): scans objects, returns one farthest from given point */

int * Scan_FindFarthestToPoint(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  float local_14;
  
  piVar7 = (int *)0x0;
  Cache_ReclaimStaleNodes();
  local_14 = 0.0;
  piVar5 = (int *)Cache_FindNextEntry();
  while (piVar5 != (int *)0x0) {
    Pool_ReleaseNodes();
    cVar4 = (**(code **)(*piVar5 + 0xec))();
    if (cVar4 == '\0') {
      iVar6 = (**(code **)(*piVar5 + 0x1cc))();
      fVar1 = *param_1 - *(float *)(iVar6 + 0x24);
      fVar2 = param_1[1] - *(float *)(iVar6 + 0x28);
      fVar3 = param_1[2] - *(float *)(iVar6 + 0x2c);
      fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
      if (local_14 < fVar1) {
        piVar7 = piVar5;
        local_14 = fVar1;
      }
    }
    piVar5 = (int *)Cache_FindNextEntry();
  }
  return piVar7;
}



// 0084a020  Ai_TrySelectNearestAndSet

/* AI guess (low): Obj_BuildFromParts - Calls several build helpers, purpose unclear
   AI guess (low): Ai_TrySelectNearestAndSet - scene count, average point, nearest search
   AI name (med): Scene count, average point, nearest entry search */

undefined4 Ai_TrySelectNearestAndSet(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined1 auStack_c [12];
  
  iVar2 = Scene_CountMatching(1);
  if (0 < iVar2) {
    (**(code **)(*in_ECX + 0x200))();
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    if (iVar2 != 0) {
      Pool_ReleaseNodes();
      Vec3_AverageActivePoints(auStack_c);
      cVar1 = Obj_TestRadiusSubobject84(auStack_c,0);
      if (cVar1 != '\0') {
        iVar2 = Find_NearestEntryByDistance(auStack_c);
        if (iVar2 != 0) {
          Game_ApplyStateChangeChecked(0);
          return 1;
        }
      }
    }
  }
  return 0;
}



// 0084a0e0  Class_FreeMemberAndZero4

/* AI guess (low): Obj_DeleteOnlyE - Conditional free via FUN_00466680
   AI name (med): frees member, zeroes three fields */

void Class_FreeMemberAndZero4(void)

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



// 0084a110  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0084a134) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0084a160  Buf_FreeAndClear_9

/* AI name (med): Frees buffer at +4 via shared free, zeroes fields */

void Buf_FreeAndClear_9(void)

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



// 0084a190  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x0084a1b4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 0084a250  Wrap_FillRangeTriple

/* AI guess (low): Wrap_FillTriple849240 - Calls FUN_00849240 with same value three times
   AI name (high): forwards same value three times to fill */

void Wrap_FillRangeTriple(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Records_CopyBackward48(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 0084a280  w_memmove_s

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



// 0084a2c0  Copy_Range24NullCheck

/* AI name (med): copies 24-byte elements, skipping null dest */

void Copy_Range24NullCheck(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
        *(undefined1 *)((int)param_1 + 0xc) = *(undefined1 *)((int)param_3 + 0xc);
        *(undefined1 *)((int)param_1 + 0xd) = *(undefined1 *)((int)param_3 + 0xd);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
        *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_3 + 5);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 6;
    } while (param_2 != 0);
  }
  return;
}



// 0084a350  sr::srSquad::vf32

undefined4 __thiscall sr::srSquad::vf32(srSquad *this)

{
  undefined4 *puVar1;
  char cVar2;
  uint3 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  double local_10;
  
  gaia::Squad::vf32();
  iVar4 = Pool_ReleaseInactiveNodes();
  if (iVar4 != 0) {
    puVar1 = *(undefined4 **)(this + 0x394);
    while( true ) {
      puVar6 = *(undefined4 **)(this + 0x390);
      puVar7 = (undefined4 *)0x0;
      if (puVar6 == puVar1) break;
      do {
        if (*(char *)((int)puVar6 + 0xd) == '\0') {
          if ((*(char *)(puVar6 + 3) != '\0') &&
             ((puVar7 == (undefined4 *)0x0 || ((int)puVar6[10] < (int)puVar7[10])))) {
            puVar7 = puVar6;
          }
        }
        else {
          local_20 = (&g_HandleTable)[(puVar6[4] & 0xffff) * 2];
          local_1c = (&g_HandleTable_check)[(puVar6[4] & 0xffff) * 2];
          if ((local_1c == puVar6[4]) && (local_20 != 0)) {
            cVar2 = Class_FindNearbyPoint(*puVar6,puVar6[1],puVar6[2]);
            if (cVar2 != '\0') {
              *(undefined1 *)((int)puVar6 + 0xd) = 0;
              local_10 = *(double *)(DAT_0126deec + 0x30);
              uVar3 = Rand_NextWord();
              *(double *)(puVar6 + 8) = (double)((float)uVar3 * DAT_0126e4b8) * 2.0 + local_10 + 2.0
              ;
            }
          }
          else {
            *(undefined1 *)((int)puVar6 + 0xd) = 0;
          }
        }
        puVar6 = puVar6 + 0xc;
      } while (puVar6 != puVar1);
      if (puVar7 == (undefined4 *)0x0) {
        return 1;
      }
      iVar4 = (&g_HandleTable)[(puVar7[4] & 0xffff) * 2];
      local_14 = (&g_HandleTable_check)[(puVar7[4] & 0xffff) * 2];
      local_18 = iVar4;
      if (((local_14 != puVar7[4]) || (iVar4 == 0)) || (iVar5 = List_CountMatching(), iVar5 != 0)) {
        iVar4 = Find_FirstUsableEntry();
      }
      if (iVar4 == 0) {
        local_10 = *(double *)(DAT_0126deec + 0x30);
LAB_0084a5a8:
        uVar3 = Rand_NextWord();
        *(double *)(puVar7 + 8) = (double)((float)uVar3 * DAT_0126e4b8) * 2.0 + local_10 + 2.0;
        return 1;
      }
      Class_SetHandle(0xfc);
      iVar5 = Threat_TryAdd(puVar7,local_24,0x447a0000,3,0,0);
      if (iVar5 == 0) {
        local_10 = *(double *)(DAT_0126deec + 0x30);
        goto LAB_0084a5a8;
      }
      *(undefined1 *)(iVar5 + 0x4d8) = 1;
      *(undefined1 *)((int)puVar7 + 0xd) = 1;
      *(undefined8 *)(puVar7 + 6) = *(undefined8 *)(DAT_0126deec + 0x30);
      uVar3 = Rand_NextWord();
      *(double *)(puVar7 + 8) =
           *(double *)(puVar7 + 6) + 5.0 + (double)((float)uVar3 * DAT_0126e4b8);
      puVar7[4] = *(undefined4 *)(iVar4 + 4);
      puVar7[10] = puVar7[10] + 1;
    }
  }
  return 1;
}



// 0084a600  Wrap_CopyStruct48

/* AI guess (low): Wrap_Forward_8496b0 - Forwards to FUN_008496b0
   AI name (high): forwards to 48-byte struct copy */

void Wrap_CopyStruct48(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = Array_CopyStruct48(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// 0084a640  Buf_ClearFieldsFree

/* AI name (med): Frees buffer pointer and zeroes three fields */

void Buf_ClearFieldsFree(void)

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



// 0084a670  Mem_FillDwordsRepeat

/* AI name (med): writes source dword count times into destination */

undefined4 * Mem_FillDwordsRepeat(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0084a6a0  Vec_InsertLengthChecked

/* AI name (med): Inserts elements with memmove and length checks */

void Vec_InsertLengthChecked(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Mem_FillDwordsRepeat(uVar2,param_2,&param_3);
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
      Mem_FillDwordsRepeat
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Std_FillRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Std_FillRange(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 0084a8b0  Vec_FreeAndReset5

/* AI name (med): frees buffer, zeroes fields */

void Vec_FreeAndReset5(void)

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



// 0084a920  Array48_GetElementAt

/* AI name (med): Computes address of 48-byte element */

int Array48_GetElementAt(int param_1,int param_2,undefined4 param_3)

{
  Copy_Range24NullCheck(param_1,param_2,param_3);
  return param_2 * 0x30 + param_1;
}



// 0084a960  Vec_EmplaceAtIndex_0084a960

/* AI name (med): inserts one dword element at index */

void Vec_EmplaceAtIndex_0084a960(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertLengthChecked(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0084a9e0  sr::srSquad::ctor_dtor

srSquad * __thiscall sr::srSquad::ctor_dtor(srSquad *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e7d0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::Squad::ctor_dtor((Squad *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x370) = 0;
  *(undefined4 *)(this + 0x374) = 0;
  *(undefined4 *)(this + 0x378) = 0;
  *(undefined4 *)(this + 0x37c) = 0;
  *(undefined4 *)(this + 0x380) = 0;
  *(undefined4 *)(this + 900) = 0;
  *(undefined4 *)(this + 0x390) = 0;
  *(undefined4 *)(this + 0x394) = 0;
  *(undefined4 *)(this + 0x398) = 0;
  *(undefined4 *)(this + 0x3a0) = 0;
  *(undefined4 *)(this + 0x3a4) = 0;
  *(undefined4 *)(this + 0x3a8) = 0;
  *(undefined4 *)(this + 0x3b0) = 0;
  *(undefined4 *)(this + 0x3b4) = 0;
  *(undefined4 *)(this + 0x3b8) = 0;
  *(undefined4 *)(this + 0x388) = 0;
  this[0x36a] = (srSquad)0x0;
  ExceptionList = local_c;
  return this;
}



// 0084aaa0  sr::srSquad::ctor_dtor

void __thiscall sr::srSquad::ctor_dtor(srSquad *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_00e5e83e;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  puVar1 = *(undefined4 **)(this + 0x3a4);
  puVar6 = *(undefined4 **)(this + 0x3a0);
  local_4 = 5;
  for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
    Mem_FreeOrRelease(*puVar6,DAT_011e86d8);
  }
  piVar2 = *(int **)(this + 0x3b4);
  for (piVar7 = *(int **)(this + 0x3b0); piVar7 != piVar2; piVar7 = piVar7 + 1) {
    iVar3 = *piVar7;
    if (iVar3 != 0) {
      Node_UnlinkAndDelete(uVar5);
      Mem_FreeOrRelease(iVar3,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x3b0) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x3b0),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x3b0) = 0;
  *(undefined4 *)(this + 0x3b4) = 0;
  *(undefined4 *)(this + 0x3b8) = 0;
  if (*(int *)(this + 0x3a0) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x3a0),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x3a0) = 0;
  *(undefined4 *)(this + 0x3a4) = 0;
  *(undefined4 *)(this + 0x3a8) = 0;
  if (*(int *)(this + 0x390) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x390),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x390) = 0;
  *(undefined4 *)(this + 0x394) = 0;
  *(undefined4 *)(this + 0x398) = 0;
  pvVar4 = *(void **)(this + 0x380);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (pvVar4 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar4,4,*(int *)((int)pvVar4 + -4),Obj_ClearPoisonAAAA_004eaa00);
    Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
  }
  if (*(int *)(this + 0x378) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x378),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  gaia::Squad::ctor_dtor((Squad *)this);
  ExceptionList = local_c;
  return;
}



// 0084ac30  Class_ResetContainers

/* WARNING: Removing unreachable block (ram,0x0084acf2) */
/* WARNING: Removing unreachable block (ram,0x0084ad26) */
/* AI name (med): resizes and clears container vectors */

void Class_ResetContainers(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint in_ECX;
  undefined4 *puVar5;
  int *piVar6;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0x394);
  if (*(int *)(in_ECX + 0x390) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar4 = Array_CopyStruct48(iVar1,iVar1,*(int *)(in_ECX + 0x390),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0x394) = uVar4;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x3a4);
  for (puVar5 = *(undefined4 **)(in_ECX + 0x3a0); puVar5 != puVar2; puVar5 = puVar5 + 1) {
    Mem_FreeOrRelease(*puVar5,DAT_011e86d8);
  }
  piVar3 = *(int **)(in_ECX + 0x3b4);
  for (piVar6 = *(int **)(in_ECX + 0x3b0); piVar6 != piVar3; piVar6 = piVar6 + 1) {
    iVar1 = *piVar6;
    if (iVar1 != 0) {
      Node_UnlinkAndDelete();
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x3b0) != *(int *)(in_ECX + 0x3b4)) {
    *(int *)(in_ECX + 0x3b4) = *(int *)(in_ECX + 0x3b0);
  }
  if (*(int *)(in_ECX + 0x3a0) != *(int *)(in_ECX + 0x3a4)) {
    *(int *)(in_ECX + 0x3a4) = *(int *)(in_ECX + 0x3a0);
  }
  return;
}



// 0084ad40  Scene_FlushPendingEntries

/* AI name (med): Walks pending list calling 00775BD0 then flushes */

void Scene_FlushPendingEntries(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x358) = *(int *)(in_ECX + 0x358) + 1;
  *(undefined4 *)(in_ECX + 0x388) = param_1;
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    Scan_NotifyTypeFive();
    iVar1 = Cache_FindNextEntry();
  }
  Class_ResetContainers();
  return;
}



// 0084adc0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  PlayerIdentifier *pPVar5;
  int *local_38;
  undefined **appuStack_24 [2];
  void *pvStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e5e86b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_38 = (int *)(&g_HandleTable)[(param_3[0xd8] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(param_3[0xd8] & 0xffffU) * 2] != param_3[0xd8]) {
    local_38 = (int *)0x0;
  }
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  if (iVar3 == 0) {
    ExceptionList = local_14;
    return 0;
  }
  while( true ) {
    Pool_ReleaseNodes();
    iVar1 = *(int *)(iVar3 + 0x128);
    piVar4 = (int *)(**(code **)(*local_38 + 0x154))();
    if (((iVar1 == *piVar4) && (cVar2 = Tree_IsAncestorOf(), cVar2 != '\0')) &&
       (*(char *)(iVar3 + 0x561) == '\0')) break;
    iVar3 = Cache_FindNextEntry();
    if (iVar3 == 0) {
      ExceptionList = local_14;
      return 0;
    }
  }
  if (iVar3 == 0) {
    ExceptionList = local_14;
    return 0;
  }
  piVar4 = (int *)Table_GetValueByWordKey2();
  ListNode_InsertNew();
  piVar4[0xb8] = *(int *)(iVar3 + 4);
  Obj_SetPairAndNotify();
  *(undefined1 *)(iVar3 + 0x561) = 1;
  *(int *)(iVar3 + 0x550) = param_3[0xdc];
  *(int *)(iVar3 + 0x554) = param_3[0xdd];
  if (piVar4 == (int *)0x0) {
    *(undefined4 *)(iVar3 + 0x118) = 0;
  }
  else {
    *(int *)(iVar3 + 0x118) = piVar4[1];
  }
  pPVar5 = (PlayerIdentifier *)Mem_AllocWithTlsHeap();
  if (pPVar5 == (PlayerIdentifier *)0x0) {
    std::exception::exception((exception *)appuStack_24,&PTR_s_bad_allocation_0110418c,1);
    appuStack_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_24,(ThrowInfo *)&DAT_01050758);
  }
  uStack_c = 0;
  Adept::PlayerIdentifier::ctor_dtor(pPVar5,iVar3,param_2);
  uStack_c = 0xffffffff;
  StateOfWorld_QueueApply();
  (**(code **)(*param_3 + 0x13c))();
  (**(code **)(*piVar4 + 0x1a0))();
  *(undefined1 *)(piVar4 + 0x32) = *(undefined1 *)(param_1 + 99);
  param_3[0x69] = param_3[0x69] + -1;
  ExceptionList = pvStack_1c;
  return 1;
}



// 0084b010  Pool_SelectRoundRobinEntry

/* AI guess (low): Pool_SelectRoundRobinEntry - Round-robin entry choice with timing check
   AI name (med): round-robin entry choice with timing check */

int Pool_SelectRoundRobinEntry(int param_1,double *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  iVar4 = 0x7fffffff;
  if (*(double *)(DAT_0126deec + 0x30) - *param_2 <= 2.5) {
    piVar6 = *(int **)(in_ECX + 0x3b4);
    for (piVar5 = *(int **)(in_ECX + 0x3b0); piVar5 != piVar6; piVar5 = piVar5 + 1) {
      cVar1 = Table_FindByHandle16(param_1);
      if (cVar1 != '\0') {
        return *piVar5;
      }
    }
  }
  piVar5 = *(int **)(in_ECX + 0x3b4);
  iVar2 = param_1;
  for (piVar6 = *(int **)(in_ECX + 0x3b0); param_1 = iVar2, piVar6 != piVar5; piVar6 = piVar6 + 1) {
    cVar1 = Table_FindByHandle16(iVar2);
    if (cVar1 != '\0') {
      Pool_ReleaseNodeByKey(iVar2);
    }
    iVar2 = Pool_ReleaseInactiveNodes();
    if (iVar2 < iVar4) {
      iVar4 = iVar2;
    }
    iVar2 = param_1;
  }
  iVar2 = 0;
  for (piVar6 = *(int **)(in_ECX + 0x3b0); piVar6 != piVar5; piVar6 = piVar6 + 1) {
    iVar3 = Pool_ReleaseInactiveNodes();
    if (iVar3 == iVar4) {
      iVar2 = iVar2 + 1;
    }
  }
  iVar3 = Rand_NextWord();
  iVar3 = iVar3 % iVar2;
  piVar6 = *(int **)(in_ECX + 0x3b0);
  do {
    if (piVar6 == piVar5) {
LAB_0084b131:
      if (param_1 == 0) {
        param_1 = 0;
      }
      else {
        param_1 = *(undefined4 *)(param_1 + 4);
      }
      iVar4 = *(int *)(*piVar5 + 0x10);
      iVar2 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&param_1);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar4 + 4) = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      iVar4 = *piVar5;
      *param_2 = *(double *)(DAT_0126deec + 0x30);
      return iVar4;
    }
    iVar2 = Pool_ReleaseInactiveNodes();
    if (iVar2 == iVar4) {
      iVar3 = iVar3 + -1;
    }
    if (iVar3 < 0) {
      piVar5 = piVar6;
      goto LAB_0084b131;
    }
    piVar6 = piVar6 + 1;
  } while( true );
}



// 0084b1f0  Wrap_CopyRecords24

/* AI guess (low): Wrap_Forward849840 - single forwarding call with three args
   AI name (high): single forwarding call to 24-byte copy */

void Wrap_CopyRecords24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Range_CopyRecords24(param_1,param_2,param_3);
  return;
}



// 0084b250  sr::srSquad::vf00

srSquad * __thiscall sr::srSquad::vf00(srSquad *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084b280  Scene_CollectActiveEntries

/* AI guess (low): Iterate_ProcessEachEntry - Iterates list calling helper per entry
   AI name (med): iterates list calling helper per entry */

void Scene_CollectActiveEntries(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 0x8c;
  local_c = 0;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    iVar1 = *(int *)(param_1 + 4);
    local_14 = iVar3;
    if ((iVar1 == 0) ||
       ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(param_1 + 8) - iVar1 >> 2)))
    {
      Vec_InsertRange(*(undefined4 *)(param_1 + 8),1,&local_14);
    }
    else {
      piVar2 = *(int **)(param_1 + 8);
      *piVar2 = iVar3;
      *(int **)(param_1 + 8) = piVar2 + 1;
    }
    iVar3 = Cache_FindNextEntry();
  }
  return;
}



// 0084b330  sr::srSquad::vf7F

void __thiscall sr::srSquad::vf7F(srSquad *this,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uStack_44;
  undefined4 local_30 [3];
  undefined1 local_24 [12];
  undefined1 local_18 [4];
  char cStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e8a0;
  local_c = ExceptionList;
  uStack_44 = DAT_01106d90 ^ (uint)(local_30 + -4);
  ExceptionList = &local_c;
  if (this[0x36a] == (srSquad)0x0) {
    gaia::Squad::vf7F((Squad *)this,param_2);
    ExceptionList = local_c;
    return;
  }
  if (DAT_01279cd8 == '\0') {
    local_30[0] = 0;
    local_4 = 1;
    piVar1 = (int *)HandleTable_ResolveSlot();
    uVar2 = (**(code **)(*piVar1 + 0x154))
                      (local_18,local_24,this + 0x1bc,*(undefined4 *)(this + 0x1b8),0);
    HandleTable_ResolveSlot(uVar2);
    Thunk_AIMapPosInfoDtor();
    uStack_44 = *(uint *)(this + 0x1a8);
    if ((cStack_14 != '\0') && (this[0x2b0] != (srSquad)0x0)) {
      if ((*(uint *)(this + 0x1b0) != DAT_01277b08) || (*(int *)(this + 0x1b4) != DAT_01277b0c)) {
        uStack_44 = *(uint *)(this + 0x1b0);
      }
    }
    piVar1 = (int *)HandleTable_ResolveSlot(uVar2);
    uVar2 = (**(code **)(*piVar1 + 0x154))(1,this + 0x370,0,0,0,1);
    piVar1 = (int *)std::bad_alloc::ctor_dtor
                              (this,std::bad_alloc::ctor_dtor,&uStack_44,local_30,local_30 + -3,0,
                               uVar2);
    *(char *)((int)piVar1 + 99) = cStack_14;
    (**(code **)(*piVar1 + 8))();
    *(int *)(this + 0x198) = *(int *)(this + 0x198) + 1;
    *(int *)(this + 0x1a4) = *(int *)(this + 0x1a4) + 1;
  }
  ExceptionList = local_c;
  return;
}



// 0084b4b0  Handle_FindOrAllocate

/* WARNING: Removing unreachable block (ram,0x0084b6bf) */
/* WARNING: Removing unreachable block (ram,0x0084b665) */
/* WARNING: Removing unreachable block (ram,0x0084b679) */
/* WARNING: Removing unreachable block (ram,0x0084b6f6) */
/* AI guess (low): Handle_FindOrAllocate - scans handle list, allocates when missing
   AI name (med): scans handle list, allocates when missing */

int Handle_FindOrAllocate(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  undefined8 *unaff_retaddr;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_00e5e8c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *DAT_01277b7c;
  uVar1 = (**(code **)(*in_ECX + 0x154))(DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  fVar6 = (float10)(**(code **)(iVar2 + 0x8c))(0x1b,uVar1);
  if ((float10)(double)CONCAT44(uStack_28,uStack_2c) <= fVar6) {
    for (piVar4 = (int *)in_ECX[0xe8]; piVar4 != (int *)in_ECX[0xe9]; piVar4 = piVar4 + 1) {
      uVar3 = *(uint *)(*piVar4 + 0xc) & 0xffff;
      iVar2 = (&g_HandleTable)[uVar3 * 2];
      if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(*piVar4 + 0xc)) {
        iVar2 = 0;
      }
      if (iVar2 == iStack_4) {
        ExceptionList = pvStack_14;
        return *piVar4;
      }
    }
  }
  piVar4 = (int *)in_ECX[0xe9];
  piVar5 = (int *)in_ECX[0xe8];
  do {
    if (piVar5 == piVar4) {
LAB_0084b5f8:
      piVar5 = (int *)in_ECX[0xe8];
      local_c = (void *)0x0;
      for (; piVar5 != piVar4; piVar5 = piVar5 + 1) {
        uVar3 = *(uint *)(*piVar5 + 0xc) & 0xffff;
        if (((&g_HandleTable_check)[uVar3 * 2] != *(int *)(*piVar5 + 0xc)) ||
           ((&g_HandleTable)[uVar3 * 2] == 0)) {
          Vec_InsertLengthChecked(0,1,piVar5);
        }
      }
      iVar2 = Rand_NextWord();
      iVar2 = *(int *)((iVar2 % 0) * 4);
      if (iStack_4 == 0) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iStack_4 + 4);
      }
      *unaff_retaddr = *(undefined8 *)(DAT_0126deec + 0x30);
      ExceptionList = pvStack_14;
      return iVar2;
    }
    uVar3 = *(uint *)(*piVar5 + 0xc) & 0xffff;
    iVar2 = (&g_HandleTable)[uVar3 * 2];
    if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)(*piVar5 + 0xc)) {
      iVar2 = 0;
    }
    if (iVar2 == iStack_4) {
      *(undefined4 *)(*piVar5 + 0xc) = 0;
      goto LAB_0084b5f8;
    }
    piVar5 = piVar5 + 1;
  } while( true );
}



// 0084b720  Vector_InsertCount48Byte

/* AI name (med): grows vector of 48-byte elements and inserts value */

void Vector_InsertCount48Byte(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_54;
  undefined8 local_44;
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined4 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5e8f0;
  local_10 = ExceptionList;
  uStack_54 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_3c = *(undefined4 *)(param_3 + 1);
  local_44 = *param_3;
  local_38 = *(undefined1 *)((int)param_3 + 0xc);
  local_37 = *(undefined1 *)((int)param_3 + 0xd);
  local_2c = param_3[3];
  local_34 = *(undefined4 *)(param_3 + 2);
  iVar3 = *(int *)(in_ECX + 4);
  local_24 = param_3[4];
  local_1c = *(undefined4 *)(param_3 + 5);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x30;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x30;
    }
    puVar1 = &uStack_54;
    if (0x5555555U - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x30;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0x5555555 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x30;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = Vec_CountStride30();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar4 = Range_CopyRecords24(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Array48_GetElementAt(uVar4,param_2,&local_44);
      Range_CopyRecords24(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x30;
      }
      if (iVar3 != 0) {
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x30 + iVar2;
      *(uint *)(in_ECX + 8) = (param_2 + iVar5) * 0x30 + iVar2;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0x30) < param_2) {
      Wrap_CopyRecords24(param_1,iVar3,param_2 * 0x30 + param_1);
      local_8 = 2;
      Array48_GetElementAt
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x30,&local_44);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x30;
      Array_CopyStride48(param_1,*(int *)(in_ECX + 8) + param_2 * -0x30,&local_44);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0x30;
    uVar4 = Wrap_CopyRecords24(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Wrap_FillRangeTriple(param_1,iVar2,iVar3);
    Array_CopyStride48(param_1,param_2 * 0x30 + param_1,&local_44);
  }
  ExceptionList = local_10;
  return;
}



// 0084b910  Catch_All@0084b910

void Catch_All_0084b910(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0084b91f  Catch_All@0084b91f

void Catch_All_0084b91f(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0084ba10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e934;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110418c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srSquad");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959704 = ctor_dtor(local_24,DAT_01279cd4,0x11,0x237,1,&DAT_00f55434,&LAB_0084b220,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084bb10  Vector48_InsertIterAt

/* AI guess (low): Vector_InsertIterAt48 - computes index from pointer then inserts
   AI name (med): computes index from pointer then inserts */

void Vector48_InsertIterAt(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x30 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x30;
  }
  Vector_InsertCount48Byte(param_2,1,param_3);
  *param_1 = iVar3 * 0x30 + *(int *)(in_ECX + 4);
  return;
}



// 0084bb80  Vector48_PushBack

/* AI name (med): appends 0x30-byte element, grows when full */

void Vector48_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x30) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x30))) {
    Vector48_InsertIterAt(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Copy_Range24NullCheck(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x30;
  return;
}



// 0084bc10  Vector48_PushRecordFlag

/* AI guess (low): Wrap_ForwardBb80 - Single forwarding call with flag
   AI name (high): builds record, pushes to vector */

void Vector48_PushRecordFlag(undefined4 *param_1,undefined1 param_2)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_23 = 0;
  local_20 = 0;
  local_8 = 0;
  local_18 = 0;
  local_24 = param_2;
  local_10 = 0;
  Vector48_PushBack(&local_30);
  return;
}



// 0084bc70  Vector48_PushRecordAndSubmit

/* AI guess (low): Init_RecordAndSubmit - builds record and calls FUN_0084bb80
   AI name (med): builds record and pushes to vector */

void Vector48_PushRecordAndSubmit(undefined4 *param_1,undefined1 param_2)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_23 = 0;
  local_20 = 0;
  local_8 = 0;
  local_18 = 0;
  local_24 = param_2;
  local_10 = 0;
  Vector48_PushBack(&local_30);
  return;
}



// 0084bce0  Shutdown_ReleaseGlobalObj6

/* AI name (med): releases global object via vtable slot 0 */

void Shutdown_ReleaseGlobalObj6(void)

{
  if (DAT_01959708 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959708)(1);
  }
  DAT_01959708 = (undefined4 *)0x0;
  return;
}



// 0084bd30  sr::teams_defend::vf43

void __thiscall sr::teams_defend::vf43(void)

{
  return;
}



// 0084bd90  sr::teams_defend::vf00

teams_defend * __thiscall sr::teams_defend::vf00(teams_defend *this,byte param_2)

{
  *(undefined ***)this = vftable;
  teams_State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084bdc0  sr::teams_defend::vf01

void __thiscall
sr::teams_defend::vf01(teams_defend *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959708);
  teams_State::vf01((teams_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084bdf0  gaia::State::vf02
// (thunk/external - skipped)

// 0084be00  Table_LookupValueById

/* AI name (med): Looks up value in table keyed by 16-bit id */

undefined4 Table_LookupValueById(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0084be50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e974;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011041ac,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teams_defend");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959708 = ctor_dtor(local_24,DAT_01959718,0x11,0x28a,2,&DAT_00f55664,&LAB_0084bd50,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084bf50  sr::teams_defend::vf3B

float10 __thiscall sr::teams_defend::vf3B(teams_defend *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar3 = 0;
  }
  iVar2 = Scene_CountMatching(1);
  if (((iVar2 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar3 + 0x388) != 4)) {
    return (float10)0;
  }
  return (float10)*(float *)(this + 0x2c);
}



// 0084bfd0  sr::teams_defend::vf42

float10 __thiscall sr::teams_defend::vf42(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  cVar1 = Tree_IsAncestorOf(DAT_019595bc);
  if (cVar1 != '\0') {
LAB_0084bfea:
    return (float10)0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_0195959c);
  if (cVar1 != '\0') {
    piVar2 = (int *)Handle_ResolveAtOffset0C();
    (**(code **)(*piVar2 + 0x198))();
    Handle_ResolveC();
    iVar3 = Table_LookupValueById();
    if (iVar3 != 0) {
      Table_LookupValueById(in_stack_00000010);
      cVar1 = List_AnyMatchesPredicate(in_stack_00000010);
      if (cVar1 != '\0') {
        return (float10)(in_stack_0000000c * 1.5);
      }
      goto LAB_0084bfea;
    }
  }
  cVar1 = Tree_IsAncestorOf(DAT_01279c54);
  if (cVar1 == '\0') {
    return (float10)in_stack_0000000c;
  }
  return (float10)(in_stack_0000000c * 1.5);
}



// 0084c0a0  Global_ReleaseSingleton

/* AI name (med): releases global holder then nulls it */

void Global_ReleaseSingleton(void)

{
  if (DAT_0195970c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195970c)(1);
  }
  DAT_0195970c = (undefined4 *)0x0;
  return;
}



// 0084c0f0  sr::teams_drawOut::vf42

float10 __thiscall sr::teams_drawOut::vf42(void)

{
  float in_stack_0000000c;
  
  return (float10)in_stack_0000000c;
}



// 0084c100  sr::teams_drawOut::vf43

void __thiscall sr::teams_drawOut::vf43(void)

{
  return;
}



// 0084c160  sr::teams_drawOut::vf00

teams_drawOut * __thiscall sr::teams_drawOut::vf00(teams_drawOut *this,byte param_2)

{
  *(undefined ***)this = vftable;
  teams_State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084c190  sr::teams_drawOut::vf01

void __thiscall
sr::teams_drawOut::vf01
          (teams_drawOut *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195970c);
  teams_State::vf01((teams_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084c1c0  gaia::State::vf02
// (thunk/external - skipped)

// 0084c1d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e9b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011041f0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teams_drawOut");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195970c = ctor_dtor(local_24,DAT_01959718,0x11,0x259,2,&DAT_00f557a0,&LAB_0084c120,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084c2d0  Global_ReleaseHandleH

/* AI name (med): same vtable delete and null pattern as 00536090 */

void Global_ReleaseHandleH(void)

{
  if (DAT_01959710 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959710)(1);
  }
  DAT_01959710 = (undefined4 *)0x0;
  return;
}



// 0084c320  sr::teams_cowboy::vf43

void __thiscall sr::teams_cowboy::vf43(void)

{
  return;
}



// 0084c380  sr::teams_cowboy::vf00

teams_cowboy * __thiscall sr::teams_cowboy::vf00(teams_cowboy *this,byte param_2)

{
  *(undefined ***)this = vftable;
  teams_State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084c3b0  sr::teams_cowboy::vf01

void __thiscall
sr::teams_cowboy::vf01(teams_cowboy *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959710);
  teams_State::vf01((teams_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084c3e0  gaia::State::vf02
// (thunk/external - skipped)

// 0084c3f0  sr::teams_cowboy::vf42

float10 __thiscall sr::teams_cowboy::vf42(void)

{
  char cVar1;
  float in_stack_0000000c;
  
  cVar1 = Tree_IsAncestorOf(DAT_019595bc);
  if (cVar1 != '\0') {
    return (float10)0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_0195959c);
  if (cVar1 != '\0') {
    return (float10)(in_stack_0000000c * 1.5);
  }
  cVar1 = Tree_IsAncestorOf(DAT_019595cc);
  if (cVar1 == '\0') {
    return (float10)in_stack_0000000c;
  }
  return (float10)(in_stack_0000000c + in_stack_0000000c);
}



// 0084c470  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104214,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teams_cowboy");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959710 = ctor_dtor(local_24,DAT_01959718,0x11,0x251,2,&DAT_00f558e0,&LAB_0084c340,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084c570  sr::teams_cowboy::vf3B

float10 __thiscall sr::teams_cowboy::vf3B(teams_cowboy *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar3 = 0;
  }
  iVar2 = Scene_CountMatching(1);
  if (((iVar2 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar3 + 0x388) != 2)) {
    return (float10)0;
  }
  return (float10)*(float *)(this + 0x2c);
}



// 0084c5f0  Global_ReleaseHandle

/* AI name (med): calls global object destructor and clears pointer */

void Global_ReleaseHandle(void)

{
  if (DAT_01959714 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959714)(1);
  }
  DAT_01959714 = (undefined4 *)0x0;
  return;
}



// 0084c640  sr::teams_flag::vf43

void __thiscall sr::teams_flag::vf43(void)

{
  return;
}



// 0084c6a0  sr::teams_flag::vf00

teams_flag * __thiscall sr::teams_flag::vf00(teams_flag *this,byte param_2)

{
  *(undefined ***)this = vftable;
  teams_State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084c6d0  sr::teams_flag::vf01

void __thiscall
sr::teams_flag::vf01(teams_flag *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959714);
  teams_State::vf01((teams_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084c700  gaia::State::vf02
// (thunk/external - skipped)

// 0084c710  sr::teams_flag::vf42

float10 __thiscall sr::teams_flag::vf42(void)

{
  char cVar1;
  float in_stack_0000000c;
  
  cVar1 = Tree_IsAncestorOf(DAT_019595bc);
  if (cVar1 != '\0') {
    return (float10)(in_stack_0000000c * 1.2);
  }
  cVar1 = Tree_IsAncestorOf(DAT_01959598);
  if (cVar1 == '\0') {
    cVar1 = Tree_IsAncestorOf(DAT_019595cc);
    if (cVar1 == '\0') {
      cVar1 = Tree_IsAncestorOf(DAT_019596dc);
      if (cVar1 == '\0') {
        return (float10)in_stack_0000000c;
      }
    }
  }
  return (float10)0;
}



// 0084c790  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ea34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104238,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teams_flag");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959714 = ctor_dtor(local_24,DAT_01959718,0x11,0x242,2,&DAT_00f55a20,&LAB_0084c660,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084c890  sr::teams_flag::vf3B

float10 __thiscall sr::teams_flag::vf3B(teams_flag *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar3 = 0;
  }
  iVar2 = Scene_CountMatching(1);
  if (((iVar2 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     ((*(int *)(iVar3 + 0x388) != 1 && (*(int *)(iVar3 + 0x388) != 3)))) {
    return (float10)0;
  }
  return (float10)*(float *)(this + 0x2c);
}



// 0084c920  Global_ReleaseObj1959718

/* AI guess (low): Unk_Leaf_0084c920 - Small leaf, no callees or strings
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959718(void)

{
  if (DAT_01959718 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959718)(1);
  }
  DAT_01959718 = (undefined4 *)0x0;
  return;
}



// 0084c940  sr::teams_State::ctor_dtor

void __thiscall sr::teams_State::ctor_dtor(teams_State *this)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  return;
}



// 0084c950  sr::teams_State::vf43

void __thiscall sr::teams_State::vf43(void)

{
  return;
}



// 0084c970  sr::teams_State::vf00

teams_State * __thiscall sr::teams_State::vf00(teams_State *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084c9a0  sr::teams_State::vf01

void __thiscall
sr::teams_State::vf01(teams_State *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959718);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 0084c9d0  gaia::State::vf02
// (thunk/external - skipped)

// 0084c9e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ea74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104258,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teams_State");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959718 = ctor_dtor(local_24,DAT_01279d74,0x11,0x23f,2,&DAT_00f55b5c,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084cae0  sr::teams_State::ctor_dtor

teams_State * __thiscall sr::teams_State::ctor_dtor(teams_State *this,undefined4 param_2)

{
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x40) = 0;
  return this;
}



// 0084cb00  sr::teams_defend::vf35

void __thiscall sr::teams_defend::vf35(teams_defend *this,int param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)(this + 0x40) = 0;
    gaia::State_Migrate::vf35();
    return;
  }
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_2 + 4);
  gaia::State_Migrate::vf35();
  return;
}



// 0084cb30  sr::teams_State::vf42

float10 __thiscall sr::teams_State::vf42(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float in_stack_0000000c;
  float *in_stack_00000010;
  
  bVar1 = true;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if (((*in_stack_00000010 != DAT_01279cdc) || (in_stack_00000010[1] != DAT_01279ce0)) ||
     (in_stack_00000010[2] != DAT_01279ce4)) {
    iVar3 = Handle_ResolveAtOffset0C();
    if (iVar3 != 0) {
      cVar2 = Tree_IsAncestorOf(DAT_019595cc);
      if (cVar2 == '\0') {
        piVar4 = (int *)Handle_ResolveAtOffset0C();
        (**(code **)(*piVar4 + 0x200))();
        Cache_ReclaimStaleNodes();
        iVar3 = Cache_FindNextEntry();
        if (iVar3 != 0) {
          do {
            Pool_ReleaseNodes();
            fVar5 = (float10)(**(code **)(*piVar4 + 0x15c))();
            cVar2 = Obj_TestRadiusSubobject84(in_stack_00000010,(float)fVar5);
            if (cVar2 != '\0') {
              bVar1 = false;
            }
            iVar3 = Cache_FindNextEntry();
          } while (iVar3 != 0);
          if (bVar1) {
            return (float10)(in_stack_0000000c * 0.5);
          }
        }
      }
    }
  }
  return (float10)in_stack_0000000c;
}



// 0084cca0  Global_ReleaseSingletonG

/* AI name (med): Calls global release vtable slot and nulls pointer */

void Global_ReleaseSingletonG(void)

{
  if (DAT_0195971c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195971c)(1);
  }
  DAT_0195971c = (undefined4 *)0x0;
  return;
}



// 0084cdc0  sr::teamp_search::vf00

teamp_search * __thiscall sr::teamp_search::vf00(teamp_search *this,byte param_2)

{
  *(undefined ***)this = vftable;
  teamp_State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084cdf0  sr::teamp_search::vf01

void __thiscall
sr::teamp_search::vf01(teamp_search *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195971c);
  teamp_State::vf01((teamp_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084ce20  gaia::State::vf02
// (thunk/external - skipped)

// 0084ce90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5eab4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110425c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teamp_search");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195971c = ctor_dtor(local_24,DAT_01959738,0x11,0x25d,2,&DAT_00f55c94,&LAB_0084cd80,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084cf90  sr::teamp_search::vf3B

float10 __thiscall sr::teamp_search::vf3B(teamp_search *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar3 = 0;
  }
  iVar2 = Count_EntriesNotMatching(1);
  if (((iVar2 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar3 + 0x208) != 10)) {
    return (float10)0;
  }
  return (float10)*(float *)(this + 0x2c);
}



// 0084d060  Buffer_ResetFields_F

/* AI name (med): frees buffer and zeroes three fields, duplicate */

void Buffer_ResetFields_F(void)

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



// 0084d0a0  Obj_FreeAndClearThree9

/* AI name (med): frees pointer at +4, zeroes three fields */

void Obj_FreeAndClearThree9(void)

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



// 0084d0d0  sr::teamp_search::vf36

void __thiscall sr::teamp_search::vf36(teamp_search *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_3e [2];
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5ead8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  gaia::State_nullLower::vf36((State_nullLower *)this,DAT_01106d90 ^ (uint)(auStack_3e + -10));
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    Scene_FlushPendingEntries(2);
    iVar2 = Cache_FindNextEntry();
  }
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  local_c = 0;
  Obj_CollectListIntoVector(local_28);
  puVar1 = local_20;
  for (puVar4 = local_24; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    uVar3 = List_GetNthValidEntry(0);
    (**(code **)(*(int *)*puVar4 + 0x1a0))(uVar3);
  }
  if (local_24 != (undefined4 *)0x0) {
    Mem_FreeOrRelease(local_24,DAT_011e86d8);
  }
  ExceptionList = local_14;
  return;
}



// 0084d200  Global_ReleaseObject_1959720

/* AI name (med): vtable dtor on global then null */

void Global_ReleaseObject_1959720(void)

{
  if (DAT_01959720 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959720)(1);
  }
  DAT_01959720 = (undefined4 *)0x0;
  return;
}



// 0084d2b0  sr::teamp_feint::vf00

teamp_feint * __thiscall sr::teamp_feint::vf00(teamp_feint *this,byte param_2)

{
  *(undefined ***)this = vftable;
  teamp_State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084d2e0  sr::teamp_feint::vf01

void __thiscall
sr::teamp_feint::vf01(teamp_feint *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959720);
  teamp_State::vf01((teamp_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084d310  gaia::State::vf02
// (thunk/external - skipped)

// 0084d320  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5eb24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011042a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teamp_feint");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959720 = ctor_dtor(local_24,DAT_01959738,0x11,0x25b,2,&DAT_00f55dc8,&LAB_0084d270,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084d420  sr::teamp_feint::vf3B

float10 __thiscall sr::teamp_feint::vf3B(teamp_feint *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar3 = 0;
  }
  iVar2 = Count_EntriesNotMatching(1);
  if (((iVar2 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar3 + 0x208) != 0xb)) {
    return (float10)0;
  }
  return (float10)*(float *)(this + 0x2c);
}



// 0084d4a0  sr::teamp_feint::vf36

void __thiscall sr::teamp_feint::vf36(teamp_feint *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_3e [2];
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5eb48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  gaia::State_nullLower::vf36((State_nullLower *)this,DAT_01106d90 ^ (uint)(auStack_3e + -10));
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    Scene_FlushPendingEntries(2);
    iVar2 = Cache_FindNextEntry();
  }
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  local_c = 0;
  Obj_CollectListIntoVector(local_28);
  puVar1 = local_20;
  for (puVar4 = local_24; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    uVar3 = List_GetNthValidEntry(0);
    (**(code **)(*(int *)*puVar4 + 0x1a0))(uVar3);
  }
  if (local_24 != (undefined4 *)0x0) {
    Mem_FreeOrRelease(local_24,DAT_011e86d8);
  }
  ExceptionList = local_14;
  return;
}



// 0084d5d0  Global_ReleaseSingleton_1959724

/* AI name (med): Releases global object via vtable slot 0, nulls it */

void Global_ReleaseSingleton_1959724(void)

{
  if (DAT_01959724 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959724)(1);
  }
  DAT_01959724 = (undefined4 *)0x0;
  return;
}



// 0084d8a0  sr::teamp_defend::vf00

teamp_defend * __thiscall sr::teamp_defend::vf00(teamp_defend *this,byte param_2)

{
  *(undefined ***)this = vftable;
  teamp_State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084d8d0  sr::teamp_defend::vf01

void __thiscall
sr::teamp_defend::vf01(teamp_defend *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959724);
  teamp_State::vf01((teamp_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084d900  gaia::State::vf02
// (thunk/external - skipped)

// 0084d9c0  Fill_DwordRangeValue

/* AI name (high): stores one value across destination range */

void Fill_DwordRangeValue(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0084da90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5eb94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011042c4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teamp_defend");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959724 = ctor_dtor(local_24,DAT_01959738,0x11,599,2,&DAT_00f55efc,&LAB_0084d860,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084db90  sr::teamp_defend::vf3B

float10 __thiscall sr::teamp_defend::vf3B(teamp_defend *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar3 = 0;
  }
  iVar2 = Count_EntriesNotMatching(1);
  if (((iVar2 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (3 < *(int *)(iVar3 + 0x208) - 6U)) {
    return (float10)0;
  }
  return (float10)*(float *)(this + 0x2c);
}



// 0084dc20  sr::teamp_defend::vf32

undefined1 __thiscall sr::teamp_defend::vf32(void)

{
  char cVar1;
  
  cVar1 = gaia::State_nullLower::vf32();
  if (cVar1 == '\0') {
    return 0;
  }
  Handle_ResolveEntityPtr();
  return 1;
}



// 0084dca0  w_memmove_s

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



// 0084ddd0  Level_ProcessEntityList

/* AI guess (low): Level_ProcessEntityList - iterates entity lists, calls per-entry helpers
   AI name (med): iterates entity lists, calls per-entry helpers */

void Level_ProcessEntityList(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_20 [4];
  float local_1c;
  undefined1 local_14 [16];
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    Obj_ComputeBoundsMinMax(iVar1);
    iVar1 = Pool_ReleaseInactiveNodes();
    if (iVar1 != 0) {
      Cache_ReclaimStaleNodes();
      iVar1 = Cache_FindNextEntry();
      while (iVar1 != 0) {
        Pool_ReleaseNodes();
        uVar3 = 0;
        uVar2 = Pool_PopVec3(local_14);
        Vec_ConvertWithLookup(local_20,iVar1,uVar2,uVar3);
        local_1c = local_1c + 0.25;
        Vector48_PushRecordAndSubmit(local_20,1);
        iVar1 = Cache_FindNextEntry();
      }
    }
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// 0084df50  w_memmove_s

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



// 0084df90  Memcpy_DwordsLoop

/* AI name (med): Copies count dwords from source in a plain loop */

undefined4 * Memcpy_DwordsLoop(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0084dfc0  Vec_InsertElementsAtB

/* AI name (med): Length check, memmove insert of elements */

void Vec_InsertElementsAtB(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Memcpy_DwordsLoop(uVar2,param_2,&param_3);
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
      Memcpy_DwordsLoop(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                        &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Fill_DwordRangeValue(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Fill_DwordRangeValue(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 0084e180  Vec_InsertAtIndexOut

/* AI guess (low): Wrap_Call_0084dfc0 - Thin wrapper around one helper
   AI name (med): inserts element, returns indexed address */

void Vec_InsertAtIndexOut(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertElementsAtB(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0084e1d0  Obj_InitFromTriple

/* AI name (med): allocates buffer, copies three dwords from source */

void Obj_InitFromTriple(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  in_ECX[4] = uVar1;
  in_ECX[5] = 0;
  in_ECX[6] = 0xffffffff;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 0084e260  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011042c4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar3[3] = 0;
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  iVar1 = *(int *)(in_ECX + 0x3a0);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x3a8) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x3a4) - iVar1 >> 2)
     )) {
    param_1 = puVar3;
    Vec_InsertLengthChecked(*(undefined4 *)(in_ECX + 0x3a4),1,&param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x3a4);
  *puVar2 = puVar3;
  *(undefined4 **)(in_ECX + 0x3a4) = puVar2 + 1;
  return;
}



// 0084e320  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ebbb;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  puVar4 = (undefined4 *)Mem_AllocWithTlsHeap(0x1c,DAT_011e86d8);
  if (puVar4 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011042c4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar5 = ctor_dtor(uVar3);
  puVar4[4] = uVar5;
  puVar4[5] = 0;
  puVar4[6] = 0xffffffff;
  *puVar4 = *param_1;
  local_4 = 0xffffffff;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  iVar1 = *(int *)(in_ECX + 0x3b0);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x3b8) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x3b4) - iVar1 >> 2)
     )) {
    param_1 = puVar4;
    Vec_InsertElementsAtB(*(undefined4 *)(in_ECX + 0x3b4),1,&param_1);
    ExceptionList = local_c;
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x3b4);
  *puVar2 = puVar4;
  *(undefined4 **)(in_ECX + 0x3b4) = puVar2 + 1;
  ExceptionList = local_c;
  return;
}



// 0084e440  Scene_ClearEntryLists

/* AI guess (low): Scene_ClearEntryLists - Destroys entries in two buffers, early exit when lists
   are empty
   AI name (med): destroys entries in two buffers */

void Scene_ClearEntryLists(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    iVar3 = 0;
  }
  uVar2 = *(uint *)(iVar3 + 0x24c) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  if ((((&g_HandleTable_check)[uVar2 * 2] != *(int *)(iVar3 + 0x24c)) || (iVar1 == 0)) ||
     ((*(int *)(iVar1 + 0x3c) == *(int *)(iVar1 + 0x40) &&
      (*(int *)(iVar1 + 0x2c) == *(int *)(iVar1 + 0x30))))) {
    Level_ProcessEntityList();
    return;
  }
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    iVar3 = *(int *)(iVar1 + 0x40);
    for (iVar4 = *(int *)(iVar1 + 0x3c); iVar4 != iVar3; iVar4 = iVar4 + 0xc) {
      std::bad_alloc::ctor_dtor(iVar4);
    }
    iVar3 = *(int *)(iVar1 + 0x30);
    for (iVar4 = *(int *)(iVar1 + 0x2c); iVar4 != iVar3; iVar4 = iVar4 + 0xc) {
      std::bad_alloc::ctor_dtor(iVar4);
    }
    iVar3 = Cache_FindNextEntry();
  }
  return;
}



// 0084e570  sr::teamp_defend::vf36

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __thiscall sr::teamp_defend::vf36(teamp_defend *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_46 [2];
  undefined4 local_40;
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5ebe8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  iVar6 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar6 = 0;
  }
  gaia::State_nullLower::vf36((State_nullLower *)this,DAT_01106d90 ^ (uint)(auStack_46 + -10));
  local_40 = 0;
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  local_c = 0;
  Obj_CollectListIntoVector(local_28);
  puVar1 = local_20;
  for (puVar5 = local_24; puVar5 != puVar1; puVar5 = puVar5 + 1) {
    uVar2 = List_GetNthValidEntry(0);
    (**(code **)(*(int *)*puVar5 + 0x1a0))(uVar2);
  }
  switch(*(undefined4 *)(iVar6 + 0x208)) {
  case 6:
  case 9:
    goto code_r0x0084e692;
  case 7:
  case 8:
    uVar3 = *(uint *)(iVar6 + 0x24c) & 0xffff;
    if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(iVar6 + 0x24c)) &&
       ((&g_HandleTable)[uVar3 * 2] != 0)) {
      local_40 = 4;
      goto LAB_0084e6a4;
    }
code_r0x0084e692:
    local_40 = 2;
    goto LAB_0084e6a4;
  default:
LAB_0084e6a4:
    Cache_ReclaimStaleNodes();
    iVar4 = Cache_FindNextEntry();
    while (iVar4 != 0) {
      Pool_ReleaseNodes();
      Scene_FlushPendingEntries(local_40);
      iVar4 = Cache_FindNextEntry();
    }
    if (*(int *)(iVar6 + 0x208) - 6U < 4) {
      Scene_ClearEntryLists();
    }
    if (local_24 != (undefined4 *)0x0) {
      Mem_FreeOrRelease(local_24,DAT_011e86d8);
    }
    ExceptionList = local_14;
    return;
  }
}



// 0084e740  Singleton_ReleaseDAT_01959728

/* AI name (med): releases global DAT_01959728 via vtable */

void Singleton_ReleaseDAT_01959728(void)

{
  if (DAT_01959728 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959728)(1);
  }
  DAT_01959728 = (undefined4 *)0x0;
  return;
}



// 0084e7f0  sr::teamp_capture::vf00

teamp_capture * __thiscall sr::teamp_capture::vf00(teamp_capture *this,byte param_2)

{
  *(undefined ***)this = vftable;
  teamp_State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084e820  sr::teamp_capture::vf01

void __thiscall
sr::teamp_capture::vf01
          (teamp_capture *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959728);
  teamp_State::vf01((teamp_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084e850  gaia::State::vf02
// (thunk/external - skipped)

// 0084e860  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ec34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011042e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teamp_capture");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959728 = ctor_dtor(local_24,DAT_01959738,0x11,0x255,2,&DAT_00f56030,&LAB_0084e7b0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084e960  sr::teamp_capture::vf3B

float10 __thiscall sr::teamp_capture::vf3B(teamp_capture *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar3 = 0;
  }
  iVar2 = Count_EntriesNotMatching(1);
  if (((iVar2 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar3 + 0x208) != 5)) {
    return (float10)0;
  }
  return (float10)*(float *)(this + 0x2c);
}



// 0084e9e0  sr::teamp_capture::vf36

void __thiscall sr::teamp_capture::vf36(teamp_capture *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_3e [2];
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5ec58;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  gaia::State_nullLower::vf36((State_nullLower *)this,DAT_01106d90 ^ (uint)(auStack_3e + -10));
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    Scene_FlushPendingEntries(2);
    iVar2 = Cache_FindNextEntry();
  }
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  local_c = 0;
  Obj_CollectListIntoVector(local_28);
  puVar1 = local_20;
  for (puVar4 = local_24; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    uVar3 = List_GetNthValidEntry(0);
    (**(code **)(*(int *)*puVar4 + 0x1a0))(uVar3);
  }
  if (local_24 != (undefined4 *)0x0) {
    Mem_FreeOrRelease(local_24,DAT_011e86d8);
  }
  ExceptionList = local_14;
  return;
}



// 0084eb10  Cleanup_DeleteGlobalObj_195972c

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_195972c(void)

{
  if (DAT_0195972c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195972c)(1);
  }
  DAT_0195972c = (undefined4 *)0x0;
  return;
}



// 0084ebc0  sr::teamp_regroup::vf00

teamp_regroup * __thiscall sr::teamp_regroup::vf00(teamp_regroup *this,byte param_2)

{
  *(undefined ***)this = vftable;
  teamp_State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084ebf0  sr::teamp_regroup::vf01

void __thiscall
sr::teamp_regroup::vf01
          (teamp_regroup *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195972c);
  teamp_State::vf01((teamp_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084ec20  gaia::State::vf02
// (thunk/external - skipped)

// 0084ec30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5eca4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110430c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teamp_regroup");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195972c = ctor_dtor(local_24,DAT_01959738,0x11,0x253,2,&DAT_00f56168,&LAB_0084eb80,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084ed30  sr::teamp_regroup::vf3B

float10 __thiscall sr::teamp_regroup::vf3B(teamp_regroup *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar3 = 0;
  }
  iVar2 = Count_EntriesNotMatching(1);
  if (((iVar2 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar3 + 0x208) != 4)) {
    return (float10)0;
  }
  return (float10)*(float *)(this + 0x2c);
}



// 0084edb0  sr::teamp_regroup::vf36

void __thiscall sr::teamp_regroup::vf36(void)

{
  int iVar1;
  
  gaia::State_nullLower::vf36();
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    Scene_FlushPendingEntries(2);
    Table_UpsertEntry(1,iVar1);
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// 0084ee60  sr::teamp_regroup::vf32

undefined4 __thiscall sr::teamp_regroup::vf32(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = gaia::State_nullLower::vf32();
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  if (iVar2 != 0) {
    do {
      Pool_ReleaseNodes();
      if (*(int *)(iVar2 + 0x388) != 2) {
        Scene_FlushPendingEntries(2);
        Table_UpsertEntry(1,iVar2);
      }
      iVar2 = Cache_FindNextEntry();
    } while (iVar2 != 0);
  }
  return 1;
}



// 0084ef20  Singleton_ReleaseDestroyI

/* AI name (med): releases global object via virtual slot */

void Singleton_ReleaseDestroyI(void)

{
  if (DAT_01959730 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959730)(1);
  }
  DAT_01959730 = (undefined4 *)0x0;
  return;
}



// 0084efd0  sr::teamp_flag::vf00

teamp_flag * __thiscall sr::teamp_flag::vf00(teamp_flag *this,byte param_2)

{
  *(undefined ***)this = vftable;
  teamp_State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084f000  sr::teamp_flag::vf01

void __thiscall
sr::teamp_flag::vf01(teamp_flag *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959730);
  teamp_State::vf01((teamp_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084f030  gaia::State::vf02
// (thunk/external - skipped)

// 0084f040  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ece4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104330,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teamp_flag");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959730 = ctor_dtor(local_24,DAT_01959738,0x11,0x263,2,&DAT_00f562a0,&LAB_0084ef90,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084f140  sr::teamp_flag::vf3B

float10 __thiscall sr::teamp_flag::vf3B(teamp_flag *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar3 = 0;
  }
  iVar2 = Count_EntriesNotMatching(1);
  if (((iVar2 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     ((*(int *)(iVar3 + 0x208) != 1 && (*(int *)(iVar3 + 0x208) != 2)))) {
    return (float10)0;
  }
  return (float10)*(float *)(this + 0x2c);
}



// 0084f1d0  sr::teamp_flag::vf32

undefined1 __thiscall sr::teamp_flag::vf32(teamp_flag *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a4 [48];
  undefined1 auStack_74 [48];
  undefined1 auStack_44 [64];
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar3 = 0;
  }
  cVar1 = gaia::State_nullLower::vf32();
  if (cVar1 == '\0') {
    return 0;
  }
  bVar6 = *(int *)(iVar3 + 0x208) == 1;
  iVar2 = List_GetNthValidEntry(0);
  iVar3 = List_GetNthValidEntry(1);
  if (bVar6) {
    if (*(int *)(iVar2 + 0x388) == 1) goto LAB_0084f283;
    uVar7 = 1;
  }
  else {
    if (*(int *)(iVar2 + 0x388) == 3) goto LAB_0084f283;
    uVar7 = 3;
  }
  Scene_FlushPendingEntries(uVar7);
  Table_UpsertEntry(0,iVar2);
LAB_0084f283:
  if (*(int *)(iVar3 + 0x388) != 2) {
    Scene_FlushPendingEntries(2);
    Table_UpsertEntry(1,iVar3);
  }
  if (bVar6) {
    iVar5 = Scene_CountMatching(1);
    if (iVar5 == 0) {
      (**(code **)(*DAT_0127905c + 0x25c))(0);
      piVar4 = (int *)HandleTable_Lookup();
      iVar5 = (**(code **)(*piVar4 + 0x8c))(auStack_74);
      uStack_c4 = *(undefined4 *)(iVar5 + 0x24);
      uStack_c0 = *(undefined4 *)(iVar5 + 0x28);
      uStack_bc = *(undefined4 *)(iVar5 + 0x2c);
      piVar4 = (int *)Find_NearestEntryByDistance(&uStack_c4);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x1a0))(iVar2);
      }
    }
    iVar2 = Scene_CountMatching(1);
    if (iVar2 < 2) {
      return 1;
    }
    (**(code **)(*DAT_0127905c + 0x25c))(0);
    piVar4 = (int *)HandleTable_Lookup();
    iVar2 = (**(code **)(*piVar4 + 0x8c))(auStack_44);
    uStack_b4 = *(undefined4 *)(iVar2 + 0x24);
    uStack_b0 = *(undefined4 *)(iVar2 + 0x28);
    uStack_ac = *(undefined4 *)(iVar2 + 0x2c);
    piVar4 = (int *)Scan_FindFarthestToPoint(&uStack_b4);
    if (piVar4 == (int *)0x0) {
      return 1;
    }
  }
  else {
    iVar3 = Scene_CountMatching(1);
    if (iVar3 < 2) {
      return 1;
    }
    (**(code **)(*DAT_0127905c + 0x25c))(0);
    piVar4 = (int *)HandleTable_Lookup();
    iVar3 = (**(code **)(*piVar4 + 0x8c))(auStack_a4);
    uStack_c0 = *(undefined4 *)(iVar3 + 0x24);
    uStack_bc = *(undefined4 *)(iVar3 + 0x28);
    uStack_b8 = *(undefined4 *)(iVar3 + 0x2c);
    piVar4 = (int *)Scan_FindFarthestToPoint(&uStack_c0);
    if (piVar4 == (int *)0x0) {
      return 1;
    }
    iVar3 = iVar2;
  }
  (**(code **)(*piVar4 + 0x1a0))(iVar3);
  return 1;
}



// 0084f420  Singleton_DestroyH

/* AI name (med): releases global object via vtable slot 0 */

void Singleton_DestroyH(void)

{
  if (DAT_01959734 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959734)(1);
  }
  DAT_01959734 = (undefined4 *)0x0;
  return;
}



// 0084f4d0  sr::teamp_cowboy::vf00

teamp_cowboy * __thiscall sr::teamp_cowboy::vf00(teamp_cowboy *this,byte param_2)

{
  *(undefined ***)this = vftable;
  teamp_State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084f500  sr::teamp_cowboy::vf01

void __thiscall
sr::teamp_cowboy::vf01(teamp_cowboy *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959734);
  teamp_State::vf01((teamp_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084f530  gaia::State::vf02
// (thunk/external - skipped)

// 0084f540  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ed24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104350,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teamp_cowboy");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959734 = ctor_dtor(local_24,DAT_01959738,0x11,0x24f,2,&DAT_00f563d4,&LAB_0084f490,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084f640  sr::teamp_cowboy::vf3B

float10 __thiscall sr::teamp_cowboy::vf3B(teamp_cowboy *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    iVar3 = 0;
  }
  iVar2 = Count_EntriesNotMatching(1);
  if (((iVar2 == 0) || (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 == '\0')) ||
     (*(int *)(iVar3 + 0x208) != 3)) {
    return (float10)0;
  }
  return (float10)*(float *)(this + 0x2c);
}



// 0084f6c0  sr::teamp_cowboy::vf36

void __thiscall sr::teamp_cowboy::vf36(teamp_cowboy *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_3e [2];
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5ed48;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  gaia::State_nullLower::vf36((State_nullLower *)this,DAT_01106d90 ^ (uint)(auStack_3e + -10));
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    Scene_FlushPendingEntries(2);
    iVar2 = Cache_FindNextEntry();
  }
  local_24 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  local_c = 0;
  Obj_CollectListIntoVector(local_28);
  puVar1 = local_20;
  for (puVar4 = local_24; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    uVar3 = List_GetNthValidEntry(0);
    (**(code **)(*(int *)*puVar4 + 0x1a0))(uVar3);
  }
  if (local_24 != (undefined4 *)0x0) {
    Mem_FreeOrRelease(local_24,DAT_011e86d8);
  }
  ExceptionList = local_14;
  return;
}



// 0084f7f0  Global_ReleaseSingleton_J

/* AI name (med): deletes global object via vtable, nulls global */

void Global_ReleaseSingleton_J(void)

{
  if (DAT_01959738 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959738)(1);
  }
  DAT_01959738 = (undefined4 *)0x0;
  return;
}



// 0084f810  sr::teamp_State::ctor_dtor

void __thiscall sr::teamp_State::ctor_dtor(teamp_State *this)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  return;
}



// 0084f840  sr::teamp_State::vf00

teamp_State * __thiscall sr::teamp_State::vf00(teamp_State *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084f870  sr::teamp_State::vf01

void __thiscall
sr::teamp_State::vf01(teamp_State *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959738);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 0084f8a0  gaia::State::vf02
// (thunk/external - skipped)

// 0084f8b0  sr::teamp_search::vf35

void __thiscall sr::teamp_search::vf35(teamp_search *this,int param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)(this + 0x40) = 0;
    gaia::State_Migrate::vf35();
    return;
  }
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_2 + 4);
  gaia::State_Migrate::vf35();
  return;
}



// 0084f8e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ed94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104374,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teamp_State");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959738 = ctor_dtor(local_24,DAT_01279d74,0x11,0x241,2,&DAT_00f56508,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0084f9e0  sr::teamp_State::ctor_dtor

teamp_State * __thiscall sr::teamp_State::ctor_dtor(teamp_State *this,undefined4 param_2)

{
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x40) = 0;
  return this;
}



// 0084fa20  Global_ReleaseSingleton3

/* AI name (med): release vfunc on global object, clears pointer */

void Global_ReleaseSingleton3(void)

{
  if (DAT_0195973c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195973c)(1);
  }
  DAT_0195973c = (undefined4 *)0x0;
  return;
}



// 0084fa40  sr::teame_ctfDefend::ctor_dtor

void __thiscall sr::teame_ctfDefend::ctor_dtor(teame_ctfDefend *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5edc3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  Node_UnlinkAndDelete(uVar1);
  local_4 = local_4 & 0xffffff00;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  teame_State::ctor_dtor((teame_State *)this);
  ExceptionList = local_c;
  return;
}



// 0084fac0  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 0084fad0  sr::teame_ctfDefend::vf33

void __thiscall sr::teame_ctfDefend::vf33(void)

{
  return;
}



// 0084fb20  sr::teame_ctfDefend::vf00

teame_ctfDefend * __thiscall sr::teame_ctfDefend::vf00(teame_ctfDefend *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0084fb50  sr::teame_ctfDefend::vf01

void __thiscall
sr::teame_ctfDefend::vf01
          (teame_ctfDefend *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195973c);
  teame_State::vf01((teame_State *)this,param_2,uVar1,param_4);
  return;
}



// 0084fb80  gaia::State::vf02
// (thunk/external - skipped)

// 0084fb90  sr::teame_ctfDefend::vf36

void __thiscall sr::teame_ctfDefend::vf36(teame_ctfDefend *this)

{
  *(undefined4 *)(this + 100) = 0;
  this[0xb1] = (teame_ctfDefend)0x0;
  this[0xb3] = (teame_ctfDefend)0x0;
  this[0xb0] = (teame_ctfDefend)0x1;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 0x9c) = DAT_01279040;
  *(undefined4 *)(this + 0xa0) = DAT_01279044;
  *(undefined4 *)(this + 0xa4) = DAT_01279048;
  this[0xb7] = (teame_ctfDefend)0x0;
  this[0xb8] = (teame_ctfDefend)0x0;
  gaia::State_nullLower::vf36();
  return;
}



// 0084fc80  Pool_RebuildChildSlots

/* AI guess (low): Pool_RebuildChildSlots - rebuilds child slot list from pool queries
   AI name (med): rebuilds child slot list from pool queries */

void Pool_RebuildChildSlots(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_4 [4];
  
  iVar1 = Count_EntriesByFlags(1,0);
  if (iVar1 != 0) {
    piVar2 = (int *)List_GetNthValidEntry(0);
    List_GetNthValidEntry(1);
    piVar3 = (int *)List_GetNthValidEntry(2);
    List_GetNthValidEntry(3);
    List_GetNthValidEntry(4);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar4 = Queue_PopFiltered(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar1 = Count_EntriesNotMatching(1);
    }
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar4 = Queue_PopFiltered(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar1 = Count_EntriesNotMatching(1);
    }
    Net_ProcessPendingPairs(piVar3,3,4,0);
    iVar1 = Count_EntriesNotMatching(1);
    if (0 < iVar1) {
      iVar5 = Count_EntriesByFlags(1,1);
      iVar1 = (int)((float)iVar5 * 0.5 + 0.5);
      if (iVar1 < 2) {
        iVar1 = 2;
      }
      if (iVar5 < iVar1) {
        iVar1 = iVar5;
      }
      iVar5 = Count_EntriesNotMatching(1);
      while (((iVar5 < iVar1 && (iVar5 = Count_EntriesNotMatching(1), 0 < iVar5)) &&
             (iVar5 = Actor_FindNearestByFilter(in_ECX + 0x90,1), iVar5 != 0))) {
        (**(code **)(*piVar2 + 0x13c))(iVar5);
        iVar5 = Count_EntriesNotMatching(1);
      }
    }
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar1 = Count_EntriesNotMatching(1);
    if (0 < iVar1) {
      uVar4 = List_GetNthValidEntry(0);
      iVar1 = Wrap_Forward008586a0(uVar4,auStack_4,1);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x84) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        uVar4 = **(undefined4 **)(iVar1 + 0x2c);
        *(undefined4 *)(in_ECX + 0x84) = uVar4;
        Obj_ConstructAndReset(uVar4);
      }
    }
    iVar1 = Count_EntriesNotMatching(1);
    if (0 < iVar1) {
      uVar4 = List_GetNthValidEntry(0);
      iVar1 = Ai_CollectCandidatesNoScale(uVar4,0);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x7c) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        *(int *)(in_ECX + 0x7c) = iVar1;
        Obj_ConstructAndReset(iVar1);
      }
    }
    iVar1 = Count_EntriesNotMatching(1);
    if (0 < iVar1) {
      uVar4 = List_GetNthValidEntry(0);
      iVar1 = Ai_CollectCandidatesNoScale(uVar4,0);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x80) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        *(int *)(in_ECX + 0x80) = iVar1;
        Obj_ConstructAndReset(iVar1);
      }
    }
    iVar1 = Count_EntriesNotMatching(1);
    if (0 < iVar1) {
      uVar4 = List_GetNthValidEntry(0);
      iVar1 = Ai_CollectCandidatesNoScale(uVar4,0);
      if (iVar1 == 0) {
        *(undefined4 *)(in_ECX + 0x88) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x54);
      }
      else {
        *(int *)(in_ECX + 0x88) = iVar1;
        Obj_ConstructAndReset(iVar1);
      }
    }
    iVar1 = Count_EntriesNotMatching(1);
    if (0 < iVar1) {
      uVar4 = List_GetNthValidEntry(0);
      iVar1 = Ai_CollectCandidatesNoScale(uVar4,0);
      if (iVar1 != 0) {
        *(int *)(in_ECX + 0x8c) = iVar1;
        Obj_ConstructAndReset(iVar1);
        *(undefined4 *)(in_ECX + 100) = 3;
        return;
      }
      *(undefined4 *)(in_ECX + 0x8c) = 0;
      std::bad_alloc::ctor_dtor(in_ECX + 0x54);
    }
    *(undefined4 *)(in_ECX + 100) = 3;
  }
  return;
}



// 00850020  sr::teame_ctfDefend::vf3B

float10 __thiscall sr::teame_ctfDefend::vf3B(teame_ctfDefend *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    piVar5 = (int *)0x0;
  }
  iVar3 = Count_EntriesByFlags(1,0);
  piVar1 = DAT_0127905c;
  if (((iVar3 != 0) && (cVar2 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar2 != '\0')) &&
     (this[0xb2] != (teame_ctfDefend)0x0)) {
    cVar2 = Tree_IsAncestorOf(DAT_0195417c);
    if (cVar2 != '\0') {
LAB_008500a8:
      return (float10)*(float *)(this + 0x2c);
    }
    cVar2 = Tree_IsAncestorOf(DAT_01954164);
    if ((cVar2 != '\0') && (this[0xb1] != (teame_ctfDefend)0x0)) {
      uVar4 = (**(code **)(*piVar1 + 0x288))();
      Class_SetHandle(uVar4);
      uVar4 = (**(code **)(*piVar5 + 0x154))();
      cVar2 = Table_CheckEntryFlag(uVar4);
      if (cVar2 != '\0') goto LAB_008500a8;
    }
  }
  return (float10)0;
}



// 00850110  Obj_ResetTo1IfZero

/* AI guess (low): Obj_ResetTo1IfZero - vtable call then sets 1.0 when helper returns zero
   AI name (med): vtable call, sets 1.0 when helper zero */

void Obj_ResetTo1IfZero(void)

{
  int iVar1;
  int in_ECX;
  
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar1 = Handle_FindMatchingEntry(in_ECX + 0x9c,0,0);
  if (iVar1 == 0) {
    Handle_FindMatchingEntry(in_ECX + 0x9c,0x3f800000,0);
  }
  return;
}



// 00850160  Ai_BeginTimedState

/* AI guess (low): Unk_InitWithStruct - Calls init helpers with struct
   AI guess (low): Ai_BeginTimedState - sets fields and timestamp, calls init helpers
   AI name (med): Sets fields and timestamp, calls init helpers */

void Ai_BeginTimedState(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = Count_EntriesByFlags(1,0);
  if (iVar2 != 0) {
    List_GetNthValidEntry(2);
    Pending_FlushAndClear();
    std::bad_alloc::ctor_dtor(param_2);
    *(undefined4 *)(in_ECX + 0xbc) = param_2;
    *(undefined1 *)(in_ECX + 0xb4) = *(undefined1 *)(in_ECX + 0xb1);
    *(undefined4 *)(in_ECX + 0xdc) = param_3;
    *(undefined1 *)(in_ECX + 0xb5) = param_4;
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    *(undefined1 *)(in_ECX + 0xb8) = 1;
    *(undefined8 *)(in_ECX + 200) = uVar1;
  }
  return;
}



// 00850220  Ai_TryResetAfterTimeout

/* AI guess (low): Ai_TryResetAfterTimeout - Checks flags and 30-second timer, then resets state
   AI name (med): flags and 30-second timer, then reset */

void Ai_TryResetAfterTimeout(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Count_EntriesByFlags(1,0);
  if (iVar1 == 0) {
    return;
  }
  List_GetNthValidEntry(2);
  if (*(int *)(in_ECX + 0xbc) == 0) goto LAB_008502ef;
  iVar1 = Count_EntriesByFlags(1,0);
  if (iVar1 == 0) {
    return;
  }
  List_GetNthValidEntry(0);
  if (*(char *)(in_ECX + 0xb4) == '\0') {
LAB_008502c1:
    if (*(char *)(in_ECX + 0xb1) != '\0') goto LAB_008502ef;
  }
  else {
    if (*(char *)(in_ECX + 0xb1) == '\0') goto LAB_008502ef;
    if (*(char *)(in_ECX + 0xb4) == '\0') goto LAB_008502c1;
  }
  if (*(char *)(in_ECX + 0xb5) != '\0') {
    return;
  }
  if (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 200) <= 30.0) {
    return;
  }
LAB_008502ef:
  Pending_FlushAndClear();
  *(undefined1 *)(in_ECX + 0xb8) = 0;
  return;
}



// 00850310  Ai_BuildTargetLists

/* AI guess (low): Unk_AllocAndPopulate - Allocation and population with several helpers
   AI guess (low): Ai_BuildTargetLists - allocation and population with helpers
   AI name (med): Allocation and population of target lists with helpers */

void Ai_BuildTargetLists(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  undefined1 auStack_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ede8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Count_EntriesByFlags(1,0);
  if (iVar1 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    Vec_AppendFromList(local_1c);
    iVar6 = local_14;
    for (iVar1 = local_18; iVar1 != iVar6; iVar1 = iVar1 + 4) {
      Obj_SetPtrField284(0);
    }
    local_4 = 0xffffffff;
    if (local_18 != 0) {
      Mem_FreeOrRelease(local_18,DAT_011e86d8);
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    piVar2 = (int *)List_GetNthValidEntry(0);
    piVar3 = (int *)List_GetNthValidEntry(1);
    piVar4 = (int *)List_GetNthValidEntry(2);
    List_GetNthValidEntry(3);
    List_GetNthValidEntry(4);
    std::bad_alloc::ctor_dtor(7);
    std::bad_alloc::ctor_dtor(7);
    std::bad_alloc::ctor_dtor(3);
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar5 = Queue_PopFiltered(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = Count_EntriesNotMatching(1);
    }
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar5 = Queue_PopFiltered(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = Count_EntriesNotMatching(1);
    }
    Net_ProcessPendingPairs(piVar4,3,4,0);
    iVar1 = Count_EntriesNotMatching(1);
    if (((iVar1 != 0) || (iVar1 = Count_EntriesNotMatching(1), iVar1 != 0)) ||
       (iVar1 = Count_EntriesNotMatching(1), iVar1 != 0)) {
      uVar5 = List_GetNthValidEntry(0);
      (**(code **)(*DAT_0127905c + 0x100))();
      iVar6 = Wrap_CollectWeightedAt50(uVar5,auStack_20,1);
      iVar1 = Count_EntriesByFlags(1,1);
      if (iVar6 == 0) {
        *(undefined4 *)(in_ECX + 0x68) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x44);
        iVar8 = iVar1 / 2;
        iVar7 = Count_EntriesNotMatching(1);
        if (0 < iVar7) {
          iVar7 = Count_EntriesNotMatching(1);
          if (iVar8 < 1) {
            iVar8 = 1;
          }
          else if (iVar7 < iVar8) {
            iVar8 = iVar7;
          }
        }
      }
      else {
        uVar5 = **(undefined4 **)(iVar6 + 0x2c);
        *(undefined4 *)(in_ECX + 0x68) = uVar5;
        Obj_ConstructAndReset(uVar5);
        fVar9 = *(float *)(iVar6 + 0x20) * (float)iVar1;
        if ((float)*(int *)(iVar6 + 0x18) <= fVar9) {
          if ((float)*(int *)(iVar6 + 0x1c) < fVar9) {
            fVar9 = (float)*(int *)(iVar6 + 0x1c);
          }
        }
        else {
          fVar9 = (float)*(int *)(iVar6 + 0x18);
        }
        iVar8 = (int)fVar9;
        iVar7 = Count_EntriesNotMatching(1);
        if (0 < iVar7) {
          iVar7 = Count_EntriesNotMatching(1);
          if (iVar8 < 1) {
            iVar8 = 1;
          }
          else if (iVar7 < iVar8) {
            iVar8 = iVar7;
          }
        }
        Obj_ConstructAndReset(uVar5);
        Obj_ConstructAndReset(uVar5);
      }
      iVar7 = Count_EntriesNotMatching(1);
      while ((iVar7 < iVar8 && (iVar7 = Count_EntriesNotMatching(1), 0 < iVar7))) {
        uVar5 = Queue_PopFiltered(1);
        (**(code **)(*piVar2 + 0x13c))(uVar5);
        iVar7 = Count_EntriesNotMatching(1);
      }
      iVar6 = Wrap_FindMatchingAt50(iVar6);
      if (iVar6 == 0) {
        *(undefined4 *)(in_ECX + 0x6c) = 0;
        std::bad_alloc::ctor_dtor(in_ECX + 0x44);
        iVar1 = iVar1 / 2;
      }
      else {
        uVar5 = **(undefined4 **)(iVar6 + 0x2c);
        *(undefined4 *)(in_ECX + 0x6c) = uVar5;
        Obj_ConstructAndReset(uVar5);
        fVar9 = *(float *)(iVar6 + 0x20) * (float)iVar1;
        if ((float)*(int *)(iVar6 + 0x18) <= fVar9) {
          if ((float)*(int *)(iVar6 + 0x1c) < fVar9) {
            fVar9 = (float)*(int *)(iVar6 + 0x1c);
          }
          iVar1 = (int)fVar9;
        }
        else {
          iVar1 = (int)(float)*(int *)(iVar6 + 0x18);
        }
      }
      iVar6 = Count_EntriesNotMatching(1);
      if (0 < iVar6) {
        iVar6 = Count_EntriesNotMatching(1);
        if (iVar1 < 0) {
          iVar1 = 0;
        }
        else if (iVar6 < iVar1) {
          iVar1 = iVar6;
        }
      }
      iVar6 = Count_EntriesNotMatching(1);
      while ((iVar6 < iVar1 && (iVar6 = Count_EntriesNotMatching(1), 0 < iVar6))) {
        uVar5 = Queue_PopFiltered(1);
        (**(code **)(*piVar3 + 0x13c))(uVar5);
        iVar6 = Count_EntriesNotMatching(1);
      }
      *(undefined4 *)(in_ECX + 100) = 1;
    }
  }
  ExceptionList = local_c;
  return;
}



// 008507b0  Ai_BuildCandidateSet

/* AI guess (low): Ai_BuildCandidateSet - builds candidate lists from helper calls, purpose unclear
   AI name (med): builds candidate lists from helper calls */

void Ai_BuildCandidateSet(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  undefined1 auStack_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ee18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Count_EntriesByFlags(1,0);
  if (iVar1 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    Vec_AppendFromList(local_1c);
    iVar6 = local_14;
    for (iVar1 = local_18; iVar1 != iVar6; iVar1 = iVar1 + 4) {
      Obj_SetPtrField284(0);
    }
    local_4 = 0xffffffff;
    if (local_18 != 0) {
      Mem_FreeOrRelease(local_18,DAT_011e86d8);
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    piVar2 = (int *)List_GetNthValidEntry(0);
    piVar3 = (int *)List_GetNthValidEntry(1);
    piVar4 = (int *)List_GetNthValidEntry(2);
    List_GetNthValidEntry(3);
    List_GetNthValidEntry(4);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    std::bad_alloc::ctor_dtor(8);
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar5 = Queue_PopFiltered(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = Count_EntriesNotMatching(1);
    }
    iVar1 = Count_EntriesNotMatching(1);
    while (0 < iVar1) {
      uVar5 = Queue_PopFiltered(0);
      (**(code **)(*piVar4 + 0x13c))(uVar5);
      iVar1 = Count_EntriesNotMatching(1);
    }
    Net_ProcessPendingPairs(piVar4,3,4,0);
    iVar1 = List_GetNthValidEntry(0);
    if (((iVar1 != 0) || (iVar1 = List_GetNthValidEntry(0), iVar1 != 0)) ||
       (iVar1 = List_GetNthValidEntry(0), iVar1 != 0)) {
      (**(code **)(*DAT_0127905c + 0x100))();
      iVar1 = Wrap_Forward008586a0(iVar1,auStack_20,1);
      if (iVar1 != 0) {
        uVar5 = **(undefined4 **)(iVar1 + 0x2c);
        *(undefined4 *)(in_ECX + 0x88) = uVar5;
        Obj_ConstructAndReset(uVar5);
        *(undefined4 *)(in_ECX + 0x8c) = uVar5;
        Obj_ConstructAndReset(uVar5);
      }
      iVar6 = Count_EntriesNotMatching(1);
      if (iVar6 != 0) {
        List_GetNthValidEntry(0);
        iVar6 = Count_EntriesByFlags(1,1);
        if (iVar1 == 0) {
          *(undefined4 *)(in_ECX + 0x7c) = 0;
          std::bad_alloc::ctor_dtor(in_ECX + 0x54);
          *(undefined4 *)(in_ECX + 0x84) = 0;
          std::bad_alloc::ctor_dtor(in_ECX + 0x54);
          iVar8 = iVar6 / 2;
        }
        else {
          uVar5 = **(undefined4 **)(iVar1 + 0x2c);
          *(undefined4 *)(in_ECX + 0x7c) = uVar5;
          Obj_ConstructAndReset(uVar5);
          *(undefined4 *)(in_ECX + 0x84) = uVar5;
          Obj_ConstructAndReset(uVar5);
          fVar9 = *(float *)(iVar1 + 0x20) * (float)iVar6;
          if ((float)*(int *)(iVar1 + 0x18) <= fVar9) {
            if ((float)*(int *)(iVar1 + 0x1c) < fVar9) {
              fVar9 = (float)*(int *)(iVar1 + 0x1c);
            }
            iVar8 = (int)fVar9;
          }
          else {
            iVar8 = (int)(float)*(int *)(iVar1 + 0x18);
          }
        }
        iVar7 = Count_EntriesNotMatching(1);
        if (iVar8 < 1) {
          iVar8 = 1;
        }
        else if (iVar7 < iVar8) {
          iVar8 = iVar7;
        }
        iVar7 = Count_EntriesNotMatching(1);
        while (iVar7 < iVar8) {
          uVar5 = Queue_PopFiltered(1);
          (**(code **)(*piVar2 + 0x13c))(uVar5);
          iVar7 = Count_EntriesNotMatching(1);
        }
        iVar1 = Wrap_FindMatchingAt60(iVar1);
        if (iVar1 == 0) {
          *(undefined4 *)(in_ECX + 0x80) = 0;
          std::bad_alloc::ctor_dtor(in_ECX + 0x54);
          iVar6 = iVar6 / 2;
        }
        else {
          uVar5 = **(undefined4 **)(iVar1 + 0x2c);
          *(undefined4 *)(in_ECX + 0x80) = uVar5;
          Obj_ConstructAndReset(uVar5);
          fVar9 = *(float *)(iVar1 + 0x20) * (float)iVar6;
          if ((float)*(int *)(iVar1 + 0x18) <= fVar9) {
            if ((float)*(int *)(iVar1 + 0x1c) < fVar9) {
              fVar9 = (float)*(int *)(iVar1 + 0x1c);
            }
            iVar6 = (int)fVar9;
          }
          else {
            iVar6 = (int)(float)*(int *)(iVar1 + 0x18);
          }
        }
        iVar1 = Count_EntriesNotMatching(1);
        if (iVar6 < 0) {
          iVar6 = 0;
        }
        else if (iVar1 < iVar6) {
          iVar6 = iVar1;
        }
        iVar1 = Count_EntriesNotMatching(1);
        while (iVar1 < iVar6) {
          uVar5 = Queue_PopFiltered(1);
          (**(code **)(*piVar3 + 0x13c))(uVar5);
          iVar1 = Count_EntriesNotMatching(1);
        }
        *(undefined8 *)(in_ECX + 0xa8) = *(undefined8 *)(DAT_0126deec + 0x30);
        *(undefined4 *)(in_ECX + 100) = 2;
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00850c70  Obj_FillSlotsToLimit

/* AI guess (low): Obj_FillSlotsToLimit - Fills slots from pool until computed limit reached
   AI name (med): fills slots from pool until limit */

void Obj_FillSlotsToLimit(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *local_8;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  local_8 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    local_8 = (int *)0x0;
  }
  piVar3 = (int *)List_GetNthValidEntry(0);
  List_GetNthValidEntry(2);
  iVar4 = Count_EntriesByFlags(1,1);
  iVar5 = (int)((float)iVar4 * 0.5 + 0.5);
  if (iVar5 < 2) {
    iVar5 = 2;
  }
  if (iVar4 < iVar5) {
    iVar5 = iVar4;
  }
  iVar4 = Count_EntriesNotMatching(1);
  while (((iVar4 < iVar5 && (iVar4 = Count_EntriesNotMatching(1), 0 < iVar4)) &&
         (iVar4 = Actor_FindNearestByFilter(in_ECX + 0x90,1), iVar4 != 0))) {
    (**(code **)(*piVar3 + 0x13c))(iVar4);
    iVar4 = Count_EntriesNotMatching(1);
  }
  cVar1 = (**(code **)(*local_8 + 0x200))();
  if ((cVar1 == '\0') && (iVar5 = Count_EntriesByFlags(1,1), 2 < iVar5)) {
    Ai_BuildCandidateSet();
    return;
  }
  return;
}



// 00850da0  Spawn_ComputeMaxCount

/* AI name (med): counts matching entries, scales limit by distance */

undefined4 Spawn_ComputeMaxCount(undefined4 param_1,undefined4 param_2,float param_3,double param_4)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStackY_bc [128];
  float local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ee48;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  local_20 = 0.0;
  iVar4 = Count_EntriesNotMatching(1);
  if ((float)iVar4 != 0.0) {
    local_18 = (undefined4 *)0x0;
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_4 = 0;
    Obj_CollectListIntoVector(local_1c);
    puVar1 = local_14;
    for (puVar5 = local_18; puVar5 != puVar1; puVar5 = puVar5 + 1) {
      cVar2 = (**(code **)(*(int *)*puVar5 + 0xec))(uVar3);
      if ((cVar2 == '\0') && (cVar2 = Query_FindNodeInRange(param_1), cVar2 != '\0')) {
        local_20 = local_20 + 1.0;
      }
    }
    iVar4 = (int)((float)iVar4 * param_3);
    if (iVar4 < 1) {
      iVar4 = 1;
    }
    if (30.0 < param_4) {
      iVar4 = iVar4 + (int)((param_4 - 30.0) / -5.0);
    }
    if (local_20 < (float)iVar4) {
      if (local_18 != (undefined4 *)0x0) {
        Mem_FreeOrRelease(local_18,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return 0;
    }
    if (local_18 != (undefined4 *)0x0) {
      Mem_FreeOrRelease(local_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 1;
}



// 00850f10  Ai_UpdateTargetLock

/* AI guess (low): Ai_UpdateTargetLock - Updates target lock state from nearby entities
   AI name (med): updates target lock from nearby entities */

void Ai_UpdateTargetLock(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  double dVar6;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  piVar5 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    piVar5 = (int *)0x0;
  }
  (**(code **)(*DAT_0127905c + 0x100))();
  List_GetNthValidEntry(0);
  List_GetNthValidEntry(1);
  iVar3 = List_GetNthValidEntry(2);
  iVar4 = Count_EntriesNotMatching(1);
  if ((iVar4 != 0) || (iVar4 = Count_EntriesNotMatching(), iVar4 != 0)) {
    iVar4 = Count_EntriesByFlags(1,1);
    if (iVar4 < 3) {
      Pool_RebuildChildSlots();
    }
    cVar1 = (**(code **)(*piVar5 + 0x200))();
    if (cVar1 == '\0') {
      iVar4 = Count_EntriesNotMatching();
      if ((0 < iVar4) && (*(int *)(iVar3 + 0x208) == 8)) {
        if (*(int *)(in_ECX + 0x7c) == 0) {
          dVar6 = *(double *)(DAT_0126deec + 0x30);
          iVar4 = in_ECX + 0x54;
        }
        else {
          dVar6 = *(double *)(DAT_0126deec + 0x30);
          iVar4 = *(int *)(in_ECX + 0x7c) + 0x48;
        }
        cVar1 = Spawn_ComputeMaxCount(iVar4,iVar3,0x3f400000,dVar6 - *(double *)(in_ECX + 0xa8));
        if (cVar1 != '\0') {
          std::bad_alloc::ctor_dtor();
        }
      }
    }
    else {
      piVar5 = (int *)List_FindFirstEligibleEntry();
      if (piVar5 != (int *)0x0) {
        if (*(int *)(in_ECX + 0x7c) != 0) {
          (**(code **)(*piVar5 + 0x1cc))();
          cVar1 = List_AnyMatchesPredicate();
          if (cVar1 != '\0') {
            Pool_RebuildChildSlots();
            return;
          }
        }
        if (*(int *)(in_ECX + 0x80) != 0) {
          (**(code **)(*piVar5 + 0x1cc))();
          cVar1 = List_AnyMatchesPredicate();
          if (cVar1 != '\0') {
            Pool_RebuildChildSlots();
            return;
          }
        }
      }
    }
  }
  return;
}



// 008510d0  sr::teame_ctfDefend::vf32

undefined1 __thiscall sr::teame_ctfDefend::vf32(teame_ctfDefend *this)

{
  char cVar1;
  int iVar2;
  
  cVar1 = gaia::State_nullLower::vf32();
  if (cVar1 == '\0') {
    return 0;
  }
  Handle_ResolveB();
  iVar2 = Count_EntriesByFlags(1,0);
  if (iVar2 == 0) {
    return 0;
  }
  List_GetNthValidEntry(0);
  if (this[0xb8] != (teame_ctfDefend)0x0) {
    Ai_TryResetAfterTimeout();
  }
  if (this[0xb1] != (teame_ctfDefend)0x0) {
    this[0xb3] = (teame_ctfDefend)0x1;
    switch(*(undefined4 *)(this + 100)) {
    case 0:
    case 1:
      goto code_r0x00851197;
    case 2:
code_r0x00851147:
      Ai_UpdateTargetLock();
      return 1;
    case 3:
code_r0x0085113b:
      Obj_FillSlotsToLimit();
      return 1;
    default:
      goto LAB_0085119e;
    }
  }
  this[0xb3] = (teame_ctfDefend)0x0;
  switch(*(undefined4 *)(this + 100)) {
  case 0:
  case 2:
    if (this[0xb0] != (teame_ctfDefend)0x0) {
      Ai_BuildTargetLists();
      return 1;
    }
    goto code_r0x00851147;
  case 1:
    if (this[0xb0] == (teame_ctfDefend)0x0) {
code_r0x00851197:
      Ai_BuildCandidateSet();
    }
    break;
  case 3:
    if (this[0xb0] != (teame_ctfDefend)0x0) {
      Ai_BuildTargetLists();
      return 1;
    }
    goto code_r0x0085113b;
  }
LAB_0085119e:
  return 1;
}



// 008511d0  sr::teame_ctfDefend::ctor_dtor

teame_ctfDefend * __thiscall
sr::teame_ctfDefend::ctor_dtor(teame_ctfDefend *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ee83;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  teame_State::ctor_dtor((teame_State *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x48) = uVar2;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x58) = uVar2;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0xffffffff;
  this[0xb7] = (teame_ctfDefend)0x0;
  this[0xb8] = (teame_ctfDefend)0x0;
  ExceptionList = local_c;
  return this;
}



// 00851270  sr::teame_ctfDefend::vf38

void __thiscall sr::teame_ctfDefend::vf38(teame_ctfDefend *this)

{
  char cVar1;
  teame_ctfDefend tVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int *piVar8;
  int *local_68;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [8];
  undefined1 auStack_44 [64];
  
  local_68 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    local_68 = (int *)0x0;
  }
  iVar3 = Pool_ReleaseInactiveNodes();
  piVar8 = DAT_0127905c;
  if (iVar3 == 0) {
    cVar1 = Tree_IsAncestorOf(DAT_0195417c);
    if (cVar1 == '\0') {
      cVar1 = Tree_IsAncestorOf(DAT_01954164);
      if (cVar1 == '\0') goto LAB_00851356;
      iVar3 = (**(code **)(*piVar8 + 0x100))();
      iVar3 = iVar3 + 0x28c;
    }
    else {
      iVar3 = (**(code **)(*piVar8 + 0x100))();
      iVar3 = iVar3 + 0x250;
    }
    iVar4 = Handle_FindMatchingEntry(iVar3,0,0);
    if ((iVar4 != 0) || (iVar4 = Handle_FindMatchingEntry(iVar3,0x3f800000,0), iVar4 != 0)) {
      List_InsertBefore(iVar4);
    }
  }
LAB_00851356:
  iVar3 = Pool_ReleaseInactiveNodes();
  piVar8 = DAT_0127905c;
  if (iVar3 == 0) {
    (**(code **)(*DAT_0127905c + 0x100))();
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    uStack_58 = DAT_012779a8;
    uStack_54 = DAT_012779ac;
    uStack_50 = DAT_012779b0;
    piVar5 = (int *)(**(code **)(*local_68 + 0x154))();
    Class_SetHandle(1 - *piVar5);
    iVar3 = (**(code **)(*piVar8 + 0x278))(auStack_5c);
    if (iVar3 != 0) {
      puVar6 = (undefined4 *)Pool_PopVec3(auStack_4c);
      uStack_58 = *puVar6;
      uStack_54 = puVar6[1];
      uStack_50 = puVar6[2];
    }
    *(undefined4 *)(this + 0x90) = uStack_58;
    *(undefined4 *)(this + 0x94) = uStack_54;
    *(undefined4 *)(this + 0x98) = uStack_50;
    iVar3 = Handle_FindMatchingEntry(&uStack_58,0,0);
    if ((iVar3 != 0) || (iVar3 = Handle_FindMatchingEntry(&uStack_58,0x3f800000,0), iVar3 != 0)) {
      List_InsertBefore(iVar3);
    }
  }
  this[0xb0] = (teame_ctfDefend)0x0;
  piVar8 = DAT_0127905c;
  cVar1 = (**(code **)(*DAT_0127905c + 0x274))();
  if (cVar1 != '\0') {
    this[0xb0] = (teame_ctfDefend)0x1;
  }
  puVar7 = (uint *)(**(code **)(*piVar8 + 0x25c))(0);
  piVar8 = (int *)(&g_HandleTable)[(*puVar7 & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*puVar7 & 0xffff) * 2] != *puVar7) {
    piVar8 = (int *)0x0;
  }
  this[0xb2] = (teame_ctfDefend)0x0;
  if (piVar8 != (int *)0x0) {
    this[0xb2] = (teame_ctfDefend)0x1;
    iVar3 = (**(code **)(*piVar8 + 0x8c))(auStack_44);
    *(undefined4 *)(this + 0x9c) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x2c);
    tVar2 = (teame_ctfDefend)Class_HasValidHandle44C();
    this[0xb1] = tVar2;
  }
  if (this[0xb7] != (teame_ctfDefend)0x0) {
    Ai_BeginTimedState(*(undefined4 *)(this + 0xd0),*(undefined4 *)(this + 0xd4),
                       *(undefined4 *)(this + 0xd8),this[0xb6]);
    this[0xb7] = (teame_ctfDefend)0x0;
    this[0xb8] = (teame_ctfDefend)0x0;
  }
  return;
}



// 008515d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5eec4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104378,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teame_ctfDefend");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195973c = ctor_dtor(local_24,DAT_01959744,0x11,0x246,2,&DAT_00f5663c,&LAB_008515a0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00851700  Global_ReleaseInstance_00851700

/* AI name (med): Releases global instance pointer with flag 1, clears it */

void Global_ReleaseInstance_00851700(void)

{
  if (DAT_01959740 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959740)(1);
  }
  DAT_01959740 = (undefined4 *)0x0;
  return;
}



// 00851720  sr::teame_ctfAttack::ctor_dtor

void __thiscall sr::teame_ctfAttack::ctor_dtor(teame_ctfAttack *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e5ef09;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 3;
  Node_UnlinkAndDelete(uVar1);
  local_4._0_1_ = 2;
  Node_UnlinkAndDelete();
  local_4._0_1_ = 1;
  Node_UnlinkAndDelete();
  local_4 = (uint)local_4._1_3_ << 8;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  teame_State::ctor_dtor((teame_State *)this);
  ExceptionList = local_c;
  return;
}



// 008517b0  sr::teame_ctfAttack::vf36

void __thiscall sr::teame_ctfAttack::vf36(teame_ctfAttack *this)

{
  gaia::State_nullLower::vf36();
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  this[0x139] = (teame_ctfAttack)0x0;
  this[0x13a] = (teame_ctfAttack)0x0;
  return;
}



// 008517e0  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 00851820  sr::teame_ctfAttack::vf00

teame_ctfAttack * __thiscall sr::teame_ctfAttack::vf00(teame_ctfAttack *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00851850  sr::teame_ctfAttack::vf01

void __thiscall
sr::teame_ctfAttack::vf01
          (teame_ctfAttack *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959740);
  teame_State::vf01((teame_State *)this,param_2,uVar1,param_4);
  return;
}



// 00851880  gaia::State::vf02
// (thunk/external - skipped)

// 00851890  sr::teame_ctfAttack::vf3B

float10 __thiscall sr::teame_ctfAttack::vf3B(teame_ctfAttack *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    piVar5 = (int *)0x0;
  }
  iVar3 = Count_EntriesByFlags(1,0);
  piVar1 = DAT_0127905c;
  if (((iVar3 == 0) || (cVar2 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar2 == '\0')) ||
     (this[0x125] == (teame_ctfAttack)0x0)) {
LAB_0085199a:
    return (float10)0;
  }
  cVar2 = Tree_IsAncestorOf(DAT_0195417c);
  if (cVar2 == '\0') {
    cVar2 = Tree_IsAncestorOf(DAT_01954164);
    if (cVar2 == '\0') {
      cVar2 = Tree_IsAncestorOf(DAT_0195414c);
      if (cVar2 != '\0') {
        return (float10)*(float *)(this + 0x2c);
      }
      goto LAB_0085199a;
    }
    cVar2 = (**(code **)(*piVar1 + 0x260))();
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*piVar1 + 0x288))();
      Class_SetHandle(uVar4);
      uVar4 = (**(code **)(*piVar5 + 0x154))();
      cVar2 = Cache_IsEntryTypeTwo(uVar4);
      if (cVar2 == '\0') goto LAB_0085199a;
    }
  }
  return (float10)*(float *)(this + 0x2c);
}



// 008519b0  Obj_UpdateCachedTarget

/* AI name (med): finds target node, updates cached value */

void Obj_UpdateCachedTarget(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  
  piVar1 = DAT_0127905c;
  if ((DAT_01959e38 != 0) && (DAT_0127905c != (int *)0x0)) {
    Handle_ResolveB();
    piVar3 = (int *)HandleTable_ResolveRef();
    if ((piVar3 == (int *)0x0) || (cVar2 = (**(code **)(*piVar3 + 0xdc))(), cVar2 != '\0')) {
      *(undefined4 *)(in_ECX + 0x128) = 0;
      return;
    }
    uVar4 = (**(code **)(*piVar3 + 0x154))();
    cVar2 = Table_CheckThresholdEntry(3,uVar4);
    if (cVar2 != '\0') {
      if (*(char *)(in_ECX + 0x126) != '\0') {
        Class_UpdateIfEnabled();
        return;
      }
      (**(code **)(*piVar1 + 0x100))();
      iVar5 = (**(code **)(*piVar3 + 0x1cc))();
      iVar5 = Handle_FindMatchingEntry(iVar5 + 0x24,0,0);
      if (iVar5 == 0) {
        iVar5 = (**(code **)(*piVar3 + 0x1cc))();
        iVar5 = Handle_FindMatchingEntry(iVar5 + 0x24,0x3f800000,0);
      }
      if (iVar5 != *(int *)(in_ECX + 0x128)) {
        *(int *)(in_ECX + 0x128) = iVar5;
        if (iVar5 == 0) {
          Game_UpdateStateAfterChecks(3);
          return;
        }
        Game_TriggerStateChange(iVar5);
      }
    }
  }
  return;
}



// 00851ac0  Ai_SelectTargetState

/* AI guess (low): Ai_SelectTargetState - updates target selection state from table lookups
   AI name (med): target selection state from table lookups */

void Ai_SelectTargetState(void)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  float fVar6;
  
  List_GetNthValidEntry(0);
  iVar2 = Count_EntriesNotMatching(1);
  if (iVar2 != 0) {
    piVar3 = (int *)List_GetNthValidEntry(1);
    List_GetNthValidEntry(2);
    (**(code **)(*DAT_0127905c + 0x100))();
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
    iVar2 = Count_EntriesNotMatching(1);
    *(int *)(in_ECX + 0xf0) = iVar2;
    if ((*(int *)(in_ECX + 0xd8) != -1) && (iVar2 != 0)) {
      List_GetNthValidEntry(0);
      if (*(int *)(in_ECX + 0x44) == 1) {
        iVar2 = Wrap_FindMatchingAt30(*(undefined4 *)(in_ECX + 0xbc));
      }
      else {
        iVar2 = Wrap_FindMatchingAt40(*(undefined4 *)(in_ECX + 0xbc));
      }
      *(int *)(in_ECX + 0xc0) = iVar2;
      if (iVar2 != 0) {
        iVar4 = Count_EntriesByFlags(1,1);
        iVar2 = *(int *)(in_ECX + 0xc0);
        fVar6 = *(float *)(iVar2 + 0x20) * (float)iVar4;
        if ((float)*(int *)(iVar2 + 0x18) <= fVar6) {
          if ((float)*(int *)(iVar2 + 0x1c) < fVar6) {
            fVar6 = (float)*(int *)(iVar2 + 0x1c);
          }
        }
        else {
          fVar6 = (float)*(int *)(iVar2 + 0x18);
        }
        *(int *)(in_ECX + 0xf0) = (int)fVar6;
        iVar4 = Count_EntriesNotMatching(1);
        iVar2 = *(int *)(in_ECX + 0xf0);
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        else if (iVar4 < iVar2) {
          iVar2 = iVar4;
        }
        *(int *)(in_ECX + 0xf0) = iVar2;
        uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
        *(undefined4 *)(in_ECX + 0xdc) = 0;
        *(undefined8 *)(in_ECX + 0x90) = uVar1;
        if (0 < *(int *)(*(int *)(in_ECX + 0xc0) + 0x24)) {
          *(undefined1 *)(in_ECX + 0xd6) = 1;
        }
        iVar2 = Count_EntriesNotMatching(1);
        if (iVar2 < *(int *)(in_ECX + 0xf0)) {
          do {
            uVar5 = Queue_PopFiltered(1);
            (**(code **)(*piVar3 + 0x13c))(uVar5);
            iVar2 = Count_EntriesNotMatching(1);
          } while (iVar2 < *(int *)(in_ECX + 0xf0));
        }
        std::bad_alloc::ctor_dtor(6);
        Obj_ConstructAndReset
                  (*(undefined4 *)
                    (*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4));
        return;
      }
    }
    std::bad_alloc::ctor_dtor(3);
  }
  return;
}



// 00851d10  Scene_CountNotMatchingFirst

/* AI guess (low): Unk_CallChainA - Calls three helpers
   AI guess (low): Scene_CountNotMatchingFirst - calls list lookup and count helpers
   AI name (med): Calls list lookup and count helpers */

void Scene_CountNotMatchingFirst(void)

{
  List_GetNthValidEntry(0);
  Count_EntriesNotMatching(1);
  return;
}



// 00851d70  Obj_SetDefaultScaleOne

/* AI guess (low): Obj_SetDefaultScaleOne - calls vtable slot, sets float 1.0 default
   AI name (med): vtable call, sets float 1.0 default */

void Obj_SetDefaultScaleOne(void)

{
  int iVar1;
  int in_ECX;
  
  (**(code **)(*DAT_0127905c + 0x100))();
  iVar1 = Handle_FindMatchingEntry(in_ECX + 0x114,0,0);
  if (iVar1 == 0) {
    Handle_FindMatchingEntry(in_ECX + 0x114,0x3f800000,0);
  }
  return;
}



// 00851dc0  Obj_ConfigureTimedState

/* AI name (med): sets timed-state fields and sub-state flags */

void Obj_ConfigureTimedState
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Count_EntriesByFlags(1,0);
  if (iVar1 != 0) {
    List_GetNthValidEntry(2);
    Pending_FlushAndClear();
    std::bad_alloc::ctor_dtor(param_2);
    *(undefined4 *)(in_ECX + 300) = param_2;
    iVar1 = HandleTable_ResolveRef();
    *(bool *)(in_ECX + 0x127) = iVar1 != 0;
    *(undefined4 *)(in_ECX + 0x148) = param_3;
    *(undefined1 *)(in_ECX + 0x138) = param_4;
    *(undefined1 *)(in_ECX + 0x13a) = 1;
    *(undefined8 *)(in_ECX + 0x130) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// 00851e90  Timeout_CheckAndReset

/* AI name (med): checks 30 second timeout before resetting state */

void Timeout_CheckAndReset(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Count_EntriesByFlags(1,0);
  if (iVar1 == 0) {
    return;
  }
  List_GetNthValidEntry(2);
  if (*(int *)(in_ECX + 300) == 0) goto LAB_00851f38;
  iVar1 = HandleTable_ResolveRef();
  if (*(char *)(in_ECX + 0x127) == '\0') {
LAB_00851f18:
    if (iVar1 != 0) goto LAB_00851f38;
  }
  else {
    if (iVar1 == 0) goto LAB_00851f38;
    if (*(char *)(in_ECX + 0x127) == '\0') goto LAB_00851f18;
  }
  if (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x130) <= 30.0) {
    return;
  }
LAB_00851f38:
  Pending_FlushAndClear();
  *(undefined1 *)(in_ECX + 0x13a) = 0;
  return;
}



// 00851f50  sr::teame_ctfAttack::vf33

void __thiscall sr::teame_ctfAttack::vf33(void)

{
  Adept::AIInterface::vf33();
  Obj_UpdateCachedTarget();
  return;
}



// 008522f0  Layout_ApplyAdaptiveSize

/* AI guess (low): Layout_ApplyAdaptiveSize - sizes view with 0.75 factor, truncated
   AI name (med): sizes view with 0.75 factor, truncated */

void Layout_ApplyAdaptiveSize(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  float fVar9;
  
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  piVar8 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x40)) {
    piVar8 = (int *)0x0;
  }
  uVar3 = (**(code **)(*piVar8 + 0x154))();
  iVar4 = Table_FindLevelEntry(uVar3);
  if (iVar4 != 0) {
    *(undefined1 *)(in_ECX + 0xd6) = 0;
    *(undefined1 *)(in_ECX + 0xd1) = 0;
    *(undefined1 *)(in_ECX + 0xd0) = 0;
    piVar5 = (int *)List_GetNthValidEntry(0);
    List_GetNthValidEntry(1);
    piVar6 = (int *)List_GetNthValidEntry(2);
    piVar8 = DAT_0127905c;
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar7 = Count_EntriesNotMatching(1);
    while (0 < iVar7) {
      uVar3 = Queue_PopFiltered(0);
      (**(code **)(*piVar6 + 0x13c))(uVar3);
      iVar7 = Count_EntriesNotMatching(1);
    }
    iVar7 = Count_EntriesNotMatching(1);
    while (0 < iVar7) {
      uVar3 = Queue_PopFiltered(0);
      (**(code **)(*piVar6 + 0x13c))(uVar3);
      iVar7 = Count_EntriesNotMatching(1);
    }
    Net_ProcessPendingPairs(piVar6,3,4,*(undefined1 *)(in_ECX + 0xf8));
    iVar7 = Count_EntriesNotMatching(1);
    if (iVar7 != 0) {
      uVar3 = List_GetNthValidEntry(0);
      iVar7 = Count_EntriesNotMatching(1);
      if ((iVar7 != 1) || (iVar4 = Cache_CountUnsettledEntries(iVar4), iVar4 < 2)) {
        *(undefined4 *)(in_ECX + 0xd8) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0xbc) = 0;
        cVar1 = (**(code **)(*piVar8 + 0x274))();
        if (cVar1 != '\0') {
          uVar3 = Obj_DispatchRecordWrite
                            (uVar3,(undefined4 *)(in_ECX + 0xd8),1,*(undefined4 *)(in_ECX + 0x114),
                             *(undefined4 *)(in_ECX + 0x118),*(undefined4 *)(in_ECX + 0x11c),1);
          *(undefined4 *)(in_ECX + 0xbc) = uVar3;
        }
        if (*(int *)(in_ECX + 0xbc) == 0) {
          iVar4 = Count_EntriesByFlags(1,1);
          *(int *)(in_ECX + 0xec) = (int)((float)iVar4 * 0.75);
          if ((int)((float)iVar4 * 0.75) < 3) {
            *(undefined4 *)(in_ECX + 0xec) = 3;
          }
        }
        else {
          iVar7 = Count_EntriesByFlags(1,1);
          iVar4 = *(int *)(in_ECX + 0xbc);
          fVar9 = *(float *)(iVar4 + 0x20) * (float)iVar7;
          if ((float)*(int *)(iVar4 + 0x18) <= fVar9) {
            if ((float)*(int *)(iVar4 + 0x1c) < fVar9) {
              fVar9 = (float)*(int *)(iVar4 + 0x1c);
            }
            *(int *)(in_ECX + 0xec) = (int)fVar9;
          }
          else {
            *(int *)(in_ECX + 0xec) = (int)(float)*(int *)(iVar4 + 0x18);
          }
        }
        iVar7 = Count_EntriesNotMatching(1);
        iVar4 = *(int *)(in_ECX + 0xec);
        if (iVar4 < 1) {
          iVar7 = 1;
        }
        else if (iVar4 <= iVar7) {
          iVar7 = iVar4;
        }
        *(int *)(in_ECX + 0xec) = iVar7;
        iVar4 = Count_EntriesNotMatching(1);
        if (iVar4 < *(int *)(in_ECX + 0xec)) {
          do {
            uVar3 = Actor_FindNearestByFilter(in_ECX + 0x114,4);
            (**(code **)(*piVar5 + 0x13c))(uVar3);
            iVar4 = Count_EntriesNotMatching(1);
          } while (iVar4 < *(int *)(in_ECX + 0xec));
        }
        if (*(int *)(in_ECX + 0xd8) == -1) {
          std::bad_alloc::ctor_dtor(1);
          cVar1 = (**(code **)(*piVar8 + 0x274))();
          if (cVar1 == '\0') {
            uVar3 = Obj_SetDefaultScaleOne();
            std::bad_alloc::ctor_dtor(uVar3);
          }
          else {
            std::bad_alloc::ctor_dtor(in_ECX + 0x58);
          }
        }
        else {
          *(undefined8 *)(in_ECX + 0x88) = *(undefined8 *)(DAT_0126deec + 0x30);
          std::bad_alloc::ctor_dtor(6);
          Obj_ConstructAndReset
                    (*(undefined4 *)
                      (*(int *)(*(int *)(in_ECX + 0xbc) + 0x2c) + *(int *)(in_ECX + 0xd8) * 4));
        }
        *(undefined4 *)(in_ECX + 0x44) = 1;
        Ai_SelectTargetState();
        return;
      }
      *(undefined4 *)(in_ECX + 0x44) = 0;
    }
  }
  return;
}



// 00852680  Ai_CountNearbyAgents

/* AI guess (low): AI_CountNearbyAgents - Counts nearby entities against distance-scaled threshold
   AI name (med): counts nearby entities against distance threshold */

undefined4
Ai_CountNearbyAgents
          (undefined4 param_1,undefined4 param_2,float param_3,double param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStackY_bc [128];
  float local_20;
  undefined1 local_1c [4];
  int *local_18;
  int *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ef38;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  local_20 = 0.0;
  iVar5 = Count_EntriesNotMatching(1);
  if ((float)iVar5 != 0.0) {
    local_18 = (int *)0x0;
    local_14 = (int *)0x0;
    local_10 = 0;
    local_4 = 0;
    Obj_CollectListIntoVector(local_1c);
    piVar2 = local_14;
    for (piVar6 = local_18; piVar6 != piVar2; piVar6 = piVar6 + 1) {
      piVar1 = (int *)*piVar6;
      cVar3 = (**(code **)(*piVar1 + 0xec))(uVar4);
      if (cVar3 == '\0') {
        cVar3 = Query_FindNodeInRange(param_1);
        if (cVar3 == '\0') {
          if (piVar1 == param_5) goto joined_r0x008527c7;
        }
        else {
          local_20 = local_20 + 1.0;
        }
      }
    }
    iVar5 = (int)((float)iVar5 * param_3);
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    if (30.0 < param_4) {
      iVar5 = iVar5 + (int)((param_4 - 30.0) / -5.0);
    }
    if (local_20 < (float)iVar5) {
joined_r0x008527c7:
      if (local_18 != (int *)0x0) {
        Mem_FreeOrRelease(local_18,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return 0;
    }
    if (local_18 != (int *)0x0) {
      Mem_FreeOrRelease(local_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 1;
}



// 00852b90  Seq_AdvanceTimedStep

/* AI name (med): advances index through list, plays step when clear */

void Seq_AdvanceTimedStep(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xdc) == -1) {
    *(undefined1 *)(in_ECX + 0xd1) = 1;
    return;
  }
  Handle_ResolveB();
  uVar2 = List_GetNthValidEntry(1);
  iVar3 = Count_EntriesNotMatching(1);
  if (iVar3 == 0) {
    *(undefined1 *)(in_ECX + 0xd1) = 1;
    return;
  }
  iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4);
  cVar1 = Ai_CountNearbyAgents
                    (iVar3 + 0x48,uVar2,*(undefined4 *)(iVar3 + 0x1c),
                     *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x90),0);
  if ((cVar1 != '\0') &&
     (((*(char *)(in_ECX + 0xd6) == '\0' ||
       (*(char *)(*(int *)(*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4) +
                 0x27) == '\0')) ||
      (*(undefined1 *)(in_ECX + 0xd1) = 1, *(char *)(in_ECX + 0xd0) != '\0')))) {
    *(int *)(in_ECX + 0xdc) = *(int *)(in_ECX + 0xdc) + 1;
    iVar3 = *(int *)(*(int *)(in_ECX + 0xc0) + 0x2c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)(in_ECX + 0xc0) + 0x30) - iVar3 >> 2;
    }
    if (iVar3 <= *(int *)(in_ECX + 0xdc)) {
      *(undefined4 *)(in_ECX + 0xdc) = 0xffffffff;
      *(undefined4 *)(in_ECX + 0xc0) = 0;
      std::bad_alloc::ctor_dtor(3);
      return;
    }
    *(undefined8 *)(in_ECX + 0x90) = *(undefined8 *)(DAT_0126deec + 0x30);
    std::bad_alloc::ctor_dtor(6);
    Obj_ConstructAndReset
              (*(undefined4 *)
                (*(int *)(*(int *)(in_ECX + 0xc0) + 0x2c) + *(int *)(in_ECX + 0xdc) * 4));
  }
  return;
}



// 00852cf0  AI_PickNearestTarget

/* AI name (med): iterates targets, picks nearest by distance */

void AI_PickNearestTarget(void)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  undefined4 uStack_48;
  float fStack_40;
  int *piStack_3c;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ef68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar3 = (**(code **)(*DAT_0127905c + 0x260))(DAT_01106d90 ^ (uint)(auStack_2c + -0x2c));
  if (((cVar3 == '\0') && (*(int *)(in_ECX + 0xd8) == -1)) &&
     (0.5 <= *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x100))) {
    *(double *)(in_ECX + 0x100) = *(double *)(DAT_0126deec + 0x30);
    piVar4 = (int *)List_GetNthValidEntry(0);
    List_GetNthValidEntry(1);
    iVar5 = Count_EntriesNotMatching(1);
    if (iVar5 != 0) {
      fStack_40 = 20.0;
      piStack_3c = (int *)0x0;
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      uStack_4 = 0;
      Vec_AppendFromList(auStack_1c);
      piVar6 = piStack_14;
      if (piStack_18 != piStack_14) {
        piVar7 = piStack_18;
        do {
          piVar1 = (int *)*piVar7;
          uVar2 = *(undefined4 *)(piVar1[0x76] + 0x178);
          (**(code **)(*piVar1 + 0x210))(auStack_2c);
          iVar5 = (**(code **)(*piVar1 + 0x1cc))();
          uStack_28 = *(undefined4 *)(iVar5 + 0x24);
          uStack_24 = *(undefined4 *)(iVar5 + 0x28);
          uStack_20 = *(undefined4 *)(iVar5 + 0x2c);
          fVar8 = (float10)Dist_WeightedSquared(&uStack_28,in_ECX + 0x114);
          uStack_48 = (float)fVar8;
          cVar3 = AIMap_PositionInfo_Init(&uStack_28,in_ECX + 0x114,uVar2,0);
          if (cVar3 != '\0') {
            uStack_48 = uStack_48 / 1.5;
          }
          cVar3 = Getter_GetFlagAt340();
          if (cVar3 == '\0') {
            uStack_48 = uStack_48 * 3.0;
          }
          if ((0.0 <= uStack_48) && (uStack_48 < fStack_40)) {
            fStack_40 = uStack_48;
            piStack_3c = piVar1;
          }
          piVar7 = piVar7 + 1;
        } while (piVar7 != piVar6);
        if (piStack_3c != (int *)0x0) {
          (**(code **)(*piStack_3c + 0x280))();
          piVar6 = (int *)Handle_ResolveEntityPtr();
          if (piVar6 != piVar4) {
            (**(code **)(*piVar4 + 0x13c))(piStack_3c);
          }
          Selector_SetIfChanged(piStack_3c,0);
        }
      }
      if (piStack_18 != (int *)0x0) {
        Mem_FreeOrRelease(piStack_18,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00852f90  sr::teame_ctfAttack::ctor_dtor

teame_ctfAttack * __thiscall
sr::teame_ctfAttack::ctor_dtor(teame_ctfAttack *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5efb9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  teame_State::ctor_dtor((teame_State *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x4c) = uVar2;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  local_4._0_1_ = 1;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x5c) = uVar2;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0xffffffff;
  local_4._0_1_ = 2;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x6c) = uVar2;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,3);
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x7c) = uVar2;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0xffffffff;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x2c) = 0x447a0000;
  this[0x139] = (teame_ctfAttack)0x0;
  this[0x13a] = (teame_ctfAttack)0x0;
  *(undefined8 *)(this + 0xbc) = 0;
  *(undefined8 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  ExceptionList = local_c;
  return this;
}



// 00853080  sr::teame_ctfAttack::vf38

void __thiscall sr::teame_ctfAttack::vf38(teame_ctfAttack *this)

{
  teame_ctfAttack tVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int *piVar8;
  undefined1 auStack_92 [2];
  int *piStack_90;
  int *local_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [8];
  undefined1 auStack_54 [52];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5efe8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_8c = (int *)(&g_HandleTable)[(*(uint *)(this + 0x40) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x40) & 0xffff) * 2] != *(int *)(this + 0x40)) {
    local_8c = (int *)0x0;
  }
  iVar3 = Pool_ReleaseInactiveNodes(DAT_01106d90 ^ (uint)(auStack_92 + -0xe));
  piVar8 = DAT_0127905c;
  if (iVar3 == 0) {
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar3 = *piVar8;
    uVar4 = (**(code **)(*local_8c + 0x154))(0,auStack_74,auStack_68,1);
    (**(code **)(iVar3 + 0x110))(uVar4);
    iVar3 = Handle_FindMatchingEntry(auStack_74,0,0);
    if ((iVar3 != 0) || (iVar3 = Handle_FindMatchingEntry(auStack_74,0x3f800000,0), iVar3 != 0)) {
      List_InsertBefore(iVar3);
    }
  }
  piVar8 = DAT_0127905c;
  AK::SoundEngine::RenderAudio_dup();
  uStack_14 = 0;
  if (DAT_0193e588 == 7) {
    tVar1 = (teame_ctfAttack)Query_IsListEmpty();
    this[0xf8] = tVar1;
  }
  else {
    this[0xf8] = (teame_ctfAttack)0x0;
  }
  uStack_14 = 0xffffffff;
  Network_CheckLockHoldTime();
  iVar3 = Pool_ReleaseInactiveNodes();
  if (iVar3 != 0) goto LAB_00853274;
  cVar2 = Tree_IsAncestorOf(DAT_0195417c);
  if (cVar2 == '\0') {
    cVar2 = Tree_IsAncestorOf(DAT_01954164);
    if (cVar2 == '\0') goto LAB_00853274;
    iVar3 = (**(code **)(*piVar8 + 0x100))();
    iVar5 = Handle_FindMatchingEntry(iVar3 + 0x28c,0,0);
    if (iVar5 == 0) {
      iVar3 = iVar3 + 0x28c;
      goto LAB_00853257;
    }
  }
  else {
    iVar3 = (**(code **)(*piVar8 + 0x100))();
    iVar5 = Handle_FindMatchingEntry(iVar3 + 0x250,0,0);
    if (iVar5 == 0) {
      iVar3 = iVar3 + 0x250;
LAB_00853257:
      iVar5 = Handle_FindMatchingEntry(iVar3,0x3f800000,0);
      if (iVar5 == 0) goto LAB_00853274;
    }
  }
  List_InsertBefore(iVar5);
LAB_00853274:
  cVar2 = Tree_IsAncestorOf(DAT_0195417c);
  if (((cVar2 != '\0') || (cVar2 = Tree_IsAncestorOf(DAT_01954164), cVar2 != '\0')) &&
     (iVar3 = Pool_ReleaseInactiveNodes(), iVar3 == 0)) {
    (**(code **)(*piVar8 + 0x100))();
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    iVar3 = *piVar8;
    uStack_80 = DAT_012779a8;
    uStack_7c = DAT_012779ac;
    uStack_78 = DAT_012779b0;
    uVar4 = (**(code **)(*local_8c + 0x154))();
    iVar3 = (**(code **)(iVar3 + 0x278))(uVar4);
    if (iVar3 != 0) {
      puVar6 = (undefined4 *)Pool_PopVec3(auStack_5c);
      uStack_80 = *puVar6;
      uStack_7c = puVar6[1];
      uStack_78 = puVar6[2];
    }
    *(undefined4 *)(this + 0x108) = uStack_80;
    *(undefined4 *)(this + 0x10c) = uStack_7c;
    *(undefined4 *)(this + 0x110) = uStack_78;
    iVar3 = Handle_FindMatchingEntry(&uStack_80,0,0);
    if ((iVar3 != 0) || (iVar3 = Handle_FindMatchingEntry(&uStack_80,0x3f800000,0), iVar3 != 0)) {
      List_InsertBefore(iVar3);
    }
  }
  *(undefined4 *)(this + 0x120) = 0;
  puVar7 = (uint *)(**(code **)(*DAT_0127905c + 0x25c))(0);
  piVar8 = (int *)(&g_HandleTable)[(*puVar7 & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*puVar7 & 0xffff) * 2] != *puVar7) {
    piVar8 = (int *)0x0;
  }
  this[0x124] = (teame_ctfAttack)0x0;
  this[0x125] = (teame_ctfAttack)0x0;
  if (piVar8 != (int *)0x0) {
    this[0x125] = (teame_ctfAttack)0x1;
    iVar3 = (**(code **)(*piVar8 + 0x8c))(auStack_54);
    *(undefined4 *)(this + 0x114) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(this + 0x118) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(this + 0x11c) = *(undefined4 *)(iVar3 + 0x2c);
    cVar2 = Class_HasValidHandle44C();
    if (cVar2 != '\0') {
      HandleTable_ResolvePtr();
      iVar3 = Table_GetEntryIfValidB();
      if (iVar3 != 0) {
        uVar4 = (**(code **)(*piStack_90 + 0x154))();
        cVar2 = Cache_IsEntryTypeTwo(uVar4);
        if (cVar2 != '\0') {
          iVar3 = Table_GetValueByWordKey2();
          if (iVar3 == 0) {
            *(undefined4 *)(this + 0x120) = 0;
          }
          else {
            *(undefined4 *)(this + 0x120) = *(undefined4 *)(iVar3 + 4);
          }
          this[0x124] = (teame_ctfAttack)0x1;
        }
      }
    }
  }
  if (this[0x139] != (teame_ctfAttack)0x0) {
    Obj_ConfigureTimedState
              (*(undefined4 *)(this + 0x13c),*(undefined4 *)(this + 0x140),
               *(undefined4 *)(this + 0x144),this[0x13b]);
    this[0x139] = (teame_ctfAttack)0x0;
    this[0x13a] = (teame_ctfAttack)0x1;
  }
  ExceptionList = pvStack_20;
  return;
}



// 00853530  Obj_RebuildSlotsAndCommit

/* AI guess (low): Obj_RebuildSlotsAndCommit - Long slot rebuild sequence with vtable calls
   AI name (med): long slot rebuild sequence with vtable calls */

void Obj_RebuildSlotsAndCommit(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined1 auStack_1c [4];
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Count_EntriesByFlags(1,0);
  if (iVar2 != 0) {
    piVar3 = (int *)List_GetNthValidEntry(0);
    List_GetNthValidEntry(1);
    List_GetNthValidEntry(2);
    List_GetNthValidEntry(3);
    List_GetNthValidEntry(4);
    std::bad_alloc::ctor_dtor(0xc);
    std::bad_alloc::ctor_dtor(0xc);
    iVar2 = Count_EntriesNotMatching(1);
    while (0 < iVar2) {
      uVar4 = Queue_PopFiltered(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar2 = Count_EntriesNotMatching(1);
    }
    iVar2 = Count_EntriesNotMatching(1);
    while (0 < iVar2) {
      uVar4 = Queue_PopFiltered(0);
      (**(code **)(*piVar3 + 0x13c))(uVar4);
      iVar2 = Count_EntriesNotMatching(1);
    }
    Net_ProcessPendingPairs(piVar3,3,4,*(undefined1 *)(in_ECX + 0xf8));
    iVar2 = Count_EntriesNotMatching(1);
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0x44) = 0;
      ExceptionList = local_c;
      return;
    }
    std::bad_alloc::ctor_dtor(4);
    uVar4 = List_GetNthValidEntry(0);
    List_UnlinkAll();
    (**(code **)(*DAT_0127905c + 0x100))();
    iVar2 = Ai_CollectCandidatesHalf(uVar4,0);
    iVar7 = 0;
    if (iVar2 == 0) {
      *(undefined4 *)(in_ECX + 0xb8) = 0;
      std::bad_alloc::ctor_dtor(in_ECX + 0x48);
      iVar2 = Pool_ReleaseInactiveNodes();
      if (0 < iVar2) {
        do {
          uVar4 = List_GetNthValidEntry(iVar7);
          List_InsertBefore(uVar4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar2);
      }
    }
    else {
      *(undefined8 *)(in_ECX + 0xb0) = *(undefined8 *)(DAT_0126deec + 0x30);
      *(int *)(in_ECX + 0xb8) = iVar2;
      std::bad_alloc::ctor_dtor(iVar2 + 0x48);
      iVar2 = Pool_ReleaseInactiveNodes();
      if (0 < iVar2) {
        do {
          uVar4 = List_GetNthValidEntry(iVar7);
          List_InsertBefore(uVar4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar2);
      }
    }
    puStack_18 = (undefined4 *)0x0;
    puStack_14 = (undefined4 *)0x0;
    uStack_10 = 0;
    uStack_4 = 0;
    Vec_AppendFromList(auStack_1c);
    puVar1 = puStack_14;
    for (puVar8 = puStack_18; puVar8 != puVar1; puVar8 = puVar8 + 1) {
      puVar5 = (uint *)(**(code **)(*(int *)*puVar8 + 0x280))();
      piVar6 = (int *)(&g_HandleTable)[(*puVar5 & 0xffff) * 2];
      if ((&g_HandleTable_check)[(*puVar5 & 0xffff) * 2] != *puVar5) {
        piVar6 = (int *)0x0;
      }
      if (piVar6 != piVar3) {
        (**(code **)(*piVar3 + 0x13c))(*puVar8);
      }
    }
    *(undefined4 *)(in_ECX + 0x44) = 2;
    if (puStack_18 != (undefined4 *)0x0) {
      Mem_FreeOrRelease(puStack_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00853870  sr::teame_ctfAttack::vf32

undefined1 __thiscall sr::teame_ctfAttack::vf32(teame_ctfAttack *this)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  cVar2 = gaia::State_nullLower::vf32();
  if (cVar2 == '\0') {
    return 0;
  }
  Handle_ResolveB();
  piVar1 = DAT_0127905c;
  uVar3 = List_GetNthValidEntry(0);
  if (this[0x125] == (teame_ctfAttack)0x0) {
    return 0;
  }
  if (this[0x13a] != (teame_ctfAttack)0x0) {
    Timeout_CheckAndReset();
  }
  if (this[0x124] == (teame_ctfAttack)0x0) {
    this[0xd5] = (teame_ctfAttack)0x0;
    cVar2 = (**(code **)(*piVar1 + 0x274))();
    if (cVar2 != '\0') {
      this[0xd5] = (teame_ctfAttack)0x1;
    }
    switch(*(undefined4 *)(this + 0x44)) {
    case 1:
      AI_PickNearestTarget();
      iVar4 = Scene_CountNotMatchingFirst();
      if (iVar4 == 0) {
        Obj_RebuildSlotsAndCommit();
        Seq_AdvanceTimedStep();
        return 1;
      }
      func_0x00852800();
      Seq_AdvanceTimedStep();
      return 1;
    case 2:
      cVar2 = Ai_CountNearbyAgents
                        (this + 0x78,uVar3,0x3f4ccccd,
                         *(double *)(DAT_0126deec + 0x30) - *(double *)(this + 0xb0),0);
      if (cVar2 == '\0') break;
    case 0:
    case 3:
      Layout_ApplyAdaptiveSize();
    }
    goto LAB_008539dd;
  }
  switch(*(undefined4 *)(this + 0x44)) {
  case 0:
  case 1:
    goto code_r0x00853926;
  case 2:
    cVar2 = Ai_CountNearbyAgents
                      (this + 0x78,uVar3,0x3f4ccccd,
                       *(double *)(DAT_0126deec + 0x30) - *(double *)(this + 0xb0),0);
    if (cVar2 == '\0') goto LAB_008539dd;
code_r0x00853926:
    func_0x00851f60();
    Seq_AdvanceTimedStep();
    return 1;
  case 3:
    func_0x00852990();
    Seq_AdvanceTimedStep();
    return 1;
  default:
LAB_008539dd:
    Seq_AdvanceTimedStep();
    return 1;
  }
}



// 00853a10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f064;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011043c0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teame_ctfAttack");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959740 = ctor_dtor(local_24,DAT_01959744,0x11,0x244,2,&DAT_00f56780,&LAB_00853840,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00853b10  Global_ReleaseObj1959744

/* AI guess (low): Shutdown_ReleaseObj1959744 - releases global object via vtable
   AI name (med): releases global via vtable, nulls */

void Global_ReleaseObj1959744(void)

{
  if (DAT_01959744 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959744)(1);
  }
  DAT_01959744 = (undefined4 *)0x0;
  return;
}



// 00853b30  sr::teame_State::ctor_dtor

void __thiscall sr::teame_State::ctor_dtor(teame_State *this)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  return;
}



// 00853b60  sr::teame_State::vf00

teame_State * __thiscall sr::teame_State::vf00(teame_State *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00853b90  sr::teame_State::vf01

void __thiscall
sr::teame_State::vf01(teame_State *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959744);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 00853bc0  gaia::State::vf02
// (thunk/external - skipped)

// 00853bd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f0a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011043f4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::teame_State");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959744 = ctor_dtor(local_24,DAT_01279d74,0x11,0x240,2,&DAT_00f568bc,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00853cd0  sr::teame_State::ctor_dtor

teame_State * __thiscall sr::teame_State::ctor_dtor(teame_State *this,undefined4 param_2)

{
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x40) = 0;
  return this;
}



// 00853cf0  sr::teame_ctfDefend::vf35

void __thiscall sr::teame_ctfDefend::vf35(teame_ctfDefend *this,int param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)(this + 0x40) = 0;
    gaia::State_Migrate::vf35();
    return;
  }
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_2 + 4);
  gaia::State_Migrate::vf35();
  return;
}



// 00853d20  Net_ProcessPendingPairs

/* AI guess (low): Net_ProcessPendingPairs - Processes pending update pairs with FLT_MAX sentinel;
   truncated
   AI name (med): processes pending update pairs, FLT_MAX sentinel */

void Net_ProcessPendingPairs(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  float unaff_EBX;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  int *local_14;
  float local_10;
  undefined1 auStack_c [4];
  int *piStack_8;
  
  uVar1 = *(uint *)(in_ECX + 0x40) & 0xffff;
  local_14 = (int *)(&g_HandleTable)[uVar1 * 2];
  local_10 = (float)(&g_HandleTable_check)[uVar1 * 2];
  if (local_10 == *(float *)(in_ECX + 0x40)) {
    piVar4 = local_14;
  }
  else {
    piVar4 = (int *)0x0;
  }
  piVar2 = (int *)List_GetNthValidEntry(param_2);
  piVar3 = (int *)List_GetNthValidEntry(param_3);
  std::bad_alloc::ctor_dtor(0xc);
  std::bad_alloc::ctor_dtor(0xc);
  Ai_UpdateLinkStateMachine();
  Ai_UpdateLinkStateMachine();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x154))();
  Class_SetHandle(*piVar4 == 0);
  iVar5 = Obj_GetFieldByIndexAC(&fStack_1c);
  if (((iVar5 < 2) || (iVar5 == 5)) || (param_4 != '\0')) {
    (**(code **)(*piVar2 + 0x204))(auStack_c,&fStack_18,(int)&uStack_20 + 3);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((fStack_18 == DAT_01279cdc) && ((float)local_14 == DAT_01279ce0)) &&
       (local_10 == DAT_01279ce4)) {
      iVar5 = Count_EntriesNotMatching(1);
      while (0 < iVar5) {
        uVar6 = Queue_PopFiltered(0);
        (**(code **)(*piStack_8 + 0x13c))(uVar6);
        iVar5 = Count_EntriesNotMatching(1);
      }
    }
    else {
      iVar5 = Count_EntriesNotMatching(1);
      iVar7 = Count_EntriesNotMatching(1);
      if (0 < iVar5) {
        while (iVar7 < 2) {
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
          iVar8 = Actor_FindNearestByFilter(&fStack_18,3);
          if (((iVar8 == 0) || (*(char *)(*(int *)(iVar8 + 0x1d8) + 0x1e3) != '\0')) ||
             ((**(code **)(*piVar2 + 0x13c))(iVar8), iVar5 < 1)) break;
        }
      }
    }
    (**(code **)(*piVar3 + 0x204))(&fStack_18,auStack_c + -0x18,auStack_c + -0x1d);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((unaff_EBX == DAT_01279cdc) && (uStack_20 == DAT_01279ce0)) && (fStack_1c == DAT_01279ce4))
    {
      iVar5 = Count_EntriesNotMatching(1);
      if (0 < iVar5) {
        do {
          uVar6 = Queue_PopFiltered(0);
          (**(code **)(*piStack_8 + 0x13c))(uVar6);
          iVar5 = Count_EntriesNotMatching(1);
        } while (0 < iVar5);
        return;
      }
    }
    else {
      iVar5 = Count_EntriesNotMatching(1);
      iVar7 = Count_EntriesNotMatching(1);
      if (0 < iVar5) {
        while (iVar7 < 2) {
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
          iVar8 = Actor_FindNearestByFilter(auStack_c + -0x18,3);
          if (iVar8 == 0) {
            return;
          }
          if (*(char *)(*(int *)(iVar8 + 0x1d8) + 0x1e3) != '\0') {
            return;
          }
          (**(code **)(*piVar3 + 0x13c))(iVar8);
          if (iVar5 < 1) {
            return;
          }
        }
      }
    }
  }
  return;
}



// 00854160  Global_ReleaseObj1959748

/* AI guess (low): Global_ReleaseObj959748 - releases global object via vtable slot 0
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959748(void)

{
  if (DAT_01959748 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959748)(1);
  }
  DAT_01959748 = (undefined4 *)0x0;
  return;
}



// 00854b60  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f0c9;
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



// 00854bf0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f0f9;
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



// 00854c90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f129;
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



// 00854d50  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f159;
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



// 00854eb0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011043f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00854f50  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011043f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00854fe0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011043f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00855070  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011043f8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00855100  Dword_FillRange

/* AI name (med): Fills dword range with a value */

void Dword_FillRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00855120  Fill_RangeDword

/* AI name (high): fills dword range with one value */

void Fill_RangeDword(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00855140  Array_FillPairs

/* AI name (med): Fills 8-byte pair range from source pair */

void Array_FillPairs(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 00855170  Mem_FillRangePairs

/* AI name (high): fills range of 8-byte pairs from source pair */

void Mem_FillRangePairs(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 00855390  Util_CopyDwordPairRange

/* AI name (med): Copies 8-byte pairs between ranges */

void Util_CopyDwordPairRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 008553c0  Pair_CopyRangeQword

/* AI name (med): copies range of 8-byte pairs into destination */

void Pair_CopyRangeQword(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 00855400  Array_CopyPairs8B

/* AI name (med): Copies stride-eight pairs to destination when non-null */

void Array_CopyPairs8B(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 00855430  Array16_CopyRange_B

/* AI name (med): Copies 16-byte entries between ranges */

void Array16_CopyRange_B(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 008554d0  sr::teamMapData::vf02

void __thiscall sr::teamMapData::vf02(teamMapData *this,int *param_2,int param_3)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  int unaff_EDI;
  undefined1 uStack00000000;
  undefined1 *puVar3;
  int *piStack_18;
  undefined4 uStack_14;
  
  iVar1 = param_3;
  uStack_14 = param_3;
  piStack_18 = param_2;
  Serialize_WriteSizeWord();
  iVar2 = 0;
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (*(int *)(this + 0x10) == 0) {
      param_3 = 0;
    }
    else {
      param_3 = *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2;
    }
    uStack_14 = 4;
    piStack_18 = &param_3;
    (**(code **)(*param_2 + 0x1c))();
    if (0 < _uStack00000000) {
      do {
        Serialize_WriteRange(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < _uStack00000000);
    }
    Serialize_WriteRange(param_2,iVar1);
    Serialize_WriteRange(param_2,iVar1);
    Serialize_WriteRange(param_2,iVar1);
    Serialize_WriteRange(param_2,iVar1);
    Serialize_WriteRange(param_2,iVar1);
    iVar2 = 0;
    puVar3 = (undefined1 *)register0x00000010;
    (**(code **)(*param_2 + 0x1c))(&uStack00000000,4);
    if (0 < unaff_EBP) {
      do {
        Serialize_WriteRange(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBP);
    }
    (**(code **)(*param_2 + 0x1c))((int)register0x00000010 + -8,4);
    iVar2 = 0;
    if (0 < unaff_EDI) {
      do {
        Serialize_WriteRange(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EDI);
    }
    (**(code **)(*param_2 + 0x1c))((int)register0x00000010 + -0x10,4);
    iVar2 = 0;
    if (0 < (int)piStack_18) {
      do {
        Serialize_WriteRange(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)piStack_18);
    }
    if (*(int *)(this + 100) == 0) {
      piStack_18 = (int *)0x0;
    }
    else {
      piStack_18 = (int *)(*(int *)(this + 0x68) - *(int *)(this + 100) >> 2);
    }
    (**(code **)(*param_2 + 0x1c))(&piStack_18,4);
    iVar2 = 0;
    if (0 < (int)puVar3) {
      do {
        Serialize_WriteRange(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)puVar3);
    }
  }
  return;
}



// 00855750  Vector_ClearAndFreeA

/* AI name (med): Frees element buffer if set, zeroes begin end capacity */

void Vector_ClearAndFreeA(void)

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



// 008557b0  Buf_FreeAndReset

/* AI name (med): frees buffer and zeroes three fields */

void Buf_FreeAndReset(void)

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



// 008558c0  w_memmove_s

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



// 008558f0  w_memmove_s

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



// 00855920  Array_CopyBackward8

/* AI name (med): Copies 8-byte records backward into destination */

void Array_CopyBackward8(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -2;
  }
  return;
}



// 00855950  Records_CopyBackward16

/* AI guess (low): Unk_Leaf_00855950 - Small leaf, no callees or strings
   AI name (med): copies 16-byte records backward */

void Records_CopyBackward16(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// 00855990  Array_CopyPairsN

/* AI name (med): copies count pairs of dwords */

void Array_CopyPairsN(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 008559d0  Pair8_FillCopy

/* AI name (med): copies count of eight-byte pairs to destination */

void Pair8_FillCopy(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 00855b90  Array_CopyRange4b

/* AI name (med): Copies 4-byte elements in loop */

void Array_CopyRange4b(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00855bc0  Array_CopyDwords

/* AI name (med): copies dword range to destination array */

void Array_CopyDwords(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00855bf0  Collection_ForEachSubset

/* AI name (med): visits several sub-collections in turn */

void Collection_ForEachSubset(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  for (iVar1 = *(int *)(in_ECX + 0x10); iVar1 != iVar2; iVar1 = iVar1 + 4) {
    List_RebuildFromSlots(param_1);
  }
  List_RebuildFromSlots(param_1);
  List_RebuildFromSlots(param_1);
  List_RebuildFromSlots(param_1);
  List_RebuildFromSlots(param_1);
  List_RebuildFromSlots(param_1);
  if (*(int *)(in_ECX + 0x34) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x38) - *(int *)(in_ECX + 0x34) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      Vec4_ForEachCall(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  if (*(int *)(in_ECX + 0x44) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x48) - *(int *)(in_ECX + 0x44) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      Vec4_ForEachCall(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  if (*(int *)(in_ECX + 0x54) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x58) - *(int *)(in_ECX + 0x54) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      Vec4_ForEachCall(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  if (*(int *)(in_ECX + 100) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x68) - *(int *)(in_ECX + 100) >> 2;
  }
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      Vec4_ForEachCall(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}



// 00855d10  Class_FreeAndClear

/* AI guess (low): Class_FreeAndClear - frees first field and zeroes three fields
   AI name (med): frees first field, zeroes three fields */

void Class_FreeAndClear(void)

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



// 00855d40  Obj_ResetThreeFields2

/* AI name (med): Frees owned pointer then zeroes three fields */

void Obj_ResetThreeFields2(void)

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



// 008560d0  sr::teamMapData::ctor_dtor

void __thiscall sr::teamMapData::ctor_dtor(teamMapData *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5f1bf;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 5;
  (**(code **)(**(int **)(this + 0x1c) + 0x1c))(uVar1);
  (**(code **)(**(int **)(this + 0x20) + 0x1c))();
  (**(code **)(**(int **)(this + 0x24) + 0x1c))();
  (**(code **)(**(int **)(this + 0x28) + 0x1c))();
  (**(code **)(**(int **)(this + 0x2c) + 0x1c))();
  if (*(int *)(this + 0x10) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 0x10) + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(int *)(this + 0x34) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(this + 0x38) - *(int *)(this + 0x34) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 0x34) + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(int *)(this + 0x44) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(this + 0x48) - *(int *)(this + 0x44) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 0x44) + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(int *)(this + 0x54) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(this + 0x58) - *(int *)(this + 0x54) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 0x54) + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(int *)(this + 100) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(this + 0x68) - *(int *)(this + 100) >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 100) + iVar3 * 4) + 0x1c))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(int *)(this + 100) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 100),DAT_011e86d8);
  }
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  if (*(int *)(this + 0x54) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x54),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  if (*(int *)(this + 0x44) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x44),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  if (*(int *)(this + 0x34) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x34),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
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



// 008562e0  Ai_ComputeDistanceWeight

/* AI guess (low): Unk_Dispatch_008562e0 - Dispatches to many helpers, no strings
   AI guess (low): Ai_ComputeDistanceWeight - distance-band multiplier, many helpers
   AI name (med): Distance-band multiplier from nearest entry and stats */

float10 Ai_ComputeDistanceWeight
                  (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined1 param_5)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *in_stack_00000024;
  float local_24;
  undefined1 local_14 [16];
  
  pfVar2 = in_stack_00000024;
  local_24 = *(float *)(param_1 + 0x18);
  if (local_24 == 0.0) {
    return (float10)0;
  }
  *in_stack_00000024 = 3.4028235e+38;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    uVar4 = Pool_PopVec3(local_14);
    fVar5 = (float10)Vec3_DistanceAbsY(&param_5,uVar4);
    if ((float)fVar5 < *pfVar2) {
      *pfVar2 = (float)fVar5;
    }
    iVar3 = Cache_FindNextEntry();
  }
  fVar1 = *pfVar2;
  if (fVar1 <= 200.0) {
    if (100.0 < fVar1) {
      local_24 = local_24 * 0.75;
    }
    else if (fVar1 < 25.0) {
      local_24 = local_24 * 1.25;
    }
    else if (fVar1 < 50.0) {
      local_24 = local_24 * 1.15;
    }
  }
  else {
    local_24 = local_24 * 0.5;
  }
  iVar3 = Stats_AverageOverList(param_4);
  if (iVar3 == 0) {
    local_24 = local_24 * 0.5;
  }
  else if (iVar3 == 1) {
    local_24 = local_24 * 0.75;
  }
  else if (iVar3 == 3) {
    local_24 = local_24 * 1.25;
  }
  return (float10)local_24;
}



// 00856490  Query_MinPositiveDistance

/* AI name (med): min non-negative distance across list */

float10 Query_MinPositiveDistance(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 uStack00000010;
  float local_24;
  undefined1 local_14 [16];
  
  local_24 = 3.4028235e+38;
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    uVar3 = Pool_PopVec3(local_14);
    fVar4 = (float10)Vec3_DistanceAbsY(&uStack00000010,uVar3);
    fVar1 = (float)fVar4;
    if ((0.0 <= fVar1) && (fVar1 < local_24)) {
      local_24 = fVar1;
    }
    iVar2 = Cache_FindNextEntry();
  }
  return (float10)local_24;
}



// 00856540  FindNearestCandidate

/* AI name (med): Scans candidate list for minimum distance match */

undefined4
FindNearestCandidate
          (int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
          char param_6,int param_7)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  int iVar8;
  float fStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar8 = param_3;
  *param_2 = 0xffffffff;
  local_24 = 0;
  if ((*(int *)(param_3 + 4) == 0) || (*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2 == 0)) {
    return 0;
  }
  local_18 = *(undefined4 *)(param_1[0x76] + 0x178);
  (**(code **)(*param_1 + 0x210))(&local_1c);
  iVar2 = (**(code **)(*param_1 + 0x1cc))();
  uStack_10 = *(undefined4 *)(iVar2 + 0x24);
  uStack_c = *(undefined4 *)(iVar2 + 0x28);
  uStack_8 = *(undefined4 *)(iVar2 + 0x2c);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
  local_24 = *puVar3;
  fVar7 = (float10)Vec3_DistanceAbsY(&uStack_10,&param_3);
  local_14 = *(int **)(iVar8 + 8);
  iStack_30 = -1;
  iStack_2c = -1;
  fStack_34 = (float)(fVar7 * (float10)0.5);
  piVar4 = *(int **)(iVar8 + 4);
  iVar8 = 0;
  if (piVar4 != local_14) {
    do {
      iVar2 = *piVar4;
      if (((((*(float *)(iVar2 + 0x10) != 0.0) && (*(int *)(iVar2 + 0x2c) != 0)) &&
           (*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2 != 0)) &&
          ((cVar1 = Table_CheckEntryFlag(&local_24), cVar1 == '\0' &&
           ((param_6 == '\0' || (*(char *)(*piVar4 + 0x14) != '\0')))))) &&
         (iVar2 = *piVar4, param_7 <= *(int *)(iVar2 + 0x1c))) {
        puVar3 = *(undefined4 **)(iVar2 + 0x30);
        iVar6 = 0;
        for (puVar5 = *(undefined4 **)(iVar2 + 0x2c); puVar5 != puVar3; puVar5 = puVar5 + 1) {
          iVar2 = Pool_ReleaseInactiveNodes();
          if (iVar2 != 0) {
            fVar7 = (float10)Query_MinPositiveDistance
                                       (*puVar5,local_1c,uStack_20,uStack_10,uStack_c,uStack_8);
            if ((float)fVar7 < fStack_34) {
              fStack_34 = (float)fVar7;
              iStack_30 = iVar8;
              iStack_2c = iVar6;
            }
          }
          iVar6 = iVar6 + 1;
        }
      }
      iVar8 = iVar8 + 1;
      piVar4 = piVar4 + 1;
    } while (piVar4 != local_14);
    if (iStack_30 != -1) {
      uStack_28 = *(undefined4 *)(param_2[1] + iStack_30 * 4);
      *param_1 = iStack_2c;
    }
  }
  return uStack_28;
}



// 008567b0  Vector_ClearAndFree_008567b0

/* AI name (med): frees buffer and zeroes vector fields */

void Vector_ClearAndFree_008567b0(void)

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



// 008567e0  Array_GetElementPtr8

/* AI name (med): Calls helper then returns element address, stride 8 */

int Array_GetElementPtr8(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyPairsN(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// 00856830  Class_FreeMemberAndZero5

/* AI guess (low): Wrap_FatalFreeG - Calls fatal free helper
   AI name (med): frees member, zeroes three fields */

void Class_FreeMemberAndZero5(void)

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



// 00856860  Wrap_FillCopyReturnEnd

/* AI guess (low): Wrap_CallAndOffset16 - calls 008559d0 then returns indexed offset
   AI name (med): fills copy then returns indexed offset */

int Wrap_FillCopyReturnEnd(int param_1,int param_2,undefined4 param_3)

{
  Pair8_FillCopy(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 00856900  w_memmove_s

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



// 00856940  w_memmove_s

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



// 00856a80  sr::teamMapData::ctor_dtor

teamMapData * __thiscall sr::teamMapData::ctor_dtor(teamMapData *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f214;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  ExceptionList = local_c;
  return this;
}



// 00856b10  sr::teamMapData::vf00

teamMapData * __thiscall sr::teamMapData::vf00(teamMapData *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00856b40  Vec_FreeAndZeroThree

/* AI name (med): frees buffer, zeroes three fields */

void Vec_FreeAndZeroThree(void)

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



// 00856b70  Vec_ClearAndFreeB

/* AI name (med): Frees array buffer and zeroes pointers */

void Vec_ClearAndFreeB(void)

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



// 00856ba0  Array_FillDwordN_B

/* AI name (high): fills count dwords with a single value, duplicate form */

undefined4 * Array_FillDwordN_B(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00856bd0  Mem_FillDwordsCount

/* AI name (med): Writes dword value count times, returns end pointer */

undefined4 * Mem_FillDwordsCount(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00856c00  Vec_InsertRangeDword

/* AI name (med): Grows dword vector and inserts moved range */

void Vec_InsertRangeDword(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Array_FillDwordN_B(uVar2,param_2,&param_3);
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
      Array_FillDwordN_B(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                         &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Dword_FillRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Dword_FillRange(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00856dc0  Vec_InsertRangeB

/* AI name (med): vector range insert with growth, sibling variant */

void Vec_InsertRangeB(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Mem_FillDwordsCount(uVar2,param_2,&param_3);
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
      Mem_FillDwordsCount(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                          &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Fill_RangeDword(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Fill_RangeDword(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00856fe0  Wrap_CopyPairs8

/* AI guess (low): Wrap_Forward855400 - Forwards three arguments to FUN_00855400
   AI name (high): forwards three args to pair copy */

void Wrap_CopyPairs8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyPairs8B(param_1,param_2,param_3);
  return;
}



// 00857010  Wrap_00855430

/* AI name (med): forwards to FUN_00855430 */

void Wrap_00855430(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array16_CopyRange_B(param_1,param_2,param_3);
  return;
}



// 008570d0  Vector_Reserve8

/* AI name (high): reserves capacity for 8-byte elements */

void Vector_Reserve8(uint param_1)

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
  puStack_c = &LAB_00e5f230;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x1fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 3;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4,0);
    local_8 = 0;
    Util_CopyDwordPairRange(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 3;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 8;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 8;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 00857199  Catch_All@00857199

void Catch_All_00857199(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008571c0  Vector_ReserveQwordPairs

/* AI name (med): Grows 16-byte element vector with length_error check */

void Vector_ReserveQwordPairs(uint param_1)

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
  puStack_c = &LAB_00e5f250;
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
    Pair_CopyRangeQword(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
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



// 0085728d  Catch_All@0085728d

void Catch_All_0085728d(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008572b0  Vec_ReserveAndGetPtrB

/* AI name (med): reserves slot, returns pointer */

void Vec_ReserveAndGetPtrB(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertRangeDword(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00857300  Array4_IndexOf

/* AI name (med): computes element index for four-byte stride array */

void Array4_IndexOf(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertRangeB(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00857350  Vec_InsertFill8Byte

/* AI name (med): Vector insert/grow of 8-byte elements */

void Vec_InsertFill8Byte(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uStack_30;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5f270;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  local_1c = param_3[1];
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar5 >> 3;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    uVar6 = param_2;
    puVar1 = &uStack_30;
    if (0x1fffffffU - iVar4 < param_2) {
      uVar8 = std::length_error::ctor_dtor();
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    if (uVar7 < iVar4 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (uVar7 < iVar4 + uVar6) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 3;
        }
        uVar7 = iVar5 + uVar6;
      }
      iVar4 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = 0;
      local_18 = iVar4;
      uVar2 = Array_CopyPairs8B(*(undefined4 *)(in_ECX + 4),param_1,iVar4);
      uVar2 = Array_GetElementPtr8(uVar2,param_2,&local_20);
      Array_CopyPairs8B(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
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
      *(uint *)(in_ECX + 0xc) = iVar4 + uVar7 * 8;
      *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar3) * 8;
      *(int *)(in_ECX + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(in_ECX + 8);
    if ((uint)(iVar5 - param_1 >> 3) < uVar6) {
      Wrap_CopyPairs8(param_1,iVar5,uVar6 * 8 + param_1);
      local_8 = 2;
      Array_GetElementPtr8
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 8;
      Array_FillPairs(param_1,*(int *)(in_ECX + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = Wrap_CopyPairs8(iVar4,iVar5,iVar5);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    Array_CopyBackward8(param_1,iVar4,iVar5);
    Array_FillPairs(param_1,uVar6 * 8 + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 008574ce  Catch_All@008574ce

void Catch_All_008574ce(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008574dd  Catch_All@008574dd

void Catch_All_008574dd(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008575b0  Vector16_InsertRangeGrow

/* AI name (med): inserts 16-byte range with growth */

void Vector16_InsertRangeGrow(int param_1,uint param_2,undefined8 *param_3)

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
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5f290;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = param_3[1];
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
      uVar3 = Array16_CopyRange_B(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Wrap_FillCopyReturnEnd(uVar3,param_2,&local_24);
      Array16_CopyRange_B(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      Wrap_00855430(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Wrap_FillCopyReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Mem_FillRangePairs(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Wrap_00855430(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Records_CopyBackward16(param_1,iVar5,iVar2);
    Mem_FillRangePairs(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 00857733  Catch_All@00857733

void Catch_All_00857733(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00857742  Catch_All@00857742

void Catch_All_00857742(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00857870  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5f2d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011043f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::teamMapData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x25f,2,&DAT_00f569ec);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008570a0;
  DAT_01959748 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00857970  Vec_ReserveDwords

/* AI name (med): reserves capacity for dword array */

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
  puStack_c = &LAB_00e5f2f0;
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
    Array_CopyRange4b(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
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



// 00857a39  Catch_All@00857a39

void Catch_All_00857a39(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00857ab0  VectorDword_Reserve

/* AI name (med): Reserves dword buffer capacity with length check */

void VectorDword_Reserve(uint param_1)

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
  puStack_c = &LAB_00e5f310;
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
    Array_CopyDwords(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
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



// 00857b79  Catch_All@00857b79

void Catch_All_00857b79(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00857bf0  Vec8_GetIterAtPos

/* AI name (med): computes element pointer from position and grows storage */

void Vec8_GetIterAtPos(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 3 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 3;
  }
  Vec_InsertFill8Byte(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 00857c40  Wrap_008575b0

/* AI name (med): Calls FUN_008575b0 only */

void Wrap_008575b0(int *param_1,int param_2,undefined4 param_3)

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
  Vector16_InsertRangeGrow(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 00857c90  sr::teamMapData::vf01

void __thiscall sr::teamMapData::vf01(teamMapData *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  teamMapData *unaff_EBP;
  teamMapData *unaff_EDI;
  int iVar5;
  int iVar6;
  teamMapData *local_6c;
  undefined4 local_68 [12];
  undefined1 auStack_38 [28];
  undefined4 uStack_1c;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iVar5 = param_4;
  iStack_4 = -1;
  puStack_8 = &LAB_00e5f350;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_68 + -5);
  ExceptionList = &local_c;
  iVar6 = param_4;
  local_6c = this;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01959748);
  piVar2 = param_2;
  Stub_NoOp_46d8a0(param_2,uVar4,iVar6);
  if (*(int *)(iVar5 + 0xc) < 1) {
    (**(code **)(*piVar2 + 0x18))(&param_4,4,uVar3);
    Vec_ReserveDwords(param_2);
    iStack_4 = 0;
    if (0 < (int)param_2) {
      do {
        uVar4 = Serial_CreateObjectFromClass(piVar2,iVar5,4,DAT_01959750);
        iVar6 = *(int *)(this + 0x10);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(this + 0x18) - iVar6 >> 2) <= (uint)(*(int *)(this + 0x14) - iVar6 >> 2)
           )) {
          Vec_InsertRangeDword(*(undefined4 *)(this + 0x14),1,local_68 + -2);
        }
        else {
          puVar1 = *(undefined4 **)(this + 0x14);
          *puVar1 = uVar4;
          *(undefined4 **)(this + 0x14) = puVar1 + 1;
        }
        iStack_4 = iStack_4 + 1;
      } while (iStack_4 < (int)param_2);
      this = unaff_EBP;
    }
    uVar4 = Serial_CreateObjectFromClass(piVar2,iVar5,4,DAT_01959750);
    *(undefined4 *)(this + 0x1c) = uVar4;
    uVar4 = Serial_CreateObjectFromClass(piVar2,iVar5,4,DAT_01959750);
    *(undefined4 *)(this + 0x20) = uVar4;
    uVar4 = Serial_CreateObjectFromClass(piVar2,iVar5,4,DAT_01959750);
    *(undefined4 *)(this + 0x24) = uVar4;
    uVar4 = Serial_CreateObjectFromClass(piVar2,iVar5,4,DAT_01959750);
    *(undefined4 *)(this + 0x28) = uVar4;
    uVar4 = Serial_CreateObjectFromClass(piVar2,iVar5,4,DAT_01959750);
    *(undefined4 *)(this + 0x2c) = uVar4;
    (**(code **)(*piVar2 + 0x18))(&param_2,4);
    VectorDword_Reserve(iStack_4);
    local_c = (void *)0x0;
    if (0 < iStack_4) {
      do {
        uVar4 = Serial_CreateObjectFromClass(piVar2,iVar5,4,DAT_0195974c);
        iVar6 = *(int *)(this + 0x34);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(this + 0x3c) - iVar6 >> 2) <= (uint)(*(int *)(this + 0x38) - iVar6 >> 2)
           )) {
          Vec_InsertRangeB(*(undefined4 *)(this + 0x38),1,local_68 + -4);
        }
        else {
          puVar1 = *(undefined4 **)(this + 0x38);
          *puVar1 = uVar4;
          *(undefined4 **)(this + 0x38) = puVar1 + 1;
        }
        local_c = (void *)((int)local_c + 1);
      } while ((int)local_c < iStack_4);
      this = unaff_EDI;
    }
    (**(code **)(*piVar2 + 0x18))(&iStack_4,4);
    VectorDword_Reserve(param_4);
    param_2 = (int *)0x0;
    if (0 < param_4) {
      do {
        local_68[0] = Serial_CreateObjectFromClass(piVar2,iVar5,4,DAT_0195974c);
        iVar6 = *(int *)(this + 0x44);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(this + 0x4c) - iVar6 >> 2) <= (uint)(*(int *)(this + 0x48) - iVar6 >> 2)
           )) {
          Vec_InsertRangeB(*(undefined4 *)(this + 0x48),1,local_68);
        }
        else {
          puVar1 = *(undefined4 **)(this + 0x48);
          *puVar1 = local_68[0];
          *(undefined4 **)(this + 0x48) = puVar1 + 1;
        }
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < param_4);
      this = local_6c;
    }
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*piVar2 + 0x18))(&param_4,4);
      VectorDword_Reserve(param_2);
      iStack_4 = 0;
      if (0 < (int)param_2) {
        do {
          uVar4 = Serial_CreateObjectFromClass(piVar2,iVar5,4,DAT_0195974c);
          iVar6 = *(int *)(this + 0x54);
          if ((iVar6 == 0) ||
             ((uint)(*(int *)(this + 0x5c) - iVar6 >> 2) <=
              (uint)(*(int *)(this + 0x58) - iVar6 >> 2))) {
            Vec_InsertRangeB(*(undefined4 *)(this + 0x58),1,local_68 + -2);
          }
          else {
            puVar1 = *(undefined4 **)(this + 0x58);
            *puVar1 = uVar4;
            *(undefined4 **)(this + 0x58) = puVar1 + 1;
          }
          iStack_4 = iStack_4 + 1;
        } while (iStack_4 < (int)param_2);
        this = unaff_EBP;
      }
      (**(code **)(*piVar2 + 0x18))(&param_2,4);
      VectorDword_Reserve(param_4);
      param_2 = (int *)0x0;
      if (0 < param_4) {
        do {
          local_68[0] = Serial_CreateObjectFromClass(piVar2,iVar5,4,DAT_0195974c);
          iVar6 = *(int *)(this + 100);
          if ((iVar6 == 0) ||
             ((uint)(*(int *)(this + 0x6c) - iVar6 >> 2) <=
              (uint)(*(int *)(this + 0x68) - iVar6 >> 2))) {
            Vec_InsertRangeB(*(undefined4 *)(this + 0x68),1,local_68);
          }
          else {
            puVar1 = *(undefined4 **)(this + 0x68);
            *puVar1 = local_68[0];
            *(undefined4 **)(this + 0x68) = puVar1 + 1;
          }
          param_2 = (int *)((int)param_2 + 1);
        } while ((int)param_2 < param_4);
      }
      if ((*param_3 & 0xfff00000) < 0x200000) {
        (**(code **)(*piVar2 + 0x18))(&param_4,4);
        iVar5 = 0;
        if (0 < (int)param_2) {
          do {
            Obj_InitFromString();
            local_c = (void *)0x0;
            Wrap_ReleasePairReturnFirst(piVar2,&local_6c);
            local_c = (void *)0xffffffff;
            StrRef_ReleasePair();
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)param_2);
        }
        (**(code **)(*piVar2 + 0x18))(&param_2,4);
        iVar5 = 0;
        if (0 < iStack_4) {
          do {
            Obj_InitFromString();
            uStack_14 = 1;
            Wrap_ReleasePairReturnFirst(piVar2,local_68 + -3);
            uStack_14 = 0xffffffff;
            StrRef_ReleasePair();
            iVar5 = iVar5 + 1;
          } while (iVar5 < iStack_4);
        }
        (**(code **)(*piVar2 + 0x18))(&iStack_4,4);
        iVar5 = 0;
        if (0 < (int)local_c) {
          do {
            Obj_InitFromString();
            uStack_1c = 2;
            Wrap_ReleasePairReturnFirst(piVar2,local_68 + -5);
            uStack_1c = 0xffffffff;
            StrRef_ReleasePair();
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)local_c);
        }
        (**(code **)(*piVar2 + 0x18))(&local_c,4);
        iVar5 = 0;
        if (0 < param_4) {
          do {
            Obj_InitFromString();
            iStack_4 = 3;
            Wrap_ReleasePairReturnFirst(piVar2,auStack_38);
            iStack_4 = -1;
            StrRef_ReleasePair();
            iVar5 = iVar5 + 1;
          } while (iVar5 < param_4);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00858290  Vec8_PushBack

/* AI name (med): append 8-byte element, grows via helper when full */

void Vec8_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    Vec_InsertFill8Byte(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_CopyPairsN(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// 00858300  Vec_PushBack0x10

/* AI name (med): appends 16-byte element, growing when full */

void Vec_PushBack0x10(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    Vector16_InsertRangeGrow(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Pair8_FillCopy(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 00858370  Ai_CollectFilteredCandidates

/* WARNING: Removing unreachable block (ram,0x008585a2) */
/* WARNING: Removing unreachable block (ram,0x0085858c) */
/* WARNING: Removing unreachable block (ram,0x00858599) */
/* WARNING: Removing unreachable block (ram,0x008585df) */
/* WARNING: Removing unreachable block (ram,0x008585e2) */
/* WARNING: Removing unreachable block (ram,0x00858626) */
/* WARNING: Removing unreachable block (ram,0x008585fb) */
/* WARNING: Removing unreachable block (ram,0x00858602) */
/* WARNING: Removing unreachable block (ram,0x00858608) */
/* AI guess (low): Loop_FilterAndApplyCandidates - loops list with filters and applies candidate
   helper
   AI name (med): filters list, applies candidate helper */

undefined4
Ai_CollectFilteredCandidates(int *param_1,float param_2,char param_3,char param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  undefined4 local_38;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f378;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((*(int *)(in_ECX + 0x10) != 0) &&
      (*(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 2 != 0)) &&
     (iVar5 = HandleTable_GetObjectByHandle2(), iVar5 != 0)) {
    uVar1 = *(undefined4 *)(param_1[0x76] + 0x178);
    (**(code **)(*param_1 + 0x210))();
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
    uVar2 = *puVar6;
    (**(code **)(*param_1 + 0x1cc))();
    (**(code **)(*param_1 + 0x154))();
    piVar3 = *(int **)(in_ECX + 0x14);
    uStack_4 = 0;
    Vector_Reserve8();
    for (piVar7 = *(int **)(in_ECX + 0x10); piVar7 != piVar3; piVar7 = piVar7 + 1) {
      iVar5 = *piVar7;
      if (((((iVar5 != param_5) && (param_2 <= *(float *)(iVar5 + 0x1c))) &&
           ((*(char *)(iVar5 + 0x25) == param_4 &&
            ((*(char *)(iVar5 + 0x24) == param_3 && (cVar4 = Table_CheckEntryFlag(), cVar4 == '\0'))
            )))) && (iVar5 = Pool_ReleaseInactiveNodes(), iVar5 != 0)) &&
         (fVar8 = (float10)Ai_ComputeDistanceWeight(*piVar7,uVar1,local_38,uVar2),
         0.0 < (float)fVar8)) {
        Vec8_PushBack();
      }
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00858660  Ai_CollectCandidatesNoScale

/* AI guess (low): Wrap_ForwardWithFlags - forwards to helper with fixed flag arguments
   AI name (med): forwards to candidate collector with flags */

void Ai_CollectCandidatesNoScale(undefined4 param_1,undefined4 param_2)

{
  Ai_CollectFilteredCandidates(param_1,0,0,1,param_2);
  return;
}



// 00858680  Ai_CollectCandidatesHalf

/* AI guess (low): Wrap_Call858370Half - forwards fixed 0.5 float constant to helper
   AI name (med): forwards to candidate collector at 0.5 */

void Ai_CollectCandidatesHalf(undefined4 param_1,undefined4 param_2)

{
  Ai_CollectFilteredCandidates(param_1,0x3f000000,0,0,param_2);
  return;
}



// 008586a0  Ai_CollectWeightedCandidates

/* AI guess (low): Nodes_AccumulateWeightedList - iterates nodes accumulating weighted values
   AI name (med): accumulates weighted candidate list */

undefined4
Ai_CollectWeightedCandidates(int *param_1,undefined4 *param_2,int param_3,char param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  uint3 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined1 auStackY_d8 [128];
  undefined4 uStack_3c;
  float fStack_38;
  undefined1 local_34 [12];
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f3a8;
  local_c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(auStackY_d8 + 0x8c);
  ExceptionList = &local_c;
  *param_2 = 0xffffffff;
  if (((*(int *)(param_3 + 4) != 0) && (*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2 != 0)) &&
     (iVar9 = HandleTable_GetObjectByHandle2(uVar8), iVar9 != 0)) {
    (**(code **)(*param_1 + 0x210))(local_34);
    (**(code **)(*param_1 + 0x1cc))();
    puVar10 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
    uStack_3c = *puVar10;
    iStack_28 = 0;
    iStack_24 = 0;
    uStack_20 = 0;
    uStack_4 = 0;
    param_1 = (int *)0x0;
    if (*(int *)(param_3 + 4) == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2;
    }
    Vector_ReserveQwordPairs(iVar9);
    piVar1 = *(int **)(param_3 + 8);
    iVar9 = 0;
    iVar2 = iStack_28;
    iVar5 = iStack_24;
    for (piVar11 = *(int **)(param_3 + 4); iStack_28 = iVar2, iStack_24 = iVar5, piVar11 != piVar1;
        piVar11 = piVar11 + 1) {
      cVar6 = Table_CheckEntryFlag(&uStack_3c);
      if (cVar6 == '\0') {
        iVar2 = *piVar11;
        if ((((*(int *)(iVar2 + 0x2c) != 0) &&
             (*(int *)(iVar2 + 0x30) - *(int *)(iVar2 + 0x2c) >> 2 != 0)) &&
            ((param_4 == '\0' || (*(char *)(iVar2 + 0x14) != '\0')))) &&
           (param_5 <= *(int *)(iVar2 + 0x1c))) {
          fStack_38 = *(float *)(iVar2 + 0x10);
          uStack_14 = 0;
          iStack_1c = iVar2;
          fStack_18 = fStack_38;
          iStack_10 = iVar9;
          Vec_PushBack0x10(&iStack_1c);
          param_1 = (int *)(fStack_38 + (float)param_1);
        }
      }
      iVar9 = iVar9 + 1;
      iVar2 = iStack_28;
      iVar5 = iStack_24;
    }
    if (iVar2 != 0) {
      if (iVar5 - iVar2 >> 4 != 0) {
        uVar7 = Rand_NextWord();
        fVar4 = (float)uVar7 * DAT_0126e4b8 * (float)param_1;
        for (iVar9 = iVar2; iVar9 != iVar5; iVar9 = iVar9 + 0x10) {
          fVar4 = fVar4 - *(float *)(iVar9 + 4);
          if (fVar4 <= 0.0) {
            *param_2 = *(undefined4 *)(iVar9 + 8);
            uVar3 = *(undefined4 *)(*(int *)(param_3 + 4) + *(int *)(iVar9 + 0xc) * 4);
            Mem_FreeOrRelease(iVar2,DAT_011e86d8);
            ExceptionList = local_c;
            return uVar3;
          }
        }
      }
      Mem_FreeOrRelease(iVar2,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 008588d0  Ai_FindSiblingCandidates

/* WARNING: Removing unreachable block (ram,0x008589eb) */
/* WARNING: Removing unreachable block (ram,0x008589de) */
/* WARNING: Removing unreachable block (ram,0x00858a28) */
/* WARNING: Removing unreachable block (ram,0x00858a30) */
/* WARNING: Removing unreachable block (ram,0x00858a74) */
/* WARNING: Removing unreachable block (ram,0x00858a49) */
/* WARNING: Removing unreachable block (ram,0x00858a50) */
/* AI guess (low): Array_FindMatchingEntries - scans array for matching key fields, calls helper
   AI guess (low): Ai_FindSiblingCandidates - scans array for matching key fields
   AI name (med): Scans array for matching key fields, pushes candidates */

undefined4 Ai_FindSiblingCandidates(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5f3d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = 0;
  if (((param_2 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2, iVar2 != 0)) {
    local_4 = 0;
    Vector_ReserveQwordPairs(iVar2);
    piVar1 = *(int **)(param_1 + 8);
    for (piVar3 = *(int **)(param_1 + 4); piVar3 != piVar1; piVar3 = piVar3 + 1) {
      local_1c = *piVar3;
      if ((((param_2 != local_1c) && (*(int *)(local_1c + 0xc) == *(int *)(param_2 + 0xc))) &&
          ((*(int *)(local_1c + 0x24) == *(int *)(param_2 + 0x24) ||
           (*(int *)(param_2 + 0x24) == -1)))) &&
         ((*(int *)(local_1c + 0x2c) != 0 &&
          (*(int *)(local_1c + 0x30) - *(int *)(local_1c + 0x2c) >> 2 != 0)))) {
        local_18 = *(undefined4 *)(local_1c + 0x10);
        local_14 = 0;
        local_10 = iVar4;
        Vec_PushBack0x10(&local_1c);
      }
      iVar4 = iVar4 + 1;
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00858aa0  Obj_DispatchRecordWrite

/* AI guess (low): Obj_DispatchRecordWrite - Dispatches to one of two record writers by flag
   AI name (med): dispatches to one of two writers by flag */

void Obj_DispatchRecordWrite
               (undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int in_ECX;
  
  if (param_3 == '\0') {
    FindNearestCandidate(param_1,param_2,in_ECX + 0x30,param_4,param_5,param_6,1,param_7);
    return;
  }
  Ai_CollectWeightedCandidates(param_1,param_2,in_ECX + 0x30,1,param_7);
  return;
}



// 00858b70  Wrap_CollectWeightedAt50

/* AI guess (low): Wrap_Unk_8586a0 - calls one unnamed function with fixed offset
   AI name (high): forwards to weighted collector at offset 0x50 */

void Wrap_CollectWeightedAt50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  Ai_CollectWeightedCandidates(param_1,param_2,in_ECX + 0x50,0,param_3);
  return;
}



// 00858b90  Wrap_Forward008586a0

/* AI name (high): forwards to helper with fixed member offset */

void Wrap_Forward008586a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  Ai_CollectWeightedCandidates(param_1,param_2,in_ECX + 0x60,0,param_3);
  return;
}



// 00858bb0  Wrap_FindMatchingAt30

/* AI guess (low): Wrap_Call_008588d0 - Thin wrapper around one helper
   AI name (high): forwards to matching search at offset 0x30 */

void Wrap_FindMatchingAt30(undefined4 param_1)

{
  int in_ECX;
  
  Ai_FindSiblingCandidates(in_ECX + 0x30,param_1);
  return;
}



// 00858bd0  Wrap_FindMatchingAt40

/* AI guess (low): Thunk_008588d0 - Forwards to FUN_008588d0 at offset 0x40
   AI name (high): forwards to matching search at offset 0x40 */

void Wrap_FindMatchingAt40(undefined4 param_1)

{
  int in_ECX;
  
  Ai_FindSiblingCandidates(in_ECX + 0x40,param_1);
  return;
}



// 00858bf0  Wrap_FindMatchingAt50

/* AI guess (low): Wrap_CallAtOffset50 - thin wrapper calling helper at offset 0x50
   AI name (high): forwards to matching search at offset 0x50 */

void Wrap_FindMatchingAt50(undefined4 param_1)

{
  int in_ECX;
  
  Ai_FindSiblingCandidates(in_ECX + 0x50,param_1);
  return;
}



// 00858c10  Wrap_FindMatchingAt60

/* AI guess (low): Obj_SetSubobjectPtr60 - Forwards pointer to subobject setter at offset 0x60
   AI name (high): forwards to matching search at offset 0x60 */

void Wrap_FindMatchingAt60(undefined4 param_1)

{
  int in_ECX;
  
  Ai_FindSiblingCandidates(in_ECX + 0x60,param_1);
  return;
}



// 00858c30  Singleton_ReleaseAndClear_4

/* AI name (med): Releases global object via vtable, clears pointer */

void Singleton_ReleaseAndClear_4(void)

{
  if (DAT_0195974c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195974c)(1);
  }
  DAT_0195974c = (undefined4 *)0x0;
  return;
}



// 00858c60  sr::interestAreaList::vf02

void __thiscall sr::interestAreaList::vf02(interestAreaList *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  
  iVar1 = param_3;
  Serialize_WriteSizeWord(param_2,param_3);
  iVar2 = 0;
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (*(int *)(this + 0x2c) == 0) {
      param_3 = 0;
    }
    else {
      param_3 = *(int *)(this + 0x30) - *(int *)(this + 0x2c) >> 2;
    }
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    if (0 < unaff_retaddr) {
      do {
        Serialize_WriteRange(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_retaddr);
    }
    Archive_WritePtr(param_2,this + 0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x10,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x14,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x18,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x24,4);
    Archive_WriteWString(param_2,this + 0x38);
    (**(code **)(*param_2 + 0x1c))(this + 0x20,4);
  }
  return;
}



// 00858d50  Vec4_ForEachCall

/* AI name (med): iterates 4-byte vector calling helper on each */

void Vec4_ForEachCall(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = *(int *)(in_ECX + 0x30);
  for (iVar2 = *(int *)(in_ECX + 0x2c); iVar2 != iVar1; iVar2 = iVar2 + 4) {
    List_RebuildFromSlots(param_1);
  }
  return;
}



// 00858d80  sr::interestAreaList::ctor_dtor

void __thiscall sr::interestAreaList::ctor_dtor(interestAreaList *this)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5f41e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 2;
  if (*(int *)(this + 0x2c) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(this + 0x30) - *(int *)(this + 0x2c) >> 2;
  }
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar4 * 4) + 0x1c))(uVar1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  if (*(int *)(this + 0x38) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x38) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x38) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x2c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x2c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00858e60  sr::interestAreaList::vf08

interestAreaList * __thiscall sr::interestAreaList::vf08(interestAreaList *this)

{
  return this + 0x38;
}



// 00858e70  sr::interestAreaList::ctor_dtor

interestAreaList * __thiscall
sr::interestAreaList::ctor_dtor(interestAreaList *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f45e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  Class_SetHandle(0xfe);
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (interestAreaList)0x1;
  *(undefined4 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x1c) = 8;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0x3f000000;
  ExceptionList = local_c;
  return this;
}



// 00858f30  sr::interestAreaList::vf00

interestAreaList * __thiscall sr::interestAreaList::vf00(interestAreaList *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00858f90  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5f4a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110441c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::interestAreaList");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x268,6,&DAT_00f56a60);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00858f60;
  DAT_0195974c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00859090  sr::interestAreaList::vf01

void __thiscall
sr::interestAreaList::vf01(interestAreaList *this,int *param_2,undefined4 param_3,int *param_4)

{
  interestAreaList *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_EBP;
  interestAreaList *piVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_8 [2];
  undefined1 auStack_6 [2];
  int local_4;
  
  piVar6 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_0195974c);
  Stub_NoOp_46d8a0(param_2,uVar3,piVar6);
  if (param_4[3] < 1) {
    (**(code **)(*param_2 + 0x18))(local_8,4);
    Vec_ReserveDwords(unaff_EBP);
    local_4 = 0;
    if (0 < unaff_EBP) {
      while( true ) {
        uVar3 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01959750);
        iVar5 = *(int *)(this + 0x2c);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(this + 0x34) - iVar5 >> 2) <= (uint)(*(int *)(this + 0x30) - iVar5 >> 2)
           )) {
          Vec_InsertRangeDword(*(undefined4 *)(this + 0x30),1,local_8 + -4);
        }
        else {
          puVar2 = *(undefined4 **)(this + 0x30);
          *puVar2 = uVar3;
          *(undefined4 **)(this + 0x30) = puVar2 + 1;
        }
        local_4 = local_4 + 1;
        if (unaff_EBP <= local_4) break;
        param_4 = param_2;
      }
    }
    piVar1 = this + 0xc;
    FUN_004e9230(param_2,piVar1);
    iVar5 = 4;
    piVar4 = this + 0x10;
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))(this + 0x14,1);
    (**(code **)(*param_2 + 0x18))(this + 0x18,4);
    (**(code **)(*param_2 + 0x18))(this + 0x1c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x24,4);
    if (0x4fffff < (*(uint *)piVar4 & 0xfff00000)) {
      Stream_ReadWString(param_2,this + 0x38);
    }
    if (0x5fffff < (*(uint *)piVar4 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x20,4);
    }
    if (*(int *)piVar1 == 0xff) {
      Class_SetHandle(0xfe);
      *(int *)piVar1 = iVar5;
    }
  }
  return;
}



// 00859230  Global_ReleaseObj1959750

/* AI guess (low): Shutdown_ReleaseObj1959750 - releases global object via vtable
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959750(void)

{
  if (DAT_01959750 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959750)(1);
  }
  DAT_01959750 = (undefined4 *)0x0;
  return;
}



// 00859250  Havok::hk_005057f0_dup

int Havok::hk_005057f0_dup(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}



// 00859280  Havok::hk_005057f0_dup

int Havok::hk_005057f0_dup(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}



// 008594b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f4c9;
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



// 00859530  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f4f9;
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



// 008595e0  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0xc) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0xc,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104444,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00859670  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0xc) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0xc,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104444,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00859800  Array_CopyRangeTwelve

/* AI name (med): Copies 12-byte items between ranges */

void Array_CopyRangeTwelve(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0xc)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
    }
    param_3 = (undefined8 *)((int)param_3 + 0xc);
  }
  return;
}



// 00859830  CopyRecords12Bytes

/* AI name (med): copies twelve-byte records to destination */

void CopyRecords12Bytes(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0xc)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
    }
    param_3 = (undefined8 *)((int)param_3 + 0xc);
  }
  return;
}



// 00859ac0  Copy_Stride12Nullable

/* AI name (med): copies 12-byte elements, skipping null dest */

void Copy_Stride12Nullable(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
      }
      param_2 = param_2 + -1;
      param_1 = (undefined8 *)((int)param_1 + 0xc);
    } while (param_2 != 0);
  }
  return;
}



// 00859af0  Array_Copy12ByteN

/* AI name (med): copies count 12-byte records from source */

void Array_Copy12ByteN(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
      }
      param_2 = param_2 + -1;
      param_1 = (undefined8 *)((int)param_1 + 0xc);
    } while (param_2 != 0);
  }
  return;
}



// 00859b80  sr::interestingAreaOfOp::vf02

void __thiscall sr::interestingAreaOfOp::vf02(interestingAreaOfOp *this,int *param_2,int param_3)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  interestingAreaOfOp *piVar4;
  interestingAreaOfOp *piStack_38;
  undefined4 uStack_34;
  interestingAreaOfOp *piStack_30;
  undefined4 uStack_2c;
  interestingAreaOfOp *piStack_28;
  interestingAreaOfOp *piStack_24;
  interestingAreaOfOp *piStack_20;
  interestingAreaOfOp *piStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iVar2 = param_3;
  piVar1 = param_2;
  iStack_14 = param_3;
  piStack_18 = param_2;
  piStack_1c = (interestingAreaOfOp *)0x859b95;
  Serialize_WriteSizeWord();
  iVar3 = 0;
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_2 = *(int **)(this + 0x10);
    iStack_14 = 4;
    piStack_18 = (int *)&param_2;
    piStack_1c = (interestingAreaOfOp *)0x859bb7;
    (**(code **)(*piVar1 + 0x1c))();
    iVar2 = 0;
    if (0 < unaff_EBX) {
      do {
        piStack_1c = (interestingAreaOfOp *)(*(int *)(this + 0xc) + iVar2 * 4);
        piStack_20 = (interestingAreaOfOp *)piVar1;
        piStack_24 = (interestingAreaOfOp *)0x859bcd;
        Archive_WriteWString();
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBX);
    }
    piStack_1c = this + 0x14;
    piStack_20 = (interestingAreaOfOp *)piVar1;
    piStack_24 = (interestingAreaOfOp *)0x859be3;
    Archive_WritePtr();
    piStack_1c = (interestingAreaOfOp *)0x4;
    piStack_20 = this + 0x18;
    piStack_24 = (interestingAreaOfOp *)0x859bf5;
    (**(code **)(*piVar1 + 0x1c))();
    piStack_24 = this + 0x20;
    piStack_28 = (interestingAreaOfOp *)piVar1;
    uStack_2c = 0x859bff;
    Archive_WriteWString();
    piStack_24 = (interestingAreaOfOp *)0x4;
    piStack_28 = this + 0x1c;
    uStack_2c = 0x859c11;
    (**(code **)(*piVar1 + 0x1c))();
    uStack_2c = 1;
    piStack_30 = this + 0x24;
    uStack_34 = 0x859c20;
    (**(code **)(*piVar1 + 0x1c))();
    uStack_34 = 1;
    piStack_38 = this + 0x25;
    (**(code **)(*piVar1 + 0x1c))();
    piVar4 = this + 0x26;
    (**(code **)(*piVar1 + 0x1c))(piVar4,1);
    (**(code **)(*piVar1 + 0x1c))(this + 0x27,1);
    if (*(int *)(this + 0x3c) == 0) {
      piStack_30 = (interestingAreaOfOp *)0x0;
    }
    else {
      piStack_30 = (interestingAreaOfOp *)((*(int *)(this + 0x40) - *(int *)(this + 0x3c)) / 0xc);
    }
    (**(code **)(*piVar1 + 0x1c))(&piStack_30,4);
    iVar2 = 0;
    if (0 < (int)piStack_38) {
      do {
        (**(code **)(*piVar1 + 0x1c))(*(int *)(this + 0x3c) + iVar3,0xc);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar2 < (int)piStack_38);
    }
    iVar2 = 0;
    if (*(int *)(this + 0x2c) == 0) {
      piStack_38 = (interestingAreaOfOp *)0x0;
    }
    else {
      piStack_38 = (interestingAreaOfOp *)((*(int *)(this + 0x30) - *(int *)(this + 0x2c)) / 0xc);
    }
    (**(code **)(*piVar1 + 0x1c))(&piStack_38,4);
    iVar3 = 0;
    if (0 < (int)piVar4) {
      do {
        (**(code **)(*piVar1 + 0x1c))(*(int *)(this + 0x2c) + iVar2,0xc);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < (int)piVar4);
    }
  }
  return;
}



// 00859dc0  Records_CopyBackward12

/* AI guess (low): Unk_Leaf_00859dc0 - Small leaf, no callees or strings
   AI name (med): copies 12-byte records backward */

void Records_CopyBackward12(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 3;
      *puVar1 = *puVar2;
      puVar1[1] = *(undefined4 *)((int)param_1 + (-8 - (int)param_3) + (int)(puVar1 + 3));
      puVar1[2] = puVar2[2];
      puVar1 = puVar1 + 3;
      puVar2 = puVar3;
    } while (puVar3 != param_2);
  }
  return;
}



// 00859e10  Array_CopyRange12

/* AI name (med): Copies 12-byte elements in loop */

void Array_CopyRange12(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// 00859e40  Vec_MoveRecordsBackward

/* AI name (med): Moves 12-byte records backward in array */

void Vec_MoveRecordsBackward(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + -0xc;
      puVar2 = puVar1 + -3;
      *puVar2 = *(undefined4 *)(iVar3 + -0xc);
      puVar1[-2] = *(undefined4 *)((param_2 - (int)param_3) + 4 + (int)puVar2);
      puVar1[-1] = *(undefined4 *)(iVar3 + -4);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// 00859e80  Records_CopyForward12

/* AI guess (low): Copy_ThreePtrs - Copies three pointer values
   AI name (med): copies 12-byte records forward */

void Records_CopyForward12(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 3;
      *puVar1 = *puVar2;
      puVar1[1] = *(undefined4 *)((int)param_1 + (-8 - (int)param_3) + (int)(puVar1 + 3));
      puVar1[2] = puVar2[2];
      puVar1 = puVar1 + 3;
      puVar2 = puVar3;
    } while (puVar3 != param_2);
  }
  return;
}



// 00859ed0  Records_FillFromSource12

/* AI guess (low): Unk_Leaf_00859ed0 - Small leaf, no callees or strings
   AI name (med): copies three dwords per record */

void Records_FillFromSource12(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// 00859f00  Array_CopyBackward0xC

/* AI name (med): copies 0xc-byte records backward */

void Array_CopyBackward0xC(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + -0xc;
      puVar2 = puVar1 + -3;
      *puVar2 = *(undefined4 *)(iVar3 + -0xc);
      puVar1[-2] = *(undefined4 *)((param_2 - (int)param_3) + 4 + (int)puVar2);
      puVar1[-1] = *(undefined4 *)(iVar3 + -4);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// 00859fe0  Stats_AverageOverList

/* AI name (med): averages values over list entries, integer result */

int Stats_AverageOverList(undefined1 param_1)

{
  int iVar1;
  float local_18;
  float local_14;
  
  Cache_ReclaimStaleNodes();
  local_14 = 0.0;
  local_18 = 0.0;
  iVar1 = Cache_FindNextEntry();
  if (iVar1 != 0) {
    do {
      Pool_ReleaseNodes();
      local_14 = local_14 + 1.0;
      iVar1 = Slots_ClassifyTwoCounts(&param_1);
      local_18 = (float)iVar1 + local_18;
      iVar1 = Cache_FindNextEntry();
    } while (iVar1 != 0);
    if (local_14 != 0.0) {
      return (int)(local_18 / local_14);
    }
  }
  return (int)local_18;
}



// 0085a0c0  List_AnyMatchesPredicate

/* AI name (med): Walks list calling predicate, returns 1 on first match */

undefined4 List_AnyMatchesPredicate(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    cVar1 = Obj_TestRadiusSubobject84(param_1,0);
    if (cVar1 != '\0') break;
    iVar2 = Cache_FindNextEntry();
  }
  return 1;
}



// 0085a180  Wrap_CopyStride12Return

/* AI guess (low): Wrap_ReturnElemPtr - Calls helper then returns indexed element address
   AI name (med): copies, returns indexed 12-byte element */

int Wrap_CopyStride12Return(int param_1,int param_2,undefined4 param_3)

{
  Copy_Stride12Nullable(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// 0085a1c0  Array_GetElementPtr12

/* AI name (med): Calls helper then returns element address, stride 0xC */

int Array_GetElementPtr12(int param_1,int param_2,undefined4 param_3)

{
  Array_Copy12ByteN(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// 0085a260  Buf_ReleaseAndClear6

/* AI name (med): frees buffer pointer, zeroes three fields */

void Buf_ReleaseAndClear6(void)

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



// 0085a290  Obj_FreeAndResetPtrC

/* AI name (med): Frees pointer at +4 and zeroes fields */

void Obj_FreeAndResetPtrC(void)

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



// 0085a320  Wrap_CopyRange12

/* AI guess (low): Thunk_ForwardH - single tail call to FUN_00859800
   AI name (high): single forwarding call to 12-byte copy */

void Wrap_CopyRange12(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRangeTwelve(param_1,param_2,param_3);
  return;
}



// 0085a350  Wrap_CopyRecords12

/* AI guess (low): Wrap_Unk00859830 - single call wrapper
   AI name (high): single forwarding call to records copy */

void Wrap_CopyRecords12(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CopyRecords12Bytes(param_1,param_2,param_3);
  return;
}



// 0085a380  Vector_ResetStorageF

/* AI name (med): frees buffer then zeroes three fields */

void Vector_ResetStorageF(void)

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



// 0085a3b0  Vec_ResetAndFreeC

/* AI name (med): frees buffer pointer and zeroes three fields */

void Vec_ResetAndFreeC(void)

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



// 0085a3e0  Vector12_InsertRange

/* AI name (med): reserves and inserts 0xc-byte elements */

void Vector12_InsertRange(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_30;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5f520;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  iVar3 = *(int *)(in_ECX + 4);
  local_18 = *(undefined4 *)(param_3 + 1);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0xc;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
    }
    puVar1 = &uStack_30;
    if (0x15555555U - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0x15555555 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = Havok::hk_005057f0_dup();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar4 = Array_CopyRangeTwelve(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Wrap_CopyStride12Return(uVar4,param_2,&local_20);
      Array_CopyRangeTwelve(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
      }
      if (iVar3 != 0) {
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0xc;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 0xc;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0xc) < param_2) {
      Wrap_CopyRange12(param_1,iVar3,param_2 * 0xc + param_1);
      local_8 = 2;
      Wrap_CopyStride12Return
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0xc,&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xc;
      Array_CopyRange12(param_1,*(int *)(in_ECX + 8) + param_2 * -0xc,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0xc;
    uVar4 = Wrap_CopyRange12(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Vec_MoveRecordsBackward(param_1,iVar2,iVar3);
    Array_CopyRange12(param_1,param_2 * 0xc + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 0085a59b  Catch_All@0085a59b

void Catch_All_0085a59b(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0085a5aa  Catch_All@0085a5aa

void Catch_All_0085a5aa(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0085a6a0  Vector_InsertStride12

/* AI name (med): Inserts 12-byte elements with growth and length_error checks */

void Vector_InsertStride12(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_30;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e5f540;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  iVar3 = *(int *)(in_ECX + 4);
  local_18 = *(undefined4 *)(param_3 + 1);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0xc;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
    }
    puVar1 = &uStack_30;
    if (0x15555555U - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0x15555555 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = Havok::hk_005057f0_dup();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar4 = CopyRecords12Bytes(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Array_GetElementPtr12(uVar4,param_2,&local_20);
      CopyRecords12Bytes(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
      }
      if (iVar3 != 0) {
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0xc;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 0xc;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0xc) < param_2) {
      Wrap_CopyRecords12(param_1,iVar3,param_2 * 0xc + param_1);
      local_8 = 2;
      Array_GetElementPtr12
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0xc,&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xc;
      Records_FillFromSource12(param_1,*(int *)(in_ECX + 8) + param_2 * -0xc,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0xc;
    uVar4 = Wrap_CopyRecords12(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Array_CopyBackward0xC(param_1,iVar2,iVar3);
    Records_FillFromSource12(param_1,param_2 * 0xc + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 0085a85b  Catch_All@0085a85b

void Catch_All_0085a85b(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0085a86a  Catch_All@0085a86a

void Catch_All_0085a86a(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0085a960  sr::interestingAreaOfOp::ctor_dtor

interestingAreaOfOp * __thiscall
sr::interestingAreaOfOp::ctor_dtor(interestingAreaOfOp *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f59f;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  local_4 = 1;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  local_4._0_1_ = 4;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x4c) = uVar2;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,5);
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x1c) = 0x3f4ccccd;
  this[0x24] = (interestingAreaOfOp)0x0;
  this[0x25] = (interestingAreaOfOp)0x0;
  this[0x26] = (interestingAreaOfOp)0x1;
  this[0x27] = (interestingAreaOfOp)0x0;
  ExceptionList = local_c;
  return this;
}



// 0085aa40  sr::interestingAreaOfOp::vf08

interestingAreaOfOp * __thiscall sr::interestingAreaOfOp::vf08(interestingAreaOfOp *this)

{
  return this + 0x20;
}



// 0085aa50  sr::interestingAreaOfOp::ctor_dtor

void __thiscall sr::interestingAreaOfOp::ctor_dtor(interestingAreaOfOp *this)

{
  void *pvVar1;
  uint uVar2;
  LONG LVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5f5f4;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 4;
  Node_UnlinkAndDelete(uVar2);
  if (*(int *)(this + 0x3c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x3c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  if (*(int *)(this + 0x2c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x2c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  if (*(int *)(this + 0x20) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x20) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x20) + -4,DAT_011e86d8);
    }
  }
  pvVar1 = *(void **)(this + 0xc);
  local_4 = local_4 & 0xffffff00;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0085ab50  List_RebuildFromSlots

/* AI guess (low): List_RebuildFromSlots - Loops slots allocating list nodes per entry
   AI name (med): loops slots allocating list nodes */

void List_RebuildFromSlots(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_44;
  int local_40;
  int local_3c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f618;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_3c = *(int *)(in_ECX + 0x10);
  iVar3 = 0;
  local_40 = in_ECX;
  if (0 < local_3c) {
    do {
      Init_ZeroFieldsAndAssign(*(int *)(local_40 + 0xc) + iVar3 * 4);
      local_4 = 0;
      iVar1 = Lookup_ResolveWithFilter(param_1,9);
      if (iVar1 == 0) {
        local_44 = 0;
      }
      else {
        local_44 = *(undefined4 *)(iVar1 + 4);
      }
      iVar1 = *(int *)(in_ECX + 0x4c);
      iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_44);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar1 + 4) = iVar2;
      **(int **)(iVar2 + 4) = iVar2;
      local_4 = 0xffffffff;
      StrRef_ReleasePair();
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_3c);
  }
  ExceptionList = local_c;
  return;
}



// 0085ac30  Vec_ResizeTwelveByteItems

/* AI name (med): Resizes 12-byte item vector */

void Vec_ResizeTwelveByteItems(uint param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
  }
  if (uVar2 < param_1) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
    }
    Vector12_InsertRange(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
    return;
  }
  if (((iVar3 != 0) && (iVar1 = *(int *)(in_ECX + 8), param_1 < (uint)((iVar1 - iVar3) / 0xc))) &&
     (iVar3 = iVar3 + param_1 * 0xc, iVar3 != iVar1)) {
    uVar4 = Records_CopyBackward12(iVar1,iVar1,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
  }
  return;
}



// 0085acd0  Vec_ResizeEntries0xC

/* AI name (med): resizes array of 12-byte entries */

void Vec_ResizeEntries0xC(uint param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
  }
  if (uVar2 < param_1) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0xc;
    }
    Vector_InsertStride12(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
    return;
  }
  if (((iVar3 != 0) && (iVar1 = *(int *)(in_ECX + 8), param_1 < (uint)((iVar1 - iVar3) / 0xc))) &&
     (iVar3 = iVar3 + param_1 * 0xc, iVar3 != iVar1)) {
    uVar4 = Records_CopyForward12(iVar1,iVar1,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
  }
  return;
}



// 0085ada0  sr::interestingAreaOfOp::vf00

interestingAreaOfOp * __thiscall
sr::interestingAreaOfOp::vf00(interestingAreaOfOp *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0085ae30  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5f664;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104444,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::interestingAreaOfOp");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x261,1,&DAT_00f56ad8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_0085ad70;
  DAT_01959750 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0085af30  sr::interestingAreaOfOp::vf01

/* WARNING: Removing unreachable block (ram,0x0085b163) */
/* WARNING: Removing unreachable block (ram,0x0085b17d) */
/* WARNING: Removing unreachable block (ram,0x0085b18b) */

void __thiscall
sr::interestingAreaOfOp::vf01(interestingAreaOfOp *this,int *param_2,uint *param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  LONG LVar7;
  int unaff_EBP;
  int iVar8;
  int unaff_retaddr;
  interestingAreaOfOp *piVar9;
  undefined8 *puVar11;
  undefined8 uVar10;
  undefined8 local_20;
  undefined4 uStack_18;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  piVar3 = param_2;
  iStack_4 = -1;
  puStack_8 = &LAB_00e5f688;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar8 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01959750);
  Stub_NoOp_46d8a0(param_2,uVar4,iVar8);
  if (*(int *)(param_4 + 0xc) < 1) {
    puVar11 = &local_20;
    (**(code **)(*param_2 + 0x18))();
    if (unaff_EBP != *(int *)(this + 0x10)) {
      if (unaff_EBP < 1) {
        pvVar1 = *(void **)(this + 0xc);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
          Mem_FreeOrRelease();
        }
        *(undefined4 *)(this + 0xc) = 0;
      }
      else {
        piVar5 = (int *)std::bad_alloc::ctor_dtor();
        if (piVar5 == (int *)0x0) {
          param_2 = (int *)0x0;
        }
        else {
          param_2 = piVar5 + 1;
          *piVar5 = unaff_EBP;
          _eh_vector_constructor_iterator_
                    (param_2,4,unaff_EBP,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
        }
        if (*(int *)(this + 0xc) != 0) {
          iStack_4 = unaff_EBP;
          if (*(int *)(this + 0x10) <= unaff_EBP) {
            iStack_4 = *(int *)(this + 0x10);
          }
          while (iStack_4 != 0) {
            iVar8 = *(int *)(this + 0xc);
            iVar6 = iStack_4 + -1;
            iStack_4 = iVar6;
            if ((param_2[iVar6] != 0) &&
               (LVar7 = InterlockedDecrement((LONG *)(param_2[iVar6] + -4)), LVar7 == 0)) {
              Mem_FreeOrRelease();
            }
            iVar8 = *(int *)(iVar8 + iVar6 * 4);
            param_2[iVar6] = iVar8;
            if (iVar8 != 0) {
              InterlockedIncrement((LONG *)(iVar8 + -4));
            }
          }
          pvVar1 = *(void **)(this + 0xc);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
            Mem_FreeOrRelease();
          }
        }
        *(int **)(this + 0xc) = param_2;
      }
      *(int *)(this + 0x10) = unaff_EBP;
    }
    iVar8 = 0;
    if (0 < unaff_EBP) {
      do {
        param_2 = (int *)0x0;
        local_c = (void *)0x0;
        Stream_ReadWString();
        iVar6 = *(int *)(this + 0xc);
        iVar2 = *(int *)(iVar6 + iVar8 * 4);
        if ((iVar2 != 0) && (LVar7 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar7 == 0)) {
          Mem_FreeOrRelease();
        }
        *(undefined4 *)(iVar6 + iVar8 * 4) = 0;
        local_c = (void *)0xffffffff;
        iVar8 = iVar8 + 1;
      } while (iVar8 < unaff_EBP);
    }
    FUN_004e9230();
    if (*(int *)(this + 0x14) == 0xff) {
      Class_SetHandle(0xfe);
      *(int **)(this + 0x14) = param_2;
    }
    uVar10 = CONCAT44(puVar11,4);
    piVar9 = this + 0x18;
    (**(code **)(*piVar3 + 0x18))();
    Stream_ReadWString(piVar3,this + 0x20,piVar9,uVar10);
    (**(code **)(*piVar3 + 0x18))(this + 0x1c,4);
    (**(code **)(*piVar3 + 0x18))(this + 0x24,1);
    (**(code **)(*piVar3 + 0x18))(this + 0x25,1);
    (**(code **)(*piVar3 + 0x18))(this + 0x26,1);
    (**(code **)(*piVar3 + 0x18))(this + 0x27,1);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*piVar3 + 0x18))();
      Vec_ResizeEntries0xC(unaff_retaddr,local_20,uStack_18);
      iVar8 = 0;
      if (0 < unaff_retaddr) {
        do {
          (**(code **)(*piVar3 + 0x18))();
          iVar8 = iVar8 + 1;
        } while (iVar8 < unaff_retaddr);
      }
      (**(code **)(*piVar3 + 0x18))();
      Vec_ResizeTwelveByteItems();
      if (0 < (int)param_3) {
        iVar8 = 0;
        do {
          (**(code **)(*piVar3 + 0x18))();
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)param_3);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0085b3f0  sr::NetUpdate::vf04

void __thiscall sr::NetUpdate::vf04(NetUpdate *this)

{
  Bitstream_ReadBits(this + 0x198,0,*(undefined4 *)(this + 0x1d4));
  return;
}



// 0085b410  sr::NetUpdate::vf06

void __thiscall sr::NetUpdate::vf06(NetUpdate *this,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)this + 0x20))(param_2,param_3);
  (**(code **)(*(int *)this + 0x24))(param_3);
  return;
}



// 0085b440  sr::NetUpdate::vf0D

void __thiscall sr::NetUpdate::vf0D(NetUpdate *this)

{
                    /* WARNING: Could not recover jumptable at 0x0085b445. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x20))();
  return;
}



// 0085b450  sr::NetUpdate::vf0E

undefined4 __thiscall sr::NetUpdate::vf0E(NetUpdate *this)

{
  return *(undefined4 *)(this + 0x1d4);
}



// 0085b460  sr::NetUpdate::vf0A

void __thiscall sr::NetUpdate::vf0A(NetUpdate *this,int param_2)

{
  uint uVar1;
  NetUpdate *pNVar2;
  
  uVar1 = 0;
  pNVar2 = this + 0x1e8;
  do {
    if (*(int *)pNVar2 == param_2) {
      this[uVar1 + 0x70] = (NetUpdate)0x0;
    }
    uVar1 = uVar1 + 1;
    pNVar2 = pNVar2 + 4;
  } while (uVar1 < 0x20);
  return;
}



// 0085b490  sr::NetUpdate::vf12

void __thiscall sr::NetUpdate::vf12(NetUpdate *this)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*(int *)this + 0x4c))();
  *(undefined4 *)(this + 0x1d0) = uVar1;
  uVar1 = (**(code **)(*(int *)this + 0x44))();
  *(undefined4 *)(this + 100) = uVar1;
  iVar2 = (**(code **)(*(int *)this + 0x50))();
  if (iVar2 == 0) {
    return;
  }
  Buffer_ResetAndInit(iVar2,iVar2 + 0x10,0);
                    /* WARNING: Could not recover jumptable at 0x0085b4d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + 0x198) + 0x14))();
  return;
}



// 0085b4e0  sr::NetUpdate::vf07

void __thiscall sr::NetUpdate::vf07(void)

{
  return;
}



// 0085b550  Stub_NoOp

/* AI name (high): empty body, returns immediately */

void Stub_NoOp(void)

{
  return;
}



// 0085b560  Stub_Noop_H

/* AI name (high): Empty function body */

void Stub_Noop_H(void)

{
  return;
}



// 0085b590  MSVCR80.DLL::qsort
// (thunk/external - skipped)

// 0085b5a0  Obj_ReadFirstDword

/* AI name (med): returns first dword of object */

undefined4 Obj_ReadFirstDword(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// 0085b700  Tree_NextNodeC

/* AI name (med): advances tree iterator to next valid node */

void Tree_NextNodeC(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x21) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x21) == '\0');
  }
  return;
}



// 0085b720  Tree_WalkToSentinelB

/* AI guess (low): Tree_WalkToSentinel - walks parent links until flagged node
   AI name (med): walks parent links until flagged node */

void Tree_WalkToSentinelB(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x21);
  }
  return;
}



// 0085b760  Map_RelinkNodeToHead

/* AI name (med): Relinks tree node to head position in container */

void Map_RelinkNodeToHead(int *param_1)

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



// 0085ba00  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f6b9;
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



// 0085baa0  Tree_MovePrev

/* AI guess (low): Tree_MovePrev - Moves tree iterator to predecessor node
   AI name (med): moves iterator to predecessor node */

void Tree_MovePrev(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x21) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x21) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x21);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x21);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x21);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x21);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 0085bb90  Tree_IterAdvanceSentinel

/* AI name (med): Advances tree iterator past sentinel nodes */

void Tree_IterAdvanceSentinel(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x21) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x21) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x21);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x21);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x21);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  if (*(char *)(*in_ECX + 0x21) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 0085bfd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  BipedPositionUpdate *pBVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f6eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BipedPositionUpdate *)Mem_AllocWithTlsHeap(0x6b8,DAT_011e86d8);
  if (pBVar1 == (BipedPositionUpdate *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::BipedPositionUpdate::ctor_dtor(pBVar1,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c070  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  BipedCombatUpdate *pBVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f71b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BipedCombatUpdate *)Mem_AllocWithTlsHeap(0x2b0,DAT_011e86d8);
  if (pBVar1 == (BipedCombatUpdate *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::BipedCombatUpdate::ctor_dtor(pBVar1,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c110  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  BipedVisualUpdate *pBVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f74b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BipedVisualUpdate *)Mem_AllocWithTlsHeap(0x298,DAT_011e86d8);
  if (pBVar1 == (BipedVisualUpdate *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::BipedVisualUpdate::ctor_dtor(pBVar1,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c1b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CollidablePositionUpdate *pCVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f77b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pCVar1 = (CollidablePositionUpdate *)Mem_AllocWithTlsHeap(0x6d0,DAT_011e86d8);
  if (pCVar1 == (CollidablePositionUpdate *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::CollidablePositionUpdate::ctor_dtor(pCVar1,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c250  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ObjectDamageUpdate *pOVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f7ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pOVar1 = (ObjectDamageUpdate *)Mem_AllocWithTlsHeap(0x308,DAT_011e86d8);
  if (pOVar1 == (ObjectDamageUpdate *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::ObjectDamageUpdate::ctor_dtor(pOVar1,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c2f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  SimpleObjectDamageUpdate *pSVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f7db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pSVar1 = (SimpleObjectDamageUpdate *)Mem_AllocWithTlsHeap(0x280,DAT_011e86d8);
  if (pSVar1 == (SimpleObjectDamageUpdate *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::SimpleObjectDamageUpdate::ctor_dtor(pSVar1,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c390  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  WeaponUpdate *pWVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f80b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pWVar1 = (WeaponUpdate *)Mem_AllocWithTlsHeap(0x298,DAT_011e86d8);
  if (pWVar1 == (WeaponUpdate *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::WeaponUpdate::ctor_dtor(pWVar1,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c430  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ProjectileArmedUpdate *pPVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f83b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pPVar1 = (ProjectileArmedUpdate *)Mem_AllocWithTlsHeap(0x280,DAT_011e86d8);
  if (pPVar1 == (ProjectileArmedUpdate *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::ProjectileArmedUpdate::ctor_dtor(pPVar1,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c530  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  TechUpdate *pTVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f86b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pTVar1 = (TechUpdate *)Mem_AllocWithTlsHeap(0x448,DAT_011e86d8);
  if (pTVar1 == (TechUpdate *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::TechUpdate::ctor_dtor(pTVar1,param_1,param_2,param_3,param_4);
  ExceptionList = local_c;
  return;
}



// 0085c5d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  PlayerUpdate *pPVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f89b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pPVar1 = (PlayerUpdate *)Mem_AllocWithTlsHeap(0x280,DAT_011e86d8);
  if (pPVar1 == (PlayerUpdate *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::PlayerUpdate::ctor_dtor(pPVar1,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c670  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TeamUpdate *pTVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f8cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pTVar1 = (TeamUpdate *)Mem_AllocWithTlsHeap(0x280,DAT_011e86d8);
  if (pTVar1 == (TeamUpdate *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104484,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  sr::TeamUpdate::ctor_dtor(pTVar1,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0085c710  Table_InitFloatConsts

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): writes table of float constants to globals */

void Table_InitFloatConsts(void)

{
  _DAT_01959770 = 0x3e124925;
  _DAT_01959768 = 0x3d888889;
  _DAT_0195976c = 0x3d088889;
  _DAT_0195977c = 0x3dcccccd;
  _DAT_01959774 = 0x3d4ccccd;
  _DAT_01959778 = 0x3d088889;
  _DAT_01959788 = 0x3d888889;
  _DAT_01959780 = 0x3d088889;
  _DAT_01959784 = 0x3d088889;
  _DAT_019597a0 = 0x3e4ccccd;
  _DAT_01959798 = 0x3dcccccd;
  _DAT_0195979c = 0x3d888889;
  _DAT_019597ac = 0x3e124925;
  _DAT_019597a4 = 0x3d4ccccd;
  _DAT_019597a8 = 0x3d4ccccd;
  _DAT_019597b8 = 0x3dcccccd;
  _DAT_019597b0 = 0x3d088889;
  _DAT_019597b4 = 0x3d088889;
  _DAT_019597d0 = 0x3e4ccccd;
  _DAT_019597c8 = 0x3dcccccd;
  _DAT_019597cc = 0x3d888889;
  _DAT_019597dc = 0x3e124925;
  _DAT_019597d4 = 0x3d4ccccd;
  _DAT_019597d8 = 0x3d4ccccd;
  _DAT_019597e8 = 0x3dcccccd;
  _DAT_019597e0 = 0x3d088889;
  _DAT_019597e4 = 0x3d088889;
  _DAT_01959800 = 0x3dcccccd;
  _DAT_019597f8 = 0x3d888889;
  _DAT_019597fc = 0x3d888889;
  _DAT_0195980c = 0x3d4ccccd;
  _DAT_01959804 = 0x3d4ccccd;
  _DAT_01959808 = 0x3d4ccccd;
  _DAT_01959818 = 0x3d088889;
  _DAT_01959810 = 0x3d088889;
  _DAT_01959814 = 0x3d088889;
  _DAT_01959830 = 0x3e4ccccd;
  _DAT_01959828 = 0x3dcccccd;
  _DAT_0195982c = 0x3d888889;
  _DAT_0195983c = 0x3e124925;
  _DAT_01959834 = 0x3d4ccccd;
  _DAT_01959838 = 0x3d4ccccd;
  _DAT_01959848 = 0x3d888889;
  _DAT_01959840 = 0x3d088889;
  _DAT_01959844 = 0x3d088889;
  _DAT_01959860 = 0x3e4ccccd;
  _DAT_01959858 = 0x3dcccccd;
  _DAT_0195985c = 0x3d888889;
  _DAT_0195986c = 0x3e124925;
  _DAT_01959864 = 0x3d4ccccd;
  _DAT_01959868 = 0x3d4ccccd;
  _DAT_01959878 = 0x3dcccccd;
  _DAT_01959870 = 0x3d088889;
  _DAT_01959874 = 0x3d088889;
  _DAT_01959890 = 0x3e4ccccd;
  _DAT_01959888 = 0x3dcccccd;
  _DAT_0195988c = 0x3d888889;
  _DAT_0195989c = 0x3e124925;
  _DAT_01959894 = 0x3d4ccccd;
  _DAT_01959898 = 0x3d4ccccd;
  _DAT_019598a8 = 0x3dcccccd;
  _DAT_019598a0 = 0x3d088889;
  _DAT_019598a4 = 0x3d088889;
  _DAT_019598c0 = 0x3e4ccccd;
  _DAT_019598b8 = 0x3dcccccd;
  _DAT_019598bc = 0x3d888889;
  _DAT_019598cc = 0x3e124925;
  _DAT_019598c4 = 0x3d4ccccd;
  _DAT_019598c8 = 0x3d4ccccd;
  _DAT_019598d8 = 0x3dcccccd;
  _DAT_019598d0 = 0x3d088889;
  _DAT_019598d4 = 0x3d088889;
  _DAT_019598f0 = 0x3e4ccccd;
  _DAT_019599ac = 0x62;
  _DAT_019599b4 = 0x62;
  _DAT_019599bc = 0x5f;
  _DAT_019599c4 = 0x5f;
  _DAT_019599cc = 0x55;
  _DAT_019599d4 = 0x55;
  _DAT_019599dc = 0x5a;
  _DAT_019599ec = 0x50;
  _DAT_019599f4 = 0x50;
  _DAT_01959a0c = 0x50;
  _DAT_01959a14 = 0x5a;
  _DAT_019598ec = 0x3d888889;
  _DAT_019598fc = 0x3e124925;
  _DAT_019598f4 = 0x3d4ccccd;
  _DAT_019598f8 = 0x3d4ccccd;
  _DAT_0195991c = 0x3d888889;
  _DAT_0195992c = 0x3e124925;
  _DAT_01959924 = 0x3d4ccccd;
  _DAT_01959928 = 0x3d4ccccd;
  _DAT_0195994c = 0x3d888889;
  _DAT_01959958 = 0x3d4ccccd;
  _DAT_019598e8 = 0x3dcccccd;
  _DAT_01959908 = 0x3dcccccd;
  _DAT_01959900 = 0x3d088889;
  _DAT_01959904 = 0x3d088889;
  _DAT_01959920 = 0x3e4ccccd;
  _DAT_01959918 = 0x3dcccccd;
  _DAT_01959938 = 0x3dcccccd;
  _DAT_01959930 = 0x3d088889;
  _DAT_01959934 = 0x3d088889;
  _DAT_01959950 = 0x3f800000;
  _DAT_01959948 = 0x3f800000;
  _DAT_0195995c = 0x3f000000;
  _DAT_01959954 = 0x3f000000;
  _DAT_01959968 = 0x3eaaaaab;
  _DAT_01959960 = 0x3eaaaaab;
  _DAT_01959964 = 0x3d088889;
  _DAT_01959980 = 0x3f800000;
  _DAT_01959978 = 0x3f800000;
  _DAT_0195997c = 0x3f800000;
  _DAT_0195998c = 0x3e4ccccd;
  _DAT_01959984 = 0x3e4ccccd;
  _DAT_01959988 = 0x3e4ccccd;
  _DAT_01959998 = 0x3dcccccd;
  _DAT_01959990 = 0x3dcccccd;
  _DAT_01959994 = 0x3dcccccd;
  _DAT_019599a8 = 5;
  _DAT_019599b0 = 5;
  _DAT_019599b8 = 5;
  _DAT_019599c0 = 5;
  _DAT_019599c8 = 10;
  _DAT_019599d0 = 10;
  _DAT_019599d8 = 5;
  _DAT_019599e0 = 1;
  _DAT_019599e4 = 900;
  _DAT_019599e8 = 5;
  _DAT_019599f0 = 5;
  _DAT_019599f8 = 10;
  _DAT_019599fc = 0x3c;
  _DAT_01959a00 = 10;
  _DAT_01959a04 = 0x3c;
  _DAT_01959a08 = 5;
  _DAT_01959a10 = 4;
  _DAT_01959a18 = 0xf;
  _DAT_01959a1c = 0x28;
  _DAT_01959a20 = 0xf;
  _DAT_01959a24 = 0x28;
  _DAT_01959a28 = 5;
  _DAT_01959a3c = 0x46;
  _DAT_01959a44 = 0x46;
  _DAT_01959a40 = 0xf;
  _DAT_01959a48 = 0x1e;
  _DAT_01959a50 = 0x1e;
  _DAT_01959a4c = 0x14;
  _DAT_01959a54 = 0x14;
  _DAT_01959a2c = 10;
  _DAT_01959a30 = 5;
  _DAT_01959a34 = 10;
  _DAT_01959a38 = 5;
  _DAT_01959a58 = 0x3c;
  _DAT_01959a5c = 10;
  _DAT_01959a60 = 0x3c;
  _DAT_01959a64 = 10;
  _DAT_01104474 = 10;
  DAT_01104478 = 5;
  return;
}



// 0085cc30  sr::NetUpdate::vf1B

void __thiscall sr::NetUpdate::vf1B(NetUpdate *this,int param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_EBX;
  
  iVar1 = (**(code **)(*(int *)this + 0x44))();
  Getter_GlobalValue_004f3da0();
  (**(code **)(*(int *)this + 0x10))(param_2,param_3);
  Class_AddToCounter(iVar1 + 0x400,*(int *)(param_2 + 0x14) - unaff_EBX);
  return;
}



// 0085cc80  sr::NetUpdate::vf16

void __thiscall sr::NetUpdate::vf16(NetUpdate *this,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (*(int *)(this + 0x60) != 0) {
    iVar2 = *(int *)(this + 100) * 0x10;
    uVar5 = *(uint *)(&DAT_019599a8 + iVar2);
    iVar6 = *(int *)(&DAT_019599ac + iVar2);
    if (this[10] != (NetUpdate)0x0) {
      if (*(int *)(param_2 + 0x74) == -0x48) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*(int *)(param_2 + 0x74) + 0x90);
      }
      if ((*(int *)(this + 0x58) == *piVar3) && (*(int *)(this + 0x5c) == piVar3[1])) {
        uVar5 = *(uint *)(&DAT_019599b0 + iVar2);
        iVar6 = *(int *)(&DAT_019599b4 + iVar2);
      }
    }
    uVar1 = *(uint *)(*(int *)(this + 0x68) + *(int *)(param_2 + 0x50) * 4);
    uVar4 = uVar5;
    if (uVar1 <= uVar5) {
      uVar4 = uVar1;
    }
    *(uint *)(this + 0x60) = ((600 - iVar6) * uVar4) / uVar5 + 200 + iVar6;
  }
  return;
}



// 0085cd00  sr::NetUpdate::vf0F

uint __thiscall sr::NetUpdate::vf0F(NetUpdate *this,double *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (this[9] != (NetUpdate)0x0) {
    if (*(int *)((int)param_2 + 0x74) == -0x48) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*(int *)((int)param_2 + 0x74) + 0x90);
    }
    if ((*(int *)(this + 0x58) == *piVar2) && (*(int *)(this + 0x5c) == piVar2[1]))
    goto LAB_0085cd6d;
  }
  piVar2 = *(int **)(param_2 + 10);
  if ((*(NetUpdate *)((int)(piVar2 + 0x1c) + (int)this) == (NetUpdate)0x0) &&
     (iVar1 = (int)piVar2 * 8, piVar2 = (int *)(*(int *)(this + 100) * 3),
     -0.05 < (*param_2 - *(double *)(this + iVar1 + 0x90)) -
             (double)*(float *)(&DAT_01959768 + (param_3 + *(int *)(this + 100) * 0xc) * 4))) {
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
LAB_0085cd6d:
  return (uint)piVar2 & 0xffffff00;
}



// 0085cd80  sr::NetUpdate::vf05

void __thiscall
sr::NetUpdate::vf05(NetUpdate *this,undefined4 param_2,int param_3,undefined8 *param_4)

{
  this[*(int *)(param_4 + 10) + 0x70] = (NetUpdate)0x1;
  *(undefined8 *)(this + *(int *)(param_4 + 10) * 8 + 0x90) = *param_4;
  *(undefined4 *)(this + *(int *)(param_4 + 10) * 4 + 0x1e8) = *(undefined4 *)(param_3 + 0x48);
  return;
}



// 0085cdb0  sr::NetUpdate::vf0B

void __thiscall sr::NetUpdate::vf0B(NetUpdate *this,int param_2)

{
  double dVar1;
  int iVar2;
  
  iVar2 = DAT_01279074;
  this[*(int *)(param_2 + 0x44) + 0x70] = (NetUpdate)0x0;
  *(undefined4 *)(this + *(int *)(param_2 + 0x44) * 4 + 0x1e8) = 0;
  dVar1 = (double)*(int *)(iVar2 + 0x134);
  if (*(int *)(iVar2 + 0x134) < 0) {
    dVar1 = dVar1 + 4294967296.0;
  }
  *(double *)(this + *(int *)(param_2 + 0x44) * 8 + 0x90) = dVar1 / 1000.0;
  return;
}



// 0085ce00  sr::NetUpdate::vf1E

int __thiscall sr::NetUpdate::vf1E(NetUpdate *this)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)(&g_HandleTable_check)[(*(uint *)(this + 400) & 0xffff) * 2] >> 8);
  if (((&g_HandleTable_check)[(*(uint *)(this + 400) & 0xffff) * 2] == *(int *)(this + 400)) &&
     ((&g_HandleTable)[(*(uint *)(this + 400) & 0xffff) * 2] != 0)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}



// 0085ce60  sr::NetUpdate::vf1C

void __thiscall sr::NetUpdate::vf1C(NetUpdate *this,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = param_3;
  if (1 < *(byte *)(param_3 + 0x60)) {
    uVar1 = (**(code **)(*(int *)this + 0x44))();
    param_3 = CONCAT31(param_3._1_3_,uVar1);
    BitWriter_WriteBits(&param_3,5);
    if (2 < *(byte *)(iVar2 + 0x60)) {
      iVar2 = Handle_ResolveSelfPtr();
      param_3 = (uint)*(ushort *)(iVar2 + 4);
      BitWriter_WriteBits(&param_3,0x10);
    }
  }
  return;
}



// 0085cec0  sr::NetUpdate::vf1D

void __thiscall
sr::NetUpdate::vf1D(undefined4 param_1,undefined1 param_2,int param_3,undefined4 param_4)

{
  if (2 < *(byte *)(param_3 + 0x60)) {
    param_3 = param_4;
    Bits_MaskLowAndStore(&param_3,8);
    param_2 = 0xc3;
    BitWriter_WriteBits(&param_2,8);
    return;
  }
  if (1 < *(byte *)(param_3 + 0x60)) {
    param_3 = CONCAT31(param_3._1_3_,9);
    BitWriter_WriteBits(&param_3,4);
  }
  return;
}



// 0085cfd0  OutOfSync_CheckDisconnect

/* AI name (med): lazy-inits out-of-sync state, disconnects when flags set */

void OutOfSync_CheckDisconnect(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f8fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01959a78;
  if (DAT_01959a78 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01959a78 == (int *)0x0) {
      if ((DAT_01959a74 & 1) == 0) {
        DAT_01959a74 = DAT_01959a74 | 1;
        local_4 = 0;
        LockFreeList_Push(3,"outofsyncerror");
        local_4 = 0xffffffff;
      }
      DAT_01959a78 = &DAT_01959a68;
    }
    piVar2 = DAT_01959a78;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"OutofSyncDisconnect");
  }
  DAT_01942e60 = 1;
  ExceptionList = local_c;
  return;
}



// 0085d090  Stream_WriteRecordFields

/* AI name (med): Writes record fields to IO stream */

undefined4 Stream_WriteRecordFields(int *param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int aiStack_30 [3];
  undefined4 uStack_24;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5f928;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(aiStack_30 + -10);
  ExceptionList = &local_c;
  local_38 = (&g_HandleTable)[(param_1[100] & 0xffffU) * 2];
  local_34 = (&g_HandleTable_check)[(param_1[100] & 0xffffU) * 2];
  if (local_34 == param_1[100]) {
    iVar5 = local_38;
  }
  else {
    iVar5 = 0;
  }
  param_1 = (int *)0x0;
  local_4c = 0;
  local_40 = DAT_01277b08;
  local_3c = DAT_01277b0c;
  if (iVar5 != 0) {
    cVar2 = Tree_IsAncestorOf(DAT_01279618);
    if (cVar2 != '\0') {
      param_1 = (int *)(uint)*(ushort *)(iVar5 + 4);
      cVar2 = Tree_IsAncestorOf(DAT_01279618);
      if (cVar2 != '\0') {
        local_40 = *(undefined4 *)(iVar5 + 0x20);
        local_3c = *(undefined4 *)(iVar5 + 0x24);
      }
    }
    local_4c = *(uint *)(*(int *)(iVar5 + 8) + 8) & 0xfff;
  }
  local_48 = piVar1[0x79];
  cVar2 = (**(code **)(*piVar1 + 0x54))(uVar3);
  if (cVar2 == '\0') {
    local_48 = 0;
    param_1 = (int *)0x0;
  }
  std::bad_alloc::ctor_dtor(0x16);
  uStack_4 = 0;
  IO::Stream::vf09((Stream *)aiStack_30,&param_1,2,2);
  IO::Stream::vf09((Stream *)aiStack_30,&local_4c,4,4);
  IO::Stream::vf09((Stream *)aiStack_30,&local_40,8,8);
  IO::Stream::vf09((Stream *)aiStack_30,&local_48,4,4);
  uStack_44 = (**(code **)(*piVar1 + 0x44))();
  IO::Stream::vf09((Stream *)aiStack_30,&uStack_44,4,4);
  (**(code **)(aiStack_30[0] + 0xc))(0);
  aiStack_30[0] = -0x14;
  uVar4 = Crc32_Update(uStack_24,0x16,&param_1);
  puStack_8 = (undefined1 *)0xffffffff;
  IO::DynamicStream::ctor_dtor((DynamicStream *)&local_34);
  ExceptionList = pvStack_10;
  return uVar4;
}



// 0085d270  Ptr_FreeIfSet_3

/* AI name (med): Frees pointer at this if non-null */

void Ptr_FreeIfSet_3(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0085d2a0  Mem_FreeIfSet_0085d2a0

/* AI name (med): frees first field when nonzero */

void Mem_FreeIfSet_0085d2a0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0085d360  List_RelinkNode

/* AI guess (low): List_RelinkNode - relinks circular list node before neighbor
   AI name (med): relinks circular list node before neighbour */

void List_RelinkNode(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x21) == '\0') {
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



// 0085d3b0  Key_LessThan3Part

/* AI name (med): lexicographic less-than on three key fields */

undefined4 Key_LessThan3Part(byte *param_1,byte *param_2)

{
  if ((*param_1 < *param_2) ||
     ((*param_1 == *param_2 &&
      ((*(uint *)(param_1 + 4) < *(uint *)(param_2 + 4) ||
       ((*(uint *)(param_1 + 4) == *(uint *)(param_2 + 4) &&
        ((param_1[8] < param_2[8] ||
         ((param_1[8] == param_2[8] &&
          ((*(uint *)(param_1 + 0xc) < *(uint *)(param_2 + 0xc) ||
           ((*(uint *)(param_1 + 0xc) == *(uint *)(param_2 + 0xc) && (param_1[9] < param_2[9])))))))
         ))))))))) {
    return 1;
  }
  return 0;
}



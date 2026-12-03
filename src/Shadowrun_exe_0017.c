// Ghidra decompile of Shadowrun.exe - chunk 17

// 005abd00  ReleaseGlobalObj01279d34

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01279d34(void)

{
  if (DAT_01279d34 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d34)(1);
  }
  DAT_01279d34 = (undefined4 *)0x0;
  return;
}



// 005abd20  gaia::Action_Timer::ctor_dtor

void gaia::Action_Timer::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cc28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Action::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  Obj_InitFromString(uVar1);
  in_ECX[0x21] = 0;
  ExceptionList = local_c;
  return;
}



// 005abd90  gaia::Action_Timer::vf3A

undefined1 gaia::Action_Timer::vf3A(void)

{
  return 1;
}



// 005abda0  gaia::Action_Timer::vf3B

void gaia::Action_Timer::vf3B(void)

{
  return;
}



// 005abdb0  gaia::Action_Timer::ctor_dtor

void gaia::Action_Timer::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3cc58;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  StrRef_ReleasePair(uVar1);
  local_4 = 0xffffffff;
  Action::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005abea0  gaia::Action_Timer::vf00

void gaia::Action_Timer::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005abed0  gaia::Action_Timer::vf02

void gaia::Action_Timer::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Action::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Wrap_ArchiveWriteWString(param_1,in_ECX + 0x58);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x84,4);
  }
  return;
}



// 005abf10  gaia::Action_Timer::vf32

undefined4 gaia::Action_Timer::vf32(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = Action_Migrate::vf32();
  if (cVar1 == '\0') {
    cVar1 = Str_IsBlankWide();
    if (cVar1 == '\0') {
      uVar2 = Handle_ResolveSelfPtr();
      Table_ResolveNodeByKey(uVar2);
      switch(*(undefined4 *)(in_ECX + 0x84)) {
      case 1:
        Class_CopyStampIfDirty();
        *(undefined1 *)(in_ECX + 0x50) = 1;
        return 1;
      case 2:
        Timer_ScopedAccumulate(1);
        *(undefined1 *)(in_ECX + 0x50) = 1;
        return 1;
      case 3:
        Timer_ScopedAccumulate(0);
        *(undefined1 *)(in_ECX + 0x50) = 1;
        return 1;
      case 4:
        Class_CopyStampIfDirty();
      case 0:
        Obj_InitTimestamped();
      }
    }
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return 1;
}



// 005abfc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cca4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3b44,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Action_Timer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d34 = ctor_dtor(local_24,DAT_01279d60,10,5,2,&DAT_010f3b40,&LAB_005abe70,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005ac0c0  gaia::Action_Timer::vf01

void gaia::Action_Timer::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = param_3;
  iVar3 = param_3;
  uVar2 = Table_FindIndexBinary(param_2,DAT_01279d34);
  Action::vf01(param_1,uVar2,iVar3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if ((*param_2 & 0xfff00000) < 0x200000) {
      (**(code **)(*param_1 + 0x18))(&param_3,4);
    }
    else {
      Stream_ReadWStringTemp(param_1,in_ECX + 0x58);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x84,4);
  }
  return;
}



// 005ac140  gaia::Condition::vf36

void gaia::Condition::vf36(void)

{
  return;
}



// 005ac150  Global_ReleaseSingleton_D38

/* AI guess (low): Singleton_ReleaseC - Deletes global object via vtable and clears pointer
   AI name (med): Releases global object via vtable, clears pointer */

void Global_ReleaseSingleton_D38(void)

{
  if (DAT_01279d38 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d38)(1);
  }
  DAT_01279d38 = (undefined4 *)0x0;
  return;
}



// 005ac1a0  gaia::Condition_Exist::vf08

int gaia::Condition_Exist::vf08(void)

{
  int in_ECX;
  
  return in_ECX + 0x1c;
}



// 005ac1b0  gaia::Condition_Exist::vf35

void gaia::Condition_Exist::vf35(void)

{
  return;
}



// 005ac1c0  gaia::Condition_Exist::vf33

void gaia::Condition_Exist::vf33(void)

{
  return;
}



// 005ac1d0  gaia::Condition_Exist::vf37

undefined1 gaia::Condition_Exist::vf37(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x21);
}



// 005ac1e0  gaia::Condition_Exist::vf04

void gaia::Condition_Exist::vf04(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x21) = *(undefined1 *)(in_ECX + 0x20);
  return;
}



// 005ac1f0  gaia::Condition_Exist::vf38

void gaia::Condition_Exist::vf38(void)

{
  return;
}



// 005ac200  gaia::Condition_Exist::vf39

undefined1 gaia::Condition_Exist::vf39(void)

{
  return 1;
}



// 005ac210  gaia::Condition_Exist::vf3A

void gaia::Condition_Exist::vf3A(void)

{
  return;
}



// 005ac230  gaia::Condition_Exist::vf36

void gaia::Condition_Exist::vf36(char param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
    return;
  }
  if (param_1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x005ac256. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 0x54) + 0xec))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005ac24e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x54) + 0xe8))();
  return;
}



// 005ac2b0  gaia::Condition_Exist::vf00

void gaia::Condition_Exist::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Condition::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005ac2e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cce4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3b70,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Condition_Exist");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d38 = ctor_dtor(local_24,DAT_01279d64,10,0x5c,3,&DAT_010f3b68,&LAB_005ac270,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005ac3e0  gaia::Condition_Exist::vf01

void gaia::Condition_Exist::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279d38);
  Condition::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,1);
    }
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x69,1);
    }
  }
  return;
}



// 005ac460  gaia::Condition_Exist::vf02

void gaia::Condition_Exist::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Condition::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x68,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x69,1);
  }
  return;
}



// 005ac4a0  gaia::Condition_Exist::vf32

undefined1 gaia::Condition_Exist::vf32(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  bool bVar4;
  undefined1 auStackY_d8 [128];
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3cd10;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  cVar1 = Condition_OnScreen::vf32(DAT_01106d90 ^ (uint)(auStackY_d8 + 0x88));
  if (cVar1 == '\0') {
    ExceptionList = local_14;
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  if (*(char *)(in_ECX + 0x69) == '\0') {
    if (*(char *)(in_ECX + 0x68) == '\0') {
      iVar2 = Handle_StateOutputByTag();
      *(bool *)(in_ECX + 0x21) = iVar2 == 0;
    }
    else {
      piVar3 = (int *)Handle_StateOutputByTag();
      bVar4 = piVar3 == (int *)0x0;
      if (!bVar4) {
        cVar1 = Tree_IsAncestorOf(DAT_01279618);
        if ((cVar1 != '\0') && (cVar1 = (**(code **)(*piVar3 + 0x9c))(), cVar1 != '\0')) {
          piVar3 = (int *)0x0;
        }
        bVar4 = piVar3 == (int *)0x0;
      }
      *(bool *)(in_ECX + 0x21) = !bVar4;
    }
  }
  else if (*(char *)(in_ECX + 0x68) == '\0') {
    local_24 = std::bad_alloc::ctor_dtor();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 1;
    Obj_DispatchStateByHandle(local_28);
    *(undefined1 *)(in_ECX + 0x21) = 1;
    iVar2 = Pool_ReleaseInactiveNodes();
    if (iVar2 != 0) {
      Cache_ReclaimStaleNodes();
      piVar3 = (int *)Cache_FindNextEntry();
      while (piVar3 != (int *)0x0) {
        Pool_ReleaseNodes();
        if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x9c))(), cVar1 == '\0')) {
          *(undefined1 *)(in_ECX + 0x21) = 0;
          break;
        }
        piVar3 = (int *)Cache_FindNextEntry();
      }
    }
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  else {
    local_34 = std::bad_alloc::ctor_dtor();
    local_30 = 0;
    local_2c = 0xffffffff;
    local_c = 0;
    Obj_DispatchStateByHandle(local_38);
    *(undefined1 *)(in_ECX + 0x21) = 0;
    iVar2 = Pool_ReleaseInactiveNodes();
    if (iVar2 != 0) {
      Cache_ReclaimStaleNodes();
      piVar3 = (int *)Cache_FindNextEntry();
      if (piVar3 != (int *)0x0) {
        do {
          Pool_ReleaseNodes();
          if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x9c))(), cVar1 == '\0')) {
            *(undefined1 *)(in_ECX + 0x21) = 1;
            break;
          }
          piVar3 = (int *)Cache_FindNextEntry();
        } while (piVar3 != (int *)0x0);
      }
    }
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return *(undefined1 *)(in_ECX + 0x21);
}



// 005ac700  Global_ReleaseSingleton_D3C

/* AI guess (low): Shutdown_ReleaseObj279D3C - releases global object via vtable
   AI name (med): Releases global object via vtable, clears pointer */

void Global_ReleaseSingleton_D3C(void)

{
  if (DAT_01279d3c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d3c)(1);
  }
  DAT_01279d3c = (undefined4 *)0x0;
  return;
}



// 005ac720  gaia::Condition_Threat::ctor_dtor

void gaia::Condition_Threat::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cd38;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Condition::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  Obj_InitFromString(uVar1);
  ExceptionList = local_c;
  return;
}



// 005ac780  gaia::Condition_Threat::ctor_dtor

void gaia::Condition_Threat::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3cd68;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  StrRef_ReleasePair(uVar1);
  local_4 = 0xffffffff;
  Condition::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005ac7e0  gaia::Condition_Threat::vf36

void gaia::Condition_Threat::vf36(char param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
    return;
  }
  if (param_1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x005ac806. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 0x54) + 0xec))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005ac7fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x54) + 0xe8))();
  return;
}



// 005ac8a0  gaia::Condition_Threat::vf00

void gaia::Condition_Threat::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005ac8d0  gaia::Condition_Threat::vf01

void gaia::Condition_Threat::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279d3c);
  Condition::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,4);
    Stream_ReadWStringTemp(param_1,in_ECX + 0x6c);
  }
  return;
}



// 005ac930  gaia::Condition_Threat::vf02

void gaia::Condition_Threat::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Condition::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x68,4);
    Wrap_ArchiveWriteWString(param_1,in_ECX + 0x6c);
  }
  return;
}



// 005ac970  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cdb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3bb8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Condition_Threat");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d3c = ctor_dtor(local_24,DAT_01279d64,10,0x58,1,&DAT_01279d40,&LAB_005ac870,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005aca70  gaia::Condition_Threat::vf32

undefined1 gaia::Condition_Threat::vf32(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStack_4e [2];
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3cde0;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  cVar2 = Condition_OnScreen::vf32(DAT_01106d90 ^ (uint)(auStack_4e + -10));
  if (cVar2 == '\0') {
    ExceptionList = local_14;
    return 0;
  }
  local_24 = std::bad_alloc::ctor_dtor();
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  local_34 = std::bad_alloc::ctor_dtor();
  local_30 = 0;
  local_2c = 0xffffffff;
  local_c = CONCAT31(local_c._1_3_,1);
  Obj_LookupEntryAndCall(local_28);
  uVar3 = Handle_ResolveSelfPtr();
  Obj_DispatchByTypeTag(local_38,uVar3);
  Cache_ReclaimStaleNodes();
  *(undefined1 *)(in_ECX + 0x21) = 0;
  iVar4 = Cache_FindNextEntry();
  while (iVar4 != 0) {
    Pool_ReleaseNodes();
    if (*(int *)(in_ECX + 0x68) == 1) {
      cVar2 = Tree_IsAncestorOf(DAT_01279d84);
      if (cVar2 != '\0') {
        Cache_ReclaimStaleNodes();
        iVar4 = Cache_FindNextEntry();
        while ((iVar4 != 0 && (*(char *)(in_ECX + 0x21) == '\0'))) {
          Pool_ReleaseNodes();
          cVar2 = Tree_IsAncestorOf(DAT_01279d84);
          if ((cVar2 != '\0') && (iVar4 = Registry_FindByTypeKey(iVar4,0), iVar4 != 0)) {
            *(undefined1 *)(in_ECX + 0x21) = 1;
          }
          iVar4 = Cache_FindNextEntry();
        }
      }
    }
    else if (((*(int *)(in_ECX + 0x68) == 2) &&
             (cVar2 = Tree_IsAncestorOf(DAT_01279d84), cVar2 != '\0')) &&
            (cVar2 = List_FindReadyItem(), cVar2 != '\0')) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
    }
    iVar4 = Cache_FindNextEntry();
  }
  uVar1 = *(undefined1 *)(in_ECX + 0x21);
  local_c = local_c & 0xffffff00;
  Node_UnlinkAndDelete();
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return uVar1;
}



// 005acca0  Singleton_Release_01279d44

/* AI name (med): Deletes global object via vtable slot 0, clears pointer */

void Singleton_Release_01279d44(void)

{
  if (DAT_01279d44 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d44)(1);
  }
  DAT_01279d44 = (undefined4 *)0x0;
  return;
}



// 005accc0  gaia::Condition_Counter::ctor_dtor

void gaia::Condition_Counter::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ce13;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Condition::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  Obj_InitFromString(uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  Obj_InitFromString();
  in_ECX[0x1b] = 0;
  ExceptionList = local_c;
  return;
}



// 005acd40  gaia::Condition_Counter::ctor_dtor

void gaia::Condition_Counter::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e3ce43;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  StrRef_ReleasePair(uVar1);
  local_4 = local_4 & 0xffffff00;
  StrRef_ReleasePair();
  local_4 = 0xffffffff;
  Condition::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005acdb0  gaia::Condition_Counter::vf36

void gaia::Condition_Counter::vf36(char param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
    return;
  }
  if (param_1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x005acdd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 0x54) + 0xec))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005acdce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x54) + 0xe8))();
  return;
}



// 005ace60  gaia::Condition_Counter::vf00

void gaia::Condition_Counter::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005ace90  Obj_EvaluateLookupState

/* AI guess (low): Wrap_587ab0 - Forwards to FUN_00587ab0
   AI name (med): Looks up state table entry and evaluates by state */

void Obj_EvaluateLookupState(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    Value_EvaluateByState((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  Value_EvaluateByState(0);
  return;
}



// 005acef0  Value_EvaluateByHandleState

/* AI guess (low): Unk_ResolveHandleAndCall_005acef0 - looks up handle in table then generic call
   AI guess (low): Obj_EvaluateLookupState_Alt - Same body as Obj_EvaluateLookupState (duplicate)
   AI name (med): Looks up handle in table then evaluates by state */

void Value_EvaluateByHandleState(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    Value_EvaluateByState((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  Value_EvaluateByState(0);
  return;
}



// 005acf60  Condition_EvaluateCompare

/* AI name (med): Switch over compare operator comparing two float values */

void Condition_EvaluateCompare(void)

{
  float fVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  switch(*(undefined4 *)(in_ECX + 0x68)) {
  case 0:
    fVar3 = (float10)Obj_EvaluateLookupState();
    fVar2 = (float10)Value_EvaluateByHandleState();
    if ((float10)(double)fVar3 == fVar2) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 1:
    fVar3 = (float10)Obj_EvaluateLookupState();
    fVar2 = (float10)Value_EvaluateByHandleState();
    if (fVar2 < (float10)(double)fVar3) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 2:
    fVar3 = (float10)Obj_EvaluateLookupState();
    fVar2 = (float10)Value_EvaluateByHandleState();
    if (fVar2 <= (float10)(double)fVar3) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 3:
    fVar3 = (float10)Obj_EvaluateLookupState();
    fVar2 = (float10)Value_EvaluateByHandleState();
    if ((float10)(double)fVar3 < fVar2) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 4:
    fVar3 = (float10)Obj_EvaluateLookupState();
    fVar2 = (float10)Value_EvaluateByHandleState();
    if ((float10)(double)fVar3 <= fVar2) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 5:
    fVar3 = (float10)Obj_EvaluateLookupState();
    fVar2 = (float10)Value_EvaluateByHandleState();
    if ((float10)(double)fVar3 != fVar2) {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    break;
  case 6:
    fVar3 = (float10)Obj_EvaluateLookupState();
    fVar1 = (float)fVar3;
    if (fVar1 != *(float *)(in_ECX + 0x6c)) {
      *(float *)(in_ECX + 0x6c) = fVar1;
      *(undefined1 *)(in_ECX + 0x21) = 1;
      return;
    }
    *(float *)(in_ECX + 0x6c) = fVar1;
    *(undefined1 *)(in_ECX + 0x21) = 0;
  default:
    return;
  }
  *(undefined1 *)(in_ECX + 0x21) = 0;
  return;
}



// 005ad0f0  gaia::Condition_Counter::vf32

undefined1 gaia::Condition_Counter::vf32(void)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Condition_OnScreen::vf32();
  if (cVar1 == '\0') {
    return 0;
  }
  Condition_EvaluateCompare();
  return *(undefined1 *)(in_ECX + 0x21);
}



// 005ad110  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ce84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3be0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Condition_Counter");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d44 = ctor_dtor(local_24,DAT_01279d64,10,0xc,1,&DAT_01279d48,&LAB_005ace30,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005ad210  gaia::Condition_Counter::vf01

void gaia::Condition_Counter::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279d44);
  Condition::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_ReadWStringTemp(param_1,in_ECX + 0x70);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,4);
    Stream_ReadWStringTemp(param_1,in_ECX + 0x9c);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x6c,4);
  }
  return;
}



// 005ad290  gaia::Condition_Counter::vf02

void gaia::Condition_Counter::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Condition::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Wrap_ArchiveWriteWString(param_1,in_ECX + 0x70);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x68,4);
    Wrap_ArchiveWriteWString(param_1,in_ECX + 0x9c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x6c,4);
  }
  return;
}



// 005ad2f0  Global_ReleaseSingleton_005ad2f0

/* AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseSingleton_005ad2f0(void)

{
  if (DAT_01279d4c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d4c)(1);
  }
  DAT_01279d4c = (undefined4 *)0x0;
  return;
}



// 005ad310  gaia::Condition_IsNear::vf36

void gaia::Condition_IsNear::vf36(char param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
    return;
  }
  if (param_1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x005ad336. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 0x54) + 0xec))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005ad32e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x54) + 0xe8))();
  return;
}



// 005ad540  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cea9;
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



// 005ad6b0  Array16_CopyRange

/* AI name (med): Copies 16-byte records between ranges */

void Array16_CopyRange(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined4 *)((int)param_3 + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 005ad6f0  Vec16_CopyRange

/* AI name (med): copies 16-byte elements in a range to destination */

void Vec16_CopyRange(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined4 *)((int)param_3 + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 005ad730  gaia::Condition_IsNear::vf01

void gaia::Condition_IsNear::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279d4c);
  Condition::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x69,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x6a,1);
    Stream_ReadWStringTemp(param_1,in_ECX + 0x6c);
  }
  return;
}



// 005ad7c0  gaia::Condition_IsNear::vf02

void gaia::Condition_IsNear::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Condition::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x68,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x69,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x6a,1);
    Wrap_ArchiveWriteWString(param_1,in_ECX + 0x6c);
  }
  return;
}



// 005ad860  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 << 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3c0c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005ad8e0  Array_CopyTwelveByteItems

/* AI name (med): Copies 12-byte items in a loop */

void Array_CopyTwelveByteItems(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
        *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_3 + 0xc);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 005ad940  Vec_CopyReverse16

/* AI guess (low): Vec_CopyEntryPair - Copies pair of values into output array
   AI name (med): Copies 16-byte entries backward into output array */

void Vec_CopyReverse16(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -4;
  }
  return;
}



// 005ad9e0  Proximity_CheckPairsRadius

/* AI name (med): Compares pair distances to radius, calls hit helper per pair */

undefined1 Proximity_CheckPairsRadius(void)

{
  float fVar1;
  bool bVar2;
  int in_ECX;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  undefined1 local_21;
  
  fVar1 = *(float *)(in_ECX + 0xb8);
  *(undefined8 *)(in_ECX + 0x60) = *(undefined8 *)(DAT_0126deec + 0x30);
  local_21 = 0;
  bVar2 = false;
  if ((((*(int *)(in_ECX + 0x9c) == 0) ||
       (*(int *)(in_ECX + 0xa0) - *(int *)(in_ECX + 0x9c) >> 4 == 0)) ||
      (pfVar3 = *(float **)(in_ECX + 0xac), pfVar3 == (float *)0x0)) ||
     (*(int *)(in_ECX + 0xb0) - (int)pfVar3 >> 4 == 0)) {
    return 0;
  }
  if (pfVar3 != *(float **)(in_ECX + 0xb0)) {
    do {
      if ((((float)(&DAT_011e8cf4)[((uint)pfVar3[3] & 0xffff) * 2] == pfVar3[3]) &&
          ((&DAT_011e8cf0)[((uint)pfVar3[3] & 0xffff) * 2] != 0)) &&
         (pfVar4 = *(float **)(in_ECX + 0x9c), pfVar4 != *(float **)(in_ECX + 0xa0))) {
        do {
          if (((float)(&DAT_011e8cf4)[((uint)pfVar4[3] & 0xffff) * 2] == pfVar4[3]) &&
             ((&DAT_011e8cf0)[((uint)pfVar4[3] & 0xffff) * 2] != 0)) {
            fVar5 = pfVar3[1] - pfVar4[1];
            if (*(char *)(in_ECX + 0x69) != '\0') {
              fVar5 = 0.0;
            }
            if (fVar1 * fVar1 <=
                fVar5 * fVar5 + (*pfVar3 - *pfVar4) * (*pfVar3 - *pfVar4) +
                (pfVar3[2] - pfVar4[2]) * (pfVar3[2] - pfVar4[2])) {
              if ((*(char *)(in_ECX + 0x6a) == '\0') && (!bVar2)) {
                local_21 = 0;
                goto LAB_005adbee;
              }
            }
            else {
              List_PushBackNode((&DAT_011e8cf0)[((uint)pfVar4[3] & 0xffff) * 2]);
              if ((*(char *)(in_ECX + 0x6a) != '\0') && (!bVar2)) {
                local_21 = 1;
LAB_005adbee:
                bVar2 = true;
              }
            }
          }
          pfVar4 = pfVar4 + 4;
        } while (pfVar4 != *(float **)(in_ECX + 0xa0));
      }
      pfVar3 = pfVar3 + 4;
    } while (pfVar3 != *(float **)(in_ECX + 0xb0));
  }
  return local_21;
}



// 005adc30  gaia::Condition_IsNear::vf32

undefined1 gaia::Condition_IsNear::vf32(void)

{
  char cVar1;
  char cVar2;
  int in_ECX;
  double dVar3;
  
  cVar1 = Condition_OnScreen::vf32();
  if (cVar1 == '\0') {
    return 0;
  }
  dVar3 = (double)*(float *)(in_ECX + 0x50) + *(double *)(in_ECX + 0x60);
  if (*(double *)(DAT_0126deec + 0x30) <= dVar3 && dVar3 != *(double *)(DAT_0126deec + 0x30))
  goto LAB_005adc91;
  Thunk_List_UnlinkAll();
  cVar2 = Proximity_CheckPairsRadius();
  cVar1 = cVar2;
  if (*(char *)(in_ECX + 0x68) == '\0') {
    if (cVar2 == '\0') {
      cVar1 = *(char *)(in_ECX + 0x6b);
      goto joined_r0x005adc7c;
    }
  }
  else {
joined_r0x005adc7c:
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0x21) = 1;
      *(char *)(in_ECX + 0x6b) = cVar2;
      return *(undefined1 *)(in_ECX + 0x21);
    }
  }
  *(undefined1 *)(in_ECX + 0x21) = 0;
  *(char *)(in_ECX + 0x6b) = cVar2;
LAB_005adc91:
  return *(undefined1 *)(in_ECX + 0x21);
}



// 005add00  Buf_FreeAndReset

/* AI guess (low): Buf_FreeAndResetB - Frees pointer at +4 and zeroes fields
   AI name (med): Frees buffer at +4 and zeroes fields */

void Buf_FreeAndReset(void)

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



// 005add60  Vec_CopyDwordQuads

/* AI guess (low): Vec_CopyTriple - Copies three values to output
   AI name (med): Copies four-dword entries to output range */

void Vec_CopyDwordQuads(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3 = param_3 + 4;
  }
  return;
}



// 005ade50  Obj_ResetPtrAndCounts

/* AI name (med): frees pointer member and zeroes three fields */

void Obj_ResetPtrAndCounts(void)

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



// 005ade80  Array_CopyAndReturnEnd16

/* AI guess (low): Wrap_ForwardAd8e0 - Forwarding call with parameters to helper
   AI guess (low): Array_CopyAndReturnEnd16 - Copies range via helper, returns base plus index times
   16
   AI name (med): Copies range via helper, returns base plus index times 16 */

int Array_CopyAndReturnEnd16(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyTwelveByteItems(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 005adef0  Array_FillRecords16

/* AI name (med): fills 16-byte records from source */

void Array_FillRecords16(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 2;
    do {
      puVar2[-2] = *param_3;
      puVar2[-1] = param_3[1];
      *puVar2 = param_3[2];
      puVar2[1] = param_3[3];
      puVar1 = puVar2 + 2;
      puVar2 = puVar2 + 4;
    } while (puVar1 != param_2);
  }
  return;
}



// 005adf30  Thunk_Vec_CopyReverse16

/* AI guess (low): Wrap_Forward3ScalarArgs - forwards param three times to one helper
   AI name (med): Forwards args to Vec_CopyReverse16 */

void Thunk_Vec_CopyReverse16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Vec_CopyReverse16(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005adfc0  gaia::Condition_IsNear::ctor_dtor

void gaia::Condition_IsNear::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cef1;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Condition::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  Obj_InitFromString(uVar1);
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  *(undefined1 *)((int)in_ECX + 0x6a) = 1;
  *(undefined1 *)(in_ECX + 0x1a) = 1;
  in_ECX[0x2e] = 0;
  *(undefined1 *)((int)in_ECX + 0x69) = 0;
  ExceptionList = local_c;
  return;
}



// 005ae060  gaia::Condition_IsNear::vf3A

void gaia::Condition_IsNear::vf3A(void)

{
  return;
}



// 005ae070  gaia::Condition_IsNear::ctor_dtor

void gaia::Condition_IsNear::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3cf18;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (in_ECX[0x2b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2b],DAT_011e86d8);
  }
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  if (in_ECX[0x27] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x27],DAT_011e86d8);
  }
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  StrRef_ReleasePair(uVar1);
  local_4 = 0xffffffff;
  Condition::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005ae120  Field_AssignUintRealloc

/* AI guess (low): Field_AssignUintRealloc - Conditional reassignment with helper, stores value
   AI guess (low): Field_AssignUintWithRealloc - Conditional reassignment via helper, stores value
   AI name (med): Conditional reassign via copy helper, stores value */

void Field_AssignUintRealloc(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = Vec_CopyDwordQuads(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// 005ae190  Thunk_Vec16_CopyRange

/* AI guess (low): Wrap_ForwardThreeArgs_005ad6f0 - Forwards three args to FUN_005ad6f0
   AI name (med): Forwards three args to Vec16_CopyRange */

void Thunk_Vec16_CopyRange(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Vec16_CopyRange(param_1,param_2,param_3);
  return;
}



// 005ae1f0  gaia::Condition_IsNear::vf00

void gaia::Condition_IsNear::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005ae220  Vec16_Reserve

/* AI name (med): reserves capacity for 16-byte elements (same as 0058f140) */

void Vec16_Reserve(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint extraout_EDX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3cf40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0xfffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    Array16_CopyRange(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 005ae2ee  Catch_All@005ae2ee

void Catch_All_005ae2ee(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 005ae350  Vec16_InsertRange

/* AI name (med): Grows vector and inserts 16-byte elements */

void Vec16_InsertRange(int param_1,uint param_2,undefined8 *param_3)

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
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3cf60;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = *(undefined4 *)(param_3 + 1);
  local_18 = *(undefined4 *)((int)param_3 + 0xc);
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
      uVar3 = Vec16_CopyRange(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Array_CopyAndReturnEnd16(uVar3,param_2,&local_24);
      Vec16_CopyRange(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Thunk_Vec16_CopyRange(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Array_CopyAndReturnEnd16
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Array_FillRecords16(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Thunk_Vec16_CopyRange(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Thunk_Vec_CopyReverse16(param_1,iVar5,iVar2);
    Array_FillRecords16(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 005ae4d6  Catch_All@005ae4d6

void Catch_All_005ae4d6(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 005ae4e5  Catch_All@005ae4e5

void Catch_All_005ae4e5(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005ae5b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cfa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3c0c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Condition_IsNear");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d4c = ctor_dtor(local_24,DAT_01279d64,10,0xb,1,&DAT_01279d50,&LAB_005ae1c0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005ae6b0  Vector_InsertReturnIndex

/* AI name (med): computes element index, inserts */

void Vector_InsertReturnIndex(int *param_1,int param_2,undefined4 param_3)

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
  Vec16_InsertRange(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 005ae700  Vec_PushBack16

/* AI name (med): Push with capacity check, 0x10-byte elements */

void Vec_PushBack16(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    Vec16_InsertRange(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_CopyTwelveByteItems(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 005ae770  Scene_RebuildFromNodeList

/* AI guess (low): Scene_RebuildFromNodeList - Rebuilds scene entries from node list transforms
   AI name (med): Rebuilds scene entries from node transforms, pushes into vector */

void Scene_RebuildFromNodeList(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 4) != iVar2) {
    local_20 = local_20 & 0xffffff00;
    uVar1 = Vec_CopyDwordQuads(iVar2,iVar2,*(int *)(param_1 + 4),local_20,local_20,local_20);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  iVar2 = Pool_ReleaseInactiveNodes();
  if (iVar2 != 0) {
    uVar1 = Pool_ReleaseInactiveNodes();
    Vec16_Reserve(uVar1);
    Cache_ReclaimStaleNodes();
    piVar3 = (int *)Cache_FindNextEntry();
    while (piVar3 != (int *)0x0) {
      Pool_ReleaseNodes();
      iVar2 = (**(code **)(*piVar3 + 0x1cc))();
      uStack_18 = *(undefined4 *)(iVar2 + 0x24);
      uStack_14 = *(undefined4 *)(iVar2 + 0x28);
      uStack_10 = *(undefined4 *)(iVar2 + 0x2c);
      iStack_c = piVar3[1];
      Vec_PushBack16(&uStack_18);
      piVar3 = (int *)Cache_FindNextEntry();
    }
  }
  return;
}



// 005ae860  Container_ResetAndNotify

/* AI name (med): resets buffer, calls virtual notify with zero */

void Container_ResetAndNotify(uint param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_e [14];
  
  uVar3 = param_1;
  iVar2 = *(int *)(param_1 + 8);
  piVar1 = (int *)(param_1 + 4);
  if (*piVar1 != iVar2) {
    param_1 = param_1 & 0xffffff00;
    uVar4 = Vec_CopyDwordQuads(iVar2,iVar2,*piVar1,param_1,param_1,param_1);
    *(undefined4 *)(uVar3 + 8) = uVar4;
  }
  Vec16_Reserve(1);
  (**(code **)(*param_2 + 0x124))(0);
  Vec_PushBack16(auStack_e + -6);
  return;
}



// 005ae8f0  gaia::Condition_IsNear::vf31

void gaia::Condition_IsNear::vf31(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  undefined1 auStackY_d0 [128];
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cfd0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::AIInterface::vf31(DAT_01106d90 ^ (uint)(auStackY_d0 + 0x8c));
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar2 = 0;
  }
  iVar1 = Class_GetLazyHandle(uVar2);
  if (iVar1 == 1) {
    uVar2 = State_GetOutputForMode(uVar2);
    Container_ResetAndNotify(in_ECX + 0xa8,uVar2);
  }
  else {
    local_28 = std::bad_alloc::ctor_dtor();
    local_24 = 0;
    local_20 = 0xffffffff;
    local_4 = 0;
    uVar2 = Handle_ResolveSelfPtr();
    Obj_DispatchByTypeTag(local_2c,uVar2);
    Scene_RebuildFromNodeList(in_ECX + 0xa8,local_2c);
    local_4 = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  iVar1 = FUN_005b28d0();
  if (iVar1 == 1) {
    uVar2 = Handle_StateOutputByTag();
    Container_ResetAndNotify(in_ECX + 0x98,uVar2);
    ExceptionList = local_c;
    return;
  }
  local_18 = std::bad_alloc::ctor_dtor();
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 1;
  Obj_LookupEntryAndCall(local_1c);
  Scene_RebuildFromNodeList(in_ECX + 0x98,local_1c);
  local_4 = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_c;
  return;
}



// 005aea80  Global_ReleaseObject_005aea80

/* AI name (med): releases global object and clears pointer */

void Global_ReleaseObject_005aea80(void)

{
  if (DAT_01279d54 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d54)(1);
  }
  DAT_01279d54 = (undefined4 *)0x0;
  return;
}



// 005aeaa0  Wrap_ObjInitFromString

/* AI guess (low): Wrap_ForwardNoArgs_005aeaa0 - forwards call to FUN_00586510
   AI guess (low): Thunk_Unk_00586510 - Forwards call with no args to unnamed helper
   AI name (med): Single forward to Obj_InitFromString */

void Wrap_ObjInitFromString(void)

{
  Obj_InitFromString();
  return;
}



// 005aeab0  StrRef_ReleasePair
// (thunk/external - skipped)

// 005aeac0  gaia::Condition_OnScreen::vf36

void gaia::Condition_OnScreen::vf36(char param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x58) != 0) {
    return;
  }
  if (param_1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x005aeae6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 0x54) + 0xec))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005aeade. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x54) + 0xe8))();
  return;
}



// 005aeea0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3cff9;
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



// 005af040  Array_FillDwordValue

/* AI name (med): fills dword range with value */

void Array_FillDwordValue(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005af0f0  Array_CopyDwords

/* AI name (med): copies dwords between ranges */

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



// 005af120  Struct_CopyInitDefaults

/* AI name (med): copies twelve dwords, sets double -1.0 default */

void Struct_CopyInitDefaults(undefined4 *param_1,int param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[0xc] = 0;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  if (param_2 == 0) {
    in_ECX[0xc] = 0;
    *(undefined8 *)(in_ECX + 0xe) = 0xbff0000000000000;
    *(undefined1 *)((int)in_ECX + 0x41) = 1;
    return;
  }
  in_ECX[0xc] = *(undefined4 *)(param_2 + 4);
  *(undefined8 *)(in_ECX + 0xe) = 0xbff0000000000000;
  *(undefined1 *)((int)in_ECX + 0x41) = 1;
  return;
}



// 005af1b0  gaia::Condition_OnScreen::vf01

void gaia::Condition_OnScreen::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279d54);
  Condition::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x6c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x74,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x7c,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x78,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x69,1);
    Wrap_ReleasePairReturnFirst(param_1,in_ECX + 0x80);
  }
  return;
}



// 005af260  gaia::Condition_OnScreen::vf02

void gaia::Condition_OnScreen::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Condition::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x6c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x68,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x74,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x7c,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x78,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x69,1);
    Wrap_Call_00585c50(param_1,in_ECX + 0x80);
  }
  return;
}



// 005af330  Vec_ClearAndFree2

/* AI name (med): frees buffer and zeroes begin end capacity */

void Vec_ClearAndFree2(void)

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



// 005af360  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3c34,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005af3d0  w_memmove_s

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



// 005af4c0  Obj_UpdateNearbyFlags

/* AI guess (low): Obj_UpdateNearbyFlags - updates per-item flags by distance threshold
   AI name (med): Updates per-item flags by squared distance threshold */

uint Obj_UpdateNearbyFlags(void)

{
  double *pdVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  void *pvVar10;
  char cVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  int in_ECX;
  uint uVar16;
  int *piVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  float10 fVar21;
  undefined1 auStack_142 [3];
  bool local_13f;
  int local_13c;
  int *local_12c;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar10 = ExceptionList;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3d02b;
  local_1c = ExceptionList;
  uVar12 = DAT_01106d90 ^ (uint)(auStack_142 + -0xe);
  ExceptionList = &local_1c;
  *(undefined8 *)(in_ECX + 0x60) = *(undefined8 *)(DAT_0126deec + 0x30);
  fVar2 = *(float *)(in_ECX + 0x6c);
  piVar13 = *(int **)(in_ECX + 0xbc);
  local_13c = 0;
  if (((piVar13 != (int *)0x0) && (*(int *)(in_ECX + 0xc0) - (int)piVar13 >> 2 != 0)) &&
     (piVar17 = piVar13, piVar13 != *(int **)(in_ECX + 0xc0))) {
    do {
      uVar16 = *(uint *)(*piVar17 + 0x30) & 0xffff;
      piVar13 = *(int **)(*piVar17 + 0x30);
      if (((int *)(&DAT_011e8cf4)[uVar16 * 2] == piVar13) && ((&DAT_011e8cf0)[uVar16 * 2] != 0)) {
        piVar13 = (int *)*piVar17;
        fVar7 = (float)piVar13[9] - *(float *)(in_ECX + 0xac);
        fVar8 = (float)piVar13[10] - *(float *)(in_ECX + 0xb0);
        fVar9 = (float)piVar13[0xb] - *(float *)(in_ECX + 0xb4);
        if (fVar2 * fVar2 < fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9) {
          *(undefined1 *)(piVar13 + 0x10) = 0;
          piVar13 = (int *)*piVar17;
          piVar13[0xe] = 0;
          piVar13[0xf] = -0x40100000;
        }
        else {
          local_13c = local_13c + 1;
          *(undefined1 *)(piVar13 + 0x10) = 1;
        }
      }
      piVar17 = piVar17 + 1;
    } while (piVar17 != *(int **)(in_ECX + 0xc0));
    if (local_13c != 0) {
      local_12c = *(int **)(in_ECX + 0xbc);
      local_13c = 0;
      iVar14 = 0;
      if (local_12c != *(int **)(in_ECX + 0xc0)) {
        do {
          pfVar3 = (float *)*local_12c;
          if (*(char *)(pfVar3 + 0x10) != '\0') {
            bVar20 = false;
            bVar5 = ABS((((pfVar3[3] * *(float *)(in_ECX + 0xac) +
                           pfVar3[4] * *(float *)(in_ECX + 0xb0) +
                          pfVar3[5] * *(float *)(in_ECX + 0xb4)) - pfVar3[3] * pfVar3[9]) -
                        pfVar3[4] * pfVar3[10]) - pfVar3[5] * pfVar3[0xb]) <= 0.0001;
            bVar6 = ABS((((*(float *)(in_ECX + 0xac) * *pfVar3 +
                           pfVar3[1] * *(float *)(in_ECX + 0xb0) +
                          pfVar3[2] * *(float *)(in_ECX + 0xb4)) - pfVar3[9] * *pfVar3) -
                        pfVar3[10] * pfVar3[1]) - pfVar3[0xb] * pfVar3[2]) <= 0.0001;
            bVar19 = *(char *)(in_ECX + 0x68) != '\0';
            local_13f = bVar19 || bVar5;
            if ((!bVar6) &&
               (fVar21 = (float10)_CIatan2(uVar12), ABS((float)fVar21) <= *(float *)(in_ECX + 0x70))
               ) {
              bVar6 = true;
            }
            if ((!bVar19 && !bVar5) &&
               (fVar21 = (float10)_CIatan2(uVar12), ABS((float)fVar21) <= *(float *)(in_ECX + 0x74))
               ) {
              local_13f = true;
            }
            if (*(char *)(in_ECX + 0x69) == '\0') {
              bVar20 = true;
LAB_005afa1e:
              if (((local_13f) && (bVar6)) && (bVar20)) {
                pdVar1 = (double *)(*local_12c + 0x38);
                if (*pdVar1 <= 0.0 && *pdVar1 != 0.0) {
                  *(undefined8 *)(*local_12c + 0x38) = *(undefined8 *)(DAT_0126deec + 0x30);
                }
                if ((double)*(float *)(in_ECX + 0x78) <=
                    *(double *)(DAT_0126deec + 0x30) - *(double *)(*local_12c + 0x38)) {
                  uVar15 = Handle_ResolveSelfPtr();
                  List_PushBackNode(uVar15);
                  local_13c = local_13c + 1;
                }
                goto LAB_005afa9a;
              }
            }
            else if (local_13f) {
              if (bVar6) {
                iVar14 = Handle_ResolveSelfPtr();
                cVar11 = Tree_IsAncestorOf(DAT_01279db4);
                if (cVar11 != '\0') {
                  iVar14 = Handle_ResolveSelfC();
                }
                Struct_CopyWithZeroTail(local_110,*local_12c + 0x24);
                Struct_CopyWithZeroTail(local_100,in_ECX + 0xac);
                Havok::ClosestHitCollector::ctor_dtor
                          (DAT_01279c08,*(undefined2 *)(iVar14 + 4),local_110,local_100);
                local_14 = 0;
                cVar11 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
                bVar20 = cVar11 == '\0';
                local_14 = 0xffffffff;
                Havok::BaseRayCaster::ctor_dtor();
              }
              goto LAB_005afa1e;
            }
            *(undefined8 *)(*local_12c + 0x38) = 0xbff0000000000000;
          }
LAB_005afa9a:
          local_12c = local_12c + 1;
        } while (local_12c != *(int **)(in_ECX + 0xc0));
        iVar14 = local_13c;
      }
      if (*(char *)(in_ECX + 0x7c) != '\0') {
        ExceptionList = local_1c;
        return CONCAT31((int3)((uint)local_12c >> 8),iVar14 != 0);
      }
      iVar4 = *(int *)(in_ECX + 0xbc);
      if (iVar4 == 0) {
        iVar18 = 0;
      }
      else {
        iVar18 = *(int *)(in_ECX + 0xc0) - iVar4 >> 2;
      }
      ExceptionList = local_1c;
      return CONCAT31((int3)((uint)iVar4 >> 8),iVar14 == iVar18);
    }
  }
  ExceptionList = pvVar10;
  return (uint)piVar13 & 0xffffff00;
}



// 005afb10  Buf_FreeAndResetC

/* AI guess (low): Buf_FreeAndResetC - Frees pointer at +4 and zeroes fields
   AI name (med): Frees pointer at +4 and zeroes fields */

void Buf_FreeAndResetC(void)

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



// 005afca0  Vec_FreeUnflaggedItems

/* AI name (med): Frees pointer items whose flag is clear */

void Vec_FreeUnflaggedItems(void)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 0xbc);
  if (piVar1 != *(int **)(in_ECX + 0xc0)) {
    do {
      if (*(char *)(*piVar1 + 0x41) == '\0') {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(in_ECX + 0xc0));
  }
  return;
}



// 005afd20  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x005afd44) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 005afd90  w_memmove_s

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



// 005afe00  gaia::Condition_OnScreen::ctor_dtor

void gaia::Condition_OnScreen::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d066;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Condition::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  Obj_InitFromString(uVar1);
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x1b] = 0;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 1;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  ExceptionList = local_c;
  return;
}



// 005afe90  gaia::Condition_OnScreen::vf3A

void gaia::Condition_OnScreen::vf3A(void)

{
  return;
}



// 005afea0  Vector_ClearAndTrim

/* WARNING: Removing unreachable block (ram,0x005afef1) */
/* AI name (med): Frees storage if not empty, trims end pointer */

void Vector_ClearAndTrim(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0xbc) != *(undefined4 **)(in_ECX + 0xc0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(**(undefined4 **)(in_ECX + 0xbc),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xbc) != *(int *)(in_ECX + 0xc0)) {
    *(int *)(in_ECX + 0xc0) = *(int *)(in_ECX + 0xbc);
  }
  return;
}



// 005aff10  gaia::Condition_OnScreen::vf04

void gaia::Condition_OnScreen::vf04(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x21) = *(undefined1 *)(in_ECX + 0x20);
  Vector_ClearAndTrim();
  return;
}



// 005aff20  Array_FillDwordsC

/* AI name (med): Fills destination with repeated dword values */

undefined4 * Array_FillDwordsC(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005aff50  Vec_InsertFillN

/* AI name (med): Vector insert/grow of n elements (body truncated) */

void Vec_InsertFillN(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Array_FillDwordsC(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Array_FillDwordsC(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                        &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Array_FillDwordValue(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Array_FillDwordValue(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005b0170  gaia::Condition_OnScreen::ctor_dtor

void gaia::Condition_OnScreen::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3d098;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  Vector_ClearAndTrim(uVar1);
  if (in_ECX[0x2f] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2f],DAT_011e86d8);
  }
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  StrRef_ReleasePair();
  local_4 = 0xffffffff;
  Condition::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005b0200  Vector_ReserveDwords

/* AI name (med): Grows dword vector to requested size with length_error check */

void Vector_ReserveDwords(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint extraout_EDX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3d0c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    Array_CopyDwords(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 005b02ca  Catch_All@005b02ca

void Catch_All_005b02ca(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 005b02f0  Vec_IndexOfElementPtr

/* AI name (med): computes element index from pointer */

void Vec_IndexOfElementPtr(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertFillN(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005b0340  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d104;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3c34,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Condition_OnScreen");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d54 = ctor_dtor(local_24,DAT_01279d64,10,10,1,&DAT_01279d58,&LAB_005b0140,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005b0440  gaia::Condition_OnScreen::vf00

void gaia::Condition_OnScreen::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005b04c0  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint uVar5;
  int *piVar6;
  undefined **local_c [3];
  
  iVar1 = (int)param_2;
  piVar6 = *(int **)(in_ECX + 0xbc);
  if (piVar6 != *(int **)(in_ECX + 0xc0)) {
    do {
      uVar5 = *(uint *)(*piVar6 + 0x30) & 0xffff;
      iVar3 = (&DAT_011e8cf0)[uVar5 * 2];
      if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(*piVar6 + 0x30)) {
        iVar3 = 0;
      }
      if ((undefined4 *)iVar3 == param_2) {
        *(undefined1 *)(*piVar6 + 0x41) = 1;
        puVar4 = (undefined4 *)*piVar6;
        *puVar4 = *param_1;
        puVar4[1] = param_1[1];
        puVar4[2] = param_1[2];
        puVar4[3] = param_1[3];
        puVar4[4] = param_1[4];
        puVar4[5] = param_1[5];
        puVar4[6] = param_1[6];
        puVar4[7] = param_1[7];
        puVar4[8] = param_1[8];
        puVar4[9] = param_1[9];
        puVar4[10] = param_1[10];
        puVar4[0xb] = param_1[0xb];
        return puVar4;
      }
      if (iVar3 == 0) {
        *(undefined1 *)(*piVar6 + 0x41) = 1;
        if (param_2 == (undefined4 *)0x0) {
          *(undefined4 *)(*piVar6 + 0x30) = 0;
        }
        else {
          *(undefined4 *)(*piVar6 + 0x30) = *(undefined4 *)((int)param_2 + 4);
        }
        puVar4 = (undefined4 *)*piVar6;
        *puVar4 = *param_1;
        puVar4[1] = param_1[1];
        puVar4[2] = param_1[2];
        puVar4[3] = param_1[3];
        puVar4[4] = param_1[4];
        puVar4[5] = param_1[5];
        puVar4[6] = param_1[6];
        puVar4[7] = param_1[7];
        puVar4[8] = param_1[8];
        puVar4[9] = param_1[9];
        puVar4[10] = param_1[10];
        puVar4[0xb] = param_1[0xb];
        *(undefined8 *)(puVar4 + 0xe) = 0xbff0000000000000;
        return (undefined4 *)*piVar6;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(in_ECX + 0xc0));
  }
  iVar3 = Mem_AllocWithTlsHeap(0x50,DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3c34,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar4 = (undefined4 *)Struct_CopyInitDefaults(param_1,iVar1);
  iVar1 = *(int *)(in_ECX + 0xbc);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc4) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0xc0) - iVar1 >> 2)))
  {
    param_2 = puVar4;
    Vec_InsertFillN(*(undefined4 *)(in_ECX + 0xc0),1,&param_2);
    return puVar4;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0xc0);
  *puVar2 = puVar4;
  *(undefined4 **)(in_ECX + 0xc0) = puVar2 + 1;
  return puVar4;
}



// 005b06d0  Class_RefreshEntryList

/* AI guess (low): Class_RefreshEntryList - Refreshes flags and virtual calls over entry list
   AI name (med): Clears entry flags, refreshes entries via virtual calls */

void Class_RefreshEntryList(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  
  uVar2 = Pool_ReleaseInactiveNodes();
  Vector_ReserveDwords(uVar2);
  piVar3 = *(int **)(in_ECX + 0xbc);
  if (piVar3 != *(int **)(in_ECX + 0xc0)) {
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      *(undefined1 *)(iVar1 + 0x41) = 0;
    } while (piVar3 != *(int **)(in_ECX + 0xc0));
  }
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    uVar2 = (**(code **)(*piVar3 + 0x1cc))();
    std::bad_alloc::ctor_dtor(uVar2,piVar3);
    piVar3 = (int *)Cache_FindNextEntry();
  }
  Vec_FreeUnflaggedItems();
  return;
}



// 005b0780  Class_ClearItemFlags

/* AI guess (low): Class_ClearItemFlags - clears per-item flag then virtual call
   AI name (med): Clears per-item flags then calls virtual method */

void Class_ClearItemFlags(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  Vector_ReserveDwords(1);
  piVar2 = *(int **)(in_ECX + 0xbc);
  if (piVar2 != *(int **)(in_ECX + 0xc0)) {
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      *(undefined1 *)(iVar1 + 0x41) = 0;
    } while (piVar2 != *(int **)(in_ECX + 0xc0));
  }
  uVar3 = (**(code **)(*param_1 + 0x124))(0);
  std::bad_alloc::ctor_dtor(uVar3,param_1);
  Vec_FreeUnflaggedItems();
  return;
}



// 005b07e0  gaia::Condition_OnScreen::vf31

void gaia::Condition_OnScreen::vf31(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  double dVar5;
  undefined1 auStack_66 [6];
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3d128;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Adept::AIInterface::vf31(DAT_01106d90 ^ (uint)(auStack_66 + -10));
  uVar4 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar3 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar3 = 0;
  }
  iVar2 = Scene_ComputeAveragePosition(local_50,uVar3);
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(iVar2 + 0x2c);
  iVar2 = FUN_005b28d0();
  if (iVar2 == 1) {
    uVar3 = Handle_StateOutputByTag();
    Class_ClearItemFlags(uVar3);
  }
  else {
    local_5c = std::bad_alloc::ctor_dtor();
    local_58 = 0;
    local_54 = 0xffffffff;
    local_14 = 0;
    Obj_LookupEntryAndCall(local_60);
    Class_RefreshEntryList(local_60);
    local_14 = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  dVar5 = (double)*(float *)(in_ECX + 0x50) + *(double *)(in_ECX + 0x60);
  if (dVar5 < *(double *)(DAT_0126deec + 0x30) || dVar5 == *(double *)(DAT_0126deec + 0x30)) {
    Thunk_List_UnlinkAll();
    uVar1 = Obj_UpdateNearbyFlags();
    *(undefined1 *)(in_ECX + 0x21) = uVar1;
  }
  ExceptionList = local_1c;
  return;
}



// 005b0920  Global_ReleaseHandleB

/* AI name (med): same vtable delete and null as 00536090 */

void Global_ReleaseHandleB(void)

{
  if (DAT_01279d5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d5c)(1);
  }
  DAT_01279d5c = (undefined4 *)0x0;
  return;
}



// 005b0b50  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d159;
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



// 005b0cc0  Record16_CopyForward

/* AI name (med): Copies 0x10-byte records forward */

void Record16_CopyForward(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined4 *)((int)param_3 + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 005b0d00  Vec_CopyRecords16

/* AI name (med): copies 16-byte records in a loop */

void Vec_CopyRecords16(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 1);
      *(undefined4 *)((int)param_3 + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 005b0d40  gaia::Condition_IsWithin::vf01

void gaia::Condition_IsWithin::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279d5c);
  Condition::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x69,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,1);
    Stream_ReadWStringTemp(param_1,in_ECX + 0x74);
    if (0x1fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x6a,1);
    }
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x6c,1);
    }
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x6d,1);
    }
  }
  return;
}



// 005b0e10  gaia::Condition_IsWithin::vf02

void gaia::Condition_IsWithin::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Condition::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x69,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x68,1);
    Wrap_ArchiveWriteWString(param_1,in_ECX + 0x74);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x6a,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x6c,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x6d,1);
  }
  return;
}



// 005b0ec0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 << 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3c68,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005b0f40  Array_CopyN12ByteStruct

/* AI name (med): copies n 12-byte elements */

void Array_CopyN12ByteStruct(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
        *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_3 + 0xc);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 005b0fa0  Array_CopyBackward16

/* AI name (med): copies 16-byte records backward */

void Array_CopyBackward16(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -4;
  }
  return;
}



// 005b10a0  Class_ResetBuffer

/* AI name (med): frees buffer and zeroes three fields */

void Class_ResetBuffer(void)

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



// 005b1100  Copy_Stride16Range

/* AI name (med): copies 16-byte elements over range */

void Copy_Stride16Range(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3 = param_3 + 4;
  }
  return;
}



// 005b11f0  Vector_ResetStorageB

/* AI name (med): frees buffer then zeroes three pointers */

void Vector_ResetStorageB(void)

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



// 005b1220  Array_CopyN12AndOffset16

/* AI guess (low): Wrap_5b0f40 - Forwards to FUN_005b0f40
   AI guess (low): Array_CopyN12AndOffset16 - Copies range via helper, returns base plus index times
   16
   AI name (med): Copies range via helper, returns base plus index times 16 */

int Array_CopyN12AndOffset16(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyN12ByteStruct(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 005b1290  Array_FillVec4

/* AI name (med): fills range with 16-byte value */

void Array_FillVec4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 2;
    do {
      puVar2[-2] = *param_3;
      puVar2[-1] = param_3[1];
      *puVar2 = param_3[2];
      puVar2[1] = param_3[3];
      puVar1 = puVar2 + 2;
      puVar2 = puVar2 + 4;
    } while (puVar1 != param_2);
  }
  return;
}



// 005b12d0  Thunk_Array_CopyBackward16

/* AI guess (low): Wrap_Call5B0FA0 - thin wrapper repeating param three times
   AI name (med): Forwards args to Array_CopyBackward16 */

void Thunk_Array_CopyBackward16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyBackward16(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005b1360  gaia::Condition_IsWithin::ctor_dtor

void gaia::Condition_IsWithin::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e3d1a1;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  Node_UnlinkAndDelete(uVar1);
  if (in_ECX[0x29] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x29],DAT_011e86d8);
  }
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  local_4 = local_4 & 0xffffff00;
  StrRef_ReleasePair();
  local_4 = 0xffffffff;
  Condition::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005b1400  gaia::Condition_IsWithin::vf3A

void gaia::Condition_IsWithin::vf3A(void)

{
  return;
}



// 005b1480  Thunk_Vec_CopyRecords16

/* AI guess (low): Thunk_Forward005B0D00 - Forwards three arguments to helper routine
   AI name (med): Forwards three args to Vec_CopyRecords16 */

void Thunk_Vec_CopyRecords16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Vec_CopyRecords16(param_1,param_2,param_3);
  return;
}



// 005b14b0  gaia::Condition_IsWithin::vf00

void gaia::Condition_IsWithin::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005b14e0  Vec_Reserve16

/* AI name (med): reserves capacity for 16-byte elements */

void Vec_Reserve16(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint extraout_EDX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3d1c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0xfffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    Record16_CopyForward(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 005b15ae  Catch_All@005b15ae

void Catch_All_005b15ae(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 005b1610  Vec_InsertElementsAt

/* AI name (med): Grows buffer and inserts elements with length check */

void Vec_InsertElementsAt(int param_1,uint param_2,undefined8 *param_3)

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
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3d1e0;
  local_10 = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_24 = *param_3;
  local_1c = *(undefined4 *)(param_3 + 1);
  local_18 = *(undefined4 *)((int)param_3 + 0xc);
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
      uVar3 = Vec_CopyRecords16(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Array_CopyN12AndOffset16(uVar3,param_2,&local_24);
      Vec_CopyRecords16(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Thunk_Vec_CopyRecords16(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Array_CopyN12AndOffset16
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Array_FillVec4(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Thunk_Vec_CopyRecords16(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Thunk_Array_CopyBackward16(param_1,iVar5,iVar2);
    Array_FillVec4(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 005b1796  Catch_All@005b1796

void Catch_All_005b1796(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 005b17a5  Catch_All@005b17a5

void Catch_All_005b17a5(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005b1870  gaia::Condition_IsWithin::ctor_dtor

void gaia::Condition_IsWithin::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d221;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Condition::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  Obj_InitFromString(uVar1);
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x2d] = uVar2;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0xffffffff;
  *(undefined1 *)((int)in_ECX + 0x69) = 1;
  *(undefined1 *)(in_ECX + 0x1a) = 1;
  *(undefined1 *)((int)in_ECX + 0x6b) = 0;
  *(undefined1 *)((int)in_ECX + 0x6a) = 0;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  *(undefined1 *)((int)in_ECX + 0x6d) = 0;
  ExceptionList = local_c;
  return;
}



// 005b1920  gaia::Condition_IsWithin::vf36

void gaia::Condition_IsWithin::vf36(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint unaff_retaddr;
  uint uVar3;
  
  *(undefined4 *)(in_ECX + 0x70) = 0;
  if (*(int *)(in_ECX + 0x58) == 0) {
    if (param_1 == '\0') {
      (**(code **)(**(int **)(in_ECX + 0x54) + 0xec))();
    }
    else {
      (**(code **)(**(int **)(in_ECX + 0x54) + 0xe8))();
      iVar1 = *(int *)(in_ECX + 0xa8);
      if (*(int *)(in_ECX + 0xa4) != iVar1) {
        uVar3 = unaff_retaddr & 0xffffff00;
        uVar2 = Copy_Stride16Range(iVar1,iVar1,*(int *)(in_ECX + 0xa4),uVar3,uVar3,uVar3);
        *(undefined4 *)(in_ECX + 0xa8) = uVar2;
        return;
      }
    }
  }
  return;
}



// 005b1990  Actor_UpdateAudioSlots

/* WARNING: Removing unreachable block (ram,0x005b1b20) */
/* WARNING: Removing unreachable block (ram,0x005b1b24) */
/* AI guess (low): Actor_UpdateAudioSlots - Iterates list, toggles state via vfunc 0x120
   AI name (med): Iterates slots, toggles state via vfunc 0x120 */

undefined4 Actor_UpdateAudioSlots(void)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  float10 fVar9;
  undefined1 local_11;
  
  *(undefined8 *)(in_ECX + 0x60) = *(undefined8 *)(DAT_0126deec + 0x30);
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar5 = (&DAT_011e8cf0)[uVar6 * 2];
  local_11 = 0;
  bVar2 = false;
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar5 = 0;
  }
  State_GetOutputForMode(uVar5);
  iVar8 = *(int *)(in_ECX + 0xa4);
  *(undefined1 *)(in_ECX + 0x69) = 1;
  uVar7 = 0;
  if (iVar8 != *(int *)(in_ECX + 0xa8)) {
    do {
      uVar6 = *(uint *)(iVar8 + 0xc) & 0xffff;
      piVar1 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
      if (((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(iVar8 + 0xc)) && (piVar1 != (int *)0x0)) {
        cVar3 = Obj_TestRadiusSubobject84(iVar8,0);
        if ((*(char *)(in_ECX + 0x6d) != '\0') &&
           (((cVar3 != '\0' && (cVar4 = Tree_IsAncestorOf(DAT_01279f44), cVar4 != '\0')) &&
            (fVar9 = (float10)(**(code **)(*piVar1 + 0x120))(), (float10)3.0 < fVar9)))) {
          cVar3 = '\0';
        }
        if ((bool)cVar3 == (*(char *)(in_ECX + 0x6c) == '\0')) {
          List_PushBackNode(piVar1);
          if ((*(char *)(in_ECX + 0x69) != '\0') && (!bVar2)) {
            local_11 = 1;
            goto LAB_005b1af2;
          }
        }
        else if ((*(char *)(in_ECX + 0x69) == '\0') && (!bVar2)) {
          local_11 = 0;
LAB_005b1af2:
          bVar2 = true;
        }
      }
      iVar8 = iVar8 + 0x10;
    } while (iVar8 != *(int *)(in_ECX + 0xa8));
    uVar7 = local_11;
  }
  iVar8 = *(int *)(in_ECX + 0xa4);
  if (iVar8 != *(int *)(in_ECX + 0xa8)) {
    *(int *)(in_ECX + 0xa8) = iVar8;
  }
  return CONCAT31((int3)((uint)iVar8 >> 8),uVar7);
}



// 005b1b60  Vector16_GetIndexIterator

/* AI name (med): computes element index from 16-byte vector */

void Vector16_GetIndexIterator(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertElementsAt(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// 005b1be0  Vec_PushBack16

/* AI name (med): push_back 16-byte element */

void Vec_PushBack16(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    Vec_InsertElementsAt(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_CopyN12ByteStruct(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 005b1c50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d264;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3c68,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Condition_IsWithin");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d5c = ctor_dtor(local_24,DAT_01279d64,10,4,4,&DAT_010f3c60,&LAB_005b1bb0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005b1d50  Scene_UpdateEntityBounds

/* AI guess (low): Scene_UpdateEntityBounds - updates per-entity bounds via virtual calls
   AI name (med): Rebuilds per-entity bounds list via virtual calls */

void Scene_UpdateEntityBounds(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined4 local_44;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3d288;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_34 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_38 + -0x18));
  local_30 = 0;
  local_2c = 0xffffffff;
  local_c = 0;
  Obj_LookupEntryAndCall(local_38);
  iVar2 = *(int *)(in_ECX + 0xa8);
  if (*(int *)(in_ECX + 0xa4) != iVar2) {
    local_44 = local_44 & 0xffffff00;
    uVar1 = Copy_Stride16Range(iVar2,iVar2,*(int *)(in_ECX + 0xa4),local_44,local_44,local_44);
    *(undefined4 *)(in_ECX + 0xa8) = uVar1;
  }
  iVar2 = Pool_ReleaseInactiveNodes();
  if (iVar2 != 0) {
    uVar1 = Pool_ReleaseInactiveNodes();
    Vec_Reserve16(uVar1);
    Cache_ReclaimStaleNodes();
    piVar3 = (int *)Cache_FindNextEntry();
    while (piVar3 != (int *)0x0) {
      Pool_ReleaseNodes();
      iVar2 = (**(code **)(*piVar3 + 0x1cc))();
      uStack_28 = *(undefined4 *)(iVar2 + 0x24);
      iStack_1c = piVar3[1];
      uStack_24 = *(undefined4 *)(iVar2 + 0x28);
      uStack_20 = *(undefined4 *)(iVar2 + 0x2c);
      Vec_PushBack16(&uStack_28);
      piVar3 = (int *)Cache_FindNextEntry();
    }
  }
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return;
}



// 005b1eb0  Entities_UpdateAndDispatch

/* AI guess (low): Entities_UpdateAndDispatch - Loops entities with vtable checks and dispatches
   updates
   AI name (med): Loops entities with vtable checks, dispatches updates */

void Entities_UpdateAndDispatch(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined1 auStack_66 [2];
  uint local_60;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3d2b8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_44 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_66 + -10));
  local_40 = 0;
  local_3c = 0xffffffff;
  local_c = 0;
  Obj_DispatchStateByHandle(local_48);
  iVar3 = *(int *)(in_ECX + 0xa8);
  if (*(int *)(in_ECX + 0xa4) != iVar3) {
    local_60 = local_60 & 0xffffff00;
    uVar2 = Copy_Stride16Range(iVar3,iVar3,*(int *)(in_ECX + 0xa4),in_ECX,in_ECX,local_60);
    *(undefined4 *)(in_ECX + 0xa8) = uVar2;
  }
  iVar3 = Pool_ReleaseInactiveNodes();
  if (iVar3 != 0) {
    uVar2 = Pool_ReleaseInactiveNodes();
    Vec_Reserve16(uVar2);
    Cache_ReclaimStaleNodes();
    piVar4 = (int *)Cache_FindNextEntry();
    while (piVar4 != (int *)0x0) {
      Pool_ReleaseNodes();
      if (*(char *)(in_ECX + 0x6a) == '\0') {
        iVar3 = (**(code **)(*piVar4 + 0x124))(0);
        uStack_28 = *(undefined4 *)(iVar3 + 0x24);
        uStack_24 = *(undefined4 *)(iVar3 + 0x28);
        uStack_20 = *(undefined4 *)(iVar3 + 0x2c);
        iStack_1c = piVar4[1];
        puVar5 = &uStack_28;
LAB_005b2088:
        Vec_PushBack16(puVar5);
      }
      else if ((((&DAT_011e8cf4)[(piVar4[0x21] & 0xffffU) * 2] == piVar4[0x21]) &&
               ((int *)(&DAT_011e8cf0)[(piVar4[0x21] & 0xffffU) * 2] != (int *)0x0)) &&
              (cVar1 = (**(code **)(*(int *)(&DAT_011e8cf0)[(piVar4[0x21] & 0xffffU) * 2] + 0x128))
                                 (), cVar1 != '\0')) {
        iVar3 = (**(code **)(*piVar4 + 0x124))(0);
        uStack_38 = *(undefined4 *)(iVar3 + 0x24);
        iStack_2c = piVar4[1];
        uStack_34 = *(undefined4 *)(iVar3 + 0x28);
        uStack_30 = *(undefined4 *)(iVar3 + 0x2c);
        puVar5 = &uStack_38;
        goto LAB_005b2088;
      }
      piVar4 = (int *)Cache_FindNextEntry();
    }
  }
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return;
}



// 005b20d0  gaia::Condition_IsWithin::vf33

void gaia::Condition_IsWithin::vf33(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  double dVar4;
  
  iVar1 = *(int *)(in_ECX + 0x54);
  if (*(char *)(iVar1 + 0x30) == '\0') {
    if (*(int *)(iVar1 + 0x7c) == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x80) - *(int *)(iVar1 + 0x7c) >> 2 == 0) {
      return;
    }
  }
  dVar4 = (double)*(float *)(in_ECX + 0x50) + *(double *)(in_ECX + 0x60);
  if (*(double *)(DAT_0126deec + 0x30) <= dVar4 && dVar4 != *(double *)(DAT_0126deec + 0x30)) {
    return;
  }
  uVar3 = FUN_005b28d0();
  switch(uVar3) {
  case 1:
  case 3:
  case 4:
  case 0xf:
  case 0x12:
    Entities_UpdateAndDispatch();
    break;
  default:
    Scene_UpdateEntityBounds();
  }
  Thunk_List_UnlinkAll();
  cVar2 = Actor_UpdateAudioSlots();
  if (*(char *)(in_ECX + 0x68) == '\0') {
    if ((cVar2 == '\0') && (*(char *)(in_ECX + 0x6b) != '\0')) {
      *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + 1;
      goto LAB_005b2181;
    }
  }
  else if (cVar2 != '\0') {
    *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + 1;
    goto LAB_005b2181;
  }
  *(undefined4 *)(in_ECX + 0x70) = 0;
LAB_005b2181:
  if (*(int *)(in_ECX + 0x70) < 3) {
    *(undefined1 *)(in_ECX + 0x21) = 0;
    *(char *)(in_ECX + 0x6b) = cVar2;
    return;
  }
  *(undefined4 *)(in_ECX + 0x70) = 3;
  *(undefined1 *)(in_ECX + 0x21) = 1;
  *(char *)(in_ECX + 0x6b) = cVar2;
  return;
}



// 005b21c0  Singleton_ReleaseDestroyC

/* AI name (med): releases global object via virtual slot */

void Singleton_ReleaseDestroyC(void)

{
  if (DAT_01279d60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d60)(1);
  }
  DAT_01279d60 = (undefined4 *)0x0;
  return;
}



// 005b21e0  gaia::Action::ctor_dtor

void gaia::Action::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d2e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Adept::AICoreObject::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  Obj_InitFromString(uVar1);
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 0x12) = 0;
  in_ECX[0x13] = 0;
  ExceptionList = local_c;
  return;
}



// 005b2250  gaia::Action::vf3A

undefined1 gaia::Action::vf3A(void)

{
  return 1;
}



// 005b2260  gaia::Action::ctor_dtor

void gaia::Action::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3d318;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  StrRef_ReleasePair(uVar1);
  local_4 = 0xffffffff;
  Adept::AICoreObject::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005b22c0  gaia::Action_Migrate::vf32

undefined1 gaia::Action_Migrate::vf32(void)

{
  int in_ECX;
  
  Adept::AIInterface::vf32();
  return *(undefined1 *)(in_ECX + 0x50);
}



// 005b22d0  gaia::Action_Migrate::vf04

void gaia::Action_Migrate::vf04(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x50) = *(undefined1 *)(in_ECX + 0x48);
  return;
}



// 005b22f0  gaia::Action::vf00

void gaia::Action::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005b2320  Adept::AIInterface::vf31
// (thunk/external - skipped)

// 005b2330  Obj_DispatchStateCheck

/* AI guess (low): Obj_DispatchStateCheck - Looks up object and dispatches on state code
   AI guess (low): Obj_DispatchStateCheck - Looks up object, dispatches on state code 0xc
   AI name (med): Looks up object and dispatches on state code 0xC */

void Obj_DispatchStateCheck(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar2 = 0;
  }
  iVar1 = Class_GetLazyHandle(uVar2);
  if (iVar1 == 0xc) {
    Class_DispatchStateObjects(param_1,*(undefined4 *)(in_ECX + 0x54));
    return;
  }
  uVar2 = Handle_ResolveSelfPtr();
  Class_DispatchStateObjects(param_1,uVar2);
  return;
}



// 005b23d0  Obj_DispatchByStateCode

/* AI guess (low): Ctl_SelectFromTable_005b23d0 - table lookup, branches on result 0xc
   AI name (med): Table lookup, dispatches by state code 0xc */

void Obj_DispatchByStateCode(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar2 = 0;
  }
  iVar1 = Class_GetLazyHandle(uVar2);
  if (iVar1 == 0xc) {
    Obj_DispatchByTypeTag(param_1,*(undefined4 *)(in_ECX + 0x54));
    return;
  }
  uVar2 = Handle_ResolveSelfPtr();
  Obj_DispatchByTypeTag(param_1,uVar2);
  return;
}



// 005b2470  Class_LazyHandleFromLookup

/* AI guess (low): Class_SetFromHandleLookup - handle lookup then forwards result to helper
   AI guess (low): Obj_CallStateByHandle - Handle lookup then forwards result to helper
   AI name (med): Handle lookup then forwards result to lazy handle helper */

void Class_LazyHandleFromLookup(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    Class_GetLazyHandle((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  Class_GetLazyHandle(0);
  return;
}



// 005b24d0  Obj_CheckStateAndDispatch

/* AI guess (low): Obj_CheckStateAndDispatch - handle state check then dispatch to one of two calls
   AI name (med): Checks state code, dispatches to one of two calls */

void Obj_CheckStateAndDispatch(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar2 = 0;
  }
  iVar1 = Class_GetLazyHandle(uVar2);
  if (iVar1 == 0xc) {
    Obj_GetFirstChild();
    return;
  }
  uVar2 = Handle_ResolveSelfPtr();
  State_GetOutputForMode(uVar2);
  return;
}



// 005b2550  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d364;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3c94,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Action");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d60 = ctor_dtor(local_24,DAT_01279268,10,1,1,&DAT_00f2c64c,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005b2640  gaia::Action::vf02

void gaia::Action::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,1);
    Wrap_ArchiveWriteWString(param_1,in_ECX + 0x1c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x48,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c,4);
  }
  return;
}



// 005b26b0  gaia::Action::vf01

void gaia::Action::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279d60);
  Adept::AICoreObject::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,1);
    Stream_ReadWStringTemp(param_1,in_ECX + 0x1c);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x4c,4);
  }
  return;
}



// 005b2730  Global_ReleaseSingletonC

/* AI name (med): deletes global object via vtable slot 0 */

void Global_ReleaseSingletonC(void)

{
  if (DAT_01279d64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d64)(1);
  }
  DAT_01279d64 = (undefined4 *)0x0;
  return;
}



// 005b2750  gaia::Condition_OnScreen::vf32

undefined1 gaia::Condition_OnScreen::vf32(void)

{
  Adept::AIInterface::vf32();
  return 1;
}



// 005b27a0  Adept::AIInterface::vf31
// (thunk/external - skipped)

// 005b27b0  Obj_DispatchStateByHandle

/* AI guess (low): Wrap_005881c0 - Forwards to FUN_005881c0
   AI guess (low): Obj_DispatchStateByHandle - Handle lookup then forwards to state dispatch
   AI name (med): Handle lookup then forwards to state dispatch */

void Obj_DispatchStateByHandle(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar1 = 0;
  }
  Class_DispatchStateObjects(param_1,uVar1);
  return;
}



// 005b2810  Obj_LookupEntryAndCall

/* AI guess (low): Obj_LookupEntryAndCall - Resolves table entry from object, forwards to helper
   AI name (med): Resolves table entry from object, forwards to helper */

void Obj_LookupEntryAndCall(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  uVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    uVar1 = 0;
  }
  Obj_DispatchByTypeTag(param_1,uVar1);
  return;
}



// 005b2870  Handle_StateOutputByTag

/* AI guess (low): Handle_ReleaseTagged - looks up tagged table entry, passes to helper
   AI guess (low): Handle_ReleaseTagged - Looks up tagged table entry, passes to helper
   AI name (med): Looks up tagged table entry, passes to state output helper */

void Handle_StateOutputByTag(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    State_GetOutputForMode((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  State_GetOutputForMode(0);
  return;
}



// 005b28d0  FUN_005b28d0

/* AI guess (low): Class_DispatchByHandle - handle lookup then call helper
   AI guess (low): Class_DispatchByHandle - Handle lookup then calls helper
   AI guess (low): Class_GetLazyHandleAlt - Same body shape as Class_LazyHandleFromLookup */

void FUN_005b28d0(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    Class_GetLazyHandle((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  Class_GetLazyHandle(0);
  return;
}



// 005b2930  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d3a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3c98,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Condition");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d64 = ctor_dtor(local_24,DAT_01279268,10,3,1,&DAT_00f2c760,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005b2a30  gaia::Condition::ctor_dtor

void gaia::Condition::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d3d3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Adept::AICoreObject::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[7] = 0;
  local_4 = 1;
  Obj_InitFromString(uVar1);
  in_ECX[0x14] = 0;
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  *(undefined8 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  ExceptionList = local_c;
  return;
}



// 005b2ac0  gaia::Condition::ctor_dtor

void gaia::Condition::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3d403;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  StrRef_ReleasePair(uVar1);
  if (in_ECX[7] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[7] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[7] + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  Adept::AICoreObject::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005b2b50  gaia::Condition::vf01

void gaia::Condition::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279d64);
  Adept::AICoreObject::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))((undefined1 *)(in_ECX + 0x21),1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x60,8);
    (**(code **)(*param_1 + 0x18))((undefined1 *)(in_ECX + 0x20),1);
    Stream_ReadWStringTemp(param_1,in_ECX + 0x24);
    if (*(char *)(DAT_0126de9c + 0x20) == '\0') {
      *(undefined1 *)(in_ECX + 0x21) = *(undefined1 *)(in_ECX + 0x20);
    }
  }
  return;
}



// 005b2bf0  gaia::Condition::vf02

void gaia::Condition::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x21,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,1);
    Wrap_ArchiveWriteWString(param_1,in_ECX + 0x24);
  }
  return;
}



// 005b2c60  gaia::Condition::vf00

void gaia::Condition::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005b2ca0  Global_ReleaseSingletonD

/* AI name (med): deletes global object via vtable slot 0 */

void Global_ReleaseSingletonD(void)

{
  if (DAT_01279d68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d68)(1);
  }
  DAT_01279d68 = (undefined4 *)0x0;
  return;
}



// 005b2cc0  gaia::CinemaTrigger::ctor_dtor

void gaia::CinemaTrigger::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d428;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Trigger::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  Class_ZeroInit(uVar1);
  ExceptionList = local_c;
  return;
}



// 005b2d20  gaia::CinemaTrigger::ctor_dtor

void gaia::CinemaTrigger::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3d458;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  FUN_005cd310(uVar1);
  local_4 = 0xffffffff;
  Trigger::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005b3060  gaia::CinemaTrigger::vf08

int gaia::CinemaTrigger::vf08(void)

{
  int in_ECX;
  
  return in_ECX + 0x20;
}



// 005b3070  gaia::CinemaTrigger::vf35

int gaia::CinemaTrigger::vf35(void)

{
  int in_ECX;
  
  return in_ECX + 0x1c;
}



// 005b3080  gaia::CinemaTrigger::vf3C

void gaia::CinemaTrigger::vf3C(void)

{
  return;
}



// 005b3090  gaia::CinemaTrigger::vf3D

undefined1 gaia::CinemaTrigger::vf3D(void)

{
  return 1;
}



// 005b30a0  gaia::CinemaTrigger::vf3E

void gaia::CinemaTrigger::vf3E(void)

{
  return;
}



// 005b31a0  gaia::CinemaTrigger::vf00

void gaia::CinemaTrigger::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005b31d0  gaia::CinemaTrigger::vf01

void gaia::CinemaTrigger::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01279d68);
  Trigger::vf01(param_1,uVar1,param_3);
  return;
}



// 005b3200  gaia::Trigger::vf02
// (thunk/external - skipped)

// 005b3290  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d489;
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



// 005b3370  Algo_FillDwordRange

/* AI name (high): Fills destination range with one dword value */

void Algo_FillDwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005b3480  Sort_Median3Swap

/* AI name (med): Three-element comparator-based ordering swap */

void Sort_Median3Swap(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = (*param_4)(*param_2,*param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  cVar2 = (*param_4)(*param_3,*param_2);
  if (cVar2 != '\0') {
    uVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = uVar1;
  }
  cVar2 = (*param_4)(*param_2,*param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  return;
}



// 005b34e0  gaia::CinemaTrigger::vf37

void gaia::CinemaTrigger::vf37(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 4);
  return;
}



// 005b3570  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d4d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3c9c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::CinemaTrigger");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d68 = ctor_dtor(local_24,DAT_01279d6c,10,0x12,0,&PTR_00f2c878,&LAB_005b3170,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005b3690  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3c9c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005b36e0  w_memmove_s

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



// 005b3790  Sort_QuickSortRange

/* AI name (med): median-of-three partition sort over 4-byte elements */

void Sort_QuickSortRange(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 2;
  if (iVar1 < 0x29) {
    Sort_Median3Swap(param_1,param_2,param_3,param_4);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 4 + param_1;
  Sort_Median3Swap(param_1,iVar1,iVar2 * 8 + param_1,param_4);
  Sort_Median3Swap(param_2 + iVar2 * -4,param_2,iVar2 * 4 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -4;
  Sort_Median3Swap(param_3 + iVar2 * -8,iVar3,param_3,param_4);
  Sort_Median3Swap(iVar1,param_2,iVar3,param_4);
  return;
}



// 005b3840  Heap_SiftUpByCompare

/* AI name (med): heap sift-up using comparator callback */

void Heap_SiftUpByCompare(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  int iVar2;
  
  if (param_3 < param_2) {
    do {
      iVar2 = (param_2 + -1) / 2;
      cVar1 = (*param_5)(*(undefined4 *)(param_1 + iVar2 * 4),param_4);
      if (cVar1 == '\0') break;
      *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
      param_2 = iVar2;
    } while (param_3 < iVar2);
  }
  *(undefined4 *)(param_1 + param_2 * 4) = param_4;
  return;
}



// 005b38a0  Array_RotateElements

/* AI name (med): Rotates array elements by gcd cycle, std::rotate style */

void Array_RotateElements(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 **ppuVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *local_c;
  undefined4 *local_8 [2];
  
  iVar6 = (int)param_3 - param_1 >> 2;
  iVar10 = (int)param_2 - param_1 >> 2;
  iVar8 = iVar10;
  iVar5 = iVar6;
  while (iVar2 = iVar8, iVar2 != 0) {
    iVar8 = iVar5 % iVar2;
    iVar5 = iVar2;
  }
  if ((iVar5 < iVar6) && (0 < iVar5)) {
    puVar11 = (undefined4 *)(param_1 + iVar5 * 4);
    do {
      uVar1 = *puVar11;
      if (puVar11 + iVar10 == param_3) {
        puVar7 = &param_1;
      }
      else {
        param_2 = puVar11 + iVar10;
        puVar7 = &param_2;
      }
      puVar4 = (undefined4 *)*puVar7;
      puVar7 = puVar11;
      while (puVar3 = puVar4, puVar3 != puVar11) {
        *puVar7 = *puVar3;
        iVar8 = (int)param_3 - (int)puVar3 >> 2;
        if (iVar10 < iVar8) {
          local_c = puVar3 + iVar10;
          ppuVar9 = &local_c;
        }
        else {
          ppuVar9 = local_8;
          local_8[0] = (undefined4 *)(iVar10 * 4 + iVar8 * -4 + param_1);
        }
        puVar7 = puVar3;
        puVar4 = *ppuVar9;
      }
      iVar5 = iVar5 + -1;
      puVar11 = puVar11 + -1;
      *puVar7 = uVar1;
    } while (0 < iVar5);
  }
  return;
}



// 005b3a50  Sort_PartitionWithComparator_005b3a50

/* AI name (med): quicksort partition step with comparator callback */

void Sort_PartitionWithComparator_005b3a50
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puStack_4;
  
  puVar5 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1);
  Sort_QuickSortRange(param_2,puVar5,param_3 + -1,param_4);
  puStack_4 = puVar5;
  while (((param_2 < puStack_4 && (cVar3 = (*param_4)(puStack_4[-1],*puStack_4), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*puStack_4,puStack_4[-1]), cVar3 == '\0'))) {
    puStack_4 = puStack_4 + -1;
  }
  do {
    puVar5 = puVar5 + 1;
    puVar2 = puVar5;
    puVar6 = puStack_4;
    if ((param_3 <= puVar5) || (cVar3 = (*param_4)(*puVar5,*puStack_4), cVar3 != '\0')) break;
    cVar3 = (*param_4)(*puStack_4,*puVar5);
  } while (cVar3 == '\0');
joined_r0x005b3ae8:
  do {
    puVar4 = puStack_4;
    if (param_3 <= puVar2) {
joined_r0x005b3b2c:
      for (; param_2 < puStack_4; puStack_4 = puStack_4 + -1) {
        puVar4 = puVar4 + -1;
        cVar3 = (*param_4)(*puVar4,*puVar6);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*puVar6,*puVar4);
          if (cVar3 != '\0') break;
          uVar1 = puVar6[-1];
          puVar6 = puVar6 + -1;
          *puVar6 = *puVar4;
          *puVar4 = uVar1;
        }
      }
      if (puStack_4 == param_2) {
        if (puVar2 == param_3) {
          *param_1 = puVar6;
          param_1[1] = puVar5;
          return;
        }
        if (puVar5 != puVar2) {
          uVar1 = *puVar6;
          *puVar6 = *puVar5;
          *puVar5 = uVar1;
        }
        uVar1 = *puVar6;
        *puVar6 = *puVar2;
        puVar5 = puVar5 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      else {
        puStack_4 = puStack_4 + -1;
        if (puVar2 == param_3) {
          puVar6 = puVar6 + -1;
          if (puStack_4 != puVar6) {
            uVar1 = *puStack_4;
            *puStack_4 = *puVar6;
            *puVar6 = uVar1;
          }
          puVar4 = puVar5 + -1;
          uVar1 = *puVar6;
          puVar5 = puVar5 + -1;
          *puVar6 = *puVar4;
          *puVar5 = uVar1;
        }
        else {
          uVar1 = *puVar2;
          *puVar2 = *puStack_4;
          *puStack_4 = uVar1;
          puVar2 = puVar2 + 1;
        }
      }
      goto joined_r0x005b3ae8;
    }
    cVar3 = (*param_4)(*puVar6,*puVar2);
    if (cVar3 == '\0') {
      cVar3 = (*param_4)(*puVar2,*puVar6);
      if (cVar3 != '\0') goto joined_r0x005b3b2c;
      uVar1 = *puVar5;
      *puVar5 = *puVar2;
      puVar5 = puVar5 + 1;
      *puVar2 = uVar1;
    }
    puVar2 = puVar2 + 1;
  } while( true );
}



// 005b3c00  Heap_SiftDown

/* AI name (med): heap sift-down using comparator callback */

void Heap_SiftDown(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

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
      cVar1 = (*param_5)(*(undefined4 *)(param_1 + iVar3 * 4),
                         *(undefined4 *)(param_1 + -4 + iVar3 * 4));
      iVar4 = iVar3;
      if (cVar1 != '\0') {
        iVar4 = iVar3 + -1;
      }
      *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
      iVar3 = iVar4 * 2 + 2;
      iVar2 = iVar4;
    } while (iVar3 < param_3);
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    iVar4 = param_3 + -1;
  }
  Heap_SiftUpByCompare(param_1,iVar4,param_2,param_4,param_5);
  return;
}



// 005b3cd0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x005b3cf4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 005b3d40  w_memmove_s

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



// 005b3d80  Heap_BuildWithCompare

/* AI name (med): heapify loop calling sift-down helper */

void Heap_BuildWithCompare(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar2 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    Heap_SiftDown(param_1,iVar2,iVar3,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
  }
  return;
}



// 005b3e20  Mem_FillDwords

/* AI name (high): Loop writes dword value count times */

undefined4 * Mem_FillDwords(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005b3e50  Vec_InsertNCopies2

/* AI name (med): vector insert with reallocation, 4-byte elements */

void Vec_InsertNCopies2(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Mem_FillDwords(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Mem_FillDwords(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Algo_FillDwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Algo_FillDwordRange(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005b4040  Sort_InsertionWithPredicate

/* AI name (high): Insertion sort over range using comparator */

void Sort_InsertionWithPredicate(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 1, puVar2 != param_2) {
      cVar3 = (*param_3)(*puVar2,*param_1);
      if (cVar3 == '\0') {
        cVar3 = (*param_3)(*puVar2,puVar2[-1]);
        puVar1 = puVar2;
        if (cVar3 != '\0') {
          do {
            puVar4 = puVar1 + -1;
            cVar3 = (*param_3)(*puVar2,puVar1[-2]);
            puVar1 = puVar4;
          } while (cVar3 != '\0');
          if ((puVar4 != puVar2) && (puVar2 != puVar2 + 1)) {
            Array_RotateElements(puVar4,puVar2,puVar2 + 1,0,0);
          }
        }
      }
      else if ((param_1 != puVar2) && (puVar2 != puVar2 + 1)) {
        Array_RotateElements(param_1,puVar2,puVar2 + 1,0,0);
      }
    }
  }
  return;
}



// 005b4130  Vector_IndexOfPtr4

/* AI name (med): index of pointer in 4-byte array */

void Vector_IndexOfPtr4(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertNCopies2(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005b4180  Algo_SortRangeByPredicate

/* AI name (med): heap-style sort of range with comparator */

void Algo_SortRangeByPredicate(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    Heap_SiftDown(param_1,0,param_2 + -4 >> 2,uVar1,param_3);
  }
  return;
}



// 005b4230  gaia::CinemaTrigger::vf32

/* WARNING: Removing unreachable block (ram,0x005b4275) */

undefined4 gaia::CinemaTrigger::vf32(void)

{
  double dVar1;
  float fVar2;
  int iVar3;
  byte bVar4;
  uint3 uVar5;
  int *in_ECX;
  byte bVar6;
  undefined4 *puVar7;
  float10 fVar8;
  
  Adept::AIInterface::vf32();
  if ((char)in_ECX[0x1a] != '\0') {
    (**(code **)(*in_ECX + 0xd8))();
  }
  if (in_ECX[0x1f] != in_ECX[0x20]) {
    in_ECX[0x20] = in_ECX[0x1f];
  }
  *(undefined1 *)((int)in_ECX + 0x26) = 0;
  if ((char)in_ECX[0xc] == '\0') {
    return 1;
  }
  if ((0.0 < *(double *)(in_ECX + 0x18)) &&
     (*(double *)(in_ECX + 0x18) <= *(double *)(DAT_0126deec + 0x30))) {
    (**(code **)(*in_ECX + 0x10))();
  }
  if (*(char *)((int)in_ECX + 0x25) == '\0') {
    puVar7 = (undefined4 *)in_ECX[0x23];
    if (puVar7 != (undefined4 *)in_ECX[0x24]) {
      do {
        (**(code **)(*(int *)*puVar7 + 200))();
        puVar7 = puVar7 + 1;
      } while (puVar7 != (undefined4 *)in_ECX[0x24]);
    }
    puVar7 = (undefined4 *)in_ECX[0x27];
    if (puVar7 != (undefined4 *)in_ECX[0x28]) {
      bVar6 = 1;
      do {
        bVar4 = (**(code **)(*(int *)*puVar7 + 0xdc))();
        puVar7 = puVar7 + 1;
        bVar6 = bVar6 & bVar4;
      } while (puVar7 != (undefined4 *)in_ECX[0x28]);
      if (bVar6 == 0) goto LAB_005b434d;
    }
    if (*(char *)((int)in_ECX + 0x25) == '\0') {
      puVar7 = (undefined4 *)in_ECX[0x2b];
      if (puVar7 != (undefined4 *)in_ECX[0x2c]) {
        do {
          (**(code **)(*(int *)*puVar7 + 0x10))();
          puVar7 = puVar7 + 1;
        } while (puVar7 != (undefined4 *)in_ECX[0x2c]);
      }
      *(undefined1 *)((int)in_ECX + 0x25) = 1;
      *(undefined1 *)((int)in_ECX + 0x26) = 1;
    }
  }
LAB_005b434d:
  if (*(char *)((int)in_ECX + 0x6a) != '\0') {
    *(undefined1 *)((int)in_ECX + 0x25) = 1;
    *(undefined1 *)((int)in_ECX + 0x26) = 1;
    *(undefined1 *)((int)in_ECX + 0x6a) = 0;
  }
  if (*(char *)((int)in_ECX + 0x26) != '\0') {
    Class_CopyStampIfDirty();
    Obj_InitTimestamped();
    in_ECX[0x2e] = in_ECX[0x2b];
  }
  if (*(char *)((int)in_ECX + 0x25) != '\0') {
    fVar2 = *(float *)(*(int *)in_ECX[0x2e] + 0x4c);
    fVar8 = (float10)Calc_RemainingTimeDelta();
    if ((float10)fVar2 < fVar8) {
      do {
        iVar3 = in_ECX[0x1f];
        if ((iVar3 == 0) || ((uint)(in_ECX[0x21] - iVar3 >> 2) <= (uint)(in_ECX[0x20] - iVar3 >> 2))
           ) {
          Vec_InsertNCopies2(in_ECX[0x20],1,(undefined4 *)in_ECX[0x2e]);
        }
        else {
          puVar7 = (undefined4 *)in_ECX[0x20];
          *puVar7 = *(undefined4 *)in_ECX[0x2e];
          in_ECX[0x20] = (int)(puVar7 + 1);
        }
        (**(code **)(**(int **)in_ECX[0x2e] + 200))();
        in_ECX[0x2e] = in_ECX[0x2e] + 4;
      } while (((int *)in_ECX[0x2e] != (int *)in_ECX[0x2c]) &&
              (fVar2 = *(float *)(*(int *)in_ECX[0x2e] + 0x4c),
              fVar8 = (float10)Calc_RemainingTimeDelta(), (float10)fVar2 < fVar8));
    }
    if (in_ECX[0x2e] == in_ECX[0x2c]) {
      dVar1 = *(double *)(DAT_0126deec + 0x30);
      uVar5 = Rand_NextWord();
      *(double *)(in_ECX + 0x18) =
           ((double)(float)in_ECX[0xe] - (double)(float)in_ECX[0xd]) *
           (double)((float)uVar5 * DAT_0126e4b8) + (double)(float)in_ECX[0xd] + dVar1;
      *(undefined1 *)((int)in_ECX + 0x25) = 0;
      if (*(char *)((int)in_ECX + 0x6b) != '\0') {
        *(undefined1 *)(in_ECX + 0xc) = 0;
      }
    }
  }
  return 1;
}



// 005b44f0  Sort_IntroSortRange

/* AI name (high): introsort with depth limit and insertion finish */

void Sort_IntroSortRange(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (4 < (int)(param_2 - param_1 & 0xfffffffcU)) {
            Heap_BuildWithCompare(param_1,param_2,param_4,0,0);
          }
          Algo_SortRangeByPredicate(param_1,param_2,param_4);
          return;
        }
        break;
      }
      Sort_PartitionWithComparator_005b3a50(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffffcU) < (int)(param_2 - local_4 & 0xfffffffcU)) {
        Sort_IntroSortRange(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        Sort_IntroSortRange(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 2;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    Sort_InsertionWithPredicate(param_1,param_2,param_4);
  }
  return;
}



// 005b4630  gaia::CinemaTrigger::vf36

void gaia::CinemaTrigger::vf36(void)

{
  int in_ECX;
  
  Sort_IntroSortRange(*(int *)(in_ECX + 0xac),*(int *)(in_ECX + 0xb0),
                      *(int *)(in_ECX + 0xb0) - *(int *)(in_ECX + 0xac) >> 2,&LAB_005b2d90);
  Trigger::vf36();
  return;
}



// 005b4670  Singleton_ReleaseDestroyD

/* AI name (med): releases global object via virtual slot */

void Singleton_ReleaseDestroyD(void)

{
  if (DAT_01279d6c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d6c)(1);
  }
  DAT_01279d6c = (undefined4 *)0x0;
  return;
}



// 005b46a0  gaia::CinemaTrigger::vf34

void gaia::CinemaTrigger::vf34(void)

{
  int *in_ECX;
  
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  if ((char)in_ECX[0xc] != '\0') {
    (**(code **)(*in_ECX + 0xe0))(0);
  }
  if ((char)in_ECX[9] != '\0') {
    (**(code **)(*in_ECX + 0xe0))(1);
  }
  return;
}



// 005b46d0  Shutdown_ReleaseDat01279d70

/* AI name (med): releases global via vtable, clears pointer */

void Shutdown_ReleaseDat01279d70(void)

{
  if (DAT_01279d70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d70)(1);
  }
  DAT_01279d70 = (undefined4 *)0x0;
  return;
}



// 005b4b50  Thunk_List_UnlinkAll

/* AI guess (low): Thunk_UnkFunc0046bd30 - tail thunk to another routine
   AI name (med): Forwards directly to List_UnlinkAll */

void Thunk_List_UnlinkAll(void)

{
  List_UnlinkAll();
  return;
}



// 005b4b60  Obj_GetFirstChild

/* AI guess (low): Obj_GetFirstChild - Returns first child when count nonzero
   AI name (med): Returns first child when count is nonzero */

undefined4 Obj_GetFirstChild(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Pool_ReleaseInactiveNodes();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = List_GetNthValidEntry(0);
  return uVar2;
}



// 005b4b90  gaia::TriggerList::ctor_dtor

void gaia::TriggerList::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e3d503;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  Queue_DrainAndRelease(uVar1);
  local_4 = local_4 & 0xffffff00;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 005b4d40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d529;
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



// 005b4db0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d559;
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



// 005b4f20  Array_FillDwordRange

/* AI name (med): Fills dword range with value from source */

void Array_FillDwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005b5070  gaia::TriggerList::vf00

void gaia::TriggerList::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005b5140  Holder_FreeMemberAndZero

/* AI name (med): frees member pointer and zeroes three fields */

void Holder_FreeMemberAndZero(void)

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



// 005b5170  Vector_ResetStorageC

/* AI name (med): frees buffer then zeroes three pointers */

void Vector_ResetStorageC(void)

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



// 005b51a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3ce0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005b51f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3ce0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005b5280  w_memmove_s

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



// 005b5310  SharedPtr_CopyConstruct

/* AI name (med): Copies pointer with interlocked increment */

int * SharedPtr_CopyConstruct(int *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d5a1;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_12 + -6);
  ExceptionList = &local_c;
  iVar2 = *param_2;
  *param_1 = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  local_4 = 0;
  cVar3 = Str_IsBlankWide(uVar4);
  if (cVar3 == '\0') {
    if (1 < *(int *)(*param_1 + -4)) {
      std::bad_alloc::ctor_dtor(*param_1);
    }
    WString_TrimTrailingSpace();
    puVar6 = (ushort *)*param_1;
    if (puVar6 != (ushort *)0x0) {
      uVar1 = *puVar6;
      while (uVar1 != 0) {
        uVar1 = *puVar6;
        if ((((uVar1 < 0x61) || (0x7a < uVar1)) && ((uVar1 < 0x41 || (0x5a < uVar1)))) &&
           ((uVar1 < 0x30 || (0x39 < uVar1)))) {
          *puVar6 = 0x5f;
        }
        puVar6 = puVar6 + 1;
        uVar1 = *puVar6;
      }
    }
    if ((((ushort *)*param_1 != (ushort *)0x0) && (uVar1 = *(ushort *)*param_1, 0x2f < uVar1)) &&
       (uVar1 < 0x3a)) {
      uVar5 = WString_Assign(&DAT_00f2c9ec);
      local_4 = 1;
      uVar5 = FUN_00455500(&param_2,uVar5,param_1);
      SmartPtr_AssignRefcounted(uVar5);
      StrBuf_Release();
      StrBuf_Release();
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 005b5440  gaia::CinemaTrigger::vf3B

void gaia::CinemaTrigger::vf3B(int param_1)

{
  int *piVar1;
  rsize_t _DstSize;
  int *_Dst;
  int in_ECX;
  int iVar2;
  
  _Dst = *(int **)(in_ECX + 0x8c);
  piVar1 = *(int **)(in_ECX + 0x90);
  if (_Dst != piVar1) {
    while (*_Dst != param_1) {
      _Dst = _Dst + 1;
      if (_Dst == piVar1) {
        return;
      }
    }
    iVar2 = (int)piVar1 - (int)(_Dst + 1) >> 2;
    if (0 < iVar2) {
      _DstSize = iVar2 * 4;
      memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + -4;
  }
  return;
}



// 005b5490  Vector_RemoveDwordValue

/* AI name (med): removes value from array, shifts tail */

void Vector_RemoveDwordValue(int param_1)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  int *_Dst;
  
  _Dst = *(int **)(in_ECX + 0x9c);
  if (_Dst != *(int **)(in_ECX + 0xa0)) {
    while (*_Dst != param_1) {
      _Dst = _Dst + 1;
      if (_Dst == *(int **)(in_ECX + 0xa0)) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    iVar1 = *(int *)(in_ECX + 0xa0) - (int)(_Dst + 1) >> 2;
    if (0 < iVar1) {
      _DstSize = iVar1 * 4;
      memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(in_ECX + 0xa0) = *(int *)(in_ECX + 0xa0) + -4;
  }
  return;
}



// 005b5500  Class_RemoveListener

/* AI name (med): removes object from list, virtual 0xd8 call */

void Class_RemoveListener(int *param_1)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  int *_Dst;
  
  _Dst = *(int **)(in_ECX + 0xac);
  if (_Dst != *(int **)(in_ECX + 0xb0)) {
    while ((int *)*_Dst != param_1) {
      _Dst = _Dst + 1;
      if (_Dst == *(int **)(in_ECX + 0xb0)) {
        return;
      }
    }
    (**(code **)(*param_1 + 0xd8))(0);
    iVar1 = *(int *)(in_ECX + 0xb0) - (int)(_Dst + 1) >> 2;
    if (0 < iVar1) {
      _DstSize = iVar1 * 4;
      memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + -4;
    *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(in_ECX + 0xac);
  }
  return;
}



// 005b5580  gaia::CinemaTrigger::vf04

void gaia::CinemaTrigger::vf04(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x9c);
  *(undefined1 *)(in_ECX + 0x25) = 0;
  *(undefined8 *)(in_ECX + 0x60) = 0xbff0000000000000;
  if (puVar1 != *(undefined4 **)(in_ECX + 0xa0)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x10))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0xa0));
  }
  puVar1 = *(undefined4 **)(in_ECX + 0xac);
  if (puVar1 != *(undefined4 **)(in_ECX + 0xb0)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x10))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0xb0));
  }
  return;
}



// 005b55e0  gaia::CinemaTrigger::vf30

void gaia::CinemaTrigger::vf30(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x9c);
  if (puVar1 != *(undefined4 **)(in_ECX + 0xa0)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xc0))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0xa0));
  }
  puVar1 = *(undefined4 **)(in_ECX + 0xac);
  if (puVar1 != *(undefined4 **)(in_ECX + 0xb0)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xc0))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0xb0));
  }
  return;
}



// 005b5640  gaia::CinemaTrigger::vf31

void gaia::CinemaTrigger::vf31(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  Adept::AIInterface::vf31();
  if (*(char *)(in_ECX + 0x30) != '\0') {
    puVar1 = *(undefined4 **)(in_ECX + 0x9c);
    if (puVar1 != *(undefined4 **)(in_ECX + 0xa0)) {
      do {
        (**(code **)(*(int *)*puVar1 + 0xc4))();
        puVar1 = puVar1 + 1;
      } while (puVar1 != *(undefined4 **)(in_ECX + 0xa0));
    }
    puVar1 = *(undefined4 **)(in_ECX + 0xac);
    if (puVar1 != *(undefined4 **)(in_ECX + 0xb0)) {
      do {
        (**(code **)(*(int *)*puVar1 + 0xc4))();
        puVar1 = puVar1 + 1;
      } while (puVar1 != *(undefined4 **)(in_ECX + 0xb0));
    }
  }
  return;
}



// 005b56a0  gaia::CinemaTrigger::vf38

void gaia::CinemaTrigger::vf38(undefined4 param_1)

{
  int *in_ECX;
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = (char)param_1;
  *(char *)(in_ECX + 0xc) = cVar1;
  if (cVar1 != '\0') {
    (**(code **)(*in_ECX + 0x44))();
  }
  puVar2 = (undefined4 *)in_ECX[0x27];
  if (puVar2 != (undefined4 *)in_ECX[0x28]) {
    do {
      if (cVar1 != '\0') {
        (**(code **)(*(int *)*puVar2 + 0x44))();
      }
      (**(code **)(*(int *)*puVar2 + 0xd8))(param_1);
      if (cVar1 != '\0') {
        (**(code **)(*(int *)*puVar2 + 0x10))();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != (undefined4 *)in_ECX[0x28]);
  }
  puVar2 = (undefined4 *)in_ECX[0x2b];
  if (puVar2 != (undefined4 *)in_ECX[0x2c]) {
    do {
      if (cVar1 != '\0') {
        (**(code **)(*(int *)*puVar2 + 0x44))();
      }
      (**(code **)(*(int *)*puVar2 + 0xdc))(param_1);
      if (cVar1 != '\0') {
        (**(code **)(*(int *)*puVar2 + 0x10))();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != (undefined4 *)in_ECX[0x2c]);
  }
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  *(undefined8 *)(in_ECX + 0x18) = *(undefined8 *)(DAT_0126deec + 0x30);
  return;
}



// 005b5750  Buf_FreeAndReset

/* AI name (med): frees buffer and zeroes three fields */

void Buf_FreeAndReset(void)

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



// 005b5780  Vec_FreeAndClear

/* AI name (med): Frees buffer and zeroes three fields */

void Vec_FreeAndClear(void)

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



// 005b5950  RefArray_CopyAddRef

/* AI name (med): Copies pointer array and increments refcounts */

int * RefArray_CopyAddRef(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// 005b59a0  gaia::Trigger::vf02

void gaia::Trigger::vf02(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  LONG LVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int iStack_38;
  uint uStack_34;
  int aiStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d5c8;
  local_c = ExceptionList;
  uStack_34 = DAT_01106d90 ^ (uint)(aiStack_18 + -6);
  ExceptionList = &local_c;
  iStack_38 = param_2;
  piStack_3c = param_1;
  uStack_40 = 0x5b59d8;
  Serialize_WriteSizeWord();
  iVar7 = 0;
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_38 = in_ECX + 0x1c;
    piStack_3c = param_1;
    uStack_40 = 0x5b59ed;
    Archive_WriteWString();
    iStack_38 = 1;
    piStack_3c = (int *)(in_ECX + 0x26);
    uStack_40 = 0x5b59ff;
    (**(code **)(*param_1 + 0x1c))();
    uStack_40 = 1;
    iStack_44 = in_ECX + 0x6a;
    uStack_48 = 0x5b5a0e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_48 = 1;
    iStack_4c = in_ECX + 0x25;
    uStack_50 = 0x5b5a1d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_50 = 8;
    iStack_54 = in_ECX + 0x28;
    uStack_58 = 0x5b5a2c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_58 = 1;
    iStack_5c = in_ECX + 0x30;
    uStack_60 = 0x5b5a3b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_60 = 1;
    iStack_64 = in_ECX + 0x31;
    uStack_68 = 0x5b5a4a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_68 = 4;
    iStack_6c = in_ECX + 0x34;
    uStack_70 = 0x5b5a59;
    (**(code **)(*param_1 + 0x1c))();
    uStack_70 = 4;
    iStack_74 = in_ECX + 0x38;
    iStack_78 = 0x5b5a68;
    (**(code **)(*param_1 + 0x1c))();
    iStack_78 = 8;
    iStack_7c = in_ECX + 0x60;
    iStack_80 = 0x5b5a77;
    (**(code **)(*param_1 + 0x1c))();
    iStack_80 = 1;
    iStack_84 = in_ECX + 0x68;
    uStack_88 = 0x5b5a86;
    (**(code **)(*param_1 + 0x1c))();
    iStack_8c = in_ECX + 0x6b;
    uStack_88 = 1;
    (**(code **)(*param_1 + 0x1c))();
    iStack_54 = Pool_ReleaseInactiveNodes();
    (**(code **)(*param_1 + 0x1c))(&iStack_54,4);
    uStack_70 = 0;
    iStack_74 = in_ECX + 0x3c;
    Cache_ReclaimStaleNodes();
    piVar2 = (int *)Cache_FindNextEntry();
    while (piVar2 != (int *)0x0) {
      Pool_ReleaseNodes();
      if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 0x20))(), iVar3 == 0)) {
LAB_005b5b1a:
        uVar4 = WString_Assign(&DAT_00f0d35c);
        iStack_64 = 0;
        Archive_WriteWString(param_1,uVar4);
        iStack_64 = -1;
        if ((iStack_80 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_80 + -4)), LVar5 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iStack_80 + -4,DAT_011e86d8);
        }
      }
      else {
        (**(code **)(*piVar2 + 0x20))();
        cVar1 = Str_IsBlankWide();
        if (cVar1 != '\0') goto LAB_005b5b1a;
        uVar4 = (**(code **)(*piVar2 + 0x20))();
        Archive_WriteWString(param_1,uVar4);
      }
      piVar2 = (int *)Cache_FindNextEntry();
    }
    if (*(int *)(in_ECX + 0x9c) == 0) {
      iStack_5c = 0;
    }
    else {
      iStack_5c = *(int *)(in_ECX + 0xa0) - *(int *)(in_ECX + 0x9c) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(&iStack_5c,4);
    iVar3 = *(int *)(in_ECX + 0x9c);
    if (iVar3 != *(int *)(in_ECX + 0xa0)) {
      do {
        Serialize_WriteRange(param_1,uStack_60);
        iVar3 = iVar3 + 4;
      } while (iVar3 != *(int *)(in_ECX + 0xa0));
    }
    iStack_84 = 0;
    if (*(int *)(in_ECX + 0xac) == 0) {
      iStack_64 = 0;
    }
    else {
      iStack_64 = *(int *)(in_ECX + 0xb0) - *(int *)(in_ECX + 0xac) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(&iStack_64,4);
    iVar3 = *(int *)(in_ECX + 0xac);
    if (iVar3 != *(int *)(in_ECX + 0xb0)) {
      do {
        Serialize_WriteRange(param_1,uStack_68);
        if (iVar3 == *(int *)(in_ECX + 0xb8)) {
          iStack_8c = iVar7;
        }
        iVar3 = iVar3 + 4;
        iVar7 = iVar7 + 1;
      } while (iVar3 != *(int *)(in_ECX + 0xb0));
    }
    (**(code **)(*param_1 + 0x1c))(&iStack_8c,4);
    if (*(int *)(in_ECX + 0x8c) == 0) {
      iStack_74 = 0;
    }
    else {
      iStack_74 = *(int *)(in_ECX + 0x90) - *(int *)(in_ECX + 0x8c) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(&iStack_74,4);
    piVar2 = *(int **)(in_ECX + 0x8c);
    if (piVar2 != *(int **)(in_ECX + 0x90)) {
      do {
        iStack_78 = 0;
        for (piVar6 = *(int **)(in_ECX + 0x9c);
            (piVar6 != *(int **)(in_ECX + 0xa0) && (*piVar6 != *piVar2)); piVar6 = piVar6 + 1) {
          iStack_78 = iStack_78 + 1;
        }
        (**(code **)(*param_1 + 0x1c))(&iStack_78,4);
        piVar2 = piVar2 + 1;
      } while (piVar2 != *(int **)(in_ECX + 0x90));
    }
    if (*(int *)(in_ECX + 0x7c) == 0) {
      iStack_7c = 0;
    }
    else {
      iStack_7c = *(int *)(in_ECX + 0x80) - *(int *)(in_ECX + 0x7c) >> 2;
    }
    (**(code **)(*param_1 + 0x1c))(&iStack_7c,4);
    piVar2 = *(int **)(in_ECX + 0x7c);
    if (piVar2 != *(int **)(in_ECX + 0x80)) {
      do {
        aiStack_18[0] = 0;
        for (piVar6 = *(int **)(in_ECX + 0xac);
            (piVar6 != *(int **)(in_ECX + 0xb0) && (*piVar6 != *piVar2)); piVar6 = piVar6 + 1) {
          aiStack_18[0] = aiStack_18[0] + 1;
        }
        iStack_38 = 4;
        piStack_3c = aiStack_18;
        uStack_40 = 0x5b5d46;
        (**(code **)(*param_1 + 0x1c))();
        piVar2 = piVar2 + 1;
      } while (piVar2 != *(int **)(in_ECX + 0x80));
    }
  }
  ExceptionList = local_c;
  return;
}



// 005b5d70  gaia::CinemaTrigger::vf33

/* WARNING: Removing unreachable block (ram,0x005b5dbe) */

void gaia::CinemaTrigger::vf33(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  Adept::AIInterface::vf33();
  puVar1 = *(undefined4 **)(in_ECX + 0x7c);
  if (puVar1 != *(undefined4 **)(in_ECX + 0x80)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xcc))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0x80));
  }
  if (*(int *)(in_ECX + 0x7c) != *(int *)(in_ECX + 0x80)) {
    *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x7c);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x9c);
  if (puVar1 != *(undefined4 **)(in_ECX + 0xa0)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xcc))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0xa0));
  }
  return;
}



// 005b5e00  gaia::TriggerList::vf02

void gaia::TriggerList::vf02(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint local_14 [4];
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    local_14[0] = Pool_ReleaseInactiveNodes();
    local_14[0] = local_14[0] & 0xffff;
    (**(code **)(*param_1 + 0x1c))(local_14,2);
    local_14[0] = 0;
    Cache_ReclaimStaleNodes();
    iVar2 = Cache_FindNextEntry();
    while (iVar2 != 0) {
      Pool_ReleaseNodes();
      Serialize_WriteRange(param_1,param_2);
      iVar2 = Cache_FindNextEntry();
    }
    if (0 < *(int *)(param_2 + 0xc)) {
      Stub_ReturnVoid();
      iVar2 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
      if (iVar2 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
  }
  return;
}



// 005b5f40  w_memmove_s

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



// 005b5f80  Ptr_CopyArrayAddRef

/* AI name (med): Copies pointer array, incrementing refcount on each */

void Ptr_CopyArrayAddRef(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        iVar1 = *param_3;
        *param_1 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// 005b5fd0  Obj_ReleaseRef

/* AI name (med): Decrements refcount, frees at zero */

void Obj_ReleaseRef(int *param_1,int *param_2)

{
  LONG LVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0))
    break;
    param_1 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
}



// 005b6050  List_RemoveFrontNode

/* AI name (med): Unlinks node from list and frees it */

void List_RemoveFrontNode(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != *(int **)(*in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
  }
  in_ECX[1] = *piVar1;
  return;
}



// 005b6090  Mem_FillDwordsN_005b6090

/* AI name (med): copies one dword value N times */

undefined4 * Mem_FillDwordsN_005b6090(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005b60c0  Vec_InsertRange

/* AI name (med): Inserts range with growth, bad_alloc and memmove */

void Vec_InsertRange(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Mem_FillDwordsN_005b6090(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Mem_FillDwordsN_005b6090
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Array_FillDwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Array_FillDwordRange(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005b6340  Array_ElemAddr4

/* AI name (med): Base plus index times four */

int Array_ElemAddr4(int param_1,int param_2,undefined4 param_3)

{
  Ptr_CopyArrayAddRef(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 005b6380  Vector_InsertIterAt

/* AI guess (low): Vector_InsertIterAt - computes index from pointer then inserts
   AI name (med): Computes index from pointer then inserts range */

void Vector_InsertIterAt(int *param_1,int param_2,undefined4 param_3)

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



// 005b63d0  Wrap_005b5fd0

/* AI name (med): forwards two args to FUN_005b5fd0 */

void Wrap_005b5fd0(undefined4 param_1,undefined4 param_2)

{
  Obj_ReleaseRef(param_1,param_2);
  return;
}



// 005b6420  List_PushBackNode

/* AI guess (low): List_PushBackNode - appends node to list with length check
   AI name (med): Appends node to list with length check */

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
  iVar1 = *(int *)(in_ECX + 0x40);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 005b6470  List_CopyNodes

/* AI name (med): copies list nodes into destination list */

void List_CopyNodes(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  local_10 = in_ECX + 0x3c;
  local_c = 0;
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    if (iVar1 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = *(undefined4 *)(iVar1 + 4);
    }
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&local_14);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar2;
    **(int **)(iVar2 + 4) = iVar2;
    iVar1 = Cache_FindNextEntry();
  }
  return;
}



// 005b6510  Cache_CollectMatchingEntries

/* AI guess (low): Vector_BuildFromRange - Builds vector with length checks, purpose unclear
   AI name (med): Collects cache entries matching ancestor and table lookups */

void Cache_CollectMatchingEntries(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_18 = in_ECX + 0x3c;
  local_14 = 0;
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  while (iVar2 != 0) {
    Pool_ReleaseNodes();
    cVar1 = Tree_IsAncestorOf(DAT_01279db4);
    if (cVar1 == '\0') {
      cVar1 = Tree_IsAncestorOf(DAT_01279618);
      if (cVar1 != '\0') {
        uVar4 = *(uint *)(iVar2 + 0x84) & 0xffff;
        local_10 = (&DAT_011e8cf0)[uVar4 * 2];
        local_c = (&DAT_011e8cf4)[uVar4 * 2];
        if ((local_c == *(int *)(iVar2 + 0x84)) && (local_10 != 0)) {
          iVar2 = *(int *)(param_1 + 4);
          local_1c = *(undefined4 *)(local_10 + 4);
          iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_1c);
          std::length_error::ctor_dtor(1);
          *(int *)(iVar2 + 4) = iVar3;
          **(int **)(iVar3 + 4) = iVar3;
        }
      }
    }
    else {
      local_20 = *(undefined4 *)(iVar2 + 4);
      iVar2 = *(int *)(param_1 + 4);
      iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_20);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar2 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    iVar2 = Cache_FindNextEntry();
  }
  return;
}



// 005b6640  gaia::TriggerList::ctor_dtor

void gaia::TriggerList::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d5f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Obj_SetField8(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[4] = uVar2;
  in_ECX[5] = 0;
  in_ECX[6] = 0xffffffff;
  ExceptionList = local_c;
  return;
}



// 005b66c0  gaia::TriggerList::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void gaia::TriggerList::vf01(int *param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_6638;
  int iStack_6634;
  undefined4 uStack_6630;
  int *local_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  undefined4 uStack_6620;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d636;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6638;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x6648U;
  ExceptionList = &local_c;
  local_662c = param_1;
  Stub_NoOp_46d8a0(param_1,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    local_6638 = 0;
    (**(code **)(*param_1 + 0x18))(&local_6638,2,uVar2);
    iStack_6634 = 0;
    if ((short)local_6638 != 0) {
      while( true ) {
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        pvStack_6624 = (void *)0x0;
        uStack_6620 = 0;
        uStack_4 = 0;
        iStack_661c = 0;
        Class_ResetFlags();
        uStack_4 = 1;
        iVar3 = Serial_CreateObjectFromClass(param_1,&ppuStack_6628,4,DAT_01279d6c);
        if (0 < iStack_661c) {
          Stub_ReturnVoid();
          iVar4 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar4 != 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        if (iVar3 == 0) {
          uStack_6630 = 0;
        }
        else {
          uStack_6630 = *(undefined4 *)(iVar3 + 4);
        }
        iVar3 = *(int *)(in_ECX + 0x10);
        iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&uStack_6630);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar3 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
        uStack_4 = 0xffffffff;
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        if (pvStack_6624 != (void *)0x0) {
          iVar3 = (int)pvStack_6624 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar3,DAT_011e86d8);
        }
        iStack_6634 = iStack_6634 + 1;
        if ((int)(local_6638 & 0xffff) <= iStack_6634) break;
        param_1 = local_662c;
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6638);
  return;
}



// 005b6890  List_RebuildFromIterator

/* AI guess (low): List_RebuildFromIterator - rebuilds list nodes from iterator, frees old node
   AI name (med): Rebuilds list nodes from iterator, frees old node */

void List_RebuildFromIterator(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *local_4;
  
  local_4 = (int *)0x0;
  Cache_ReclaimStaleNodes();
  iVar4 = Cache_FindNextEntry();
  iVar3 = param_1;
  while( true ) {
    if (iVar4 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar3 + 4);
    param_1 = *(undefined4 *)(iVar4 + 4);
    iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar4;
    **(int **)(iVar4 + 4) = iVar4;
    piVar2 = (int *)*local_4;
    if (local_4 != *(int **)(in_ECX + 0x10)) break;
    iVar4 = Cache_FindNextEntry();
    local_4 = piVar2;
  }
  *(int **)local_4[1] = piVar2;
  *(int *)(*local_4 + 4) = local_4[1];
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(local_4,DAT_011e86d8);
}



// 005b69e0  Thunk_RefArray_CopyAddRef

/* AI guess (low): Wrap_Forward3 - forwards three args to FUN_005b5950
   AI name (med): Forwards three args to RefArray_CopyAddRef */

void Thunk_RefArray_CopyAddRef(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  RefArray_CopyAddRef(param_1,param_2,param_3);
  return;
}



// 005b6a10  Obj_RebuildEntryList

/* AI guess (low): Obj_RebuildEntryList - Rebuilds list entries after thunk, loops over range
   AI name (med): Unlinks list then rebuilds entries over range */

void Obj_RebuildEntryList(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_8;
  int local_4;
  
  *(undefined1 *)(in_ECX + 0x69) = 1;
  local_4 = in_ECX;
  List_UnlinkAll();
  iVar4 = *(int *)(in_ECX + 0x50);
  iVar2 = in_ECX;
  if (iVar4 != *(int *)(in_ECX + 0x54)) {
    do {
      cVar1 = Str_IsBlankWide();
      if (cVar1 == '\0') {
        iVar2 = Map_LockedFindHandle(iVar4,1);
        if (iVar2 == 0) {
          local_8 = 0;
        }
        else {
          local_8 = *(undefined4 *)(iVar2 + 4);
        }
        iVar2 = *(int *)(in_ECX + 0x40);
        iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_8);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar2 + 4) = iVar3;
        **(int **)(iVar3 + 4) = iVar3;
        iVar2 = local_4;
      }
      iVar4 = iVar4 + 4;
    } while (iVar4 != *(int *)(iVar2 + 0x54));
  }
  return;
}



// 005b6aa0  gaia::CinemaTrigger::vf39

void gaia::CinemaTrigger::vf39(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  Obj_RebuildEntryList();
  puVar1 = *(undefined4 **)(in_ECX + 0x9c);
  if (puVar1 != *(undefined4 **)(in_ECX + 0xa0)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xd4))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0xa0));
  }
  puVar1 = *(undefined4 **)(in_ECX + 0xac);
  if (puVar1 != *(undefined4 **)(in_ECX + 0xb0)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xd4))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0xb0));
  }
  return;
}



// 005b6b00  gaia::Trigger::vf36

void gaia::Trigger::vf36(void)

{
  code *pcVar1;
  int *in_ECX;
  
  Obj_RebuildEntryList();
  pcVar1 = *(code **)(*in_ECX + 0xe0);
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  (*pcVar1)((char)in_ECX[0xc]);
  return;
}



// 005b6b20  gaia::CinemaTrigger::vf3A

void gaia::CinemaTrigger::vf3A(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined1 uStack00000000;
  
  (**(code **)(*in_ECX + 0xec))(param_1);
  iVar1 = in_ECX[0x23];
  if ((iVar1 == 0) || ((uint)(in_ECX[0x25] - iVar1 >> 2) <= (uint)(in_ECX[0x24] - iVar1 >> 2))) {
    Vec_InsertRange(in_ECX[0x24],1,&uStack00000000);
    return;
  }
  puVar2 = (undefined4 *)in_ECX[0x24];
  *puVar2 = param_1;
  in_ECX[0x24] = (int)(puVar2 + 1);
  return;
}



// 005b6c80  gaia::Trigger::vf32

/* WARNING: Removing unreachable block (ram,0x005b6cc5) */

undefined4 gaia::Trigger::vf32(void)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  char cVar4;
  uint3 uVar5;
  int *in_ECX;
  byte bVar6;
  undefined4 *puVar7;
  double dVar8;
  
  Adept::AIInterface::vf32();
  if ((char)in_ECX[0x1a] != '\0') {
    (**(code **)(*in_ECX + 0xd8))();
  }
  if (in_ECX[0x1f] != in_ECX[0x20]) {
    in_ECX[0x20] = in_ECX[0x1f];
  }
  *(undefined1 *)((int)in_ECX + 0x26) = 0;
  if ((char)in_ECX[0xc] == '\0') {
    return 1;
  }
  if ((0.0 <= *(double *)(in_ECX + 0x18)) &&
     (*(double *)(in_ECX + 0x18) <= *(double *)(DAT_0126deec + 0x30))) {
    (**(code **)(*in_ECX + 0x10))();
  }
  if (*(char *)((int)in_ECX + 0x25) == '\0') {
    puVar7 = (undefined4 *)in_ECX[0x23];
    if (puVar7 != (undefined4 *)in_ECX[0x24]) {
      do {
        (**(code **)(*(int *)*puVar7 + 200))();
        puVar7 = puVar7 + 1;
      } while (puVar7 != (undefined4 *)in_ECX[0x24]);
    }
    puVar7 = (undefined4 *)in_ECX[0x27];
    bVar6 = 1;
    if (puVar7 != (undefined4 *)in_ECX[0x28]) {
      do {
        bVar3 = (**(code **)(*(int *)*puVar7 + 0xdc))();
        puVar7 = puVar7 + 1;
        bVar6 = bVar6 & bVar3;
      } while (puVar7 != (undefined4 *)in_ECX[0x28]);
      if (bVar6 == 0) goto LAB_005b6d9f;
    }
    if (*(char *)((int)in_ECX + 0x25) == '\0') {
      puVar7 = (undefined4 *)in_ECX[0x2b];
      if (puVar7 != (undefined4 *)in_ECX[0x2c]) {
        do {
          (**(code **)(*(int *)*puVar7 + 0x10))();
          puVar7 = puVar7 + 1;
        } while (puVar7 != (undefined4 *)in_ECX[0x2c]);
      }
      *(undefined1 *)((int)in_ECX + 0x25) = 1;
      *(undefined1 *)((int)in_ECX + 0x26) = 1;
    }
  }
LAB_005b6d9f:
  if (*(char *)((int)in_ECX + 0x6a) != '\0') {
    *(undefined1 *)((int)in_ECX + 0x25) = 1;
    *(undefined1 *)((int)in_ECX + 0x26) = 1;
    *(undefined1 *)((int)in_ECX + 0x6a) = 0;
  }
  if ((*(char *)((int)in_ECX + 0x26) == '\0') || (*(char *)((int)in_ECX + 0x31) == '\0')) {
    if (*(char *)((int)in_ECX + 0x25) == '\0') {
      return 1;
    }
    if (*(char *)((int)in_ECX + 0x31) != '\0') {
      return 1;
    }
    if (*(char *)((int)in_ECX + 0x26) != '\0') {
      in_ECX[0x2e] = in_ECX[0x2b];
    }
    if (in_ECX[0x2e] != in_ECX[0x2c]) {
      do {
        iVar1 = in_ECX[0x1f];
        if ((iVar1 == 0) || ((uint)(in_ECX[0x21] - iVar1 >> 2) <= (uint)(in_ECX[0x20] - iVar1 >> 2))
           ) {
          Vec_InsertNCopies2(in_ECX[0x20],1,(undefined4 *)in_ECX[0x2e]);
        }
        else {
          puVar7 = (undefined4 *)in_ECX[0x20];
          *puVar7 = *(undefined4 *)in_ECX[0x2e];
          in_ECX[0x20] = (int)(puVar7 + 1);
        }
        cVar4 = (**(code **)(**(int **)in_ECX[0x2e] + 200))();
        if (cVar4 == '\0') break;
        if ((char)in_ECX[0xc] == '\0') {
          in_ECX[0x2e] = in_ECX[0x2e] + 4;
          break;
        }
        in_ECX[0x2e] = in_ECX[0x2e] + 4;
      } while (in_ECX[0x2e] != in_ECX[0x2c]);
    }
    if (in_ECX[0x2e] != in_ECX[0x2c]) {
      return 1;
    }
    if (0.0 < *(double *)(in_ECX + 0x18) || *(double *)(in_ECX + 0x18) == 0.0) goto LAB_005b6f72;
    dVar8 = *(double *)(DAT_0126deec + 0x30);
  }
  else {
    puVar7 = (undefined4 *)in_ECX[0x2b];
    if (puVar7 != (undefined4 *)in_ECX[0x2c]) {
      do {
        (**(code **)(*(int *)*puVar7 + 200))();
        iVar1 = in_ECX[0x1f];
        if ((iVar1 == 0) || ((uint)(in_ECX[0x21] - iVar1 >> 2) <= (uint)(in_ECX[0x20] - iVar1 >> 2))
           ) {
          Vec_InsertNCopies2(in_ECX[0x20],1,puVar7);
        }
        else {
          puVar2 = (undefined4 *)in_ECX[0x20];
          *puVar2 = *puVar7;
          in_ECX[0x20] = (int)(puVar2 + 1);
        }
        puVar7 = puVar7 + 1;
      } while (puVar7 != (undefined4 *)in_ECX[0x2c]);
    }
    dVar8 = *(double *)(DAT_0126deec + 0x30);
  }
  uVar5 = Rand_NextWord();
  *(double *)(in_ECX + 0x18) =
       ((double)(float)in_ECX[0xe] - (double)(float)in_ECX[0xd]) *
       (double)((float)uVar5 * DAT_0126e4b8) + (double)(float)in_ECX[0xd] + dVar8;
LAB_005b6f72:
  if (*(char *)((int)in_ECX + 0x6b) != '\0') {
    *(undefined1 *)(in_ECX + 0xc) = 0;
  }
  return 1;
}



// 005b6fc0  Buf_ReleaseAndClear

/* AI name (med): releases buffer handle then clears fields */

void Buf_ReleaseAndClear(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Obj_ReleaseRef(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 005b7010  Vector_InsertRangeCopy

/* AI name (med): Grows buffer, inserts count copies, length_error check */

void Vector_InsertRangeCopy(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3d678;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *param_3;
  uVar7 = 0;
  param_3 = (int *)iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar2 = *(int *)(in_ECX + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar6 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar6 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar7 < iVar1 + uVar6) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar7 < iVar1 + uVar6) {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar7 = iVar1 + uVar6;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar7);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = RefArray_CopyAddRef(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = Array_ElemAddr4(uVar3,param_2,&param_3);
      RefArray_CopyAddRef(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      }
      if (iVar1 != 0) {
        Obj_ReleaseRef(iVar1,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar7 * 4;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar2;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8);
      if ((uint)(iVar1 - param_1 >> 2) < uVar6) {
        Thunk_RefArray_CopyAddRef(param_1,iVar1,uVar6 * 4 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Array_ElemAddr4(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                        &param_3);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 4;
        RefStrArray_CopyRange(param_1,*(int *)(in_ECX + 8) + uVar6 * -4,&param_3);
      }
      else {
        iVar2 = iVar1 + uVar6 * -4;
        uVar3 = Thunk_RefArray_CopyAddRef(iVar2,iVar1,iVar1);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Wrap_Fill3WithScalar(param_1,iVar2,iVar1);
        RefStrArray_CopyRange(param_1,uVar6 * 4 + param_1,&param_3);
      }
    }
    iVar1 = (int)param_3;
  }
  if (iVar1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = local_10;
  return;
}



// 005b71a6  Catch_All@005b71a6

void Catch_All_005b71a6(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
  Wrap_005b5fd0(uVar1,*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
}



// 005b722e  Catch_All@005b722e

void Catch_All_005b722e(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 4;
  Wrap_005b5fd0(iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x18) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005b72d0  gaia::Trigger::ctor_dtor

void gaia::Trigger::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d706;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  Adept::AICoreObject::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  local_4 = 2;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x10] = uVar2;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0xffffffff;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 1;
  *(undefined1 *)(in_ECX + 0x1a) = 1;
  *(undefined1 *)((int)in_ECX + 0x6b) = 1;
  *(undefined1 *)((int)in_ECX + 0x69) = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  *(undefined8 *)(in_ECX + 10) = 0xbff0000000000000;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined8 *)(in_ECX + 0x18) = 0xbff0000000000000;
  *(undefined1 *)((int)in_ECX + 0x26) = 0;
  *(undefined1 *)((int)in_ECX + 0x6a) = 0;
  ExceptionList = local_c;
  return;
}



// 005b73e0  gaia::Trigger::ctor_dtor

void gaia::Trigger::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3d7a4;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  puVar3 = (undefined4 *)in_ECX[0x27];
  local_4 = 9;
  if (puVar3 != (undefined4 *)in_ECX[0x28]) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x1c))(uVar1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != (undefined4 *)in_ECX[0x28]);
  }
  puVar3 = (undefined4 *)in_ECX[0x2b];
  if (puVar3 != (undefined4 *)in_ECX[0x2c]) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x1c))();
      puVar3 = puVar3 + 1;
    } while (puVar3 != (undefined4 *)in_ECX[0x2c]);
  }
  if (DAT_01277b18 != 0) {
    Registry_UnregisterObject(in_ECX);
  }
  if (in_ECX[0x2b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2b],DAT_011e86d8);
  }
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  if (in_ECX[0x27] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x27],DAT_011e86d8);
  }
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  if (in_ECX[0x23] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x23],DAT_011e86d8);
  }
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  if (in_ECX[0x1f] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x1f],DAT_011e86d8);
  }
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  if ((in_ECX[0x1d] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x1d] + -4)), LVar2 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x1d] + -4,DAT_011e86d8);
  }
  if (in_ECX[0x14] != 0) {
    Obj_ReleaseRef(in_ECX[0x14],in_ECX[0x15],in_ECX + 0x13,in_ECX);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x14],DAT_011e86d8);
  }
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  Node_UnlinkAndDelete();
  if ((in_ECX[8] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[8] + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[8] + -4,DAT_011e86d8);
  }
  if ((in_ECX[7] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[7] + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[7] + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Adept::AICoreObject::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005b75f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d7e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3ce0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"gaia::TriggerList");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,10,0xe,0,&DAT_00f2c9ac);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_005b6f90;
  DAT_01279d70 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005b76f0  Vector_IndexToIterator

/* AI guess (low): Vector_IndexToIterator_5b76f0 - Converts element pointer to index, then iterator
   AI name (med): Converts element pointer to index, then inserts */

void Vector_IndexToIterator(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRangeCopy(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005b7770  gaia::Trigger::vf00

void gaia::Trigger::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005b77a0  Vec4_PushBack

/* AI name (med): append 4-byte element, grows via helper when full */

void Vec4_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertRangeCopy(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Ptr_CopyArrayAddRef(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 005b7810  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d824;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3ce0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::Trigger");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d6c = ctor_dtor(local_24,DAT_01279268,10,2,0,&DAT_00f2c9a8,&LAB_005b7740,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005b7910  gaia::Trigger::vf01

void gaia::Trigger::vf01(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  LONG LVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  int *piStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int aiStack_58 [2];
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d848;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piStack_30 = (int *)DAT_01279d6c;
  piStack_34 = (int *)param_2;
  iStack_38 = 0x5b7952;
  piStack_30 = (int *)Table_FindIndexBinary();
  piStack_34 = param_1;
  iStack_38 = 0x5b795f;
  Adept::AICoreObject::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    piStack_30 = param_1;
    piStack_34 = (int *)0x5b7974;
    Stream_ReadWString();
    if (*(int *)(in_ECX + 0x20) != 0) {
      piStack_30 = (int *)0x5b7988;
      LVar4 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x20) + -4));
      if (LVar4 == 0) {
        piStack_30 = (int *)(*(int *)(in_ECX + 0x20) + -4);
                    /* WARNING: Subroutine does not return */
        piStack_34 = (int *)0x5b799f;
        Mem_FreeOrRelease();
      }
    }
    iVar7 = *(int *)(in_ECX + 0x1c);
    *(int *)(in_ECX + 0x20) = iVar7;
    if (iVar7 != 0) {
      piStack_30 = (int *)0x5b79b2;
      InterlockedIncrement((LONG *)(iVar7 + -4));
    }
    piStack_30 = (int *)(in_ECX + 0x26);
    piStack_34 = (int *)0x5b79c1;
    (**(code **)(*param_1 + 0x18))();
    piStack_34 = (int *)0x1;
    iStack_38 = in_ECX + 0x6a;
    uStack_3c = 0x5b79d0;
    (**(code **)(*param_1 + 0x18))();
    uStack_3c = 1;
    iStack_40 = in_ECX + 0x25;
    uStack_44 = 0x5b79df;
    (**(code **)(*param_1 + 0x18))();
    uStack_44 = 8;
    iStack_48 = in_ECX + 0x28;
    uStack_4c = 0x5b79ee;
    (**(code **)(*param_1 + 0x18))();
    uStack_4c = 1;
    aiStack_58[1] = 0x5b79fd;
    puStack_50 = (undefined1 *)(in_ECX + 0x30);
    (**(code **)(*param_1 + 0x18))();
    *(undefined1 *)(in_ECX + 0x24) = *(undefined1 *)(in_ECX + 0x30);
    aiStack_58[1] = 1;
    aiStack_58[0] = in_ECX + 0x31;
    iStack_5c = 0x5b7a11;
    (**(code **)(*param_1 + 0x18))();
    iStack_5c = 4;
    iStack_60 = in_ECX + 0x34;
    iStack_64 = 0x5b7a20;
    (**(code **)(*param_1 + 0x18))();
    iStack_64 = 4;
    iStack_68 = in_ECX + 0x38;
    iStack_6c = 0x5b7a2f;
    (**(code **)(*param_1 + 0x18))();
    iStack_6c = 8;
    iStack_70 = in_ECX + 0x60;
    iStack_74 = 0x5b7a3e;
    (**(code **)(*param_1 + 0x18))();
    iStack_74 = 1;
    iStack_78 = in_ECX + 0x68;
    iStack_7c = 0x5b7a4d;
    (**(code **)(*param_1 + 0x18))();
    iStack_7c = 1;
    iStack_80 = in_ECX + 0x6b;
    piStack_84 = (int *)0x5b7a5c;
    (**(code **)(*param_1 + 0x18))();
    aiStack_58[1] = 0;
    piStack_84 = (int *)0x4;
    iStack_5c = 0;
    (**(code **)(*param_1 + 0x18))(&iStack_6c);
    iVar7 = 0;
    if (0 < iStack_74) {
      do {
        Stream_ReadWString(param_1,&iStack_5c);
        Vec4_PushBack(&iStack_5c);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iStack_74);
    }
    iStack_64 = 0xffffffff;
    if ((iStack_5c != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_5c + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_5c + -4,DAT_011e86d8);
    }
    (**(code **)(*param_1 + 0x18))(aiStack_58,4);
    iStack_64 = 0;
    if (0 < iStack_60) {
      do {
        iVar5 = Serial_CreateObjectFromClass(param_1,iStack_5c,4,DAT_01279d64);
        iVar7 = *(int *)(in_ECX + 0x9c);
        iStack_7c = iVar5;
        if ((iVar7 == 0) ||
           ((uint)(*(int *)(in_ECX + 0xa4) - iVar7 >> 2) <=
            (uint)(*(int *)(in_ECX + 0xa0) - iVar7 >> 2))) {
          Vec_InsertRange(*(undefined4 *)(in_ECX + 0xa0),1,&iStack_7c);
        }
        else {
          piVar6 = *(int **)(in_ECX + 0xa0);
          *piVar6 = iVar5;
          *(int **)(in_ECX + 0xa0) = piVar6 + 1;
        }
        iStack_64 = iStack_64 + 1;
        *(int *)(iVar5 + 0x54) = in_ECX;
      } while (iStack_64 < iStack_60);
    }
    (**(code **)(*param_1 + 0x18))(&iStack_60,4);
    iStack_6c = 0;
    if (0 < iStack_68) {
      do {
        piVar6 = (int *)Serial_CreateObjectFromClass(param_1,iStack_64,4,DAT_01279d60);
        iVar7 = *(int *)(in_ECX + 0xac);
        piStack_84 = piVar6;
        if ((iVar7 == 0) ||
           ((uint)(*(int *)(in_ECX + 0xb4) - iVar7 >> 2) <=
            (uint)(*(int *)(in_ECX + 0xb0) - iVar7 >> 2))) {
          Vec_InsertNCopies2(*(undefined4 *)(in_ECX + 0xb0),1,&piStack_84);
        }
        else {
          puVar1 = *(undefined4 **)(in_ECX + 0xb0);
          *puVar1 = piVar6;
          *(undefined4 **)(in_ECX + 0xb0) = puVar1 + 1;
        }
        (**(code **)(*piVar6 + 0xd8))();
        iStack_6c = iStack_6c + 1;
      } while (iStack_6c < iStack_68);
    }
    (**(code **)(*param_1 + 0x18))(&iStack_68,4);
    *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(in_ECX + 0xac);
    *(int *)(in_ECX + 0xb8) = *(int *)(in_ECX + 0xb8) + iStack_70 * 4;
    (**(code **)(*param_1 + 0x18))(&iStack_70,4);
    iStack_7c = 0;
    if (0 < iStack_78) {
      do {
        (**(code **)(*param_1 + 0x18))(&iStack_74,4);
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x9c) + iStack_74 * 4);
        iVar7 = *(int *)(in_ECX + 0x8c);
        if ((iVar7 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x94) - iVar7 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x90) - iVar7 >> 2))) {
          Vec_InsertRange(*(undefined4 *)(in_ECX + 0x90),1,puVar1);
        }
        else {
          puVar2 = *(undefined4 **)(in_ECX + 0x90);
          *puVar2 = *puVar1;
          *(undefined4 **)(in_ECX + 0x90) = puVar2 + 1;
        }
        iStack_7c = iStack_7c + 1;
      } while (iStack_7c < iStack_78);
    }
    (**(code **)(*param_1 + 0x18))(&iStack_78,4);
    param_1 = (int *)0x0;
    if (0 < param_2) {
      do {
        piStack_30 = aiStack_14;
        piStack_34 = (int *)0x5b7d05;
        (**(code **)(*piVar3 + 0x18))();
        iVar7 = *(int *)(in_ECX + 0x7c);
        if ((iVar7 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x84) - iVar7 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x80) - iVar7 >> 2))) {
          piStack_34 = *(int **)(in_ECX + 0x80);
          piStack_30 = (int *)0x1;
          iStack_38 = 0x5b7d53;
          Vec_InsertNCopies2();
        }
        else {
          puVar1 = *(undefined4 **)(in_ECX + 0x80);
          *puVar1 = *(undefined4 *)(*(int *)(in_ECX + 0xac) + aiStack_14[0] * 4);
          *(undefined4 **)(in_ECX + 0x80) = puVar1 + 1;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while ((int)param_1 < param_2);
    }
    if (DAT_01277b18 != 0) {
      piStack_30 = (int *)0x5b7d74;
      Class_InsertUnderLock();
    }
  }
  ExceptionList = local_c;
  return;
}



// 005b7d90  Singleton_Release_B

/* AI name (med): calls virtual delete and nulls global, duplicate of 004b3e20 */

void Singleton_Release_B(void)

{
  if (DAT_01279d74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d74)(1);
  }
  DAT_01279d74 = (undefined4 *)0x0;
  return;
}



// 005b7db0  gaia::State_nullLower::vf32

undefined1 gaia::State_nullLower::vf32(void)

{
  Adept::AIInterface::vf32();
  return 1;
}



// 005b7dc0  Adept::AIInterface::vf33
// (thunk/external - skipped)

// 005b7dd0  gaia::State_Migrate::vf04

void gaia::State_Migrate::vf04(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x3c) = 0;
  return;
}



// 005b7de0  gaia::State_nullLower::vf36

void gaia::State_nullLower::vf36(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x28) = 1;
  return;
}



// 005b7df0  gaia::State_nullLower::vf37

void gaia::State_nullLower::vf37(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x28) = 0;
  *(undefined1 *)(in_ECX + 0x3c) = 0;
  return;
}



// 005b7e20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d894;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d04,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::State");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d74 = ctor_dtor(local_24,DAT_01279268,10,7,2,&DAT_00f2cb30,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005b7f20  gaia::State::ctor_dtor

void gaia::State::ctor_dtor(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 *in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d8c3;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  Adept::AICoreObject::ctor_dtor(param_1);
  piVar1 = in_ECX + 7;
  *in_ECX = vftable;
  *piVar1 = 0;
  in_ECX[8] = 0;
  local_4 = 1;
  in_ECX[0xe] = 0;
  cVar3 = Str_IsBlankWide(uVar4);
  if (cVar3 != '\0') {
    iVar2 = in_ECX[2];
    if (*piVar1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(*piVar1 + -4));
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
      }
    }
    iVar2 = *(int *)(iVar2 + 4);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
  }
  in_ECX[8] = 0;
  in_ECX[0xb] = 0x447a0000;
  *(undefined1 *)(in_ECX + 10) = 0;
  in_ECX[0xc] = 0x3f800000;
  in_ECX[9] = 2;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 0;
  ExceptionList = local_c;
  return;
}



// 005b8010  gaia::State::ctor_dtor

void gaia::State::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[7] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[7] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[7] + -4,DAT_011e86d8);
    }
  }
  Adept::AICoreObject::ctor_dtor();
  return;
}



// 005b8050  gaia::State::vf01

void gaia::State::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  
  iVar1 = param_3;
  iVar4 = param_3;
  uVar3 = Table_FindIndexBinary(param_2,DAT_01279d74);
  Adept::AICoreObject::vf01(param_1,uVar3,iVar4);
  if (*(int *)(iVar1 + 0xc) < 1) {
    Stream_ReadWString(param_1,in_ECX + 0x1c);
    if ((*param_2 & 0xfff00000) < 0x200000) {
      (**(code **)(*param_1 + 0x18))(&param_3,4);
    }
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,4);
    }
    cVar2 = Str_IsBlankWide();
    if (cVar2 != '\0') {
      SmartPtr_AssignRefcounted(*(int *)(in_ECX + 8) + 4);
    }
  }
  return;
}



// 005b80f0  gaia::State::vf02

void gaia::State::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  Serialize_WriteSizeWord(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Archive_WriteWString(param_1,in_ECX + 0x1c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30,4);
  }
  return;
}



// 005b8130  gaia::State_Migrate::vf35

void gaia::State_Migrate::vf35(int param_1)

{
  int *in_ECX;
  
  if (((&DAT_011e8cf4)[(in_ECX[8] & 0xffffU) * 2] == in_ECX[8]) &&
     ((&DAT_011e8cf0)[(in_ECX[8] & 0xffffU) * 2] != 0)) {
    (**(code **)(*in_ECX + 0x10))();
  }
  if (param_1 == 0) {
    in_ECX[8] = 0;
    return;
  }
  in_ECX[8] = *(int *)(param_1 + 4);
  return;
}



// 005b81a0  gaia::State_Migrate::vf40

void gaia::State_Migrate::vf40(void)

{
  int in_ECX;
  
  SharedStr_Assign(*(undefined4 *)(in_ECX + 0x1c));
  SharedStr_Assign(&DAT_00f2cc64);
  return;
}



// 005b81c0  gaia::State::vf00

void gaia::State::vf00(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[7] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[7] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[7] + -4,DAT_011e86d8);
    }
  }
  Adept::AICoreObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005b8240  Singleton_DestroyE

/* AI name (med): releases global object via vtable slot 0 */

void Singleton_DestroyE(void)

{
  if (DAT_01279d78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d78)(1);
  }
  DAT_01279d78 = (undefined4 *)0x0;
  return;
}



// 005b8260  gaia::MissCineCoreAI::vf4D

void gaia::MissCineCoreAI::vf4D(void)

{
  Obj_InitTimestamped();
  Platoon::vf4D();
  return;
}



// 005b8280  gaia::MissCineCoreAI::vf31

void gaia::MissCineCoreAI::vf31(void)

{
  int *in_ECX;
  
  if ((char)in_ECX[0x2b] != '\0') {
    (**(code **)(*in_ECX + 0x134))();
  }
  AI::vf31();
  return;
}



// 005b8430  List_FindNextMarked

/* AI guess (low): List_FindNextMarked - walks list until node flag set
   AI name (med): Walks list until node flag is set */

void List_FindNextMarked(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x19);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x19);
  }
  return;
}



// 005b8460  List_RelinkNodeFlag19

/* AI name (med): unlinks and relinks node, sentinel flag 0x19 */

void List_RelinkNodeFlag19(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x19) == '\0') {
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



// 005b8500  TreeIter_Increment

/* AI name (med): Walks tree to next node using sentinel flag */

void TreeIter_Increment(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x19) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x19) == '\0');
  }
  return;
}



// 005b8530  Tree_IterIncrementB

/* AI name (med): in-order successor, flag 0x19 */

void Tree_IterIncrementB(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x19) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x19) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x19);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x19);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x19);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x19);
  }
  if (*(char *)(*in_ECX + 0x19) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 005b8610  gaia::AI::vf32
// (thunk/external - skipped)

// 005b8620  gaia::MissCineCoreAI::vf59

float10 gaia::MissCineCoreAI::vf59(undefined4 param_1)

{
  float10 fVar1;
  
  switch(param_1) {
  case 0xd:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0xe:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0xf:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x10:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x11:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x12:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x13:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x14:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x15:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x16:
    fVar1 = (float10)Get_FloatValue();
    return fVar1;
  default:
    fVar1 = (float10)Encounter::vf59();
    return fVar1;
  }
}



// 005b8740  gaia::MissCineCoreAI::vf5A

void gaia::MissCineCoreAI::vf5A(int param_1,undefined4 param_2)

{
  if (param_1 == 0x16) {
    Obj_SetFirstDword(param_2);
  }
  return;
}



// 005b8850  RBTree_FindWideStringKey

/* AI name (med): Tree lower-bound search comparing wide-string keys */

undefined4 * RBTree_FindWideStringKey(undefined4 *param_1)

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
  if (*(char *)((int)puVar3[1] + 0x19) == '\0') {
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
LAB_005b8896:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_005b889b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_005b8896;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_005b889b:
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar7 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar7 + 0x19) == '\0');
  }
  return puVar3;
}



// 005b88d0  Tree_IteratorDecrement

/* AI name (med): Moves tree iterator to in-order predecessor */

void Tree_IteratorDecrement(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x19) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x19) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x19);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x19);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x19);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x19);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 005b8930  List_RelinkNode

/* AI name (med): moves list node to new position (same as 00563740) */

void List_RelinkNode(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x19) == '\0') {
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



// 005b8980  Thunk_Tree_IterIncrementB

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_005b8530
   AI name (med): Forwards directly to Tree_IterIncrementB */

void Thunk_Tree_IterIncrementB(void)

{
  Tree_IterIncrementB();
  return;
}



// 005b8a90  Copy_DwordRange_005b8a90

/* AI name (med): copies dword range to output */

void Copy_DwordRange_005b8a90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005b8ac0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3d904;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d08,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::MissCineCoreAI");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d78 = ctor_dtor(local_24,DAT_01279db4,10,0x10,0,&DAT_00f2cc68,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005b8bc0  Str_ReleaseMember

/* AI name (med): Interlocked decrement and free of member string */

void Str_ReleaseMember(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 005b8bf0  ListIter_AssignFrom

/* AI name (med): copies list iterator fields from source */

void ListIter_AssignFrom(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[1] = param_1[1];
    in_ECX[2] = *(int *)(*in_ECX + 4);
  }
  return;
}



// 005b8c60  Ref_ReleasePairB

/* AI name (med): releases two refcounted pointers */

void Ref_ReleasePairB(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 005b8cf0  Thunk_Tree_IteratorDecrement

/* AI guess (low): Wrap_Unk_5b88d0 - calls one unnamed function
   AI name (med): Forwards directly to Tree_IteratorDecrement */

void Thunk_Tree_IteratorDecrement(void)

{
  Tree_IteratorDecrement();
  return;
}



// 005b8d50  Wrap_005b8530

/* AI name (med): forwards to FUN_005b8530 */

void Wrap_005b8530(void)

{
  Tree_IterIncrementB();
  return;
}



// 005b8d70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 0x1c,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3d08,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005b8e60  CopyRange_DWords

/* AI name (high): Copies dword range to destination */

void CopyRange_DWords(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}



// 005b8ec0  List_InitIteratorFromHead

/* AI name (med): sets owner and iterator from list head */

void List_InitIteratorFromHead(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// 005b8ef0  Thunk_005B88D0

/* AI name (med): Forwards call to 005B88D0 with no arguments */

void Thunk_005B88D0(void)

{
  Tree_IteratorDecrement();
  return;
}



// 005b8f10  Map_FindStringKey

/* AI name (med): tree search comparing wide-string keys */

void Map_FindStringKey(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = RBTree_FindWideStringKey(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_005b8f56:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_005b8f5b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_005b8f56;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_005b8f5b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 005b8fe0  Ctor_InitTripleHandle

/* AI guess (low): Ctor_InitTripleHandle - zeroes three pointers, sets flags
   AI name (med): Zeroes three pointers, sets two flag bytes */

void Ctor_InitTripleHandle(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 6) = 1;
  *(undefined1 *)((int)puVar1 + 0x19) = 0;
  return;
}



// 005b9040  SharedPair_Init

/* AI name (med): stores two pointers, bumps their refcounts */

void SharedPair_Init(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                    undefined1 param_5)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  iVar1 = *param_4;
  in_ECX[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[4] = param_4[1];
  iVar1 = param_4[2];
  in_ECX[5] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined1 *)(in_ECX + 6) = param_5;
  *(undefined1 *)((int)in_ECX + 0x19) = 0;
  return;
}



// 005b90a0  Obj_DestroyWithOptionalFree

/* AI guess (low): Wrap_DestroyObject - calls cleanup then optional scalar delete
   AI name (med): Releases pair, frees object when flag bit set */

void Obj_DestroyWithOptionalFree(byte param_1)

{
  undefined4 in_ECX;
  
  Ref_ReleasePairB();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005b90d0  Thunk_Copy_DwordRange_B

/* AI guess (low): Wrap_CallUnk5b8a90 - forwards three args to one helper
   AI name (med): Forwards three args to Copy_DwordRange helper */

void Thunk_Copy_DwordRange_B(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_DwordRange_005b8a90(param_1,param_2,param_3);
  return;
}



// 005b9100  gaia::MissCineCoreAI::vf7E

void gaia::MissCineCoreAI::vf7E(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *in_ECX;
  int iVar7;
  uint *puVar8;
  undefined1 auStack_36 [2];
  int local_30;
  int iStack_2c;
  int *local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3d930;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_36 + -10);
  ExceptionList = &local_14;
  puVar8 = (uint *)in_ECX[0x68];
  if (puVar8 != (uint *)in_ECX[0x69]) {
    do {
      local_20 = (&DAT_011e8cf0)[(*puVar8 & 0xffff) * 2];
      local_1c = (&DAT_011e8cf4)[(*puVar8 & 0xffff) * 2];
      if (local_1c == *puVar8) {
        iVar7 = local_20;
      }
      else {
        iVar7 = 0;
      }
      local_30 = 0;
      local_c = 0;
      piVar3 = (int *)(**(code **)(*in_ECX + 0x20))(uVar2);
      if ((local_30 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_30 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_30 + -4,DAT_011e86d8);
      }
      local_30 = *piVar3;
      if (local_30 != 0) {
        InterlockedIncrement((LONG *)(local_30 + -4));
      }
      SharedStr_Assign(&DAT_00f29dd8);
      SharedStr_Assign(*(undefined4 *)(iVar7 + 0xc));
      Obj_ReplaceRefField(iVar7,&local_30);
      local_c = 0xffffffff;
      if ((local_30 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_30 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_30 + -4,DAT_011e86d8);
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 != (uint *)in_ECX[0x69]);
  }
  local_28 = in_ECX + 0x33;
  local_24 = 0;
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  do {
    if (piVar3 == (int *)0x0) {
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    (**(code **)(*piVar3 + 0xd4))();
    cVar1 = Str_IsBlankWide();
    if (cVar1 == '\0') {
      iStack_2c = 0;
      local_c = 1;
      piVar5 = (int *)(**(code **)(*in_ECX + 0x20))();
      if ((iStack_2c != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_2c + -4)), LVar4 == 0))
      {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_2c + -4,DAT_011e86d8);
      }
      iStack_2c = *piVar5;
      if (iStack_2c != 0) {
        InterlockedIncrement((LONG *)(iStack_2c + -4));
      }
      SharedStr_Assign(&DAT_00f29dd8);
      puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0xd4))();
      SharedStr_Assign(*puVar6);
      Obj_ReplaceRefField(piVar3,&iStack_2c);
      local_c = 0xffffffff;
      if ((iStack_2c != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_2c + -4)), LVar4 == 0))
      {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_2c + -4,DAT_011e86d8);
      }
    }
    piVar3 = (int *)Cache_FindNextEntry();
  } while( true );
}



// 005b9390  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined4 local_6644;
  int iStack_6640;
  undefined4 uStack_663c;
  undefined **local_6638;
  void *local_6634;
  undefined4 local_6630;
  int local_662c;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3d966;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&local_6644;
  ExceptionList = &local_14;
  local_6644 = in_ECX;
  Queue_DrainAndRelease(DAT_01106d90 ^ (int)register0x00000010 - 0x6650U);
  piVar4 = *(int **)(in_ECX + 0x17c);
  if (piVar4 != *(int **)(in_ECX + 0x180)) {
    do {
      if ((*piVar4 != DAT_01277b08) || (piVar4[1] != DAT_01277b0c)) {
        local_6638 = vftable;
        local_6634 = (void *)0x0;
        local_6630 = 0;
        local_c = 0;
        local_662c = 0;
        Class_ResetFlags();
        local_c = 1;
        piVar2 = (int *)IO_ConstructStreamAndCall(piVar4,&local_6638,4,DAT_01279d70);
        if (0 < local_662c) {
          Stub_ReturnVoid();
          iVar3 = Stub_ReturnZero_004811c0(L"failed load or save, check spew log");
          if (iVar3 != 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        List_RebuildFromIterator(local_6644 + 0xcc);
        (**(code **)(*piVar2 + 0x1c))();
        iStack_6640 = local_6644 + 0xcc;
        uStack_663c = 0;
        Cache_ReclaimStaleNodes();
        piVar2 = (int *)Cache_FindNextEntry();
        in_ECX = local_6644;
        while (local_6644 = in_ECX, piVar2 != (int *)0x0) {
          Pool_ReleaseNodes();
          (**(code **)(*piVar2 + 0xdc))(local_6644);
          piVar2 = (int *)Cache_FindNextEntry();
          in_ECX = local_6644;
        }
        local_c = 0xffffffff;
        local_6638 = vftable;
        if (local_6634 != (void *)0x0) {
          iVar3 = (int)local_6634 + -4;
          _eh_vector_destructor_iterator_
                    (local_6634,4,*(int *)((int)local_6634 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar3,DAT_011e86d8);
        }
        local_6634 = (void *)0x0;
      }
      piVar4 = piVar4 + 2;
    } while (piVar4 != *(int **)(in_ECX + 0x180));
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&local_6644);
  return;
}



// 005b9570  Thunk_Tree_IteratorDecrement_B

/* AI guess (low): Wrap_Unk005b88d0 - single call wrapper
   AI name (med): Forwards directly to Tree_IteratorDecrement */

void Thunk_Tree_IteratorDecrement_B(void)

{
  Tree_IteratorDecrement();
  return;
}



// 005b9580  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Map_FindStringKey(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 005b95c0  List_InitSentinel19

/* AI name (med): initializes circular list head, flag at +0x19 */

void List_InitSentinel19(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Ctor_InitTripleHandle();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 005b95f0  Factory_CreateWith4Args

/* AI guess (low): Factory_CreateWith4Args - allocates and forwards five args
   AI name (med): Allocates object and inits with five args */

int Factory_CreateWith4Args
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  
  iVar1 = std::bad_alloc::ctor_dtor(1);
  if (iVar1 != 0) {
    SharedPair_Init(param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}



// 005b9640  gaia::MissCineCoreAI::vf02

void gaia::MissCineCoreAI::vf02(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  uint *puVar7;
  undefined4 uStack_2c;
  undefined1 auStack_1c [4];
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  uint uStack_4;
  
  iVar6 = param_2;
  piVar4 = param_1;
  uStack_2c = param_2;
  AI::vf02(param_1);
  if (*(int *)(iVar6 + 0xc) < 1) {
    if (*(int *)(in_ECX + 0x17c) == 0) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = (int *)(*(int *)(in_ECX + 0x180) - *(int *)(in_ECX + 0x17c) >> 3 & 0xffff);
    }
    uStack_2c = 2;
    (**(code **)(*piVar4 + 0x1c))(&param_1);
    iVar6 = *(int *)(in_ECX + 0x17c);
    if (iVar6 != *(int *)(in_ECX + 0x180)) {
      do {
        (**(code **)(*piVar4 + 0x1c))(iVar6,8);
        iVar6 = iVar6 + 8;
      } while (iVar6 != *(int *)(in_ECX + 0x180));
    }
    uStack_4 = (uint)*(ushort *)(in_ECX + 0x1b4);
    (**(code **)(*piVar4 + 0x1c))(&uStack_4,2);
    List_InitIteratorFromHead(auStack_1c);
    piVar3 = piStack_18;
    while (piVar3 != piStack_14) {
      Archive_WriteWString(piVar4,piVar3 + 5);
      Get_FloatValue();
      (**(code **)(*piVar4 + 0x1c))(auStack_1c + -0xc,4);
      if (*(char *)((int)piVar3 + 0x19) == '\0') {
        piVar2 = (int *)piVar3[2];
        if (*(char *)((int)piVar2 + 0x19) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x19);
          piVar3 = piVar2;
          piVar2 = (int *)*piVar2;
          while (piStack_18 = piVar3, cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x19);
            piVar3 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar3[1] + 0x19);
          piVar5 = (int *)piVar3[1];
          piVar2 = piVar3;
          while ((piVar3 = piVar5, piStack_18 = piVar3, cVar1 == '\0' &&
                 (piVar2 == (int *)piVar3[2]))) {
            cVar1 = *(char *)(piVar3[1] + 0x19);
            piVar5 = (int *)piVar3[1];
            piVar2 = piVar3;
          }
        }
      }
    }
    if (*(int *)(in_ECX + 0x1a0) == 0) {
      uStack_2c = 0;
    }
    else {
      uStack_2c = *(int *)(in_ECX + 0x1a4) - *(int *)(in_ECX + 0x1a0) >> 2 & 0xffff;
    }
    (**(code **)(*piVar4 + 0x1c))(&uStack_2c,2);
    puVar7 = *(uint **)(in_ECX + 0x1a0);
    if (puVar7 != *(uint **)(in_ECX + 0x1a4)) {
      do {
        uStack_2c = (&DAT_011e8cf0)[(*puVar7 & 0xffff) * 2];
        Serialize_WriteRange(piVar4,uStack_10);
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(uint **)(in_ECX + 0x1a4));
    }
    if (*(int *)(in_ECX + 400) == 0) {
      piStack_14 = (int *)0x0;
    }
    else {
      piStack_14 = (int *)(*(int *)(in_ECX + 0x194) - *(int *)(in_ECX + 400) >> 3 & 0xffff);
    }
    (**(code **)(*piVar4 + 0x1c))(&piStack_14,2);
    iVar6 = *(int *)(in_ECX + 400);
    if (iVar6 != *(int *)(in_ECX + 0x194)) {
      do {
        (**(code **)(*piVar4 + 0x1c))(iVar6,8);
        iVar6 = iVar6 + 8;
      } while (iVar6 != *(int *)(in_ECX + 0x194));
    }
    if (*(char *)(DAT_0126de9c + 0x20) != '\0') {
      Obj_SerializeFields(piVar4);
      iVar6 = 8;
      do {
        Obj_SerializeFields(piVar4);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}



// 005b9890  Pair_InitFromTreeFind

/* AI guess (low): Pair_InitFromTreeFind - initializes pair from tree lookup result
   AI name (med): Initializes pair from tree lookup result */

int * Pair_InitFromTreeFind(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Map_FindStringKey(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 005b98d0  Tree_InitHeadNode_4

/* AI name (med): Allocates tree head sentinel, flag at +0x19 */

void Tree_InitHeadNode_4(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Ctor_InitTripleHandle();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 005b9900  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e3d9a9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x15555553 < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)Factory_CreateWith4Args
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
  cVar1 = *(char *)(piVar5[1] + 0x18);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x18) == '\0') {
        *(undefined1 *)(piVar2 + 6) = 1;
        *(undefined1 *)(iVar4 + 0x18) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x18) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          List_RelinkNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x18) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x18) = 0;
        List_RelinkNodeFlag19(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x18) == '\0') {
        *(undefined1 *)(piVar2 + 6) = 1;
        *(undefined1 *)(iVar4 + 0x18) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x18) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          List_RelinkNodeFlag19(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x18) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x18) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x19) == '\0') {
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
    cVar1 = *(char *)(piVar7[1] + 0x18);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x18) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 005b9af0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005b9bfb) */
/* WARNING: Removing unreachable block (ram,0x005b9c0c) */
/* WARNING: Removing unreachable block (ram,0x005b9c15) */
/* WARNING: Removing unreachable block (ram,0x005b9c18) */
/* WARNING: Removing unreachable block (ram,0x005b9c08) */
/* WARNING: Removing unreachable block (ram,0x005b9c26) */
/* WARNING: Removing unreachable block (ram,0x005b9c33) */
/* WARNING: Removing unreachable block (ram,0x005b9c3e) */
/* WARNING: Removing unreachable block (ram,0x005b9c3a) */
/* WARNING: Removing unreachable block (ram,0x005b9c2e) */
/* WARNING: Removing unreachable block (ram,0x005b9c41) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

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
  puStack_8 = &LAB_00e3d9d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x19) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  Tree_IteratorDecrement(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x19) == '\0') {
    if (*(char *)(param_2[2] + 0x19) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x19) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x19) == '\0') {
      piVar3 = (int *)List_FindNextMarked(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x19) == '\0') {
      uVar4 = TreeIter_Increment(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[6] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar7[6] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[6] == '\0') {
            *(undefined1 *)(piVar5 + 6) = 1;
            *(undefined1 *)(piVar3 + 6) = 0;
            List_RelinkNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x19) == '\0') {
            if ((*(char *)(*piVar5 + 0x18) == '\x01') && (*(char *)(piVar5[2] + 0x18) == '\x01'))
            goto LAB_005b9d14;
            if (*(char *)(piVar5[2] + 0x18) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x18) = 1;
              *(undefined1 *)(piVar5 + 6) = 0;
              List_RelinkNodeFlag19(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 6) = (char)piVar3[6];
            *(undefined1 *)(piVar3 + 6) = 1;
            *(undefined1 *)(piVar5[2] + 0x18) = 1;
            List_RelinkNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[6] == '\0') {
            *(undefined1 *)(piVar5 + 6) = 1;
            *(undefined1 *)(piVar3 + 6) = 0;
            List_RelinkNodeFlag19(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x19) == '\0') {
            if ((*(char *)(piVar5[2] + 0x18) != '\x01') || (*(char *)(*piVar5 + 0x18) != '\x01')) {
              if (*(char *)(*piVar5 + 0x18) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x18) = 1;
                *(undefined1 *)(piVar5 + 6) = 0;
                List_RelinkNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 6) = (char)piVar3[6];
              *(undefined1 *)(piVar3 + 6) = 1;
              *(undefined1 *)(*piVar5 + 0x18) = 1;
              List_RelinkNodeFlag19(piVar3);
              break;
            }
LAB_005b9d14:
            *(undefined1 *)(piVar5 + 6) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 6) = 1;
  }
  if ((param_2[5] != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2[5] + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_2[5] + -4,DAT_011e86d8);
  }
  if ((param_2[3] == 0) || (LVar6 = InterlockedDecrement((LONG *)(param_2[3] + -4)), LVar6 != 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_2[3] + -4,DAT_011e86d8);
}



// 005b9df0  Tree_DestroyNodeRecursive

/* AI name (med): recursively destroys tree, releases two strings */

void Tree_DestroyNodeRecursive(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x19) != '\0') {
    return;
  }
  Tree_DestroyNodeRecursive(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x14) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(param_1 + 0x14) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(param_1 + 0xc) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_1,DAT_011e86d8);
}



// 005b9e80  Vec4_InsertRange

/* AI name (med): vector range insert for 4-byte elements */

void Vec4_InsertRange(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3da00;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = *(int *)(in_ECX + 4);
  uVar1 = param_3 - param_2 >> 2;
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar6 >> 2;
  }
  if (uVar1 != 0) {
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
    }
    uVar2 = uVar1;
    if (0x3fffffffU - iVar5 < uVar1) {
      uVar2 = std::length_error::ctor_dtor();
      iVar6 = extraout_ECX;
    }
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
    }
    if (uVar7 < iVar5 + uVar2) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar6 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
      }
      if (uVar7 < iVar5 + uVar2) {
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar6 >> 2;
        }
        uVar7 = iVar6 + uVar2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar7);
      local_8 = 0;
      uVar3 = Copy_NonNullDwords(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Copy_DwordRange_005b8a90(param_2,param_3,uVar3);
      Copy_NonNullDwords(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar6 = *(int *)(in_ECX + 4);
      if (iVar6 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar6 >> 2;
      }
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar6,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar5 + uVar7 * 4;
      *(uint *)(in_ECX + 8) = iVar5 + (uVar1 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar6 = *(int *)(in_ECX + 8);
    if ((uint)(iVar6 - param_1 >> 2) < uVar2) {
      Thunk_Copy_NonNullDwords(param_1,iVar6,uVar2 * 4 + param_1);
      iVar6 = param_2 + (*(int *)(in_ECX + 8) - param_1 >> 2) * 4;
      local_8 = 2;
      Thunk_Copy_DwordRange_B(iVar6,param_3,*(int *)(in_ECX + 8));
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar2 * 4;
      CopyRange_DWords(param_2,iVar6,param_1);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar6 + uVar2 * -4;
    uVar3 = Thunk_Copy_NonNullDwords(iVar5,iVar6,iVar6);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Mem_CopyBackwardDwords_0058de80(param_1,iVar5,iVar6);
    CopyRange_DWords(param_2,param_3,param_1);
  }
  ExceptionList = local_10;
  return;
}



// 005ba007  Catch_All@005ba007

void Catch_All_005ba007(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x1c),DAT_011e86d8);
}



// 005ba016  Catch_All@005ba016

void Catch_All_005ba016(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005ba0e0  gaia::MissCineCoreAI::vf58

/* WARNING: Removing unreachable block (ram,0x005ba289) */

undefined4 gaia::MissCineCoreAI::vf58(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_c [12];
  
  cVar1 = Ustr_Compare(param_1,L"timer1");
  if (cVar1 == '\0') {
    *param_2 = 0xd;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer2");
  if (cVar1 == '\0') {
    *param_2 = 0xe;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer3");
  if (cVar1 == '\0') {
    *param_2 = 0xf;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer4");
  if (cVar1 == '\0') {
    *param_2 = 0x10;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer5");
  if (cVar1 == '\0') {
    *param_2 = 0x11;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer6");
  if (cVar1 == '\0') {
    *param_2 = 0x12;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer7");
  if (cVar1 == '\0') {
    *param_2 = 0x13;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer8");
  if (cVar1 == '\0') {
    *param_2 = 0x14;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"coretimer");
  if (cVar1 == '\0') {
    *param_2 = 0x15;
    return 0;
  }
  uVar2 = Pair_InitFromTreeFind(local_c,param_1);
  ListIter_AssignFrom(uVar2);
  uVar2 = Encounter::vf58(param_1,param_2);
  return uVar2;
}



// 005ba2a0  Tree_FindWideStringNode

/* AI name (med): tree lookup by wide string key */

void Tree_FindWideStringNode(undefined4 *param_1,undefined4 *param_2)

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
  if (*(char *)((int)puVar5[1] + 0x19) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_005ba2f6:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_005ba2fb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_005ba2f6;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_005ba2fb:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x19) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    Tree_IterIncrementB();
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



// 005ba3b0  List_ResetSentinelC

/* AI name (med): same circular list reset with FUN_005b9df0 */

void List_ResetSentinelC(void)

{
  int in_ECX;
  
  Tree_DestroyNodeRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 005ba400  Tree_InsertNodeOrdered

/* AI guess (low): Tree_InsertNodeOrdered - inserts tree node using comparison helpers
   AI name (med): Inserts tree node using ordered comparison helpers */

undefined4 * Tree_InsertNodeOrdered(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      Tree_IterIncrementB();
      cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x19) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      Tree_IteratorDecrement();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_005ba57b;
      }
      if (*(char *)(param_2[2] + 0x19) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005ba57b:
  puVar4 = (undefined4 *)Tree_FindWideStringNode(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 005ba5a0  RbTree_EraseRange

/* AI name (med): erases tree range, rebalances, reports out_of_range */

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
    Tree_DestroyNodeRecursive(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x19) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x19) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x19);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x19);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x19);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x19);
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



// 005ba660  Map_FindOrInsertWString

/* AI name (med): Wide-string key compare in map, inserts if missing */

int Map_FindOrInsertWString(int *param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  LONG LVar8;
  int in_ECX;
  ushort *puVar9;
  bool bVar10;
  undefined1 auStack_1e [2];
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar7 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3da30;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  iVar3 = RBTree_FindWideStringKey(param_1);
  if (iVar3 != *(int *)(in_ECX + 4)) {
    puVar9 = *(ushort **)(iVar3 + 0xc);
    puVar4 = (ushort *)*piVar7;
    do {
      uVar1 = *puVar4;
      bVar10 = uVar1 < *puVar9;
      if (uVar1 != *puVar9) {
LAB_005ba6c7:
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_005ba6cc;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar4[1];
      bVar10 = uVar1 < puVar9[1];
      if (uVar1 != puVar9[1]) goto LAB_005ba6c7;
      puVar4 = puVar4 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar1 != 0);
    iVar5 = 0;
LAB_005ba6cc:
    if (-1 < iVar5) goto LAB_005ba76c;
  }
  puVar6 = (undefined4 *)Init_ZeroTwoFields(uVar2);
  local_18 = *piVar7;
  local_4 = 0;
  if (local_18 != 0) {
    InterlockedIncrement((LONG *)(local_18 + -4));
  }
  local_14 = *puVar6;
  local_10 = puVar6[1];
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar7 = (int *)Tree_InsertNodeOrdered(&param_1,iVar3,&local_18);
  iVar3 = *piVar7;
  Ref_ReleasePairB();
  if ((local_1c != 0) && (LVar8 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
  }
LAB_005ba76c:
  ExceptionList = local_c;
  return iVar3 + 0x10;
}



// 005ba870  gaia::MissCineCoreAI::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x005baced) */
/* WARNING: Removing unreachable block (ram,0x005bacf0) */
/* WARNING: Removing unreachable block (ram,0x005baa4b) */
/* WARNING: Removing unreachable block (ram,0x005baa59) */

void gaia::MissCineCoreAI::vf01(int *param_1,undefined4 param_2,uint param_3)

{
  undefined *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  LONG LVar6;
  int iVar7;
  int *piVar8;
  undefined **in_ECX;
  ushort unaff_BX;
  undefined **unaff_ESI;
  int iVar9;
  uint unaff_EDI;
  uint uVar10;
  undefined ***pppuVar11;
  uint uStack_6664;
  undefined4 uStack_6660;
  undefined4 uStack_664c;
  undefined **local_6648;
  uint uStack_6644;
  undefined **local_6640;
  void *local_663c;
  undefined4 uStack_6638;
  uint local_6634;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3da7c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_664c;
  uStack_6660 = (int *)(DAT_01106d90 ^ (int)register0x00000010 - 0x665cU);
  ExceptionList = &local_c;
  uStack_6664 = param_3;
  local_6634 = param_3;
  local_6640 = in_ECX;
  uVar3 = Table_FindIndexBinary(param_2,DAT_01279d78);
  AI::vf01(param_1,uVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_6664 = 2;
    pppuVar11 = &local_6648;
    local_6648 = (undefined **)0x0;
    (**(code **)(*param_1 + 0x18))();
    iVar9 = 0;
    if (unaff_BX != 0) {
      do {
        uStack_6644 = 0;
        local_6640 = (undefined **)0x0;
        (**(code **)(*param_1 + 0x18))(&uStack_6644,8);
        Vec8_PushBack(&uStack_6644);
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)unaff_BX);
      in_ECX = local_6648;
    }
    uVar10 = 2;
    (**(code **)(*param_1 + 0x18))((int)register0x00000010 + -0x6650);
    iVar9 = 0;
    if ((short)unaff_ESI != 0) {
      do {
        unaff_EDI = 0;
        uStack_14 = 0;
        Stream_ReadWString(param_1,(int)register0x00000010 + -0x665c);
        (**(code **)(*param_1 + 0x18))(&uStack_664c,4);
        puVar4 = (undefined4 *)SmartPtr_AssignFromRef((int)register0x00000010 + -0x665c,uStack_664c)
        ;
        uStack_14 = CONCAT31(uStack_14._1_3_,1);
        puVar5 = (undefined4 *)Map_FindOrInsertWString((int)register0x00000010 + -0x665c);
        *puVar5 = *puVar4;
        if ((puVar5[1] != 0) && (LVar6 = InterlockedDecrement((LONG *)(puVar5[1] + -4)), LVar6 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(puVar5[1] + -4,DAT_011e86d8);
        }
        iVar7 = puVar4[1];
        puVar5[1] = iVar7;
        if (iVar7 != 0) {
          InterlockedIncrement((LONG *)(iVar7 + -4));
        }
        if ((local_663c != (void *)0x0) &&
           (LVar6 = InterlockedDecrement((LONG *)((int)local_663c + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)local_663c + -4,DAT_011e86d8);
        }
        uStack_14 = 0xffffffff;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)((uint)unaff_ESI & 0xffff));
      in_ECX = (undefined **)0x0;
    }
    (**(code **)(*param_1 + 0x18))((int)register0x00000010 + -0x6654,2);
    uStack_6664 = 0;
    if ((short)unaff_EDI != 0) {
      do {
        local_6640 = Connect::ParamErrorBase::vftable;
        local_663c = (void *)0x0;
        uStack_6638 = 0;
        uStack_1c = 2;
        local_6634 = 0;
        Class_ResetFlags();
        uStack_1c = 3;
        iVar9 = Serial_CreateObjectFromClass(param_1,&local_6640,4,DAT_01279cbc);
        if (0 < (int)local_6634) {
          Stub_ReturnVoid();
          iVar7 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar7 != 0) {
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        if (iVar9 == 0) {
          uStack_6660 = (int *)0x0;
        }
        else {
          uStack_6660 = *(int **)(iVar9 + 4);
        }
        puVar1 = in_ECX[0x68];
        if ((puVar1 == (undefined *)0x0) ||
           ((uint)((int)in_ECX[0x6a] - (int)puVar1 >> 2) <=
            (uint)((int)in_ECX[0x69] - (int)puVar1 >> 2))) {
          String_AppendChecked(in_ECX[0x69],1,&uStack_6660);
        }
        else {
          puVar1 = in_ECX[0x69];
          Struct_CopyWithOffset(puVar1,1,&uStack_6660,in_ECX + 0x67,uStack_664c,0);
          in_ECX[0x69] = puVar1 + 4;
        }
        uStack_1c = 0xffffffff;
        local_6640 = Connect::ParamErrorBase::vftable;
        if (local_663c != (void *)0x0) {
          iVar9 = (int)local_663c + -4;
          _eh_vector_destructor_iterator_
                    (local_663c,4,*(int *)((int)local_663c + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar9,DAT_011e86d8);
        }
        uStack_6664 = uStack_6664 + 1;
      } while ((int)uStack_6664 < (int)(unaff_EDI & 0xffff));
      in_ECX = unaff_ESI;
    }
    uStack_6664 = 0;
    (**(code **)(*param_1 + 0x18))(&uStack_6664,2);
    Vec_Reserve8(uVar10 & 0xffff);
    uStack_6664 = 0;
    if ((short)uVar10 != 0) {
      do {
        uStack_664c = 0;
        (**(code **)(*param_1 + 0x18))((int)register0x00000010 + -0x6650,8);
        puVar1 = in_ECX[100];
        if ((puVar1 == (undefined *)0x0) ||
           ((uint)((int)in_ECX[0x66] - (int)puVar1 >> 3) <=
            (uint)((int)in_ECX[0x65] - (int)puVar1 >> 3))) {
          Vec_InsertGrow8(in_ECX[0x65],1,(int)register0x00000010 + -0x6658);
        }
        else {
          puVar1 = in_ECX[0x65];
          uStack_6664 = uStack_6664 & 0xffffff00;
          Mem_CopyPairsN_0058d540
                    (puVar1,1,(int)register0x00000010 + -0x6658,in_ECX + 99,unaff_EDI,uStack_6664);
          in_ECX[0x65] = puVar1 + 8;
        }
        piVar8 = (int *)IO_ConstructStreamAndCall
                                  ((int)register0x00000010 + -0x6658,unaff_EDI,4,DAT_01279cb8);
        Vec4_InsertRange(pppuVar11[0x69],piVar8[4],piVar8[5],unaff_EDI);
        if (piVar8[4] != piVar8[5]) {
          piVar8[5] = piVar8[4];
        }
        (**(code **)(*piVar8 + 0x1c))();
        uStack_6664 = uStack_6664 + 1;
      } while ((int)uStack_6664 < (int)(uVar10 & 0xffff));
    }
    piVar8 = uStack_6660;
    if (*(char *)(DAT_0126de9c + 0x20) == '\0') {
      Connect::ParamErrorBase::ctor_dtor();
    }
    else {
      Serialize_Fields(param_1);
      iVar9 = 8;
      do {
        Serialize_Fields(param_1);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      piVar8 = uStack_6660;
    }
    (**(code **)(*piVar8 + 0x1f8))();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_664c);
  return;
}



// 005bade0  Tree_InitSentinelNode

/* AI name (med): Creates sentinel node and self-links header */

void Tree_InitSentinelNode(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Ctor_InitTripleHandle();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 005bae10  Tree_InitHead

/* AI name (med): creates head node, zeroes counters */

void Tree_InitHead(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Ctor_InitTripleHandle();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 005bae40  Obj_DestroyDelete

/* AI name (med): helper cleanup then delete */

void Obj_DestroyDelete(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  RbTree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 005bae80  gaia::MissCineCoreAI::ctor_dtor

void gaia::MissCineCoreAI::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3db16;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  AI::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x68] = 0;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  local_4 = 3;
  iVar2 = Ctor_InitTripleHandle(uVar1);
  in_ECX[0x6c] = iVar2;
  *(undefined1 *)(iVar2 + 0x19) = 1;
  *(undefined4 *)(in_ECX[0x6c] + 4) = in_ECX[0x6c];
  *(undefined4 *)in_ECX[0x6c] = in_ECX[0x6c];
  *(undefined4 *)(in_ECX[0x6c] + 8) = in_ECX[0x6c];
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  local_4._0_1_ = 4;
  _eh_vector_constructor_iterator_(in_ECX + 0x70,0x30,8,Class_ZeroInit,FUN_005cd310);
  local_4._0_1_ = 5;
  Class_ZeroInit();
  *(undefined1 *)(in_ECX + 0x2b) = 1;
  local_4 = CONCAT31(local_4._1_3_,6);
  if (DAT_01279d80 != (int *)0x0) {
    (**(code **)(*DAT_01279d80 + 0x13c))();
  }
  if (DAT_01277b18 != 0) {
    Class_InsertUnderLock(in_ECX);
  }
  ExceptionList = local_c;
  return;
}



// 005bafb0  gaia::MissCineCoreAI::vf3F

void gaia::MissCineCoreAI::vf3F(void)

{
  return;
}



// 005bafc0  gaia::MissCineCoreAI::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005bb070) */

void gaia::MissCineCoreAI::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int *piVar2;
  uint *puVar3;
  undefined1 auStack_1a [2];
  undefined1 auStack_18 [4];
  int *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3dba6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  puVar3 = (uint *)in_ECX[0x68];
  local_4 = 6;
  if (puVar3 != (uint *)in_ECX[0x69]) {
    do {
      local_14 = (int *)(&DAT_011e8cf0)[(*puVar3 & 0xffff) * 2];
      local_10 = (&DAT_011e8cf4)[(*puVar3 & 0xffff) * 2];
      if (local_10 == *puVar3) {
        piVar2 = local_14;
      }
      else {
        piVar2 = (int *)0x0;
      }
      (**(code **)(*piVar2 + 0x1c))(uVar1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != (uint *)in_ECX[0x69]);
  }
  if (in_ECX[0x68] != in_ECX[0x69]) {
    in_ECX[0x69] = in_ECX[0x68];
  }
  local_4._0_1_ = 5;
  FUN_005cd310();
  local_4._0_1_ = 4;
  _eh_vector_destructor_iterator_(in_ECX + 0x70,0x30,8,FUN_005cd310);
  local_4 = CONCAT31(local_4._1_3_,3);
  RbTree_EraseRange(auStack_18,*(undefined4 *)in_ECX[0x6c],(undefined4 *)in_ECX[0x6c]);
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x6c],DAT_011e86d8);
}



// 005bb190  gaia::MissCineCoreAI::vf00

void gaia::MissCineCoreAI::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005bb1c0  Global_ReleaseSingleton_005bb1c0

/* AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseSingleton_005bb1c0(void)

{
  if (DAT_01279d7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d7c)(1);
  }
  DAT_01279d7c = (undefined4 *)0x0;
  return;
}



// 005bb1e0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 005bb210  Thunk_Pool_ReleaseNodes_B

/* AI guess (low): Thunk_Unk_00480d20 - Single forwarding call to another function
   AI name (med): Forwards directly to Pool_ReleaseNodes */

void Thunk_Pool_ReleaseNodes_B(void)

{
  Pool_ReleaseNodes();
  return;
}



// 005bb4c0  Class_DeletingDtorD

/* AI name (med): cleanup helper then conditional free */

void Class_DeletingDtorD(byte param_1)

{
  undefined4 in_ECX;
  
  Global_FreeBuffer();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005bb500  gaia::WorldAI::vf32

undefined1 gaia::WorldAI::vf32(void)

{
  AI::vf32();
  return 1;
}



// 005bb510  gaia::WorldAI::vf59

float10 gaia::WorldAI::vf59(undefined4 param_1)

{
  float10 fVar1;
  
  switch(param_1) {
  case 0xd:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0xe:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0xf:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x10:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x11:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x12:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x13:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x14:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  case 0x15:
    fVar1 = (float10)Calc_RemainingTimeDelta();
    return (float10)(float)fVar1;
  default:
    fVar1 = (float10)Encounter::vf59();
    return fVar1;
  }
}



// 005bb620  Table_GetEntryPtrByKey_005bb620

/* AI name (med): table lookup validated by stored key */

undefined4 Table_GetEntryPtrByKey_005bb620(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005bb690  Table_LookupByKeyWord2

/* AI name (med): indexes table by low 16 bits of key */

undefined4 Table_LookupByKeyWord2(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005bb750  Bounds_ComputeSphereFromBox

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): bounding sphere center and radius from box */

void Bounds_ComputeSphereFromBox(float *param_1)

{
  float *in_ECX;
  
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0.0;
    DAT_01268d14 = 0.0;
    DAT_01268d18 = 0.0;
    DAT_01268d1c = 1.0;
  }
  in_ECX[4] = DAT_01268d10;
  in_ECX[5] = DAT_01268d14;
  in_ECX[6] = DAT_01268d18;
  in_ECX[7] = DAT_01268d1c;
  *in_ECX = (param_1[3] + *param_1) * 0.5;
  in_ECX[1] = (param_1[4] + param_1[1]) * 0.5;
  in_ECX[2] = (param_1[5] + param_1[2]) * 0.5;
  in_ECX[8] = param_1[3] - *in_ECX;
  in_ECX[9] = param_1[4] - in_ECX[1];
  in_ECX[10] = param_1[5] - in_ECX[2];
  in_ECX[3] = SQRT(in_ECX[9] * in_ECX[9] + in_ECX[8] * in_ECX[8] + in_ECX[10] * in_ECX[10]);
  return;
}



// 005bb950  gaia::WorldAI::vf58

undefined4 gaia::WorldAI::vf58(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = Ustr_Compare(param_1,L"timer1");
  if (cVar1 == '\0') {
    *param_2 = 0xd;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer2");
  if (cVar1 == '\0') {
    *param_2 = 0xe;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer3");
  if (cVar1 == '\0') {
    *param_2 = 0xf;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer4");
  if (cVar1 == '\0') {
    *param_2 = 0x10;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer5");
  if (cVar1 == '\0') {
    *param_2 = 0x11;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer6");
  if (cVar1 == '\0') {
    *param_2 = 0x12;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer7");
  if (cVar1 == '\0') {
    *param_2 = 0x13;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"timer8");
  if (cVar1 == '\0') {
    *param_2 = 0x14;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"worldtimer");
  if (cVar1 == '\0') {
    *param_2 = 0x15;
    return 0;
  }
  cVar1 = Ustr_Compare(param_1,L"coretimer");
  if (cVar1 == '\0') {
    *param_2 = 0x15;
    return 0;
  }
  uVar2 = Encounter::vf58(param_1,param_2);
  return uVar2;
}



// 005bbad0  Guard_LockedFindHandle

/* AI guess (low): Unk_GuardedFlagCall - checks global flag, then calls FUN_004b7160 if clear
   AI guess (low): Guarded_Call_004b7160 - Checks blank-string guard, then calls unnamed helper
   AI name (med): Blank-string guard then locked handle lookup */

undefined4 Guard_LockedFindHandle(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3dbd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  cVar1 = Str_IsBlankWide(DAT_01106d90 ^ (uint)(auStack_e + -6));
  if (cVar1 == '\0') {
    uVar2 = Map_LockedFindHandle(param_1,1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}



// 005bbb90  gaia::WorldAI::vf02

void gaia::WorldAI::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  undefined4 unaff_retaddr;
  
  iVar2 = param_2;
  piVar1 = param_1;
  AI::vf02(param_1,param_2);
  if (*(int *)(iVar2 + 0xc) < 1) {
    if (*(int *)(in_ECX + 0x200) == 0) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = (int *)(*(int *)(in_ECX + 0x204) - *(int *)(in_ECX + 0x200) >> 2 & 0xffff);
    }
    (**(code **)(*piVar1 + 0x1c))(&param_1,2);
    iVar2 = *(int *)(in_ECX + 0x200);
    if (iVar2 != *(int *)(in_ECX + 0x204)) {
      do {
        Serialize_WriteRange(piVar1,unaff_retaddr);
        iVar2 = iVar2 + 4;
      } while (iVar2 != *(int *)(in_ECX + 0x204));
    }
    if (*(char *)(DAT_0126de9c + 0x20) != '\0') {
      Obj_SerializeFields(piVar1);
      iVar2 = 8;
      do {
        Obj_SerializeFields(piVar1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (DAT_012790c4 != 0) {
      *(undefined4 *)(DAT_012790c4 + 0xd8) = *(undefined4 *)(in_ECX + 4);
    }
  }
  return;
}



// 005bbca0  Container_ResetHead

/* AI guess (low): Container_ResetHead - zeroes fields and calls init helper
   AI name (med): Stores head value, zeroes count, reclaims cache */

void Container_ResetHead(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  Cache_ReclaimStaleNodes();
  return;
}



// 005bbcf0  Vector_PopBack0x24

/* AI name (med): Destroys last 0x24-byte element and shrinks vector */

void Vector_PopBack0x24(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar3 = param_2;
  while (iVar3 = iVar3 + 0x24, iVar3 != iVar1) {
    std::bad_alloc::ctor_dtor(iVar3);
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  for (puVar4 = puVar2 + -9; puVar4 != puVar2; puVar4 = puVar4 + 9) {
    (**(code **)*puVar4)(0);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x24;
  *param_1 = param_2;
  return;
}



// 005bbd50  Array_CopyRangeStride36

/* AI guess (low): Obj_CopyThreeFields - Copies three pointers with allocation
   AI name (med): Copies 0x24-stride range with construct and destroy */

void Array_CopyRangeStride36(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined4 **)(in_ECX + 8);
    puVar3 = param_2;
    if (param_3 != puVar1) {
      do {
        std::bad_alloc::ctor_dtor(param_3);
        param_3 = param_3 + 9;
        puVar3 = puVar3 + 9;
      } while (param_3 != puVar1);
    }
    puVar1 = *(undefined4 **)(in_ECX + 8);
    for (puVar2 = puVar3; puVar2 != puVar1; puVar2 = puVar2 + 9) {
      (**(code **)*puVar2)(0);
    }
    *(undefined4 **)(in_ECX + 8) = puVar3;
  }
  *param_1 = param_2;
  return;
}



// 005bbdc0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  LONG LVar6;
  undefined4 *puVar7;
  int *in_ECX;
  uint uVar8;
  undefined4 uStack_6654;
  int *piStack_6650;
  undefined4 uStack_664c;
  int local_6648;
  int local_6644;
  int local_6640;
  int local_663c;
  undefined **local_6638;
  void *pvStack_6634;
  int local_662c;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3dc16;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&uStack_6654;
  ExceptionList = &local_14;
  uVar8 = *(uint *)(DAT_012790c4 + 0x1c) & 0xffff;
  local_6648 = (&DAT_011e8cf0)[uVar8 * 2];
  local_6644 = (&DAT_011e8cf4)[uVar8 * 2];
  if (local_6644 == *(int *)(DAT_012790c4 + 0x1c)) {
    iVar4 = local_6648;
  }
  else {
    iVar4 = 0;
  }
  local_6640 = *(int *)(iVar4 + 0x80);
  local_663c = *(int *)(iVar4 + 0x84);
  if (((local_6640 != DAT_01277b08) || (local_663c != DAT_01277b0c)) && (DAT_0153b258 == 0)) {
    ctor_dtor(DAT_01106d90 ^ (int)register0x00000010 - 0x6660U);
    local_c = 0;
    piVar3 = (int *)IO_ConstructStreamAndCall(&local_6640,&local_6638,4,DAT_01279d70);
    if (0 < local_662c) {
      Stub_ReturnVoid();
      iVar4 = Stub_ReturnZero_004811c0(L"failed load or save, check spew log");
      if (iVar4 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    Queue_DrainAndRelease();
    List_RebuildFromIterator(in_ECX + 0x33);
    (**(code **)(*piVar3 + 0x1c))();
    uStack_664c = 0;
    piStack_6650 = in_ECX + 0x33;
    Cache_ReclaimStaleNodes();
    piVar3 = (int *)Cache_FindNextEntry();
    while (piVar3 != (int *)0x0) {
      Pool_ReleaseNodes();
      (**(code **)(*piVar3 + 0xdc))();
      (**(code **)(*piVar3 + 0xd4))();
      cVar2 = Str_IsBlankWide();
      if (cVar2 == '\0') {
        uStack_6654 = 0;
        local_c = CONCAT31(local_c._1_3_,1);
        piVar5 = (int *)(**(code **)(*in_ECX + 0x20))();
        if ((uStack_6654 != 0) &&
           (LVar6 = InterlockedDecrement((LONG *)(uStack_6654 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(uStack_6654 + -4,DAT_011e86d8);
        }
        uStack_6654 = *piVar5;
        if (uStack_6654 != 0) {
          InterlockedIncrement((LONG *)(uStack_6654 + -4));
        }
        SharedStr_Assign(&DAT_00f29dd8);
        puVar7 = (undefined4 *)(**(code **)(*piVar3 + 0xd4))();
        SharedStr_Assign(*puVar7);
        Obj_ReplaceRefField(piVar3,&uStack_6654);
        local_c = local_c & 0xffffff00;
        if ((uStack_6654 != 0) &&
           (LVar6 = InterlockedDecrement((LONG *)(uStack_6654 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(uStack_6654 + -4,DAT_011e86d8);
        }
      }
      piVar3 = (int *)Cache_FindNextEntry();
    }
    local_c = 0xffffffff;
    local_6638 = vftable;
    if (pvStack_6634 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6634,4,*(int *)((int)pvStack_6634 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvStack_6634 + -4,DAT_011e86d8);
    }
  }
  local_c = 0xffffffff;
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&uStack_6654);
  return;
}



// 005bc090  List_HasEntryNearby

/* AI name (med): scans list, compares distance to 900.0 */

undefined4 List_HasEntryNearby(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float10 extraout_ST0;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [16];
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  do {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    Pool_ReleaseNodes();
    uVar3 = (&DAT_011e8cf0)[(piVar1[0x18] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[0x18] & 0xffffU) * 2] != piVar1[0x18]) {
      uVar3 = 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x124))(uVar3);
    uStack_20 = *(undefined4 *)(iVar2 + 0x24);
    uStack_1c = *(undefined4 *)(iVar2 + 0x28);
    uStack_18 = *(undefined4 *)(iVar2 + 0x2c);
    if (param_1 != 0) {
      iVar2 = Handle_FindMatchingEntry(&uStack_20,0,0);
      if (iVar2 == param_1) {
        return 1;
      }
      uVar3 = Pool_PopVec3(auStack_14);
      Dist_WeightedSquared(&uStack_20,uVar3);
      if (extraout_ST0 < (float10)900.0) {
        return 1;
      }
    }
    piVar1 = (int *)Cache_FindNextEntry();
  } while( true );
}



// 005bc1c0  Iter_FindMatchingObjId

/* AI guess (low): Iter_FindMatchingObjId - iterates objects comparing computed id
   AI name (med): Iterates cache entries comparing computed object id */

undefined4 Iter_FindMatchingObjId(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    Pool_ReleaseNodes();
    uVar2 = (&DAT_011e8cf0)[(piVar1[0x18] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[0x18] & 0xffffU) * 2] != piVar1[0x18]) {
      uVar2 = 0;
    }
    iVar3 = (**(code **)(*piVar1 + 0x124))(uVar2);
    iVar3 = Handle_FindMatchingEntry(iVar3 + 0x24,0,0);
    if (iVar3 == param_1) break;
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return 1;
}



// 005bc290  Scene_FindNodeMatchingId

/* AI name (med): iterates nodes, matches id against parameter */

undefined4 Scene_FindNodeMatchingId(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  Cache_ReclaimStaleNodes();
  piVar1 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    Pool_ReleaseNodes();
    uVar2 = (&DAT_011e8cf0)[(piVar1[0x18] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[0x18] & 0xffffU) * 2] != piVar1[0x18]) {
      uVar2 = 0;
    }
    iVar3 = (**(code **)(*piVar1 + 0x124))(uVar2);
    iVar3 = Handle_FindMatchingEntry(iVar3 + 0x24,0,0);
    if (iVar3 == param_1) break;
    piVar1 = (int *)Cache_FindNextEntry();
  }
  return 1;
}



// 005bc360  Cache_ContainsEntry

/* AI name (med): walks cache list, checks for given entry */

undefined4 Cache_ContainsEntry(int param_1)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    if (iVar1 == param_1) break;
    iVar1 = Cache_FindNextEntry();
  }
  return 1;
}



// 005bc450  gaia::WorldAI::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005bc530) */

void gaia::WorldAI::ctor_dtor(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e3dcee;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 10;
  if (DAT_012790c4 != 0) {
    *(undefined4 *)(DAT_012790c4 + 0xd8) = 0;
  }
  DAT_01279d80 = 0;
  iVar1 = in_ECX[0xf0];
  if (iVar1 != 0) {
    Global_FreeBuffer();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  puVar5 = (uint *)in_ECX[0x80];
  if (puVar5 != (uint *)in_ECX[0x81]) {
    do {
      piVar4 = (int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
      if ((&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2] != *puVar5) {
        piVar4 = (int *)0x0;
      }
      (**(code **)(*piVar4 + 0x1c))(uVar3);
      puVar5 = puVar5 + 1;
    } while (puVar5 != (uint *)in_ECX[0x81]);
  }
  if (in_ECX[0x80] != in_ECX[0x81]) {
    in_ECX[0x81] = in_ECX[0x80];
  }
  local_4._0_1_ = 9;
  FUN_005cd310();
  local_4._0_1_ = 8;
  _eh_vector_destructor_iterator_(in_ECX + 0x84,0x30,8,FUN_005cd310);
  if (in_ECX[0x80] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x80],DAT_011e86d8);
  }
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x82] = 0;
  puVar6 = (undefined4 *)in_ECX[0x7a];
  local_4 = CONCAT31(local_4._1_3_,6);
  if (puVar6 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)in_ECX[0x7b];
    for (; puVar6 != puVar2; puVar6 = puVar6 + 9) {
      (**(code **)*puVar6)(0);
    }
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x7a],DAT_011e86d8);
  }
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0;
  puVar6 = (undefined4 *)in_ECX[0x74];
  local_4 = CONCAT31(local_4._1_3_,5);
  if (puVar6 == (undefined4 *)0x0) {
    in_ECX[0x74] = 0;
    in_ECX[0x75] = 0;
    in_ECX[0x76] = 0;
    local_4._0_1_ = 4;
    Node_UnlinkAndDelete();
    local_4._0_1_ = 3;
    Node_UnlinkAndDelete();
    local_4._0_1_ = 2;
    Node_UnlinkAndDelete();
    local_4._0_1_ = 1;
    Node_UnlinkAndDelete();
    local_4 = (uint)local_4._1_3_ << 8;
    Node_UnlinkAndDelete();
    local_4 = 0xffffffff;
    AI::ctor_dtor();
    ExceptionList = local_c;
    return;
  }
  puVar2 = (undefined4 *)in_ECX[0x75];
  if (puVar6 != puVar2) {
    do {
      (**(code **)*puVar6)(0);
      puVar6 = puVar6 + 9;
    } while (puVar6 != puVar2);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x74],DAT_011e86d8);
}



// 005bc6b0  gaia::WorldAI::vf5A

void gaia::WorldAI::vf5A(void)

{
  return;
}



// 005bc6c0  gaia::WorldAI::vf41

void gaia::WorldAI::vf41(void)

{
  return;
}



// 005bc6d0  gaia::WorldAI::vf1D

void gaia::WorldAI::vf1D(int param_1)

{
  short sVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  undefined1 auStackY_cc [128];
  short local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3dd18;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_cc + 0x8c);
  ExceptionList = &local_c;
  iVar3 = *(int *)(in_ECX + 0x1e8);
  sVar1 = *(short *)(param_1 + 0x10);
  if (iVar3 != *(int *)(in_ECX + 0x1ec)) {
    do {
      Class_SetHandle(0xff);
      std::bad_alloc::ctor_dtor(iVar3);
      local_4 = 0;
      if (local_14 == sVar1) {
        Vector_PopBack0x24(&param_1,iVar3);
        local_4 = 0xffffffff;
        AIMap_PositionInfo::ctor_dtor(uVar2);
        ExceptionList = local_c;
        return;
      }
      iVar3 = iVar3 + 0x24;
      local_4 = 0xffffffff;
      AIMap_PositionInfo::ctor_dtor(uVar2);
    } while (iVar3 != *(int *)(in_ECX + 0x1ec));
  }
  ExceptionList = local_c;
  return;
}



// 005bc7a0  Init_AllocSentinelCount

/* AI guess (low): Class_InitAllocAndSentinel - allocates member, zeroes count, sets -1 sentinel
   AI guess (low): Class_InitAllocAndSentinel - Allocates member, zeroes count, sets -1 sentinel
   AI name (med): Allocates member, zeroes count, sets -1 sentinel */

void Init_AllocSentinelCount(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 005bc7c0  List_InsertAfterNodeB

/* AI name (med): Allocates node, links after current, length_error check */

void List_InsertAfterNodeB(int param_1)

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



// 005bc810  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3dde9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  gaia::AI::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = gaia::WorldAI::vftable;
  uVar2 = ctor_dtor(uVar1);
  in_ECX[0x60] = uVar2;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0xffffffff;
  local_4._0_1_ = 1;
  uVar2 = ctor_dtor();
  in_ECX[100] = uVar2;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0xffffffff;
  local_4._0_1_ = 2;
  uVar2 = ctor_dtor();
  in_ECX[0x68] = uVar2;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0xffffffff;
  local_4._0_1_ = 3;
  uVar2 = ctor_dtor();
  in_ECX[0x6c] = uVar2;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0xffffffff;
  local_4._0_1_ = 4;
  uVar2 = ctor_dtor();
  in_ECX[0x70] = uVar2;
  in_ECX[0x71] = 0;
  in_ECX[0x72] = 0xffffffff;
  in_ECX[0x74] = 0;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0;
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = 0;
  in_ECX[0x82] = 0;
  local_4._0_1_ = 8;
  _eh_vector_constructor_iterator_(in_ECX + 0x84,0x30,8,Class_ZeroInit,FUN_005cd310);
  local_4._0_1_ = 9;
  Class_ZeroInit();
  local_4._0_1_ = 10;
  DAT_01279d80 = in_ECX;
  ctor_dtor(L"worldai");
  iVar3 = Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d30,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4._0_1_ = 0xb;
  uVar2 = ctor_dtor();
  in_ECX[0xf0] = uVar2;
  *(undefined1 *)(in_ECX + 0x5e) = 0;
  *(undefined1 *)((int)in_ECX + 0x179) = 0;
  local_4 = CONCAT31(local_4._1_3_,10);
  ctor_dtor(8,DAT_01279d7c);
  ctor_dtor(0x1b,DAT_01279d7c);
  ctor_dtor(0x1c,DAT_01279d7c);
  ctor_dtor(0x1d,DAT_01279d7c);
  if (DAT_012790c4 != 0) {
    *(undefined4 *)(DAT_012790c4 + 0xd8) = in_ECX[1];
  }
  ExceptionList = local_c;
  return;
}



// 005bca40  gaia::WorldAI::vf00

void gaia::WorldAI::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005bca70  gaia::WorldAI::vf19

void gaia::WorldAI::vf19(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Table_GetEntryField4(*(undefined2 *)(param_1 + 0x10));
  if (iVar2 != 0) {
    cVar1 = Tree_IsAncestorOf(DAT_01279f44);
    if (cVar1 != '\0') {
      List_InsertAfterNodeB(iVar2);
    }
  }
  return;
}



// 005bcac0  gaia::WorldAI::vf1A

void gaia::WorldAI::vf1A(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Table_GetEntryField4(*(undefined2 *)(param_1 + 0x10));
  if (iVar2 != 0) {
    cVar1 = Tree_IsAncestorOf(DAT_01279f44);
    if (cVar1 != '\0') {
      List_InsertAfterNodeB(iVar2);
    }
  }
  return;
}



// 005bcb10  gaia::WorldAI::vf1B

void gaia::WorldAI::vf1B(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Table_GetEntryField4(*(undefined2 *)(param_1 + 0x10));
  if (iVar2 != 0) {
    cVar1 = Tree_IsAncestorOf(DAT_01279f44);
    if (cVar1 != '\0') {
      List_InsertAfterNodeB(iVar2);
    }
  }
  return;
}



// 005bcb60  gaia::WorldAI::vf1C

void gaia::WorldAI::vf1C(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Table_GetEntryField4(*(undefined2 *)(param_1 + 0x10));
  if (iVar2 != 0) {
    cVar1 = Tree_IsAncestorOf(DAT_01279f44);
    if (cVar1 != '\0') {
      List_InsertAfterNodeB(iVar2);
    }
  }
  return;
}



// 005bcbb0  FUN_005bcbb0

/* AI guess (low): Unk_AllocProbeAndGet - allocation probe then returns second helper result
   AI guess (low): Unk_AllocProbeAndGet - Allocation probe then returns second helper result */

undefined4 FUN_005bcbb0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x3c8,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(DAT_01279d7c);
  return uVar2;
}



// 005bcbe0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3de34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d30,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::WorldAI");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279d7c = ctor_dtor(local_24,DAT_01279db4,10,8,0,&PTR_00f2cf30,FUN_005bcbb0,5,&DAT_010f3d34);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005bcce0  gaia::WorldAI::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void gaia::WorldAI::vf01(int *param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  LONG LVar7;
  undefined4 in_ECX;
  undefined4 uStack_663c;
  int iStack_6638;
  int local_6634;
  uint local_6630;
  undefined4 local_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  undefined4 uStack_6620;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3de7c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_663c;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x664cU;
  ExceptionList = &local_c;
  iVar5 = param_3;
  local_662c = in_ECX;
  uVar3 = Table_FindIndexBinary(param_2,DAT_01279d7c);
  AI::vf01(param_1,uVar3,iVar5);
  if (*(int *)(param_3 + 0xc) < 1) {
    local_6630 = 0;
    (**(code **)(*param_1 + 0x18))(&local_6630,2,uVar2);
    local_6634 = 0;
    if ((short)local_6630 != 0) {
      do {
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        pvStack_6624 = (void *)0x0;
        uStack_6620 = 0;
        uStack_4 = 0;
        iStack_661c = 0;
        Class_ResetFlags();
        uStack_4 = 1;
        piVar4 = (int *)Serial_CreateObjectFromClass(param_1,&ppuStack_6628,4,DAT_01279cbc);
        if (0 < iStack_661c) {
          Stub_ReturnVoid();
          iVar5 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar5 != 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
        }
        if (piVar4 == (int *)0x0) {
          uStack_663c = 0;
        }
        else {
          uStack_663c = piVar4[1];
        }
        Vec4_PushBack(&uStack_663c);
        iStack_6638 = 0;
        uStack_4 = CONCAT31(uStack_4._1_3_,2);
        std::bad_alloc::ctor_dtor(L"worldai\\");
        puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x20))();
        SharedStr_Assign(*puVar6);
        Obj_ReplaceRefField(piVar4,&iStack_6638);
        if ((iStack_6638 != 0) &&
           (LVar7 = InterlockedDecrement((LONG *)(iStack_6638 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iStack_6638 + -4,DAT_011e86d8);
        }
        uStack_4 = 0xffffffff;
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        if (pvStack_6624 != (void *)0x0) {
          iVar5 = (int)pvStack_6624 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar5,DAT_011e86d8);
        }
        local_6634 = local_6634 + 1;
      } while (local_6634 < (int)(local_6630 & 0xffff));
    }
    if (*(char *)(DAT_0126de9c + 0x20) != '\0') {
      Serialize_Fields(param_1);
      iVar5 = 8;
      do {
        Serialize_Fields(param_1);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      in_ECX = local_662c;
    }
    if (DAT_01277b18 != 0) {
      WString_Assign(L"worldai");
      uStack_4 = 3;
      Obj_ReplaceRefField(in_ECX,&uStack_663c);
      if ((uStack_663c != 0) &&
         (LVar7 = InterlockedDecrement((LONG *)(uStack_663c + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(uStack_663c + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_663c);
  return;
}



// 005bcfa0  gaia::WorldAI::vf31

void gaia::WorldAI::vf31(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  float10 fVar7;
  undefined1 auStack_1d2 [10];
  undefined1 auStack_1c8 [4];
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  float fStack_194;
  undefined4 uStack_190;
  float fStack_18c;
  float fStack_188;
  undefined4 uStack_184;
  float fStack_180;
  float fStack_17c;
  undefined4 uStack_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float fStack_168;
  undefined1 auStack_164 [4];
  undefined1 auStack_160 [4];
  int iStack_15c;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [20];
  undefined1 auStack_11c [36];
  undefined1 auStack_f8 [36];
  undefined1 auStack_d4 [36];
  undefined1 auStack_b0 [80];
  undefined1 auStack_60 [68];
  void *local_1c;
  undefined1 *puStack_18;
  int iStack_14;
  
  iStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e3dee7;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1d2 + -0xe);
  ExceptionList = &local_1c;
  if (*(char *)(in_ECX + 0x179) == '\x01') {
    if (*(char *)(in_ECX + 0x178) == '\0') {
      *(undefined1 *)(in_ECX + 0x179) = 0;
      *(undefined1 *)(in_ECX + 0x178) = 1;
    }
    else if (*(char *)(in_ECX + 0x178) == '\x01') {
      *(undefined1 *)(in_ECX + 0x178) = 0;
    }
  }
  if (*(char *)(in_ECX + 0xac) != '\0') {
    Sync_LockedCallUnderCS(uVar2);
    Connect::ParamErrorBase::ctor_dtor();
    Obj_InitTimestamped();
  }
  if (*(char *)(in_ECX + 0x178) == '\0') {
    (**(code **)(*DAT_012790c4 + 0x15c))();
    Array_CopyRangeStride36
              (auStack_164,*(undefined4 *)(in_ECX + 0x1d0),*(undefined4 *)(in_ECX + 0x1d4));
    iStack_1c4 = std::bad_alloc::ctor_dtor();
    uStack_1c0 = 0;
    uStack_1bc = 0xffffffff;
    iStack_1b8 = in_ECX + 0x18c;
    iStack_14 = 0;
    uStack_1b4 = 0;
    Cache_ReclaimStaleNodes();
    piVar3 = DAT_012790c4;
    Sync_WaitCountZero();
    uStack_1a4 = *(undefined4 *)(*(int *)(piVar3[0x55] + 8) + 0x10);
    w_InterlockedExchangeAdd();
    piVar3 = (int *)Cache_FindNextEntry();
    while (piVar3 != (int *)0x0) {
      Pool_ReleaseNodes();
      cVar1 = (**(code **)(*piVar3 + 0x9c))();
      if (cVar1 == '\0') {
        if ((short)piVar3[0x21] == 0) {
          iVar4 = (&DAT_011e8cf0)[(piVar3[0x18] & 0xffffU) * 2];
          iStack_19c = (&DAT_011e8cf4)[(piVar3[0x18] & 0xffffU) * 2];
          iStack_1a0 = iVar4;
          if (((iStack_19c == piVar3[0x18]) && (iVar4 != 0)) && ((short)piVar3[0x28] != 0)) {
            iStack_1b0 = iVar4 + 0x40;
            iVar5 = Table_GetEntryPtrByKey_005bb620();
            if ((*(float *)(iVar4 + 0x4c) < 0.2) ||
               ((((int *)piVar3[0x17] != (int *)0x0 && ((int *)piVar3[0x17] != DAT_012790c4)) ||
                (*(uint *)(iVar5 + 0xc) == (uint)DAT_01279bf4)))) {
LAB_005bd6cf:
              List_InsertAfterNodeB(piVar3);
            }
            else {
              cVar1 = Tree_IsAncestorOf(DAT_01279f54);
              if (cVar1 == '\0') {
                cVar1 = Tree_IsAncestorOf(DAT_01279f48);
                if ((((cVar1 == '\0') || (iVar4 = Table_GetEntryPtrByKey_005bb620(), iVar4 == 0)) ||
                    (*(int *)(iVar4 + 0x24) == 0)) ||
                   (fVar7 = (float10)Math_ReciprocalOrZero(), fVar7 == (float10)0))
                goto LAB_005bd6cf;
                uVar6 = 3;
                fVar7 = (float10)Math_ReciprocalOrZero();
                if ((float10)0 < fVar7) {
                  fVar7 = (float10)Math_ReciprocalOrZero();
                  if (*(float *)(DAT_01279dc0 + 0x1c) <= (float)fVar7 * 2.205) {
                    fVar7 = (float10)Math_ReciprocalOrZero();
                    if ((*(float *)(DAT_01279dc0 + 0x20) <= (float)fVar7 * 2.205) &&
                       (fVar7 = (float10)Math_ReciprocalOrZero(),
                       (float)fVar7 * 2.205 < *(float *)(DAT_01279dc0 + 0x24))) {
                      uVar6 = 6;
                    }
                  }
                  else {
                    uVar6 = 2;
                  }
                }
                std::bad_alloc::ctor_dtor(iStack_1b0,uVar6,piVar3 + 0x20,(short)piVar3[1]);
                iStack_14._0_1_ = 4;
                Vec_PushBack0x24(auStack_f8);
                iStack_14 = (uint)iStack_14._1_3_ << 8;
                AIMap_PositionInfo::ctor_dtor();
              }
              else {
                iVar4 = Table_GetEntryPtrByKey_005bb620();
                if (iVar4 != 0) {
                  if (((*(char *)(iVar4 + 0x20) != '\0') ||
                      (fVar7 = (float10)Math_ReciprocalOrZero(), fVar7 <= (float10)5.0)) ||
                     (*(char *)(*(int *)(iVar4 + 0x18) + 0xa8) == '\x06')) {
                    List_InsertAfterNodeB(piVar3);
                    iVar5 = *(int *)(iVar4 + 0x18);
                    if ((*(char *)(iVar5 + 0xa8) == '\x06') ||
                       ((*(char *)(iVar4 + 0x20) != '\0' && (10 < *(int *)(DAT_01277b7c + 0x20)))))
                    {
                      Wrap_SyncWaitCountZero();
                      iStack_14._0_1_ = 1;
                      Wrap_ForwardTwoArgs_005049e0(uStack_1a4,auStack_60);
                      (**(code **)(**(int **)(iVar5 + 0x10) + 0x18))
                                (auStack_60,0x3dcccccd,auStack_140);
                      iStack_14 = (uint)iStack_14._1_3_ << 8;
                      w_InterlockedExchangeAdd();
                      Vec3_Copy(&fStack_170,auStack_140);
                      Vec3_Copy(&fStack_194,auStack_130);
                      fStack_17c = fStack_170 - 0.7;
                      fStack_174 = fStack_168 - 0.7;
                      uStack_178 = uStack_16c;
                      fStack_188 = fStack_194 + 0.7;
                      fStack_180 = fStack_18c + 0.7;
                      uStack_184 = uStack_190;
                      uVar6 = Struct_CopyTwoVec3(&fStack_17c,&fStack_188);
                      Bounds_ComputeSphereFromBox(uVar6);
                      Bounds_ResetMinMax();
                      Event_DispatchIfListening(auStack_b0,auStack_160,0);
                      if (iStack_15c != -1) {
                        Tile_GetIndexValue(auStack_160);
                      }
                      std::bad_alloc::ctor_dtor(auStack_b0,6,piVar3 + 0x20,(short)piVar3[1]);
                      iStack_14._0_1_ = 2;
                      Vec_PushBack0x24(auStack_11c);
                      iStack_14 = (uint)iStack_14._1_3_ << 8;
                      AIMap_PositionInfo::ctor_dtor();
                    }
                  }
                  else {
                    uVar6 = 3;
                    fVar7 = (float10)Math_ReciprocalOrZero();
                    if (*(float *)(DAT_01279dc0 + 0x1c) <= (float)fVar7 * 2.205) {
                      fVar7 = (float10)Math_ReciprocalOrZero();
                      if ((*(float *)(DAT_01279dc0 + 0x20) <= (float)fVar7 * 2.205) &&
                         (fVar7 = (float10)Math_ReciprocalOrZero(),
                         (float)fVar7 * 2.205 < *(float *)(DAT_01279dc0 + 0x24))) {
                        uVar6 = 6;
                      }
                    }
                    else {
                      uVar6 = 2;
                    }
                    std::bad_alloc::ctor_dtor(iStack_1b0,uVar6,piVar3 + 0x20,(short)piVar3[1]);
                    iStack_14._0_1_ = 3;
                    Vec_PushBack0x24(auStack_d4);
                    iStack_14 = (uint)iStack_14._1_3_ << 8;
                    AIMap_PositionInfo::ctor_dtor();
                  }
                }
              }
            }
          }
          else {
            cVar1 = Tree_IsAncestorOf(DAT_01279f44);
            if ((cVar1 == '\0') ||
               ((iVar4 = Table_LookupByKeyWord2(), iVar4 != 0 &&
                (*(int *)(iVar4 + 0x68) == 0 && *(int *)(iVar4 + 0x6c) == 0)))) goto LAB_005bd6cf;
          }
        }
        else {
          iStack_198 = piVar3[1];
          piVar3 = (int *)(iStack_1c4 + 4);
          iVar4 = std::bad_alloc::ctor_dtor(iStack_1c4,*(undefined4 *)(iStack_1c4 + 4),&iStack_198);
          std::length_error::ctor_dtor(1);
          *piVar3 = iVar4;
          **(int **)(iVar4 + 4) = iVar4;
        }
      }
      piVar3 = (int *)Cache_FindNextEntry();
    }
    puStack_1ac = auStack_1c8;
    uStack_1a8 = 0;
    Cache_ReclaimStaleNodes();
    iVar4 = Cache_FindNextEntry();
    while (iVar4 != 0) {
      Pool_ReleaseNodes();
      Pool_ReleaseNodeByKey(iVar4);
      iVar4 = Cache_FindNextEntry();
    }
    AI::vf31();
    iStack_14 = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_1c;
  return;
}



// 005bd7a0  Cmp_ObjByVirtualValue

/* AI name (med): compares objects by virtual value getter, then key */

char Cmp_ObjByVirtualValue(int *param_1)

{
  char cVar1;
  int *in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  cVar1 = *(char *)((int)in_ECX + 0x492);
  if (cVar1 == *(char *)((int)param_1 + 0x492)) {
    if (in_ECX[0x11a] == param_1[0x11a]) {
      fVar2 = (float10)(**(code **)(*in_ECX + 0xc))();
      fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
      if (fVar3 < (float10)(double)fVar2) {
        return '\x01';
      }
      return '\0';
    }
    cVar1 = in_ECX[0x11a] < param_1[0x11a];
  }
  return cVar1;
}



// 005bd820  Class_SelectSubobjectByFlag

/* AI name (med): returns one of two subobject offsets by flags */

int Class_SelectSubobjectByFlag(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar2 = in_ECX + 0x110, *(char *)(in_ECX + 0x444) != '\0')) {
    iVar2 = in_ECX + 0xe0;
  }
  return iVar2;
}



// 005bd860  Getter_SelectActiveBuffer

/* AI name (med): returns one of two offsets by flag */

int Getter_SelectActiveBuffer(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar2 = in_ECX + 0x200, *(char *)(in_ECX + 0x444) != '\0')) {
    iVar2 = in_ECX + 0x170;
  }
  return iVar2;
}



// 005bda30  gaia::MoverAI::vf05

void gaia::MoverAI::vf05(void)

{
  Encounter::vf05();
  std::bad_alloc::ctor_dtor(9,DAT_01279d84);
  std::bad_alloc::ctor_dtor(0xf,DAT_01279d84);
  std::bad_alloc::ctor_dtor(0x14,DAT_01279d84);
  std::bad_alloc::ctor_dtor(0x1a,DAT_01279d84);
  std::bad_alloc::ctor_dtor(0x1e,DAT_01279d84);
  return;
}



// 005bda90  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 005bdaa0  gaia::MoverAI::vf73

int gaia::MoverAI::vf73(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x1d8) + 0x70;
}



// 005bdab0  gaia::MoverAI::vf74

int gaia::MoverAI::vf74(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x1d8) + 0x40;
}



// 005bdac0  gaia::MoverAI::vf40

void gaia::MoverAI::vf40(void)

{
  return;
}



// 005bdad0  gaia::MoverAI::vf86

void gaia::MoverAI::vf86(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x005bdadb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x14))();
  return;
}



// 005bdae0  gaia::MoverAI::vf7A

void gaia::MoverAI::vf7A(void)

{
  Obj_SetPosAndDirty();
  return;
}



// 005bdaf0  gaia::MoverAI::vf30

void gaia::MoverAI::vf30(void)

{
  char cVar1;
  int *in_ECX;
  
  Encounter::vf30();
  cVar1 = (**(code **)(*in_ECX + 0x108))();
  if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x005bdb14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[0x76] + 4))();
    return;
  }
  if ((char)in_ECX[0x2d] == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005bdb2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)in_ECX[0x76] + 4))();
  return;
}



// 005bdb30  gaia::MoverAI::vf42

uint gaia::MoverAI::vf42(void)

{
  uint uVar1;
  
  if (DAT_0127905c != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_0127905c + 0x90))();
    if ((char)uVar1 != '\0') {
      return uVar1 & 0xffffff00;
    }
  }
  uVar1 = Encounter::vf42();
  return uVar1;
}



// 005bdb60  gaia::MoverAI::vf76

int gaia::MoverAI::vf76(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x1d8) + 0x100;
}



// 005bdb70  gaia::MoverAI::vf75

int gaia::MoverAI::vf75(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x1d8) + 0x10c;
}



// 005bdb80  gaia::MoverAI::vf78

float10 gaia::MoverAI::vf78(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x1d8) + 0x2c);
}



// 005bdb90  gaia::MoverAI::vf77

float10 gaia::MoverAI::vf77(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x1d8) + 0x30);
}



// 005bdbb0  gaia::MoverAI::vf94

int gaia::MoverAI::vf94(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar2 = (**(code **)(*in_ECX + 0x24c))(1);
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*in_ECX + 0x154))();
    cVar1 = Table_CheckEntryFlag(uVar3);
    if (cVar1 != '\0') {
      return iVar2;
    }
  }
  return 0;
}



// 005bdbf0  gaia::MoverAI::vf96

int gaia::MoverAI::vf96(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar2 = (**(code **)(*in_ECX + 0x254))(1);
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*in_ECX + 0x154))();
    cVar1 = Table_CheckEntryFlag(uVar3);
    if (cVar1 != '\0') {
      return iVar2;
    }
  }
  return 0;
}



// 005bdc30  gaia::MoverAI::vf9E

float10 gaia::MoverAI::vf9E(void)

{
  return (float10)*(float *)(DAT_01279dc0 + 0x58);
}



// 005bdc40  gaia::MoverAI::vf91

void gaia::MoverAI::vf91(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if (in_ECX[0x3b] != 0) {
    cVar1 = (**(code **)(*(int *)in_ECX[0x3b] + 0xf4))();
    if (cVar1 != '\0') {
      uVar2 = Obj_GetLazyChildA();
      (**(code **)(*in_ECX + 0x1c4))(uVar2,1);
    }
  }
  if (in_ECX[0x3c] != 0) {
    cVar1 = (**(code **)(*(int *)in_ECX[0x3c] + 0xf4))();
    if (cVar1 != '\0') {
      uVar2 = Obj_GetLazyChildB();
      (**(code **)(*in_ECX + 0x1c4))(uVar2,1);
    }
  }
  return;
}



// 005bdcb0  Thunk_Table_LookupLocked

/* AI guess (low): Thunk_Unk_00585340 - Forwards to helper with zero second argument
   AI name (med): Forwards to Table_LookupLocked with zero flag */

void Thunk_Table_LookupLocked(undefined4 param_1)

{
  Table_LookupLocked(param_1,0);
  return;
}



// 005bdcd0  GetField0x1D0

/* AI name (med): Returns field at offset +0x1D0 */

undefined4 GetField0x1D0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x1d0);
}



// 005bdce0  gaia::MoverAI::vf26

void gaia::MoverAI::vf26(int param_1)

{
  Class_SetHandle(*(undefined4 *)(param_1 + 0x10));
  Obj_SetFlagFromValue(&param_1);
  return;
}



// 005bdd10  gaia::MoverAI::vf29

void gaia::MoverAI::vf29(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xec) != 0) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 0xfc))();
  }
  if (*(int *)(in_ECX + 0xf0) != 0) {
    (**(code **)(**(int **)(in_ECX + 0xf0) + 0xfc))();
  }
  return;
}



// 005bdd50  gaia::MoverAI::vf2F

void gaia::MoverAI::vf2F(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x30))();
  return;
}



// 005bdd60  gaia::MoverAI::vf55

int gaia::MoverAI::vf55(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x1d8) + 0x134;
}



// 005bdd70  Wrap_ObjSetPendingValueFlag

/* AI guess (low): Wrap_CallCleanup - single call wrapper to cleanup helper
   AI guess (low): Thunk_Unk_005f4b40 - Single call wrapper to unnamed cleanup helper
   AI name (med): Single forward to Obj_SetPendingValueFlag */

void Wrap_ObjSetPendingValueFlag(undefined4 param_1)

{
  Obj_SetPendingValueFlag(param_1);
  return;
}



// 005bdd90  gaia::MoverAI::vf17

void gaia::MoverAI::vf17(void)

{
  return;
}



// 005bdda0  gaia::MoverAI::vf56

void gaia::MoverAI::vf56(char param_1)

{
  int in_ECX;
  
  if (param_1 == '\0') {
    Counter_DecClampZero();
    Obj_ClearThreeFlags0x195();
    return;
  }
  *(undefined1 *)(*(int *)(in_ECX + 0x1d8) + 0x18) = 1;
  return;
}



// 005bddd0  gaia::MoverAI::vf63

undefined4 gaia::MoverAI::vf63(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x1d8) >> 8),
                  *(undefined1 *)(*(int *)(in_ECX + 0x1d8) + 0x16d));
}



// 005bdde0  gaia::MoverAI::vf5D

float10 gaia::MoverAI::vf5D(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1d8);
  return (float10)(*(float *)(iVar1 + 0x138) /
                  (*(float *)(iVar1 + 0x13c) - *(float *)(iVar1 + 0x140)));
}



// 005bde10  gaia::MoverAI::vf5F

float10 gaia::MoverAI::vf5F(void)

{
  int in_ECX;
  
  return (float10)(*(float *)(*(int *)(in_ECX + 0x1d8) + 0x138) -
                  *(float *)(*(int *)(in_ECX + 0x1d8) + 0x140));
}



// 005bde30  gaia::MoverAI::vf61

float10 gaia::MoverAI::vf61(void)

{
  int in_ECX;
  
  return (float10)(*(float *)(*(int *)(in_ECX + 0x1d8) + 0x13c) -
                  *(float *)(*(int *)(in_ECX + 0x1d8) + 0x140));
}



// 005bde50  gaia::MoverAI::vf62

float10 gaia::MoverAI::vf62(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1d8);
  switch(param_1) {
  case 6:
    if (*(char *)(iVar1 + 0x16e) == '\0') {
      return (float10)0.0;
    }
    return (float10)1.0;
  case 7:
    break;
  case 8:
    if (*(int *)(*(int *)(in_ECX + 0x184) + 0xc) < 2) {
      return (float10)0.0;
    }
    return (float10)1.0;
  case 9:
    if ((*(char *)(iVar1 + 0x172) == '\0') && (*(int *)(*(int *)(in_ECX + 0x184) + 8) != 4)) {
      return (float10)0.0;
    }
    return (float10)1.0;
  case 10:
    if (*(int *)(*(int *)(in_ECX + 0x184) + 8) == 5) {
      return (float10)1.0;
    }
    return (float10)0.0;
  case 0xb:
    if (*(int *)(*(int *)(in_ECX + 0x184) + 8) == 7) {
      return (float10)1.0;
    }
    return (float10)0.0;
  case 0xc:
    if (*(int *)(*(int *)(in_ECX + 0x184) + 8) == 6) {
      return (float10)1.0;
    }
    return (float10)0.0;
  default:
    return (float10)0;
  }
  if ((*(char *)(iVar1 + 0x171) == '\0') && (*(char *)(iVar1 + 0x174) == '\0')) {
    return (float10)0.0;
  }
  return (float10)1.0;
}



// 005be000  gaia::MoverAI::vf64

void gaia::MoverAI::vf64(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1d8);
  *(undefined1 *)(iVar1 + 0x193) = 1;
  *(undefined4 *)(iVar1 + 0x188) = param_1;
  return;
}



// 005be0b0  Thunk_Pool_ReleaseNodes_C

/* AI guess (low): Thunk_Unk_00480d20B - Single forwarding call to another function
   AI name (med): Forwards directly to Pool_ReleaseNodes */

void Thunk_Pool_ReleaseNodes_C(void)

{
  Pool_ReleaseNodes();
  return;
}



// 005be180  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3df19;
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



// 005be6d0  GetSingleton_01279d90

/* AI name (med): Lazy static init returns global struct address */

undefined4 * GetSingleton_01279d90(void)

{
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  return &DAT_01279d90;
}



// 005be710  Const_GetEpsilonVec3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Lazily initializes static epsilon vector, returns pointer */

undefined * Const_GetEpsilonVec3(void)

{
  if ((_DAT_01279dac & 1) == 0) {
    _DAT_01279dac = _DAT_01279dac | 1;
    _DAT_01279da0 = 0x38d1b717;
    _DAT_01279da4 = 0x38d1b717;
    _DAT_01279da8 = 0x38d1b717;
  }
  return &DAT_01279da0;
}



// 005be750  Bounds_IsWithinExtent

/* AI name (med): tests point within per-axis extents */

undefined4 Bounds_IsWithinExtent(float *param_1,float *param_2)

{
  float *in_ECX;
  
  if (ABS(in_ECX[1] - param_1[1]) <= param_2[1]) {
    if (ABS(*in_ECX - *param_1) <= *param_2) {
      if (ABS(in_ECX[2] - param_1[2]) <= param_2[2]) {
        return 1;
      }
    }
  }
  return 0;
}



// 005be850  Vec3_Distance

/* AI name (high): Euclidean distance between two 3-float points via sqrt */

float10 Vec3_Distance(float *param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt((double)(param_1[1] - param_2[1]),(double)(*param_1 - *param_2),
                           (double)(param_1[2] - param_2[2]));
  return (float10)(float)fVar1;
}



// 005be950  Actor_GetStatePtr

/* AI guess (low): Actor_GetStatePtr - Returns sub-object offset by state type
   AI name (med): Returns sub-object offset chosen by state type */

int Actor_GetStatePtr(int param_1)

{
  int in_ECX;
  
  if (((param_1 == 1) || (param_1 == 4)) || (param_1 == 3)) {
    return in_ECX + 0x9c;
  }
  return in_ECX + 0x40;
}



// 005bea60  Obj_FreeSingletonNoReturn

/* AI guess (low): Obj_FreeSingletonNoReturn - Noreturn free of global object
   AI name (med): Frees global singleton, does not return */

void Obj_FreeSingletonNoReturn(void)

{
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(DAT_01279d8c,DAT_011e86d8);
}



// 005beab0  Wrap_DestructAndFree

/* AI name (med): calls cleanup then frees object when flag bit set */

void Wrap_DestructAndFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_CleanupSubobjects();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005beae0  Threat_DestroyObject

/* AI name (high): Calls gaia::Threat destructor then optional free */

void Threat_DestroyObject(byte param_1)

{
  undefined4 in_ECX;
  
  gaia::Threat::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005beb10  gaia::MoverAI::vf7C

uint gaia::MoverAI::vf7C(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = (**(code **)(*in_ECX + 0xec))();
  if ((char)uVar1 != '\0') {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(*param_1 + 0xec))();
  if ((char)uVar1 == '\0') {
    iVar2 = (**(code **)(*param_1 + 0x1cc))();
    uStack_c = *(undefined4 *)(iVar2 + 0x24);
    uStack_8 = *(undefined4 *)(iVar2 + 0x28);
    uStack_4 = *(undefined4 *)(iVar2 + 0x2c);
    uVar1 = (**(code **)(*in_ECX + 500))(&uStack_c,param_2,param_3);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// 005bebb0  gaia::MoverAI::vf87

void gaia::MoverAI::vf87(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    uVar2 = Map_LockedFindHandle(param_1,1);
    (**(code **)(*in_ECX + 0x220))(uVar2);
  }
  return;
}



// 005bebf0  Cmp_IfaceCompareForward

/* AI guess (low): Wrap_ForwardToIface0x24 - Virtual call then forwards six args to helper
   AI guess (low): Cmp_IfaceCompare_594730 - Virtual call then forwards six args to compare helper
   AI name (med): Virtual call then forwards six args to compare helper */

void Cmp_IfaceCompareForward
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[0x76];
  iVar2 = (**(code **)(*in_ECX + 0x1cc))();
  Cmp_ContactTimeFromEvents
            (iVar2 + 0x24,param_1,*(undefined4 *)(iVar1 + 0x178),param_2,param_3,param_4,param_5,
             param_6);
  return;
}



// 005bec50  gaia::MoverAI::vf33

void gaia::MoverAI::vf33(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *in_ECX;
  code *pcVar5;
  float10 fVar6;
  
  if (in_ECX[0x2c] == 0) {
    (**(code **)(*(int *)in_ECX[0x76] + 8))();
  }
  cVar3 = (**(code **)(*in_ECX + 0xdc))();
  if (cVar3 == '\0') {
    pcVar5 = *(code **)(*(int *)in_ECX[0x76] + 0xc);
  }
  else {
    cVar3 = (**(code **)(*in_ECX + 0xdc))();
    if (cVar3 == '\0') goto LAB_005beca3;
    pcVar5 = *(code **)(*(int *)in_ECX[0x76] + 0x10);
  }
  (*pcVar5)();
LAB_005beca3:
  if ((char)in_ECX[0x67] == '\0') {
    cVar3 = (**(code **)(*in_ECX + 0xe0))();
    if (cVar3 != '\0') {
      iVar1 = *in_ECX;
      iVar2 = *DAT_01277b7c;
      uVar4 = (**(code **)(iVar1 + 0x154))();
      fVar6 = (float10)(**(code **)(iVar2 + 0x8c))(2,uVar4);
      (**(code **)(iVar1 + 400))((float)fVar6);
    }
    *(undefined1 *)(in_ECX + 0x67) = 1;
  }
  MissCineCoreAI::vf33();
  return;
}



// 005bed10  gaia::MoverAI::vf90

void gaia::MoverAI::vf90(undefined4 param_1)

{
  int iVar1;
  undefined4 in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3df4b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Mem_AllocWithTlsHeap(0x4d0,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d90,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Threat::ctor_dtor(in_ECX,param_1);
  ExceptionList = local_c;
  return;
}



// 005beda0  gaia::MoverAI::vf8F

void gaia::MoverAI::vf8F(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  int iVar1;
  undefined4 in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3df7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Mem_AllocWithTlsHeap(0x4d0,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d90,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Threat::ctor_dtor(in_ECX,param_1,param_2,param_3,param_4);
  ExceptionList = local_c;
  return;
}



// 005bee40  gaia::MoverAI::vf8E

void gaia::MoverAI::vf8E(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3dfab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Mem_AllocWithTlsHeap(0x4d0,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d90,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Threat::ctor_dtor(in_ECX,param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 005beee0  Pos_CompareWithTolerance

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Pos_CompareWithTolerance - Epsilon position compare, else computes offsets and
   calls helper
   AI name (med): Epsilon position compare, else computes offsets, queues message */

undefined4 Pos_CompareWithTolerance(float *param_1,float *param_2,char param_3,undefined1 *param_4)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0.0001;
    _DAT_01277a0c = 0.0001;
    _DAT_01277a10 = 0.0001;
  }
  local_3c = *param_2;
  if (ABS(*param_1 - local_3c) <= _DAT_01277a08) {
    if (ABS(param_1[1] - param_2[1]) <= _DAT_01277a0c) {
      if (ABS(param_1[2] - param_2[2]) <= _DAT_01277a10) {
        *param_4 = 1;
        return 0xffffffff;
      }
    }
  }
  local_34 = param_2[2];
  iVar2 = *(int *)(in_ECX + 0x1d8);
  if (param_3 == '\0') {
    fVar1 = *(float *)(iVar2 + 0x144);
  }
  else {
    fVar1 = *(float *)(iVar2 + 0x148);
  }
  local_38 = (fVar1 - *(float *)(iVar2 + 0x14c)) + param_2[1];
  Struct_CopyWithZeroTail(local_20,&local_3c);
  Struct_CopyWithZeroTail(local_30,param_1);
  uVar3 = Queue_PushMessage(DAT_01279c08,*(undefined2 *)(*(int *)(in_ECX + 0x1d8) + 0x132),local_20,
                            local_30,*(undefined2 *)(*(int *)(in_ECX + 0x1d8) + 0x130));
  return uVar3;
}



// 005bf0c0  gaia::MoverAI::vf85

void gaia::MoverAI::vf85(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3dfdb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Mem_AllocWithTlsHeap(0x1d0,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d90,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = AIEntity::ctor_dtor(in_ECX);
  *(undefined4 *)(in_ECX + 0x1d8) = uVar2;
  ExceptionList = local_c;
  return;
}



// 005bf150  gaia::MoverAI::vf7F

void gaia::MoverAI::vf7F(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e00b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Mem_AllocWithTlsHeap(0x68,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d90,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = AIStimulus::ctor_dtor(in_ECX);
  *(undefined4 *)(in_ECX + 0x180) = uVar2;
  ExceptionList = local_c;
  return;
}



// 005bf1e0  gaia::MoverAI::vf80

void gaia::MoverAI::vf80(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e03b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d90,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = AIEmotion::ctor_dtor(in_ECX);
  *(undefined4 *)(in_ECX + 0x184) = uVar2;
  ExceptionList = local_c;
  return;
}



// 005bf270  Table_LookupByKeyWord3

/* AI name (med): indexes table by low 16 bits of key */

undefined4 Table_LookupByKeyWord3(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005bf2d0  Lookup_GetHandleValue

/* AI name (med): validates handle and returns table entry value */

undefined4 Lookup_GetHandleValue(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005bf390  HandleTable_ResolveD

/* AI name (med): resolves masked handle to table entry */

undefined4 HandleTable_ResolveD(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005bf5f0  Array_FillDword

/* AI name (med): Fills dword range with one value */

void Array_FillDword(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005bf780  Sort_ThreeElementsCmp

/* AI name (med): Three-element compare-swap sort with comparator */

void Sort_ThreeElementsCmp
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = (*param_4)(*param_2,*param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  cVar2 = (*param_4)(*param_3,*param_2);
  if (cVar2 != '\0') {
    uVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = uVar1;
  }
  cVar2 = (*param_4)(*param_2,*param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  return;
}



// 005bf7e0  Array_CopyDwords

/* AI name (med): copies dword range to destination */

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



// 005bf930  Vec3_InitMaxBounds

/* AI name (med): Sets vector to float max sentinel values */

void Vec3_InitMaxBounds(void)

{
  undefined4 *in_ECX;
  
  Class_SetHandle(0xff);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[1] = DAT_01279cdc;
  in_ECX[2] = DAT_01279ce0;
  in_ECX[3] = DAT_01279ce4;
  in_ECX[5] = 0;
  *in_ECX = 0;
  return;
}



// 005bf9f0  Adept::ReceiverDataMessageOf<gaia::SoundData>::vf00

void Adept::ReceiverDataMessageOf<gaia::SoundData>::vf00(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3d90,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar1 = *(undefined4 *)(in_ECX + 8);
  uVar2 = *(undefined4 *)(in_ECX + 4);
  puVar3[3] = *(undefined4 *)(in_ECX + 0xc);
  puVar3[1] = uVar2;
  puVar3[2] = uVar1;
  *puVar3 = vftable;
  *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(in_ECX + 0x10);
  *(undefined8 *)(puVar3 + 6) = *(undefined8 *)(in_ECX + 0x18);
  *(undefined8 *)(puVar3 + 8) = *(undefined8 *)(in_ECX + 0x20);
  puVar3[10] = *(undefined4 *)(in_ECX + 0x28);
  return;
}



// 005bfa90  Bounds_InitToFloatMax

/* AI name (med): sets vector to FLT_MAX flags, clears counters */

void Bounds_InitToFloatMax(void)

{
  undefined4 *in_ECX;
  
  Class_SetHandle(0xff);
  in_ECX[6] = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *in_ECX = DAT_01279cdc;
  in_ECX[1] = DAT_01279ce0;
  in_ECX[2] = DAT_01279ce4;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  return;
}



// 005bfb10  Handle_ResolveValid

/* AI name (med): Checks table entry validity for handle */

undefined4 Handle_ResolveValid(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x10) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x10)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),(&DAT_011e8cf0)[uVar1 * 2] != 0);
  }
  return 0;
}



// 005bfb70  gaia::MoverAI::vf02

/* WARNING: Removing unreachable block (ram,0x005bfdfc) */
/* WARNING: Removing unreachable block (ram,0x005bfe0a) */

void gaia::MoverAI::vf02(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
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
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e068;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piStack_30 = param_1;
  uStack_34 = 0x5bfba8;
  AI::vf02();
  if (*(int *)(param_2 + 0xc) < 1) {
    piStack_30 = param_1;
    uStack_34 = 0x5bfbbf;
    Archive_WriteWString();
    piStack_30 = (int *)(in_ECX + 0x178);
    uStack_34 = 0x5bfbd4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_34 = 1;
    iStack_38 = in_ECX + 0x1cc;
    uStack_3c = 0x5bfbe6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3c = 0xc;
    iStack_40 = in_ECX + 0x1c0;
    uStack_44 = 0x5bfbf8;
    (**(code **)(*param_1 + 0x1c))();
    uStack_44 = 4;
    iStack_48 = in_ECX + 0x1a8;
    uStack_4c = 0x5bfc0a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_4c = 4;
    iStack_50 = in_ECX + 0x1ac;
    uStack_54 = 0x5bfc1c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_54 = 4;
    iStack_58 = in_ECX + 0x1a0;
    uStack_5c = 0x5bfc2e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_5c = 4;
    iStack_60 = in_ECX + 0x1a4;
    uStack_64 = 0x5bfc40;
    (**(code **)(*param_1 + 0x1c))();
    uStack_64 = 4;
    iStack_68 = in_ECX + 0x1b0;
    uStack_6c = 0x5bfc52;
    (**(code **)(*param_1 + 0x1c))();
    uStack_6c = 4;
    iStack_70 = in_ECX + 0x1b4;
    uStack_74 = 0x5bfc64;
    (**(code **)(*param_1 + 0x1c))();
    uStack_74 = 1;
    iStack_78 = in_ECX + 0x19d;
    uStack_7c = 0x5bfc76;
    (**(code **)(*param_1 + 0x1c))();
    iStack_80 = in_ECX + 0x1b8;
    uStack_7c = 4;
    uStack_84 = 0x5bfc88;
    (**(code **)(*param_1 + 0x1c))();
    uStack_84 = 4;
    iStack_88 = in_ECX + 0x1bc;
    uStack_8c = 0x5bfc9a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_8c = 4;
    iStack_90 = in_ECX + 0x1dc;
    uStack_94 = 0x5bfcac;
    (**(code **)(*param_1 + 0x1c))();
    uStack_94 = 4;
    iStack_98 = in_ECX + 0x1e0;
    uStack_9c = 0x5bfcbe;
    (**(code **)(*param_1 + 0x1c))();
    uStack_9c = 4;
    iStack_a0 = in_ECX + 0x1e4;
    uStack_a4 = 0x5bfcd0;
    (**(code **)(*param_1 + 0x1c))();
    uStack_a4 = 4;
    iStack_a8 = in_ECX + 0x1e8;
    uStack_ac = 0x5bfce2;
    (**(code **)(*param_1 + 0x1c))();
    uStack_ac = 4;
    iStack_b0 = in_ECX + 0x1ec;
    uStack_b4 = 0x5bfcf4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_b4 = 4;
    iStack_b8 = in_ECX + 0x1f0;
    uStack_bc = 0x5bfd06;
    (**(code **)(*param_1 + 0x1c))();
    uStack_bc = 4;
    iStack_c0 = in_ECX + 500;
    uStack_c4 = 0x5bfd18;
    (**(code **)(*param_1 + 0x1c))();
    uStack_c4 = 4;
    iStack_c8 = in_ECX + 0x1f8;
    uStack_cc = 0x5bfd2a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_cc = 4;
    iStack_d0 = in_ECX + 0x1fc;
    uStack_d4 = 0x5bfd3c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_d4 = 4;
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x200);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x204,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x208,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x210,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x214,4);
    uStack_d4 = Pool_ReleaseInactiveNodes();
    (**(code **)(*param_1 + 0x1c))(&uStack_d4,4);
    iVar5 = 0;
    if (0 < (int)param_1) {
      do {
        uStack_4 = 0;
        piStack_30 = (int *)0x5bfde9;
        piVar2 = (int *)List_GetNthValidEntry();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x20))();
        iVar1 = *piVar2;
        if (iVar1 != 0) {
          piStack_30 = (int *)0x5bfe32;
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
        piStack_30 = param_1;
        uStack_34 = 0x5bfe3d;
        Archive_WriteWString();
        uStack_4 = 0xffffffff;
        if (iVar1 != 0) {
          piStack_30 = (int *)0x5bfe5a;
          LVar3 = InterlockedDecrement((LONG *)(iVar1 + -4));
          if (LVar3 == 0) {
            piStack_30 = (int *)(iVar1 + -4);
                    /* WARNING: Subroutine does not return */
            uStack_34 = 0x5bfe71;
            Mem_FreeOrRelease();
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)param_1);
    }
    uVar4 = *(uint *)(in_ECX + 0x284) & 0xffff;
    if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(in_ECX + 0x284)) &&
       ((int *)(&DAT_011e8cf0)[uVar4 * 2] != (int *)0x0)) {
      piVar2 = (int *)(**(code **)(*(int *)(&DAT_011e8cf0)[uVar4 * 2] + 0x20))();
      if (*(int *)(in_ECX + 0x270) != 0) {
        piStack_30 = (int *)0x5bfedd;
        LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x270) + -4));
        if (LVar3 == 0) {
          piStack_30 = (int *)(*(int *)(in_ECX + 0x270) + -4);
                    /* WARNING: Subroutine does not return */
          uStack_34 = 0x5bfef7;
          Mem_FreeOrRelease();
        }
      }
      iVar5 = *piVar2;
      *(int *)(in_ECX + 0x270) = iVar5;
      if (iVar5 != 0) {
        piStack_30 = (int *)0x5bff0d;
        InterlockedIncrement((LONG *)(iVar5 + -4));
      }
    }
    piStack_30 = param_1;
    uStack_34 = 0x5bff1a;
    Archive_WriteWString();
  }
  ExceptionList = local_c;
  return;
}



// 005bff40  gaia::MoverAI::vf7D

undefined4 gaia::MoverAI::vf7D(float *param_1,float param_2,char param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *in_ECX;
  float fVar5;
  float fVar6;
  
  cVar3 = Handle_ResolveValid();
  if (cVar3 != '\0') {
    iVar4 = (**(code **)(*in_ECX + 0x1cc))();
    fVar6 = *(float *)(iVar4 + 0x28);
    fVar5 = param_1[1];
    if (param_3 != '\0') {
      fVar5 = 0.0;
      fVar6 = 0.0;
    }
    fVar1 = *param_1 - *(float *)(iVar4 + 0x24);
    fVar2 = param_1[2] - *(float *)(iVar4 + 0x2c);
    if (SQRT((fVar5 - fVar6) * (fVar5 - fVar6) + fVar1 * fVar1 + fVar2 * fVar2) < param_2) {
      return 1;
    }
  }
  return 0;
}



// 005c0020  Unit_CheckDistanceThreshold

/* AI guess (low): Unit_CheckDistanceThreshold - Compares squared distance to threshold and triggers
   AI name (med): Compares squared distance to threshold, triggers event */

undefined4 Unit_CheckDistanceThreshold(void)

{
  int iVar1;
  int in_ECX;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (0.0 < *(float *)(in_ECX + 0x224)) {
    iVar1 = *(int *)(in_ECX + 0x1d8);
    fStack_c = *(float *)(in_ECX + 0x218) - *(float *)(iVar1 + 0x124);
    fStack_8 = *(float *)(in_ECX + 0x21c) - *(float *)(iVar1 + 0x128);
    fStack_4 = *(float *)(in_ECX + 0x220) - *(float *)(iVar1 + 300);
    if (1.0 < fStack_8 * fStack_8 + fStack_c * fStack_c + fStack_4 * fStack_4) {
      Vec3_ToYawPitch(&fStack_c);
      return 1;
    }
  }
  return 0;
}



// 005c0073  Range_CheckOutside

/* AI guess (low): Range_CheckOutside - tests distance against threshold, raises event
   AI name (med): Tests distance against threshold, raises event */

undefined4 Range_CheckOutside(void)

{
  int in_ECX;
  double in_XMM0_Qa;
  float in_XMM1_Da;
  double in_XMM2_Qa;
  float in_XMM3_Da;
  undefined1 local_res0;
  float fStack00000004;
  float fStack00000008;
  
  fStack00000004 = (float)((double)in_XMM1_Da - in_XMM2_Qa);
  fStack00000008 = *(float *)(in_ECX + 0x220) - in_XMM3_Da;
  if (1.0 < fStack00000004 * fStack00000004 + (float)in_XMM0_Qa * (float)in_XMM0_Qa +
            fStack00000008 * fStack00000008) {
    Vec3_ToYawPitch(&local_res0);
    return 1;
  }
  return 0;
}



// 005c0100  IK_ComputeAngleWeight

/* AI guess (low): IK_ComputeAngleWeight - angle thresholds produce blend weight float
   AI name (med): Angle thresholds produce blend weight float */

float10 IK_ComputeAngleWeight(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int in_ECX;
  float local_30;
  undefined4 local_2c;
  undefined1 local_28 [8];
  undefined4 local_20;
  float local_1c;
  undefined4 local_14;
  float local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  float local_4;
  
  local_30 = 1.0;
  local_20 = *(undefined4 *)(*(int *)(in_ECX + 0x1d0) + 100);
  iVar1 = *(int *)(in_ECX + 0x1d8);
  local_1c = *(float *)(*(int *)(in_ECX + 0x1d0) + 0x68);
  Vec3_ToYawPitch(iVar1 + 0x100);
  if (local_10 <= 0.01) {
    local_14 = *(undefined4 *)(iVar1 + 0x154);
  }
  cVar3 = (char)param_1;
  if ((char)param_1 != '\0') {
    param_1 = local_14;
    local_2c = local_20;
    pfVar4 = (float *)Math_AngleDiffWrap(local_28,&local_2c,&param_1);
    if (2.3561945 < ABS(*pfVar4)) {
      return (float10)0.0;
    }
    param_1 = local_14;
    local_2c = local_20;
    pfVar4 = (float *)Math_AngleDiffWrap(local_28,&local_2c,&param_1);
    if (1.5707964 < ABS(*pfVar4)) goto LAB_005c0232;
  }
  if (2.0 <= local_1c) {
    if (cVar3 != '\0') {
      param_1 = local_14;
      local_2c = local_20;
      pfVar4 = (float *)Math_AngleDiffWrap(local_28,&local_2c,&param_1);
      if (0.7853982 < ABS(*pfVar4)) {
        local_30 = 0.8;
      }
    }
    return (float10)local_30;
  }
  Vec3_DistanceToNext(local_c);
  if (local_4 == 0.0) {
    if (cVar3 == '\0') {
      local_1c = local_1c / 3.0;
      fVar2 = 0.3;
    }
    else {
      fVar2 = 0.5;
      local_1c = local_1c * 0.5;
    }
    if (local_1c < fVar2) {
      local_1c = fVar2;
    }
    return (float10)local_1c;
  }
  if ((*(char *)(*(int *)(in_ECX + 0x1d0) + 0x6d) != '\0') &&
     (*(char *)(*(int *)(in_ECX + 0x1d0) + 0x6c) == '\0')) {
    return (float10)0.5;
  }
  param_1 = local_14;
  local_2c = local_8;
  pfVar4 = (float *)Math_AngleDiffWrap(local_28,&local_2c,&param_1);
  fVar2 = ABS(*pfVar4);
  if (fVar2 <= 1.5707964) {
    return (float10)((3.1415927 - fVar2) / 3.1415927);
  }
  if (fVar2 <= 2.0943952) {
    return (float10)0.6;
  }
LAB_005c0232:
  return (float10)0.3;
}



// 005c0470  Entity_CountNearbyWithin

/* AI name (med): counts list entries within squared distance */

bool Entity_CountNearbyWithin(int param_1,float param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  float10 fVar6;
  int local_18;
  int *local_14;
  
  local_14 = (int *)in_ECX[0x8b];
  local_18 = 0;
  if (local_14 != (int *)in_ECX[0x8c]) {
    do {
      if (param_3 <= local_18) break;
      iVar1 = *local_14;
      if (iVar1 != param_1) {
        uVar3 = (**(code **)(*in_ECX + 0x154))();
        cVar2 = Cache_IsEntryTypeTwo(uVar3);
        if (((cVar2 != '\0') && (*(int *)(iVar1 + 0x46c) == 2)) &&
           (cVar2 = Getter_Flag0x442(), cVar2 != '\0')) {
          if (param_1 == 0) {
            iVar4 = (**(code **)(*in_ECX + 0x1cc))();
            cVar2 = Getter_Flag0x442();
            if ((cVar2 != '\0') || (iVar5 = iVar1 + 0x110, *(char *)(iVar1 + 0x444) != '\0')) {
              iVar5 = iVar1 + 0xe0;
            }
          }
          else {
            cVar2 = Getter_Flag0x442();
            if ((cVar2 == '\0') && (*(char *)(iVar1 + 0x444) == '\0')) {
              iVar4 = iVar1 + 0x110;
            }
            else {
              iVar4 = iVar1 + 0xe0;
            }
            cVar2 = Getter_Flag0x442();
            if ((cVar2 != '\0') || (iVar5 = param_1 + 0x110, *(char *)(param_1 + 0x444) != '\0')) {
              iVar5 = param_1 + 0xe0;
            }
          }
          fVar6 = (float10)Dist_WeightedSquared(iVar5 + 0x24,iVar4 + 0x24);
          if (fVar6 < (float10)param_2 * (float10)param_2) {
            local_18 = local_18 + 1;
          }
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 != (int *)in_ECX[0x8c]);
  }
  return param_3 <= local_18;
}



// 005c05c0  Obj_CountNearbyInRadius

/* AI name (med): counts nearby objects within radius */

bool Obj_CountNearbyInRadius(int param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  int iVar8;
  int local_8;
  int *local_4;
  
  local_4 = (int *)in_ECX[0x8b];
  local_8 = 0;
  if (local_4 != (int *)in_ECX[0x8c]) {
    do {
      if (param_3 <= local_8) break;
      iVar8 = *local_4;
      if (iVar8 != param_1) {
        uVar5 = (**(code **)(*in_ECX + 0x154))();
        cVar4 = Table_CheckEntryFlag(uVar5);
        if (((cVar4 != '\0') && (*(int *)(iVar8 + 0x46c) == 1)) &&
           (cVar4 = Getter_Flag0x442(), cVar4 != '\0')) {
          if (param_1 == 0) {
            iVar6 = (**(code **)(*in_ECX + 0x1cc))();
            cVar4 = Getter_Flag0x442();
            if ((cVar4 != '\0') || (iVar7 = iVar8 + 0x110, *(char *)(iVar8 + 0x444) != '\0')) {
              iVar7 = iVar8 + 0xe0;
            }
            fVar2 = *(float *)(iVar6 + 0x24) - *(float *)(iVar7 + 0x24);
            fVar3 = *(float *)(iVar6 + 0x28) - *(float *)(iVar7 + 0x28);
            fVar1 = *(float *)(iVar6 + 0x2c);
          }
          else {
            cVar4 = Getter_Flag0x442();
            if ((cVar4 == '\0') && (*(char *)(iVar8 + 0x444) == '\0')) {
              iVar8 = iVar8 + 0x110;
            }
            else {
              iVar8 = iVar8 + 0xe0;
            }
            cVar4 = Getter_Flag0x442();
            if ((cVar4 != '\0') || (iVar7 = param_1 + 0x110, *(char *)(param_1 + 0x444) != '\0')) {
              iVar7 = param_1 + 0xe0;
            }
            fVar2 = *(float *)(iVar8 + 0x24) - *(float *)(iVar7 + 0x24);
            fVar3 = *(float *)(iVar8 + 0x28) - *(float *)(iVar7 + 0x28);
            fVar1 = *(float *)(iVar8 + 0x2c);
          }
          fVar1 = fVar1 - *(float *)(iVar7 + 0x2c);
          if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 < param_2 * param_2) {
            local_8 = local_8 + 1;
          }
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 != (int *)in_ECX[0x8c]);
  }
  return param_3 <= local_8;
}



// 005c07b0  List_CountMatching

/* AI name (med): Counts entries where virtual predicate returns true */

int List_CountMatching(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x22c);
  iVar2 = 0;
  if (puVar3 != *(undefined4 **)(in_ECX + 0x230)) {
    do {
      cVar1 = (**(code **)(*(int *)*puVar3 + 0x24))();
      if (cVar1 != '\0') {
        iVar2 = iVar2 + 1;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x230));
  }
  return iVar2;
}



// 005c07f0  List_FindReadyItem

/* AI name (med): Scans list for item in ready state */

uint List_FindReadyItem(void)

{
  uint in_EAX;
  int in_ECX;
  uint *puVar1;
  
  puVar1 = *(uint **)(in_ECX + 0x22c);
  while( true ) {
    if (puVar1 == *(uint **)(in_ECX + 0x230)) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = *puVar1;
    if (((*(char *)(in_EAX + 0x148) == '\0') && (*(int *)(in_EAX + 0x46c) != 6)) &&
       (*(int *)(in_EAX + 0x4b0) == 4)) break;
    puVar1 = puVar1 + 1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// 005c0830  Search_FirstPriorityNode

/* AI guess (low): Search_FirstPriorityNode - scans for element with priority of 3 or more
   AI name (med): Scans for element with priority three or more */

uint Search_FirstPriorityNode(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x22c);
  while( true ) {
    if (piVar1 == *(int **)(in_ECX + 0x230)) {
      return (uint)piVar1 & 0xffffff00;
    }
    if (*(int *)(*piVar1 + 0x468) < 3) break;
    piVar1 = piVar1 + 1;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}



// 005c0860  Obj_SetPtrField284

/* AI guess (low): Obj_SetRefPtr0x284 - stores pointer from node field, or zero
   AI guess (low): Obj_SetPtrField284 - Stores pointer from node field at +4, or zero
   AI name (med): Stores pointer from node field at +4, or zero */

void Obj_SetPtrField284(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x284) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x284) = *(undefined4 *)(param_1 + 4);
  return;
}



// 005c0890  Pool_ReleaseIfRegistered

/* AI guess (low): Unk_CheckThenRelease - conditional helper call then release helper
   AI name (med): Checks registration helper, then releases pool node by key */

void Pool_ReleaseIfRegistered(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = Table_FindByHandle16(param_1);
  if (cVar1 != '\0') {
    Pool_ReleaseNodeByKey(param_1);
  }
  return;
}



// 005c08c0  Class_FindNearbyPoint

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Iterates list, returns entry within 1e-4 of point */

uint Class_FindNearbyPoint(float param_1,float param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  float in_EAX;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x22c);
  piVar1 = *(int **)(in_ECX + 0x230);
  do {
    if (piVar3 == piVar1) {
      return (uint)in_EAX & 0xffffff00;
    }
    in_EAX = (float)(**(code **)(*(int *)*piVar3 + 0x24))();
    if (SUB41(in_EAX,0) != '\0') {
      iVar2 = *piVar3;
      if ((DAT_01277a14 & 1) == 0) {
        DAT_01277a14 = DAT_01277a14 | 1;
        _DAT_01277a08 = 0.0001;
        _DAT_01277a0c = 0.0001;
        _DAT_01277a10 = 0.0001;
      }
      in_EAX = ABS(*(float *)(iVar2 + 0x104) - param_1);
      if (((in_EAX <= _DAT_01277a08) && (ABS(*(float *)(iVar2 + 0x108) - param_2) <= _DAT_01277a0c))
         && (ABS(*(float *)(iVar2 + 0x10c) - param_3) <= _DAT_01277a10)) {
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
    piVar3 = piVar3 + 1;
  } while( true );
}



// 005c0a20  Registry_FindByTypeKey

/* AI name (med): Searches two vectors for object whose type key matches */

int Registry_FindByTypeKey(int param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x22c);
  if (piVar3 != *(int **)(in_ECX + 0x230)) {
    do {
      uVar2 = *(uint *)(*piVar3 + 0x1c) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(uint *)(*piVar3 + 0x1c)) {
        iVar1 = 0;
      }
      if (iVar1 == param_1) goto LAB_005c0ade;
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x230));
  }
  if ((param_2 != '\0') && (piVar3 = *(int **)(in_ECX + 0x23c), piVar3 != *(int **)(in_ECX + 0x240))
     ) {
    do {
      uVar2 = *(uint *)(*piVar3 + 0x1c) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(uint *)(*piVar3 + 0x1c)) {
        iVar1 = 0;
      }
      if (iVar1 == param_1) {
LAB_005c0ade:
        return *piVar3;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x240));
  }
  return 0;
}



// 005c0b10  gaia::MoverAI::vf92

int gaia::MoverAI::vf92(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  int *piVar3;
  
  piVar3 = (int *)in_ECX[0x8b];
  if (piVar3 != (int *)in_ECX[0x8c]) {
    do {
      if (*(int *)(*piVar3 + 0x46c) != 0) {
        uVar2 = (**(code **)(*in_ECX + 0x154))();
        cVar1 = Cache_IsEntryTypeTwo(uVar2);
        if (cVar1 != '\0') {
          return *piVar3;
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)in_ECX[0x8c]);
  }
  return 0;
}



// 005c0b70  gaia::MoverAI::vf93

int gaia::MoverAI::vf93(char param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x284) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x284)) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*piVar1 + 0x18c))(), cVar2 != '\0')) {
    iVar4 = Registry_FindByTypeKey(piVar1,0);
    return iVar4;
  }
  piVar1 = *(int **)(in_ECX + 0x22c);
  if (((piVar1 == (int *)0x0) || (*(int *)(in_ECX + 0x230) - (int)piVar1 >> 2 == 0)) ||
     ((iVar4 = *piVar1, *(int *)(iVar4 + 0x46c) == 0 ||
      ((param_1 != '\0' && (*(char *)(iVar4 + 0x492) == '\0')))))) {
    iVar4 = 0;
  }
  return iVar4;
}



// 005c0c20  gaia::MoverAI::vf95

int gaia::MoverAI::vf95(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)(&DAT_011e8cf0)[(in_ECX[0xa1] & 0xffffU) * 2];
  if ((((&DAT_011e8cf4)[(in_ECX[0xa1] & 0xffffU) * 2] == in_ECX[0xa1]) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*piVar1 + 0x18c))(), cVar2 != '\0')) {
    iVar3 = Registry_FindByTypeKey(piVar1,0);
    return iVar3;
  }
  iVar3 = (**(code **)(*in_ECX + 0x24c))(param_1);
  piVar1 = (int *)in_ECX[0x8c];
  piVar4 = (int *)in_ECX[0x8b];
  if (piVar4 != piVar1) {
    while (*(int *)(*piVar4 + 0x468) < 3) {
      cVar2 = Getter_FlagAt0x443();
      if (cVar2 != '\0') {
        return *piVar4;
      }
      piVar4 = piVar4 + 1;
      if (piVar4 == piVar1) {
        return iVar3;
      }
    }
  }
  return iVar3;
}



// 005c0cf0  gaia::MoverAI::vf69

void gaia::MoverAI::vf69(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = Registry_FindByTypeKey(param_1,0);
  if (iVar2 != 0) {
    cVar1 = Getter_Flag0x442();
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(in_ECX + 0x180) + 0x3c))(iVar2);
    }
  }
  return;
}



// 005c0d30  Obj_CheckPosThenCall

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): tolerance compare of positions, else calls helper */

undefined4
Obj_CheckPosThenCall
          (float *param_1,undefined2 *param_2,float *param_3,undefined4 param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0.0001;
    _DAT_01277a0c = 0.0001;
    _DAT_01277a10 = 0.0001;
  }
  if (ABS(*param_1 - *param_3) <= _DAT_01277a08) {
    if (ABS(param_1[1] - param_3[1]) <= _DAT_01277a0c) {
      if (ABS(param_1[2] - param_3[2]) <= _DAT_01277a10) {
        *param_5 = 1;
        return 0xffffffff;
      }
    }
  }
  iVar1 = *(int *)(in_ECX + 0x1d8);
  local_3c = (*(float *)(iVar1 + 0xf4) - *(float *)(iVar1 + 0x94)) + *param_3;
  local_38 = (*(float *)(iVar1 + 0xf8) - *(float *)(iVar1 + 0x98)) + param_3[1];
  local_34 = param_3[2] + (*(float *)(iVar1 + 0xfc) - *(float *)(iVar1 + 0x9c));
  Struct_CopyWithZeroTail(local_20,&local_3c);
  Struct_CopyWithZeroTail(local_30,param_1);
  uVar2 = Queue_PushMessage(DAT_01279c04,*(undefined2 *)(*(int *)(in_ECX + 0x1d8) + 0x132),local_20,
                            local_30,*param_2);
  return uVar2;
}



// 005c0f70  gaia::MoverAI::vf1D

void gaia::MoverAI::vf1D(int param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = Handle_ResolveValid();
  if ((cVar1 != '\0') && (*(short *)(param_1 + 0x10) == *(short *)(in_ECX[0x76] + 0x130))) {
    (**(code **)(*in_ECX + 0xd8))();
  }
  return;
}



// 005c0fb0  gaia::MoverAI::vf2D

void gaia::MoverAI::vf2D(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = Handle_ResolveValid();
  if ((((cVar1 != '\0') && (iVar2 = Handle_ResolveSelfC(), iVar2 != 0)) &&
      (iVar2 = Table_GetValueByWordKey2(), iVar2 != 0)) &&
     (cVar1 = Tree_IsAncestorOf(DAT_01279d84), cVar1 != '\0')) {
    (**(code **)(**(int **)(in_ECX + 0x180) + 0x2c))(iVar2,*(undefined4 *)(param_1 + 0x24));
  }
  return;
}



// 005c1010  gaia::MoverAI::vf22

void gaia::MoverAI::vf22(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = Handle_ResolveValid();
  if ((((cVar1 == '\0') || (iVar2 = Handle_ResolveSelfC(), iVar2 == 0)) ||
      (iVar2 = Table_GetValueByWordKey2(), iVar2 == 0)) ||
     ((cVar1 = Tree_IsAncestorOf(DAT_01279d84), cVar1 == '\0' ||
      (iVar2 = Registry_FindByTypeKey(iVar2,0), iVar2 == 0)))) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005c1075. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x180) + 0x28))();
  return;
}



// 005c1080  gaia::MoverAI::vf24

void gaia::MoverAI::vf24(int param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Handle_ResolveValid();
  if (cVar1 != '\0') {
    if ((*(float *)(in_ECX + 0x1b8) < *(float *)(param_1 + 0x10)) &&
       (*(float *)(param_1 + 0x14) <= *(float *)(in_ECX + 0x1b8))) {
      Flags_OrWithState(1,0);
    }
  }
  return;
}



// 005c10f0  gaia::MoverAI::vf25

void gaia::MoverAI::vf25(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  undefined4 uVar4;
  
  cVar1 = Handle_ResolveValid();
  iVar3 = param_1;
  if (cVar1 != '\0') {
    uVar4 = 0;
    switch(*(undefined4 *)(param_1 + 0x24)) {
    case 1:
      uVar4 = 2;
      break;
    case 2:
      uVar4 = 3;
      break;
    case 3:
      uVar4 = 6;
      break;
    case 4:
      uVar4 = 100;
    }
    uVar2 = (**(code **)(*in_ECX + 0x154))();
    cVar1 = Table_CheckEntryFlag(uVar2);
    if ((cVar1 != '\0') || (*(char *)(iVar3 + 0x28) != '\0')) {
      std::bad_alloc::ctor_dtor
                (*(undefined4 *)(iVar3 + 0x10),iVar3 + 0x14,*(undefined4 *)(iVar3 + 0x20),uVar4,
                 *(undefined1 *)(iVar3 + 0x28));
      iVar3 = (**(code **)(*in_ECX + 0x1cc))();
      cVar1 = Sphere_FindContaining(iVar3 + 0x24,3,&param_1);
      if (cVar1 != '\0') {
        *(undefined1 *)(in_ECX + 0x56) = 1;
      }
    }
  }
  return;
}



// 005c11c0  gaia::MoverAI::vf3F

void gaia::MoverAI::vf3F(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = DAT_0127926c;
  uVar1 = *param_1;
  *(undefined4 *)(DAT_0127926c + 4) = 0x11;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x005c11ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x38))();
  return;
}



// 005c11f0  Wrap_CtorCallReturnArg

/* AI guess (low): Wrap_CtorCall_005c11f0 - calls ctor helper and returns first argument
   AI guess (low): Wrap_CtorCall_005c11f0 - Calls ctor helper then returns first argument
   AI name (med): Calls ctor helper and returns first argument */

undefined4 Wrap_CtorCallReturnArg(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// 005c12a0  Obj_FreeAndResetPtrB

/* AI guess (low): Obj_DeleteOnlyB - Conditional free via FUN_00466680
   AI name (med): Frees buffer at +4 and zeroes three fields */

void Obj_FreeAndResetPtrB(void)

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



// 005c1300  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3d90,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005c1350  w_memmove_s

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



// 005c13c0  Dword_CopyRange

/* AI name (med): Copies dword range to destination */

void Dword_CopyRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}



// 005c1470  Sort_IntrosortRange

/* AI name (med): introsort partition on pointer range */

void Sort_IntrosortRange(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 2;
  if (iVar1 < 0x29) {
    Sort_ThreeElementsCmp(param_1,param_2,param_3,param_4);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 4 + param_1;
  Sort_ThreeElementsCmp(param_1,iVar1,iVar2 * 8 + param_1,param_4);
  Sort_ThreeElementsCmp(param_2 + iVar2 * -4,param_2,iVar2 * 4 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -4;
  Sort_ThreeElementsCmp(param_3 + iVar2 * -8,iVar3,param_3,param_4);
  Sort_ThreeElementsCmp(iVar1,param_2,iVar3,param_4);
  return;
}



// 005c1550  Heap_SiftUpByCompare_B

/* AI name (med): heap sift-up using comparator callback, duplicate form */

void Heap_SiftUpByCompare_B(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  int iVar2;
  
  if (param_3 < param_2) {
    do {
      iVar2 = (param_2 + -1) / 2;
      cVar1 = (*param_5)(*(undefined4 *)(param_1 + iVar2 * 4),param_4);
      if (cVar1 == '\0') break;
      *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
      param_2 = iVar2;
    } while (param_3 < iVar2);
  }
  *(undefined4 *)(param_1 + param_2 * 4) = param_4;
  return;
}



// 005c15b0  Algo_RotateElements4

/* AI name (med): Gcd-based rotation of 4-byte elements */

void Algo_RotateElements4(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 **ppuVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *local_c;
  undefined4 *local_8 [2];
  
  iVar6 = (int)param_3 - param_1 >> 2;
  iVar10 = (int)param_2 - param_1 >> 2;
  iVar8 = iVar10;
  iVar5 = iVar6;
  while (iVar2 = iVar8, iVar2 != 0) {
    iVar8 = iVar5 % iVar2;
    iVar5 = iVar2;
  }
  if ((iVar5 < iVar6) && (0 < iVar5)) {
    puVar11 = (undefined4 *)(param_1 + iVar5 * 4);
    do {
      uVar1 = *puVar11;
      if (puVar11 + iVar10 == param_3) {
        puVar7 = &param_1;
      }
      else {
        param_2 = puVar11 + iVar10;
        puVar7 = &param_2;
      }
      puVar4 = (undefined4 *)*puVar7;
      puVar7 = puVar11;
      while (puVar3 = puVar4, puVar3 != puVar11) {
        *puVar7 = *puVar3;
        iVar8 = (int)param_3 - (int)puVar3 >> 2;
        if (iVar10 < iVar8) {
          local_c = puVar3 + iVar10;
          ppuVar9 = &local_c;
        }
        else {
          ppuVar9 = local_8;
          local_8[0] = (undefined4 *)(iVar10 * 4 + iVar8 * -4 + param_1);
        }
        puVar7 = puVar3;
        puVar4 = *ppuVar9;
      }
      iVar5 = iVar5 + -1;
      puVar11 = puVar11 + -1;
      *puVar7 = uVar1;
    } while (0 < iVar5);
  }
  return;
}



// 005c1670  Mat4_SetIdentityWithTranslation

/* AI name (high): Writes identity 3x4 matrix and translation vector */

void Mat4_SetIdentityWithTranslation(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x3f800000;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0x3f800000;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0x3f800000;
  in_ECX[9] = *param_1;
  in_ECX[10] = param_1[1];
  in_ECX[0xb] = param_1[2];
  return;
}



// 005c16d0  Getter_CountDwords

/* AI name (med): returns element count */

int Getter_CountDwords(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x88) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x8c) - *(int *)(in_ECX + 0x88) >> 2;
}



// 005c16f0  gaia::MoverAI::vf89

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float gaia::MoverAI::vf89(float param_1)

{
  int iVar1;
  char cVar2;
  float fVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  int *in_ECX;
  float10 fVar8;
  undefined4 uVar9;
  undefined1 auStack_84 [4];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float afStack_74 [3];
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float afStack_50 [2];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  (**(code **)(*in_ECX + 0x1e4))(&DAT_012779f8);
  iVar1 = in_ECX[0x74];
  if ((char)in_ECX[0x73] == '\0') {
    return (float)(iVar1 + 0x60);
  }
  if ((_DAT_01279dac & 1) == 0) {
    _DAT_01279dac = _DAT_01279dac | 1;
    _DAT_01279da0 = 0.0001;
    _DAT_01279da4 = 0.0001;
    _DAT_01279da8 = 0.0001;
  }
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0.0;
    DAT_01279d94 = 0.0;
    DAT_01279d98 = 0.0;
  }
  fVar3 = ABS(*(float *)(iVar1 + 100) - DAT_01279d94);
  if (((fVar3 <= _DAT_01279da4) && (ABS(*(float *)(iVar1 + 0x60) - DAT_01279d90) <= _DAT_01279da0))
     && (ABS(*(float *)(iVar1 + 0x68) - DAT_01279d98) <= _DAT_01279da8)) {
    return fVar3;
  }
  fVar3 = (float)Actor_GetStateFlag();
  if (SUB41(fVar3,0) == '\0') {
    return fVar3;
  }
  Vec3_LookupDynamicPos(afStack_74);
  uVar4 = Vec3_GetFloatMaxStatic();
  fVar3 = (float)Vec3_IsDifferent(uVar4);
  if (SUB41(fVar3,0) == '\0') {
    return fVar3;
  }
  iVar1 = in_ECX[0x76];
  afStack_74[1] = 0.0;
  fStack_68 = *(float *)(iVar1 + 0x94);
  fStack_60 = *(float *)(iVar1 + 0x9c);
  fStack_7c = *(float *)(iVar1 + 0x154);
  fStack_78 = *(float *)(iVar1 + 0x158);
  fStack_80 = 0.0;
  fStack_44 = 1.0;
  fStack_40 = 0.0;
  fStack_3c = 0.0;
  fStack_2c = 0.0;
  fStack_28 = 0.0;
  fStack_24 = 1.0;
  fStack_1c = 0.0;
  fStack_20 = fStack_68;
  fStack_18 = fStack_60;
  Mat3_SetFromEulerAngles(&fStack_80);
  fStack_80 = (((fStack_44 * afStack_74[0] + fStack_40 * 0.0 + fStack_3c * afStack_74[2]) -
               fStack_20 * fStack_44) - fStack_1c * fStack_40) - fStack_18 * fStack_3c;
  fStack_78 = (((fStack_2c * afStack_74[0] + fStack_28 * 0.0 + fStack_24 * afStack_74[2]) -
               fStack_20 * fStack_2c) - fStack_1c * fStack_28) - fStack_18 * fStack_24;
  fStack_7c = 0.0;
  fVar8 = (float10)w__CIsqrt();
  if (0.001 <= (float)fVar8) {
    fVar3 = 1.0 / (float)fVar8;
    fStack_80 = fVar3 * fStack_80;
    fStack_7c = fVar3 * 0.0;
    fStack_78 = fVar3 * fStack_78;
  }
  else {
    fStack_80 = 0.0;
    fStack_7c = 0.0;
    fStack_78 = 1.0;
  }
  fVar8 = (float10)IK_ComputeAngleWeight(0);
  fVar3 = (float)fVar8;
  if ((*(char *)(in_ECX[0x76] + 0x17c) == '\0') &&
     (pbVar5 = (byte *)Slot_ReadSeqWithLock(auStack_84), (*pbVar5 & 1) != 0)) {
    iVar6 = Actor_GetStatePtr(*(undefined4 *)(in_ECX[0x76] + 0x178));
    iVar1 = in_ECX[0x76];
    uVar4 = *(undefined4 *)(iVar1 + 0x178);
    uVar9 = 0;
    iVar6 = iVar6 + 0x28;
    uVar7 = Vec3_LookupDynamicPos(afStack_50);
    cVar2 = Cmp_GridNeighborFromEvents(iVar1 + 0x94,uVar7,uVar4,iVar6,uVar9);
    if (cVar2 != '\0') {
      Vec3_LookupDynamicPos(afStack_50);
      fStack_5c = fStack_68 - afStack_50[0];
      uStack_58 = 0;
      fStack_54 = fStack_60 - fStack_48;
      fVar8 = (float10)Vec3_LengthSquared();
      if (fVar8 < (float10)2.0) {
        fVar3 = 0.3;
        param_1 = 1.0;
      }
    }
  }
  fVar3 = fVar3 * param_1;
  fStack_80 = fVar3 * fStack_80;
  fStack_7c = fVar3 * fStack_7c;
  fStack_78 = fVar3 * fStack_78;
  fVar3 = (float)(**(code **)(*in_ECX + 0x1e4))(&fStack_80);
  return fVar3;
}



// 005c1c90  gaia::MoverAI::vf8A

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gaia::MoverAI::vf8A(float param_1,char param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  float10 fVar4;
  float fVar5;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  (**(code **)(*in_ECX + 0x1e4))(&DAT_012779f8);
  iVar1 = in_ECX[0x74];
  fStack_50 = *(float *)(iVar1 + 0x60);
  fStack_4c = *(float *)(iVar1 + 100);
  fStack_48 = *(float *)(iVar1 + 0x68);
  if ((_DAT_01279dac & 1) == 0) {
    _DAT_01279dac = _DAT_01279dac | 1;
    _DAT_01279da0 = 0.0001;
    _DAT_01279da4 = 0.0001;
    _DAT_01279da8 = 0.0001;
  }
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0.0;
    DAT_01279d94 = 0.0;
    DAT_01279d98 = 0.0;
  }
  if (((ABS(fStack_4c - DAT_01279d94) <= _DAT_01279da4) &&
      (ABS(fStack_50 - DAT_01279d90) <= _DAT_01279da0)) &&
     (ABS(fStack_48 - DAT_01279d98) <= _DAT_01279da8)) {
    return;
  }
  if ((((char)in_ECX[0x73] != '\0') && (cVar2 = Actor_GetStateFlag(), cVar2 != '\0')) &&
     (*(int *)(in_ECX[0x74] + 0x48) != 0)) {
    Vec3_LookupDynamicPos(&fStack_74);
    uVar3 = Vec3_GetFloatMaxStatic();
    cVar2 = Vec3_IsDifferent(uVar3);
    if (cVar2 != '\0') {
      iVar1 = in_ECX[0x76];
      uStack_68 = *(undefined4 *)(iVar1 + 0x94);
      uStack_58 = *(undefined4 *)(iVar1 + 0x154);
      uStack_60 = *(undefined4 *)(iVar1 + 0x9c);
      uStack_54 = *(undefined4 *)(iVar1 + 0x158);
      uStack_64 = 0;
      uStack_5c = 0;
      Mat4_SetIdentityWithTranslation(&uStack_68);
      Mat3_SetFromEulerAngles(&uStack_5c);
      fStack_80 = (((fStack_40 * fStack_70 + fStack_44 * fStack_74 + fStack_3c * fStack_6c) -
                   fStack_20 * fStack_44) - fStack_1c * fStack_40) - fStack_18 * fStack_3c;
      fStack_78 = (((fStack_28 * fStack_70 + fStack_2c * fStack_74 + fStack_24 * fStack_6c) -
                   fStack_2c * fStack_20) - fStack_28 * fStack_1c) - fStack_24 * fStack_18;
      fStack_7c = 0.0;
      fVar4 = (float10)w__CIsqrt();
      if (0.001 <= (float)fVar4) {
        fVar5 = 1.0 / (float)fVar4;
        fStack_80 = fVar5 * fStack_80;
        fStack_7c = fVar5 * 0.0;
        fStack_78 = fVar5 * fStack_78;
      }
      else {
        fStack_80 = 0.0;
        fStack_7c = 0.0;
        fStack_78 = 1.0;
      }
      if (param_2 == '\0') {
        fVar4 = (float10)IK_ComputeAngleWeight(1);
        fVar5 = (float)fVar4;
      }
      else {
        fVar5 = 1.0;
      }
      fVar5 = fVar5 * param_1;
      fStack_80 = fVar5 * fStack_80;
      fStack_7c = fVar5 * fStack_7c;
      fStack_78 = fVar5 * fStack_78;
      (**(code **)(*in_ECX + 0x1e4))(&fStack_80);
      if (*(char *)(in_ECX[0x76] + 0x17c) == '\0') {
        Obj_SetPosAndDirty(&uStack_54);
      }
    }
  }
  return;
}



// 005c2200  Session_ProcessIfResult

/* AI guess (low): Session_ProcessIfResult - Calls helper, triggers follow-up when nonzero
   AI name (med): Calls registry lookup, triggers follow-up when nonzero */

void Session_ProcessIfResult(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Registry_FindByTypeKey(param_1,0);
  if (iVar1 != 0) {
    Body_UpdateStep();
  }
  return;
}



// 005c2220  Class_AnyEntryMatches

/* AI name (med): Iterates two entry lists, true if callback matches */

undefined1 Class_AnyEntryMatches(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x22c);
  if (iVar2 != *(int *)(in_ECX + 0x230)) {
    do {
      cVar1 = Table_IsKeyMatch(param_1);
      if (cVar1 != '\0') {
        return 1;
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 != *(int *)(in_ECX + 0x230));
  }
  iVar2 = *(int *)(in_ECX + 0x23c);
  if (iVar2 != *(int *)(in_ECX + 0x240)) {
    do {
      cVar1 = Table_IsKeyMatch(param_1);
      if (cVar1 != '\0') {
        return 1;
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 != *(int *)(in_ECX + 0x240));
  }
  return 0;
}



// 005c2290  Table_ValidateSlotMatch

/* AI guess (low): Unk_ValidateSlotMatch - Looks up table entry, compares field, calls virtual check
   AI guess (low): Unk_ValidateSlotMatch - Table lookup, compares field, calls virtual check
   AI name (med): Table lookup, field compare, then virtual validity check */

int Table_ValidateSlotMatch(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  undefined1 local_10 [4];
  uint local_c;
  short local_8;
  
  local_c = 0;
  iVar2 = Table_LookupLocked(param_1,local_10);
  if (((iVar2 == 0) && ((&DAT_011e8cf4)[(local_c & 0xffff) * 2] == local_c)) &&
     ((&DAT_011e8cf0)[(local_c & 0xffff) * 2] != 0)) {
    if (*(short *)((&DAT_011e8cf0)[(local_c & 0xffff) * 2] + 4) == local_8) {
      return 1;
    }
    uVar3 = (**(code **)(*in_ECX + 0x154))();
    cVar1 = Table_CheckEntryFlag(uVar3);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return iVar2;
}



// 005c2340  Vec_ResetAndFree

/* AI name (med): Frees storage and zeroes size fields */

void Vec_ResetAndFree(void)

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



// 005c2400  Adept::ReceiverDataMessageOf<gaia::MoverAI::HitData>::vf00

void Adept::ReceiverDataMessageOf<gaia::MoverAI::HitData>::vf00(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined **local_c [3];
  
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x2c,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3d90,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar1 = *(undefined4 *)(in_ECX + 0xc);
  uVar2 = *(undefined4 *)(in_ECX + 8);
  puVar3[1] = *(undefined4 *)(in_ECX + 4);
  puVar3[2] = uVar2;
  puVar3[3] = uVar1;
  *puVar3 = vftable;
  *(undefined8 *)(puVar3 + 4) = *(undefined8 *)(in_ECX + 0x10);
  puVar3[6] = *(undefined4 *)(in_ECX + 0x18);
  puVar3[7] = *(undefined4 *)(in_ECX + 0x1c);
  puVar3[8] = *(undefined4 *)(in_ECX + 0x20);
  puVar3[9] = *(undefined4 *)(in_ECX + 0x24);
  puVar3[10] = *(undefined4 *)(in_ECX + 0x28);
  return;
}



// 005c2600  Sort_QuickPartition

/* AI name (med): Quicksort partition step with comparator */

void Sort_QuickPartition(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puStack_4;
  
  puVar5 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1);
  Sort_IntrosortRange(param_2,puVar5,param_3 + -1,param_4);
  puStack_4 = puVar5;
  while (((param_2 < puStack_4 && (cVar3 = (*param_4)(puStack_4[-1],*puStack_4), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*puStack_4,puStack_4[-1]), cVar3 == '\0'))) {
    puStack_4 = puStack_4 + -1;
  }
  do {
    puVar5 = puVar5 + 1;
    puVar2 = puVar5;
    puVar6 = puStack_4;
    if ((param_3 <= puVar5) || (cVar3 = (*param_4)(*puVar5,*puStack_4), cVar3 != '\0')) break;
    cVar3 = (*param_4)(*puStack_4,*puVar5);
  } while (cVar3 == '\0');
joined_r0x005c2698:
  do {
    puVar4 = puStack_4;
    if (param_3 <= puVar2) {
joined_r0x005c26dc:
      for (; param_2 < puStack_4; puStack_4 = puStack_4 + -1) {
        puVar4 = puVar4 + -1;
        cVar3 = (*param_4)(*puVar4,*puVar6);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*puVar6,*puVar4);
          if (cVar3 != '\0') break;
          uVar1 = puVar6[-1];
          puVar6 = puVar6 + -1;
          *puVar6 = *puVar4;
          *puVar4 = uVar1;
        }
      }
      if (puStack_4 == param_2) {
        if (puVar2 == param_3) {
          *param_1 = puVar6;
          param_1[1] = puVar5;
          return;
        }
        if (puVar5 != puVar2) {
          uVar1 = *puVar6;
          *puVar6 = *puVar5;
          *puVar5 = uVar1;
        }
        uVar1 = *puVar6;
        *puVar6 = *puVar2;
        puVar5 = puVar5 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      else {
        puStack_4 = puStack_4 + -1;
        if (puVar2 == param_3) {
          puVar6 = puVar6 + -1;
          if (puStack_4 != puVar6) {
            uVar1 = *puStack_4;
            *puStack_4 = *puVar6;
            *puVar6 = uVar1;
          }
          puVar4 = puVar5 + -1;
          uVar1 = *puVar6;
          puVar5 = puVar5 + -1;
          *puVar6 = *puVar4;
          *puVar5 = uVar1;
        }
        else {
          uVar1 = *puVar2;
          *puVar2 = *puStack_4;
          *puStack_4 = uVar1;
          puVar2 = puVar2 + 1;
        }
      }
      goto joined_r0x005c2698;
    }
    cVar3 = (*param_4)(*puVar6,*puVar2);
    if (cVar3 == '\0') {
      cVar3 = (*param_4)(*puVar2,*puVar6);
      if (cVar3 != '\0') goto joined_r0x005c26dc;
      uVar1 = *puVar5;
      *puVar5 = *puVar2;
      puVar5 = puVar5 + 1;
      *puVar2 = uVar1;
    }
    puVar2 = puVar2 + 1;
  } while( true );
}



// 005c27b0  Thunk_Array_CopyDwords

/* AI guess (low): Wrap_ForwardBf7e0 - Forwarding call with parameters to helper
   AI name (med): Forwards three args to Array_CopyDwords */

void Thunk_Array_CopyDwords(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyDwords(param_1,param_2,param_3);
  return;
}



// 005c27e0  Heap_SiftDownWithCompare

/* AI name (med): Sift-down step of heap using comparator callback */

void Heap_SiftDownWithCompare(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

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
      cVar1 = (*param_5)(*(undefined4 *)(param_1 + iVar3 * 4),
                         *(undefined4 *)(param_1 + -4 + iVar3 * 4));
      iVar4 = iVar3;
      if (cVar1 != '\0') {
        iVar4 = iVar3 + -1;
      }
      *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
      iVar3 = iVar4 * 2 + 2;
      iVar2 = iVar4;
    } while (iVar3 < param_3);
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    iVar4 = param_3 + -1;
  }
  Heap_SiftUpByCompare_B(param_1,iVar4,param_2,param_4,param_5);
  return;
}



// 005c28b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int local_68 [3];
  undefined **local_5c [3];
  undefined **local_50 [17];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e0b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_68[1] = 0;
  local_68[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_68[2] == 0) {
    std::exception::exception((exception *)local_5c,&PTR_s_bad_allocation_010f3d90,1);
    local_5c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_5c,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"gaia::MoverAI");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_68[1] = 1;
  DAT_01279d84 = ctor_dtor(local_68,DAT_01279db4,10,0x54,0,&DAT_00f2d1b0,0,0xb,&DAT_010f3d98);
  local_4 = 0xffffffff;
  if (local_68[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_68[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_68[0] + -4,DAT_011e86d8);
    }
  }
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x2c,DAT_01279c10);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_5c,&PTR_s_bad_allocation_010f3d90,1);
    local_5c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_5c,(ThrowInfo *)&DAT_01050758);
  }
  puVar3 = (undefined8 *)Vec3_InitMaxBounds();
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *puVar2 = Adept::ReceiverDataMessageOf<gaia::SoundData>::vftable;
  *(undefined8 *)(puVar2 + 4) = *puVar3;
  *(undefined8 *)(puVar2 + 6) = puVar3[1];
  *(undefined8 *)(puVar2 + 8) = puVar3[2];
  puVar2[10] = *(undefined4 *)(puVar3 + 3);
  DAT_01279d88 = puVar2;
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x2c,DAT_01279c10);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_50,&PTR_s_bad_allocation_010f3d90,1);
    local_50[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_50,(ThrowInfo *)&DAT_01050758);
  }
  puVar3 = (undefined8 *)Bounds_InitToFloatMax();
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *puVar2 = Adept::ReceiverDataMessageOf<gaia::MoverAI::HitData>::vftable;
  *(undefined8 *)(puVar2 + 4) = *puVar3;
  puVar2[6] = *(undefined4 *)(puVar3 + 1);
  puVar2[7] = *(undefined4 *)((int)puVar3 + 0xc);
  puVar2[8] = *(undefined4 *)(puVar3 + 2);
  puVar2[9] = *(undefined4 *)((int)puVar3 + 0x14);
  puVar2[10] = *(undefined4 *)(puVar3 + 3);
  DAT_01279d8c = puVar2;
  ExceptionList = local_c;
  return;
}



// 005c2ab0  Class_ProcessDispatch

/* AI guess (low): Class_ProcessDispatch - Triple helper pattern then FUN_004e9f90
   AI name (med): Iterates cache, dispatches virtual call and helper per match */

void Class_ProcessDispatch(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *in_ECX;
  
  if (param_1 != 0) {
    Cache_ReclaimStaleNodes();
    iVar3 = Cache_FindNextEntry();
    while (iVar3 != 0) {
      Pool_ReleaseNodes();
      uVar4 = *(uint *)(iVar3 + 0x84) & 0xffff;
      piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
      if (((&DAT_011e8cf4)[uVar4 * 2] == *(int *)(iVar3 + 0x84)) && (piVar1 != (int *)0x0)) {
        uVar5 = (**(code **)(*in_ECX + 0x154))();
        (**(code **)(*piVar1 + 0x154))(uVar5);
        cVar2 = Cache_IsEntryTypeTwo(uVar5);
        iVar3 = DAT_01279278;
        if ((cVar2 != '\0') && (piVar1 != in_ECX)) {
          *(undefined2 *)(DAT_01279278 + 0x10) = *(undefined2 *)(param_1 + 0x16c);
          *(undefined4 *)(iVar3 + 4) = 0x1a;
          *(undefined4 *)(iVar3 + 8) = 0;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          (**(code **)(*piVar1 + 0x38))(iVar3);
        }
      }
      iVar3 = Cache_FindNextEntry();
    }
  }
  return;
}



// 005c2bc0  Threats_PruneInactive

/* AI name (med): removes inactive threat pointers, destroys them */

void Threats_PruneInactive(void)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *_Src;
  
  piVar2 = *(int **)(in_ECX + 0x22c);
  if (piVar2 != *(int **)(in_ECX + 0x230)) {
    do {
      iVar1 = *piVar2;
      if ((((*(int *)(iVar1 + 0x4b4) == 0) && (*(char *)(iVar1 + 0x148) == '\0')) &&
          (*(int *)(iVar1 + 0x46c) != 6)) && (*(int *)(iVar1 + 0x4c8) != 0)) {
        gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x230));
  }
  piVar2 = *(int **)(in_ECX + 0x22c);
  if (piVar2 != *(int **)(in_ECX + 0x230)) {
    _Src = piVar2 + 1;
    do {
      iVar1 = *piVar2;
      if (((*(int *)(iVar1 + 0x4b4) == 0) && (*(char *)(iVar1 + 0x148) == '\0')) &&
         (*(int *)(iVar1 + 0x46c) != 6)) {
        if (iVar1 != 0) {
          gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iVar1,DAT_011e86d8);
        }
        iVar1 = *(int *)(in_ECX + 0x230) - (int)_Src >> 2;
        if (0 < iVar1) {
          _DstSize = iVar1 * 4;
          memmove_s(piVar2,_DstSize,_Src,_DstSize);
        }
        *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x230) + -4;
      }
      else {
        piVar2 = piVar2 + 1;
        _Src = _Src + 1;
      }
    } while (piVar2 != *(int **)(in_ECX + 0x230));
  }
  return;
}



// 005c2ce0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x005c2d04) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 005c2d30  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x005c2d54) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 005c2d70  w_memmove_s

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



// 005c2de0  Vec_InsertRangeDwords

/* AI name (med): insert range with growth */

void Vec_InsertRangeDwords(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3e0d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = *(int *)(in_ECX + 4);
  uVar1 = param_3 - param_2 >> 2;
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar6 >> 2;
  }
  if (uVar1 != 0) {
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
    }
    uVar2 = uVar1;
    if (0x3fffffffU - iVar5 < uVar1) {
      uVar2 = std::length_error::ctor_dtor();
      iVar6 = extraout_ECX;
    }
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
    }
    if (uVar7 < iVar5 + uVar2) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar6 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
      }
      if (uVar7 < iVar5 + uVar2) {
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar6 >> 2;
        }
        uVar7 = iVar6 + uVar2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar7);
      local_8 = 0;
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Array_CopyDwords(param_2,param_3,uVar3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar6 = *(int *)(in_ECX + 4);
      if (iVar6 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar6 >> 2;
      }
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar6,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar5 + uVar7 * 4;
      *(uint *)(in_ECX + 8) = iVar5 + (uVar1 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar6 = *(int *)(in_ECX + 8);
    if ((uint)(iVar6 - param_1 >> 2) < uVar2) {
      w_memmove_s(param_1,iVar6,uVar2 * 4 + param_1);
      iVar6 = param_2 + (*(int *)(in_ECX + 8) - param_1 >> 2) * 4;
      local_8 = 2;
      Thunk_Array_CopyDwords(iVar6,param_3,*(int *)(in_ECX + 8));
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar2 * 4;
      Dword_CopyRange(param_2,iVar6,param_1);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar6 + uVar2 * -4;
    uVar3 = w_memmove_s(iVar5,iVar6,iVar6);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar5,iVar6);
    Dword_CopyRange(param_2,param_3,param_1);
  }
  ExceptionList = local_10;
  return;
}



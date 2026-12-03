// Ghidra decompile of Shadowrun.exe - chunk 36

// 0082bdf0  sr::Action_Sound::vf35

void __thiscall sr::Action_Sound::vf35(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_01959648;
  piVar1 = (int *)(DAT_01959648 + 4);
  Refcount_Release(*(undefined4 *)(*(int *)(DAT_01959648 + 4) + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  iVar2 = *piVar1;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(int *)iVar2 = iVar2;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



// 0082be30  Map_FindStringKeyValue

/* AI name (med): String key tree lookup, returns value offset 0x10 */

int Map_FindStringKeyValue(int *param_1)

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
  puStack_8 = &LAB_00e5cd28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Tree_LowerBoundString(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_0082be96:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0082be9b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_0082be96;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0082be9b:
    if (-1 < iVar4) goto LAB_0082bef6;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)Tree_FindInsertSlot(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_0082bef6:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 0082bfb0  List_InitSentinelC

/* AI name (med): Allocates self-linked sentinel node, zeroes counter */

void List_InitSentinelC(void)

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



// 0082bfe0  sr::Action_Sound::vf33

void __thiscall sr::Action_Sound::vf33(Action_Sound *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_10;
  int iStack_c;
  
  Adept::AIInterface::vf33();
  if (this[0x50] != (Action_Sound)0x0) {
    return;
  }
  iVar2 = Table_LookupIdValue_00442090();
  if (iVar2 == 0) {
    return;
  }
  switch(*(undefined4 *)(this + 0x58)) {
  case 1:
    iVar3 = Query_TryFirstEntry();
    if ((iVar3 == 0) || (DAT_01279030 == 0)) goto LAB_0082c1a5;
    if (*(char *)(iVar2 + 0x58) == '\0') {
code_r0x0082c055:
      uVar4 = *(undefined4 *)(this + 0x5c);
    }
    else {
      cVar1 = Str_IsBlankWide();
      if (cVar1 != '\0') goto code_r0x0082c055;
      uVar4 = *(undefined4 *)(this + 0x60);
    }
    iVar2 = Audio_PostPlayEventName(uVar4,0);
    if (iVar2 != 0) {
      cVar1 = Str_IsBlankWide();
      if (cVar1 == '\0') {
        uVar4 = func_0x0082a9f0(iVar2);
        func_0x0082bf50(this + 0x1c,uVar4);
        this[0x50] = (Action_Sound)0x1;
        return;
      }
    }
    goto LAB_0082c1a5;
  case 2:
    iVar3 = Query_TryFirstEntry();
    if ((iVar3 == 0) || (DAT_01279030 == 0)) goto LAB_0082c1a5;
    if (*(char *)(iVar2 + 0x58) == '\0') {
code_r0x0082c0d3:
      uVar4 = *(undefined4 *)(this + 0x5c);
    }
    else {
      cVar1 = Str_IsBlankWide();
      if (cVar1 != '\0') goto code_r0x0082c0d3;
      uVar4 = *(undefined4 *)(this + 0x60);
    }
    iVar2 = Audio_PostPlayEventName(uVar4,0);
    if (iVar2 != 0) {
      cVar1 = Str_IsBlankWide();
      if (cVar1 == '\0') {
        uVar4 = func_0x0082a9f0(iVar2);
        func_0x0082bf50(this + 0x1c,uVar4);
      }
      func_0x0082b950(iVar2);
      this[0x50] = (Action_Sound)0x1;
      return;
    }
    goto LAB_0082c1a5;
  case 3:
    func_0x0082b260(DAT_01959648,this + 0x1c);
    if (iStack_c == *(int *)(iStack_10 + 4)) goto LAB_0082c1a5;
    iVar2 = Table_LookupValueById();
    if (iVar2 != 0) {
      Audio_PostEventIfValid();
    }
    break;
  case 4:
    func_0x0082b260(DAT_01959648,this + 0x1c);
    if (iStack_c == *(int *)(iStack_10 + 4)) goto LAB_0082c1a5;
    iVar2 = Table_LookupValueById();
    if (iVar2 != 0) {
      Audio_PostEventIfValid();
    }
    break;
  default:
    goto LAB_0082c1a5;
  }
  func_0x0082bbc0(&iStack_10);
LAB_0082c1a5:
  this[0x50] = (Action_Sound)0x1;
  return;
}



// 0082c230  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_3c [3];
  undefined **local_30 [3];
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cd74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_3c[1] = 0;
  local_3c[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_3c[2] == 0) {
    std::exception::exception((exception *)local_30,&PTR_s_bad_allocation_01103998,1);
    local_30[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_30,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Sound");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_3c[1] = 1;
  DAT_01959644 = ctor_dtor(local_3c,DAT_01279d60,0x11,0x171,3,&DAT_01103990,&LAB_0082af10,0,0);
  local_4 = 0xffffffff;
  local_3c[1] = 0;
  if (local_3c[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_3c[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_3c[0] + -4,DAT_011e86d8);
    }
  }
  iVar2 = Mem_AllocWithTlsHeap(0x14,DAT_01942e4c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01103998,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  iVar3 = ctor_dtor();
  *(int *)(iVar2 + 4) = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(iVar2 + 4);
  *(undefined4 *)*(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar2 + 4);
  *(int *)(*(int *)(iVar2 + 4) + 8) = *(int *)(iVar2 + 4);
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  DAT_01959648 = iVar2;
  iVar2 = Mem_AllocWithTlsHeap(0x10,DAT_01942e4c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103998,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  uVar4 = ctor_dtor();
  *(undefined4 *)(iVar2 + 4) = uVar4;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
  DAT_0195964c = iVar2;
  ExceptionList = local_c;
  return;
}



// 0082c440  Global_ShutdownGroup

/* AI name (med): releases several globals and frees owned block */

void Global_ShutdownGroup(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  iVar2 = DAT_0195964c;
  if (DAT_0195964c != 0) {
    Node_UnlinkAndDelete();
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  iVar2 = DAT_01959648;
  DAT_0195964c = 0;
  if (DAT_01959648 != 0) {
    puVar1 = (undefined4 *)(DAT_01959648 + 4);
    List_EraseRangeNodes
              (local_4,**(undefined4 **)(DAT_01959648 + 4),*(undefined4 **)(DAT_01959648 + 4));
    Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
    *puVar1 = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  DAT_01959648 = 0;
  if (DAT_01959644 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959644)(1);
  }
  DAT_01959644 = (undefined4 *)0x0;
  return;
}



// 0082c510  Global_ReleaseSingleton_I

/* AI name (med): deletes global object via vtable, nulls global */

void Global_ReleaseSingleton_I(void)

{
  if (DAT_01959650 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959650)(1);
  }
  DAT_01959650 = (undefined4 *)0x0;
  return;
}



// 0082c550  sr::Action_Multiplayer::vf3A

undefined1 __thiscall sr::Action_Multiplayer::vf3A(void)

{
  return 1;
}



// 0082c560  sr::Action_Multiplayer::vf3B

void __thiscall sr::Action_Multiplayer::vf3B(void)

{
  return;
}



// 0082c620  sr::Action_Multiplayer::vf00

Action_Multiplayer * __thiscall sr::Action_Multiplayer::vf00(Action_Multiplayer *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0082c650  sr::Action_Multiplayer::vf01

void __thiscall
sr::Action_Multiplayer::vf01(Action_Multiplayer *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959650);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
  }
  return;
}



// 0082c6a0  sr::Action_Multiplayer::vf02

void __thiscall sr::Action_Multiplayer::vf02(Action_Multiplayer *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
  }
  return;
}



// 0082c6d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cdb4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011039bc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Multiplayer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959650 = ctor_dtor(local_24,DAT_01279d60,0x11,0x205,1,&DAT_01959654,&LAB_0082c5e0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0082c7d0  sr::Action_Multiplayer::vf33

void __thiscall sr::Action_Multiplayer::vf33(Action_Multiplayer *this)

{
  int iVar1;
  undefined4 uVar2;
  
  Adept::AIInterface::vf33();
  if (this[0x50] == (Action_Multiplayer)0x0) {
    iVar1 = *(int *)(this + 0x58);
    if (iVar1 == 1) {
      uVar2 = Obj_CheckStateAndDispatch();
      (**(code **)(*DAT_0127905c + 0x268))(uVar2);
    }
    else {
      if (iVar1 == 2) {
        (**(code **)(*DAT_0127905c + 0x1a0))();
        this[0x50] = (Action_Multiplayer)0x1;
        return;
      }
      if (iVar1 == 3) {
        Scene_ResetOnFlag(1);
        this[0x50] = (Action_Multiplayer)0x1;
        return;
      }
    }
    this[0x50] = (Action_Multiplayer)0x1;
  }
  return;
}



// 0082c840  Singleton_Destroy11

/* AI name (med): Calls virtual dtor on global object then nulls it */

void Singleton_Destroy11(void)

{
  if (DAT_01959658 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959658)(1);
  }
  DAT_01959658 = (undefined4 *)0x0;
  return;
}



// 0082c880  sr::Action_Device::vf3A

undefined1 __thiscall sr::Action_Device::vf3A(void)

{
  return 1;
}



// 0082c890  sr::Action_Device::vf3B

void __thiscall sr::Action_Device::vf3B(void)

{
  return;
}



// 0082c910  sr::Action_Device::vf00

Action_Device * __thiscall sr::Action_Device::vf00(Action_Device *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0082c940  sr::Action_Device::vf33

void __thiscall sr::Action_Device::vf33(Action_Device *this)

{
  int *piVar1;
  int iVar2;
  
  Adept::AIInterface::vf33();
  if (this[0x50] == (Action_Device)0x0) {
    piVar1 = (int *)Obj_CheckStateAndDispatch();
    if (this[0x58] != (Action_Device)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0xdc))(5);
      this[0x50] = (Action_Device)(iVar2 == 5);
      return;
    }
    iVar2 = (**(code **)(*piVar1 + 0xdc))(8,0);
    this[0x50] = (Action_Device)(iVar2 == 8);
  }
  return;
}



// 0082c990  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cdf4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011039e4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Device");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959658 = ctor_dtor(local_24,DAT_01279d60,0x11,0x141,1,&DAT_0195965c,&LAB_0082c8d0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0082ca90  sr::Action_Device::vf01

void __thiscall
sr::Action_Device::vf01(Action_Device *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959658);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,1);
  }
  return;
}



// 0082cae0  sr::Action_Device::vf02

void __thiscall sr::Action_Device::vf02(Action_Device *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,1);
  }
  return;
}



// 0082cb70  Stub_Noop_F

/* AI name (high): Empty function body */

void Stub_Noop_F(void)

{
  if (DAT_01959660 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959660)(1);
  }
  DAT_01959660 = (undefined4 *)0x0;
  return;
}



// 0082cbc0  sr::Action_Control::vf3A

undefined1 __thiscall sr::Action_Control::vf3A(void)

{
  return 1;
}



// 0082cbd0  sr::Action_Control::vf3B

void __thiscall sr::Action_Control::vf3B(void)

{
  return;
}



// 0082cca0  sr::Action_Control::vf00

Action_Control * __thiscall sr::Action_Control::vf00(Action_Control *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0082ccd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ce34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103a10,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Control");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959660 = ctor_dtor(local_24,DAT_01279d60,0x11,0x13f,3,&DAT_01103a08,&LAB_0082cc60,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0082cdd0  sr::Action_Control::vf01

void __thiscall
sr::Action_Control::vf01(Action_Control *this,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;
  undefined1 auStackY_a8 [128];
  int iVar3;
  
  iVar1 = param_4;
  iVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01959660);
  gaia::Action::vf01((Action *)this,param_2,uVar2,iVar3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x58,1);
      (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
      return;
    }
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    (**(code **)(*param_2 + 0x18))(&uStack00000000,4);
    (**(code **)(*param_2 + 0x18))(auStackY_a8 + 0x9c,4);
  }
  return;
}



// 0082ce70  sr::Action_Control::vf02

void __thiscall sr::Action_Control::vf02(Action_Control *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
  }
  return;
}



// 0082ceb0  sr::Action_Control::vf33

void __thiscall sr::Action_Control::vf33(Action_Control *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_3e [22];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5ce58;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Adept::AIInterface::vf33((AIInterface *)this,DAT_01106d90 ^ (uint)(auStack_3e + -10));
  if (this[0x50] == (Action_Control)0x0) {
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
        uVar4 = *(uint *)(iVar3 + 0x2e0) & 0xffff;
        piVar1 = (int *)(&g_HandleTable)[uVar4 * 2];
        if (((((&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar3 + 0x2e0)) &&
             (piVar1 != (int *)0x0)) && (cVar2 = (**(code **)(*piVar1 + 0x80))(), cVar2 != '\0')) &&
           (((&g_HandleTable_check)[(piVar1[0x47] & 0xffffU) * 2] == piVar1[0x47] &&
            ((&g_HandleTable)[(piVar1[0x47] & 0xffffU) * 2] != 0)))) {
          if (this[0x58] == (Action_Control)0x0) {
            Obj_SetFlagBit(*(undefined4 *)(this + 0x5c));
          }
          else {
            Obj_ClearBitIndex(*(undefined4 *)(this + 0x5c));
          }
        }
        iVar3 = Cache_FindNextEntry();
      } while (iVar3 != 0);
    }
    this[0x50] = (Action_Control)0x1;
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return;
}



// 0082d0c0  ReleaseGlobalObj01959664

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01959664(void)

{
  if (DAT_01959664 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959664)(1);
  }
  DAT_01959664 = (undefined4 *)0x0;
  return;
}



// 0082d0e0  sr::Action_Animation::ctor_dtor

void __thiscall sr::Action_Animation::ctor_dtor(Action_Animation *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5ce88;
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



// 0082d140  sr::Action_Animation::vf3A

undefined1 __thiscall sr::Action_Animation::vf3A(void)

{
  return 1;
}



// 0082d150  sr::Action_Animation::vf3B

void __thiscall sr::Action_Animation::vf3B(void)

{
  return;
}



// 0082d190  Obj_SetFieldsFromArgs

/* AI guess (low): Obj_SetFieldsFromArgs - Sets object fields from arguments
   AI guess (low): Obj_SetFieldsFromArgs - sets fields from args via vtable calls
   AI name (med): Sets object fields from arguments via vtable calls */

void Obj_SetFieldsFromArgs(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  int in_ECX;
  undefined1 uStack00000000;
  
  uVar1 = param_4;
  cVar2 = (**(code **)(*param_1 + 0x194))(&param_2,param_4);
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x198))
              (&uStack00000000,uVar1,*(undefined4 *)(in_ECX + 0x94),*(undefined4 *)(in_ECX + 0x98),
               *(undefined4 *)(in_ECX + 0xa4),*(undefined1 *)(in_ECX + 0x9c),
               *(undefined1 *)(in_ECX + 0x9d),*(undefined1 *)(in_ECX + 0x9e),
               *(undefined1 *)(in_ECX + 0x9f),1,*(undefined1 *)(in_ECX + 0xa0));
  }
  return;
}



// 0082d2d0  sr::Action_Animation::ctor_dtor

Action_Animation * __thiscall
sr::Action_Animation::ctor_dtor(Action_Animation *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ceb8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  gaia::Action::ctor_dtor((Action *)this,param_2);
  *(undefined ***)this = vftable;
  local_4 = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  Obj_InitFromString(uVar1);
  this[0x9d] = (Action_Animation)0x1;
  this[0x9e] = (Action_Animation)0x1;
  this[0x9f] = (Action_Animation)0x1;
  this[0xa0] = (Action_Animation)0x1;
  *(undefined4 *)(this + 0x5c) = 1;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x94) = 0xbf800000;
  *(undefined4 *)(this + 0x98) = 0xbf800000;
  this[0x9c] = (Action_Animation)0x0;
  *(undefined4 *)(this + 0xa4) = 10;
  ExceptionList = local_c;
  return this;
}



// 0082d380  sr::Action_Animation::vf00

Action_Animation * __thiscall sr::Action_Animation::vf00(Action_Animation *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0082d3b0  Dispatch_ByModeSwitch

/* AI name (med): Switch on mode 1, 3 or 4 dispatches virtual calls */

void Dispatch_ByModeSwitch(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  switch(*(undefined4 *)(in_ECX + 0x58)) {
  case 1:
    local_8 = param_2;
    local_4 = param_3;
    (**(code **)(*param_1 + 0x194))(&local_8,param_4);
    return;
  case 3:
    Obj_SetFieldsFromArgs(param_1,param_2,param_3,param_4);
    return;
  case 4:
    (**(code **)(*param_1 + 400))(*(undefined4 *)(in_ECX + 0x5c));
  }
  return;
}



// 0082d480  sr::Action_Animation::vf01

void __thiscall
sr::Action_Animation::vf01(Action_Animation *this,int *param_2,uint *param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  LONG LVar6;
  int iVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar3 = param_4;
  puVar2 = param_3;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cee8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  iVar7 = param_4;
  uVar5 = Table_FindIndexBinary(param_3,DAT_01959664);
  piVar1 = param_2;
  gaia::Action::vf01((Action *)this,param_2,uVar5,iVar7);
  if (*(int *)(iVar3 + 0xc) < 1) {
    (**(code **)(*piVar1 + 0x18))(this + 0x58,4,uVar4);
    if ((*puVar2 & 0xfff00000) < 0x300000) {
      param_2 = (int *)0x0;
      local_c = (void *)0x0;
      Stream_ReadWString(piVar1,&param_2);
      local_c = (void *)0xffffffff;
      if (param_2 != (int *)0x0) {
        LVar6 = InterlockedDecrement(param_2 + -1);
        if (LVar6 == 0) {
          Mem_FreeOrRelease(param_2 + -1,DAT_011e86d8);
        }
      }
    }
    (**(code **)(*piVar1 + 0x18))(this + 0x60,8);
    Wrap_ReleasePairReturnFirst(piVar1,this + 0x68);
    (**(code **)(*piVar1 + 0x18))(this + 0x94,4);
    (**(code **)(*piVar1 + 0x18))(this + 0x98,4);
    if (0x3fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(this + 0xa4,4);
    }
    (**(code **)(*piVar1 + 0x18))(this + 0x9c,1);
    (**(code **)(*piVar1 + 0x18))(this + 0x9d,1);
    if (0x1fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(this + 0x9e,1);
      (**(code **)(*piVar1 + 0x18))(this + 0x9f,1);
    }
    if (0x2fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(this + 0x5c,4);
    }
    if (0x4fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(this + 0xa0,1);
    }
    if ((*puVar2 & 0xfff00000) < 0x600000) {
      *(undefined4 *)(this + 0x60) = DAT_01277b08;
      *(undefined4 *)(this + 100) = DAT_01277b0c;
    }
  }
  ExceptionList = local_c;
  return;
}



// 0082d670  sr::Action_Animation::vf02

void __thiscall sr::Action_Animation::vf02(Action_Animation *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,8);
    Wrap_Call_00585c50(param_2,this + 0x68);
    (**(code **)(*param_2 + 0x1c))(this + 0x94,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x98,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xa4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x9c,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x9d,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x9e,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x9f,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xa0,1);
  }
  return;
}



// 0082d760  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cf34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103a40,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Animation");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959664 = ctor_dtor(local_24,DAT_01279d60,0x11,0x13d,6,&DAT_01103a34,&LAB_0082d450,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0082d860  sr::Action_Animation::vf33

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall sr::Action_Animation::vf33(Action_Animation *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  LONG LVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  undefined1 auStack_6752 [2];
  int local_6744;
  wchar_t *local_6740;
  int local_673c;
  undefined1 *local_6738;
  int local_6734;
  float local_6730;
  float local_672c;
  float local_6728;
  float local_6724;
  float local_6720;
  float local_671c;
  float local_6718;
  float local_6714;
  float local_6710;
  float local_670c;
  float local_6708;
  float local_6704;
  undefined4 local_66f8;
  undefined4 local_66f4;
  int local_66ec;
  float local_66e8;
  float local_66e4;
  float local_66e0 [4];
  float local_66d0;
  float local_66cc;
  float local_66c8;
  float local_66c4;
  float local_66c0;
  float local_66bc;
  float local_66b8;
  float local_66b4;
  float local_66b0;
  float local_66ac;
  float local_66a8;
  float local_66a4;
  float local_66a0;
  float local_669c;
  float local_6698;
  float local_6694;
  float local_6690;
  float local_668c;
  float local_6688;
  float local_6684;
  float local_6680;
  float local_667c;
  float local_6678;
  float local_6674;
  undefined **local_6640;
  void *local_663c;
  uint local_24;
  Action_Animation *pAStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e5cf87;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)&local_6744;
  ExceptionList = &local_1c;
  pAStack_20 = this;
  Adept::AIInterface::vf33();
  if (this[0x50] != (Action_Animation)0x0) goto LAB_0082dfc0;
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    iVar6 = Class_LazyHandleFromLookup();
    if (iVar6 == 1) {
      iVar6 = Obj_CheckStateAndDispatch();
LAB_0082df9a:
      if (iVar6 != 0) {
        local_6738 = auStack_6752 + -0xe;
        Dispatch_ByModeSwitch(iVar6);
      }
    }
    else {
      iVar6 = Class_LazyHandleFromLookup();
      if (iVar6 == 2) {
        piVar2 = (int *)Obj_CheckStateAndDispatch();
        cVar1 = (**(code **)(*piVar2 + 0x18c))();
        if (cVar1 == '\0') {
          iVar6 = Handle_ResolveSelfC();
          goto LAB_0082df9a;
        }
      }
    }
  }
  else {
    if ((*(int *)(this + 0x60) == DAT_01277b08) && (*(int *)(this + 100) == DAT_01277b0c))
    goto LAB_0082dfc0;
    Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)&local_6640);
    local_14 = 0;
    local_66ec = Resource_LoadAndPublish();
    local_6734 = 0;
    if (0 < *(int *)(local_66ec + 0x1d0)) {
      iVar6 = local_66ec + 0x40;
      do {
        local_6744 = *(int *)(iVar6 + 0xc0);
        if (local_6744 != 0) {
          InterlockedIncrement((LONG *)(local_6744 + -4));
        }
        local_14._0_1_ = 1;
        WString_ToLower();
        Str_TokenizeNthWide();
        local_14._0_1_ = 2;
        Init_ZeroFieldsAndAssign();
        uVar5 = *(uint *)(*(int *)(this + 0x54) + 0x70) & 0xffff;
        local_66f8 = (&g_HandleTable)[uVar5 * 2];
        local_66f4 = (&g_HandleTable_check)[uVar5 * 2];
        local_14._0_1_ = 3;
        piVar2 = (int *)State_GetOutputForMode();
        if ((piVar2 == (int *)0x0) || (cVar1 = Tree_IsAncestorOf(), cVar1 != '\0')) {
LAB_0082de85:
          pcVar7 = InterlockedDecrement_exref;
        }
        else {
          WStrList_FindByPrefix();
          local_14._0_1_ = 4;
          cVar1 = Str_IsBlankWide();
          if ((cVar1 == '\0') &&
             (((*(int *)(this + 0x58) == 1 || (*(int *)(this + 0x58) == 3)) &&
              (iVar3 = swscanf_s(local_6740,L"%f %f %f %f %f %f",&local_66e8,&local_66e4,local_66e0)
              , iVar3 == 6)))) {
            Mat3_SetFromEulerAngles();
            local_670c = local_66e8;
            local_6708 = local_66e4;
            local_6704 = local_66e0[0];
            Handle_ResolveSelfPtr();
            Scene_ComputeAveragePosition();
            local_66a0 = local_66c4 * local_672c + local_66d0 * local_6730 + local_66b8 * local_6728
            ;
            local_6694 = local_6720 * local_66c4 + local_6724 * local_66d0 + local_671c * local_66b8
            ;
            local_6688 = local_6714 * local_66c4 + local_6718 * local_66d0 + local_6710 * local_66b8
            ;
            local_667c = local_6708 * local_66c4 + local_670c * local_66d0 + local_6704 * local_66b8
                         + local_66ac;
            local_669c = local_66c0 * local_672c + local_66cc * local_6730 + local_66b4 * local_6728
            ;
            local_6690 = local_66c0 * local_6720 + local_66cc * local_6724 + local_66b4 * local_671c
            ;
            local_6684 = local_66c0 * local_6714 + local_66cc * local_6718 + local_66b4 * local_6710
            ;
            local_6678 = local_66c0 * local_6708 + local_66cc * local_670c + local_66b4 * local_6704
                         + local_66a8;
            local_6698 = local_66bc * local_672c + local_66c8 * local_6730 + local_66b0 * local_6728
            ;
            local_668c = local_66bc * local_6720 + local_66c8 * local_6724 + local_66b0 * local_671c
            ;
            local_6680 = local_66bc * local_6714 + local_66c8 * local_6718 + local_66b0 * local_6710
            ;
            local_6674 = local_66bc * local_6708 + local_66c8 * local_670c + local_66b0 * local_6704
                         + local_66a4;
            (**(code **)(*piVar2 + 0x94))();
          }
          local_6738 = auStack_6752 + -0xe;
          Dispatch_ByModeSwitch(piVar2);
          pcVar7 = InterlockedDecrement_exref;
          if (local_6740 == (wchar_t *)0x0) goto LAB_0082de85;
          LVar4 = InterlockedDecrement((LONG *)(local_6740 + -2));
          if (LVar4 == 0) {
            Mem_FreeOrRelease();
          }
        }
        local_14 = CONCAT31(local_14._1_3_,2);
        StrRef_ReleasePair();
        if ((local_673c != 0) && (iVar3 = (*pcVar7)(), iVar3 == 0)) {
          Mem_FreeOrRelease();
        }
        if ((local_6744 != 0) && (iVar3 = (*pcVar7)(), iVar3 == 0)) {
          Mem_FreeOrRelease();
        }
        local_6734 = local_6734 + 1;
        iVar6 = iVar6 + 200;
      } while (local_6734 < *(int *)(local_66ec + 0x1d0));
    }
    local_14 = 0xffffffff;
    local_6640 = Connect::ParamErrorBase::vftable;
    if (local_663c != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_663c,4,*(int *)((int)local_663c + -4),StrBuf_Release);
      Mem_FreeOrRelease();
    }
  }
  this[0x50] = (Action_Animation)0x1;
LAB_0082dfc0:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)&local_6744);
  return;
}



// 0082e040  Singleton_ReleaseDAT_01959668

/* AI name (med): releases global DAT_01959668 via vtable */

void Singleton_ReleaseDAT_01959668(void)

{
  if (DAT_01959668 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959668)(1);
  }
  DAT_01959668 = (undefined4 *)0x0;
  return;
}



// 0082e0c0  sr::Action_Camera::ctor_dtor

Action_Camera * __thiscall sr::Action_Camera::ctor_dtor(Action_Camera *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5cfde;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  gaia::Action::ctor_dtor((Action *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x5c) = 0;
  local_4 = 1;
  Obj_InitFromString(uVar1);
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined4 *)(this + 0x58) = 0;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = DAT_01277b08;
  *(undefined4 *)(this + 0x94) = DAT_01277b0c;
  this[0x9c] = (Action_Camera)0x0;
  this[0x9d] = (Action_Camera)0x0;
  this[0x9e] = (Action_Camera)0x0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0x42aa0000;
  ExceptionList = local_c;
  return this;
}



// 0082e1a0  sr::Action_Camera::vf3A

undefined1 __thiscall sr::Action_Camera::vf3A(void)

{
  return 1;
}



// 0082e1b0  sr::Action_Camera::vf3B

void __thiscall sr::Action_Camera::vf3B(void)

{
  return;
}



// 0082e1c0  sr::Action_Camera::ctor_dtor

void __thiscall sr::Action_Camera::ctor_dtor(Action_Camera *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5d01e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 2;
  if (*(int **)(this + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x98) + 0x1c))(uVar1);
  }
  *(undefined4 *)(this + 0x98) = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  StrRef_ReleasePair();
  if (*(int *)(this + 0x5c) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x5c) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x5c) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  gaia::Action::ctor_dtor((Action *)this);
  ExceptionList = local_c;
  return;
}



// 0082e270  sr::Action_Camera::vf01

void __thiscall sr::Action_Camera::vf01(Action_Camera *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959668);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    Stream_ReadWString(param_2,this + 0x5c);
    Wrap_ReleasePairReturnFirst(param_2,this + 0x60);
    (**(code **)(*param_2 + 0x18))(this + 0x8c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x90,8);
    (**(code **)(*param_2 + 0x18))(this + 0x9c,1);
    (**(code **)(*param_2 + 0x18))(this + 0x9d,1);
    (**(code **)(*param_2 + 0x18))(this + 0x9e,1);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0xa0,4);
    }
  }
  return;
}



// 0082e350  sr::Action_Camera::vf02

void __thiscall sr::Action_Camera::vf02(Action_Camera *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    Archive_WriteWString(param_2,this + 0x5c);
    Wrap_Call_00585c50(param_2,this + 0x60);
    (**(code **)(*param_2 + 0x1c))(this + 0x8c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x90,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x9c,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x9d,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x9e,1);
    (**(code **)(*param_2 + 0x1c))(this + 0xa0,4);
  }
  return;
}



// 0082e440  sr::Action_Camera::vf00

Action_Camera * __thiscall sr::Action_Camera::vf00(Action_Camera *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0082e470  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d064;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103a6c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Camera");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959668 = ctor_dtor(local_24,DAT_01279d60,0x11,0x12f,2,&DAT_01103a68,&LAB_0082e410,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0082e570  sr::Action_Camera::vf33

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall sr::Action_Camera::vf33(Action_Camera *this)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_6724;
  undefined4 uStack_6720;
  undefined4 uStack_671c;
  undefined4 uStack_6718;
  undefined4 uStack_6714;
  undefined4 uStack_6710;
  undefined4 uStack_670c;
  Resource local_6708 [56];
  undefined1 auStack_66d0 [48];
  undefined1 auStack_66a0 [48];
  undefined1 auStack_6670 [48];
  ParamErrorBase local_6640 [26140];
  uint local_24;
  Action_Camera *pAStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e5d096;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)&local_6724;
  ExceptionList = &local_1c;
  pAStack_20 = this;
  Adept::AIInterface::vf33((AIInterface *)this,DAT_01106d90 ^ (uint)(local_6708 + -0x28));
  if (this[0x50] != (Action_Camera)0x0) goto LAB_0082e846;
  if (((*(int *)(this + 0x90) != DAT_01277b08) || (*(int *)(this + 0x94) != DAT_01277b0c)) &&
     (*(int *)(this + 0x98) == 0)) {
    Connect::ParamErrorBase::ctor_dtor(local_6640);
    local_14 = 0;
    IO::Resource::ctor_dtor(local_6708,this + 0x90,1,1);
    local_14._0_1_ = 1;
    uVar1 = Serial_CreateObjectFromClass(local_6708,local_6640,4,DAT_01959e08);
    *(undefined4 *)(this + 0x98) = uVar1;
    local_14 = (uint)local_14._1_3_ << 8;
    IO::Stream::ctor_dtor((Stream *)local_6708);
    local_14 = 0xffffffff;
    Connect::ParamErrorBase::ctor_dtor(local_6640);
  }
  local_6724 = Registry_GetValueByKeyA();
  uVar1 = Cache_GetOrCreateLargeObject(this + 0x5c);
  switch(*(undefined4 *)(this + 0x58)) {
  case 0:
    this[0x50] = (Action_Camera)0x1;
    break;
  case 1:
    uVar1 = Handle_ResolveSelfPtr();
    uVar1 = Scene_ComputeAveragePosition(auStack_66d0,uVar1);
    Wrap_CopyBoundsAndInit(uVar1);
    this[0x50] = (Action_Camera)0x1;
    break;
  case 2:
    Obj_InitFromRefAndFlags(*(undefined4 *)(this + 0x98),this[0x9d],this[0x9e]);
    this[0x50] = (Action_Camera)0x1;
    break;
  case 3:
    uVar4 = 1;
    uVar1 = Handle_ResolveSelfPtr(1);
    piVar2 = (int *)Lookup_ResolveWithFilter(uVar1,uVar4);
    iVar3 = (**(code **)(*piVar2 + 0x124))(0);
    goto LAB_0082e715;
  case 4:
    uVar1 = Handle_ResolveSelfPtr();
    iVar3 = Scene_ComputeAveragePosition(auStack_66a0,uVar1);
LAB_0082e715:
    uStack_6720 = *(undefined4 *)(iVar3 + 0x24);
    uStack_671c = *(undefined4 *)(iVar3 + 0x28);
    uStack_6718 = *(undefined4 *)(iVar3 + 0x2c);
    Obj_SetModeCodeAndApply
              (&uStack_6720,*(undefined4 *)(this + 0x8c),-(this[0x9c] != (Action_Camera)0x0) & 2);
    this[0x50] = (Action_Camera)0x1;
    break;
  case 5:
    uVar4 = 1;
    uVar1 = Handle_ResolveSelfPtr(1);
    uVar1 = Lookup_ResolveWithFilter(uVar1,uVar4);
    Obj_SetDetachedRef(uVar1);
    this[0x50] = (Action_Camera)0x1;
    break;
  case 6:
    uVar1 = Handle_ResolveSelfPtr();
    iVar3 = Scene_ComputeAveragePosition(auStack_6670,uVar1);
    uStack_6714 = *(undefined4 *)(iVar3 + 0x24);
    uStack_6710 = *(undefined4 *)(iVar3 + 0x28);
    uStack_670c = *(undefined4 *)(iVar3 + 0x2c);
    Map_InputTypeToCode(&uStack_6714,*(undefined4 *)(this + 0x8c),
                        -(this[0x9c] != (Action_Camera)0x0) & 2);
    this[0x50] = (Action_Camera)0x1;
    break;
  case 7:
    Set_EntityGroupState(uVar1);
    this[0x50] = (Action_Camera)0x1;
    break;
  case 8:
    Obj_ResetFlagsForList();
    break;
  case 9:
    Camera_SetModeFromType(*(undefined4 *)(this + 0xa0),0,2);
  }
LAB_0082e846:
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)&local_6724);
  return;
}



// 0082e910  Global_ReleaseSingletonE

/* AI name (med): releases global object via vtable and clears */

void Global_ReleaseSingletonE(void)

{
  if (DAT_0195966c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195966c)(1);
  }
  DAT_0195966c = (undefined4 *)0x0;
  return;
}



// 0082e930  sr::Action_Cinema::ctor_dtor

Action_Cinema * __thiscall sr::Action_Cinema::ctor_dtor(Action_Cinema *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d0d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  gaia::Action::ctor_dtor((Action *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  this[0x8c] = (Action_Cinema)0x0;
  ExceptionList = local_c;
  return this;
}



// 0082e9b0  sr::Action_Cinema::vf3A

undefined1 __thiscall sr::Action_Cinema::vf3A(void)

{
  return 1;
}



// 0082e9c0  sr::Action_Cinema::vf3B

void __thiscall sr::Action_Cinema::vf3B(void)

{
  return;
}



// 0082e9d0  sr::Action_Cinema::ctor_dtor

void __thiscall sr::Action_Cinema::ctor_dtor(Action_Cinema *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5d108;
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



// 0082eac0  sr::Action_Cinema::vf00

Action_Cinema * __thiscall sr::Action_Cinema::vf00(Action_Cinema *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0082eaf0  State_TryReleaseFlag

/* AI guess (low): State_TryReleaseFlag - Toggles state flag, checks count before clearing
   AI name (med): toggles flag, clears when count drained */

void State_TryReleaseFlag(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x8c) == '\0') {
    *(undefined1 *)(in_ECX + 0x8c) = 1;
    Queue_DrainAndCallVirt();
    return;
  }
  iVar1 = Pool_ReleaseInactiveNodes();
  if (iVar1 == 0) {
    *(undefined1 *)(in_ECX + 0x8c) = 0;
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// 0082eb30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d154;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103a94,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Cinema");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195966c = ctor_dtor(local_24,DAT_01279d60,0x11,0x10f,2,&DAT_01103a90,&LAB_0082ea90,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0082ec30  sr::Action_Cinema::vf01

void __thiscall sr::Action_Cinema::vf01(Action_Cinema *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195966c);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x84,4);
    Stream_ReadWStringTemp(param_2,this + 0x58);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x88,4);
    }
  }
  return;
}



// 0082ecb0  sr::Action_Cinema::vf02

void __thiscall sr::Action_Cinema::vf02(Action_Cinema *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x84,4);
    Wrap_ArchiveWriteWString(param_2,this + 0x58);
    (**(code **)(*param_2 + 0x1c))(this + 0x88,4);
  }
  return;
}



// 0082ed10  Notify_ForwardIfEnabled

/* AI guess (low): Notify_ForwardIfEnabled - forwards value to handler when conditions hold
   AI name (med): forwards value to handler when conditions hold */

void Notify_ForwardIfEnabled(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    param_1 = 0;
    iVar3 = Class_GetSlotValue(&param_1);
    if ((((iVar3 != 0) && (0 < *(int *)(iVar3 + 0x108))) &&
        (piVar4 = (int *)HandleTable_Resolve(), piVar4 != (int *)0x0)) &&
       (cVar2 = Tree_IsAncestorOf(DAT_01942fa4), cVar2 != '\0')) {
      (**(code **)(*piVar4 + 0xac))(iVar1,*(undefined4 *)(in_ECX + 0x88));
    }
  }
  return;
}



// 0082ed90  Handle_NotifyByValidity

/* AI guess (low): Wrap_HandleValidThenCall - picks one of two calls based on handle validity
   AI name (med): picks notify path by handle validity */

void Handle_NotifyByValidity(int param_1)

{
  if ((&g_HandleTable_check)[(*(uint *)(param_1 + 8) & 0xffff) * 2] == *(int *)(param_1 + 8)) {
    Notify_ForwardIfEnabled();
    return;
  }
  Notify_ForwardIfEnabled();
  return;
}



// 0082edf0  sr::Action_Cinema::vf33

void __thiscall sr::Action_Cinema::vf33(Action_Cinema *this)

{
  int iVar1;
  undefined4 uVar2;
  
  Adept::AIInterface::vf33();
  if (this[0x50] == (Action_Cinema)0x0) {
    switch(*(undefined4 *)(this + 0x84)) {
    case 1:
      (**(code **)(*DAT_01279348 + 0x54))(this + 0x58);
      this[0x50] = (Action_Cinema)0x1;
      return;
    case 2:
      (**(code **)(*DAT_01279348 + 0x58))(this + 0x58);
      this[0x50] = (Action_Cinema)0x1;
      return;
    case 3:
      Registry_GetValueByKeyA();
      uVar2 = HandleTable_ResolveB();
      Notify_ForwardIfEnabled(uVar2);
      break;
    case 4:
      iVar1 = Registry_GetValueByKeyA();
      Handle_NotifyByValidity(iVar1 + 0x88);
      this[0x50] = (Action_Cinema)0x1;
      return;
    case 5:
      Registry_GetValueByKeyA();
      uVar2 = HandleTable_ResolveB();
      Notify_ForwardIfEnabled(uVar2);
      this[0x50] = (Action_Cinema)0x1;
      return;
    case 6:
      State_TryReleaseFlag();
      return;
    }
    this[0x50] = (Action_Cinema)0x1;
  }
  return;
}



// 0082ef10  Global_ReleaseSingletonE

/* AI name (med): releases global object then nulls it */

void Global_ReleaseSingletonE(void)

{
  if (DAT_01959670 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959670)(1);
  }
  DAT_01959670 = (undefined4 *)0x0;
  return;
}



// 0082ef80  sr::Action_Light::vf33

void __thiscall sr::Action_Light::vf33(Action_Light *this)

{
  Adept::AIInterface::vf33();
  if (this[0x50] == (Action_Light)0x0) {
    if (*(int *)(this + 0x70) != 4) {
      if (DAT_012799ac == (int *)0x0) {
        return;
      }
      (**(code **)(*DAT_012799ac + 0x58))(this + 0x58);
      switch(*(undefined4 *)(this + 0x70)) {
      case 1:
        Obj_SetFlagsNotify(0x400);
        this[0x50] = (Action_Light)0x1;
        return;
      case 2:
        Obj_ClearFlagsAndNotify(0x400);
        this[0x50] = (Action_Light)0x1;
        return;
      case 3:
        Class_InitDefaultFloat();
        this[0x50] = (Action_Light)0x1;
        return;
      case 5:
        SetVec4AtOffset180(this + 0x60);
      }
    }
    this[0x50] = (Action_Light)0x1;
  }
  return;
}



// 0082f010  sr::Action_Light::ctor_dtor

Action_Light * __thiscall sr::Action_Light::ctor_dtor(Action_Light *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d183;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::Action::ctor_dtor((Action *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  local_4 = 1;
  *(undefined4 *)(this + 0x70) = 0;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  ExceptionList = local_c;
  return this;
}



// 0082f080  sr::Action_Light::vf3A

undefined1 __thiscall sr::Action_Light::vf3A(void)

{
  return 1;
}



// 0082f090  sr::Action_Light::vf3B

void __thiscall sr::Action_Light::vf3B(void)

{
  return;
}



// 0082f0a0  sr::Action_Light::ctor_dtor

void __thiscall sr::Action_Light::ctor_dtor(Action_Light *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x58) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x58) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x58) + -4,DAT_011e86d8);
    }
  }
  gaia::Action::ctor_dtor((Action *)this);
  return;
}



// 0082f0e0  sr::Action_Light::vf01

void __thiscall
sr::Action_Light::vf01(Action_Light *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959670);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x70,4);
    Stream_ReadWString(param_2,this + 0x58);
    (**(code **)(*param_2 + 0x18))(this + 0x60,0x10);
    (**(code **)(*param_2 + 0x18))(this + 0x78,8);
    (**(code **)(*param_2 + 0x18))(this + 0x80,4);
  }
  return;
}



// 0082f170  sr::Action_Light::vf02

void __thiscall sr::Action_Light::vf02(Action_Light *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
    Archive_WriteWString(param_2,this + 0x58);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x78,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x80,4);
  }
  return;
}



// 0082f210  sr::Action_Light::vf00

Action_Light * __thiscall sr::Action_Light::vf00(Action_Light *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x58) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x58) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x58) + -4,DAT_011e86d8);
    }
  }
  gaia::Action::ctor_dtor((Action *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0082f270  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d1c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103ab8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Light");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959670 = ctor_dtor(local_24,DAT_01279d60,0x11,0x109,1,&DAT_01959674,&LAB_0082f1e0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0082f370  Singleton_Release_01959678

/* AI name (med): Deletes global object via vtable slot 0, clears pointer */

void Singleton_Release_01959678(void)

{
  if (DAT_01959678 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959678)(1);
  }
  DAT_01959678 = (undefined4 *)0x0;
  return;
}



// 0082f3e0  sr::Action_Obey::vf3A

undefined1 __thiscall sr::Action_Obey::vf3A(void)

{
  return 1;
}



// 0082f3f0  sr::Action_Obey::vf3B

void __thiscall sr::Action_Obey::vf3B(void)

{
  return;
}



// 0082f400  sr::Action_Obey::ctor_dtor

void __thiscall sr::Action_Obey::ctor_dtor(Action_Obey *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x5c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x5c) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x5c) + -4,DAT_011e86d8);
    }
  }
  gaia::Action::ctor_dtor((Action *)this);
  return;
}



// 0082f440  sr::Action_Obey::vf01

void __thiscall sr::Action_Obey::vf01(Action_Obey *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959678);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x60,1);
    Stream_ReadWString(param_2,this + 0x5c);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x61,1);
    }
  }
  return;
}



// 0082f4c0  sr::Action_Obey::vf02

void __thiscall sr::Action_Obey::vf02(Action_Obey *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x60,1);
    Archive_WriteWString(param_2,this + 0x5c);
    (**(code **)(*param_2 + 0x1c))(this + 0x61,1);
  }
  return;
}



// 0082f510  Handle_ResolveOrCreate

/* AI name (med): resolves handle entry, creates lookup on miss */

int Handle_ResolveOrCreate(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  LONG LVar6;
  int in_ECX;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d1e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x58) & 0xffff;
  local_14 = (&g_HandleTable)[uVar2 * 2];
  local_10 = (&g_HandleTable_check)[uVar2 * 2];
  if ((local_10 != *(int *)(in_ECX + 0x58)) || (local_14 == 0)) {
    cVar1 = Str_IsBlankWide(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
    if (cVar1 != '\0') {
      ExceptionList = local_c;
      return 0;
    }
    iVar3 = Map_LockedFindHandle((undefined4 *)(in_ECX + 0x5c),0);
    if ((iVar3 == 0) || (cVar1 = Tree_IsAncestorOf(DAT_019596bc), cVar1 == '\0')) {
      local_18 = 0;
      local_4 = 0;
      piVar4 = (int *)Handle_ResolveSelfPtr();
      uVar5 = (**(code **)(*piVar4 + 0x20))();
      SmartPtr_AssignRefcounted(uVar5);
      SharedStr_Assign(&DAT_00f29dd8);
      SharedStr_Assign(*(undefined4 *)(in_ECX + 0x5c));
      iVar3 = Map_LockedFindHandle(&local_18,1);
      if ((local_18 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar6 == 0)) {
        Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
      }
    }
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(iVar3 + 4);
      ExceptionList = local_c;
      return iVar3;
    }
    *(undefined4 *)(in_ECX + 0x58) = 0;
    local_14 = 0;
  }
  ExceptionList = local_c;
  return local_14;
}



// 0082f6e0  sr::Action_Obey::vf00

Action_Obey * __thiscall sr::Action_Obey::vf00(Action_Obey *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0x5c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x5c) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x5c) + -4,DAT_011e86d8);
    }
  }
  gaia::Action::ctor_dtor((Action *)this);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0082f740  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d234;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103ae0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Obey");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959678 = ctor_dtor(local_24,DAT_01279d60,0x11,0xed,2,&DAT_01103adc,&LAB_0082f690,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0082f840  sr::Action_Obey::vf32

undefined4 __thiscall sr::Action_Obey::vf32(Action_Obey *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_3e [22];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5d258;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  cVar1 = gaia::Action_Migrate::vf32((Action_Migrate *)this,DAT_01106d90 ^ (uint)(auStack_3e + -10))
  ;
  if (cVar1 == '\0') {
    iVar2 = Handle_ResolveOrCreate();
    local_24 = std::bad_alloc::ctor_dtor();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 0;
    Obj_DispatchByStateCode(local_28);
    Cache_ReclaimStaleNodes();
    iVar3 = Cache_FindNextEntry();
    while (iVar3 != 0) {
      if (this[0x61] == (Action_Obey)0x0) {
        if ((this[0x60] == (Action_Obey)0x0) && (iVar2 != 0)) {
          uVar4 = *(uint *)(iVar3 + 0x4a4) & 0xffff;
          iVar5 = (&g_HandleTable)[uVar4 * 2];
          if ((&g_HandleTable_check)[uVar4 * 2] != *(uint *)(iVar3 + 0x4a4)) {
            iVar5 = 0;
          }
          if (iVar5 != iVar2) goto LAB_0082f959;
          iVar3 = 0;
        }
        else {
          iVar3 = iVar2;
        }
        Set_HandleAndNotify(iVar3);
      }
      else {
        Flag_SetByte54();
      }
LAB_0082f959:
      Pool_ReleaseNodes();
      iVar3 = Cache_FindNextEntry();
    }
    this[0x50] = (Action_Obey)0x1;
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return 1;
}



// 0082f9e0  Singleton_ReleaseDestroyG

/* AI name (med): releases global object via virtual slot */

void Singleton_ReleaseDestroyG(void)

{
  if (DAT_0195967c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195967c)(1);
  }
  DAT_0195967c = (undefined4 *)0x0;
  return;
}



// 0082fa80  Init_ResetFieldsFromGlobals

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Init_ResetFieldsFromGlobals - resets fields from global init blocks
   AI name (med): resets fields from global init blocks */

void Init_ResetFieldsFromGlobals(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x58) = 0;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(in_ECX + 0xcc) = DAT_01277994;
  *(undefined4 *)(in_ECX + 0xd0) = DAT_01277998;
  *(undefined4 *)(in_ECX + 0xd4) = DAT_0127799c;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(in_ECX + 0xd8) = DAT_01277994;
  *(undefined4 *)(in_ECX + 0xdc) = DAT_01277998;
  *(undefined4 *)(in_ECX + 0xe0) = DAT_0127799c;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(in_ECX + 0xe4) = DAT_01277994;
  *(undefined4 *)(in_ECX + 0xe8) = DAT_01277998;
  *(undefined4 *)(in_ECX + 0xec) = DAT_0127799c;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(in_ECX + 0xf0) = DAT_012779a8;
  *(undefined4 *)(in_ECX + 0xf4) = DAT_012779ac;
  *(undefined4 *)(in_ECX + 0xf8) = DAT_012779b0;
  *(undefined1 *)(in_ECX + 0x90) = 0;
  return;
}



// 0082fc50  Obj_ResetRenderState

/* AI guess (low): Obj_ResetRenderState - Calls two reset helpers on sub-object at +0xC0
   AI name (med): two reset helpers on sub-object */

void Obj_ResetRenderState(void)

{
  int in_ECX;
  
  Lookup_FindByString(in_ECX + 0xc0);
  Anim_UpdateStateTimer();
  return;
}



// 0082fc80  Table_LookupByKey16

/* AI name (med): same body as 004cae70 */

undefined4 Table_LookupByKey16(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0082fcd0  sr::Action_Model::ctor_dtor

Action_Model * __thiscall sr::Action_Model::ctor_dtor(Action_Model *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d2af;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  gaia::Action::ctor_dtor((Action *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  Obj_InitFromString();
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  Init_ResetFieldsFromGlobals();
  ExceptionList = local_c;
  return this;
}



// 0082fd70  sr::Action_Model::vf3A

undefined1 __thiscall sr::Action_Model::vf3A(void)

{
  return 1;
}



// 0082fd80  sr::Action_Model::vf3B

void __thiscall sr::Action_Model::vf3B(void)

{
  return;
}



// 0082fd90  sr::Action_Model::ctor_dtor

void __thiscall sr::Action_Model::ctor_dtor(Action_Model *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5d2ff;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 3;
  if (*(int *)(this + 0xc0) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc0) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc0) + -4,DAT_011e86d8);
    }
  }
  StrRef_ReleasePair(uVar1);
  if (*(int *)(this + 0x8c) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x8c) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x8c) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x88) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x88) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x88) + -4,DAT_011e86d8);
    }
  }
  local_4 = local_4 & 0xffffff00;
  StrRef_ReleasePair(uVar1);
  local_4 = 0xffffffff;
  gaia::Action::ctor_dtor((Action *)this);
  ExceptionList = local_c;
  return;
}



// 0082fec0  sr::Action_Model::vf02

void __thiscall sr::Action_Model::vf02(Action_Model *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    Wrap_Call_00585c50(param_2,this + 0x5c);
    Stream_WriteString(param_2,this + 0x88);
    (**(code **)(*param_2 + 0x1c))(this + 0x90,1);
    Wrap_ArchiveWriteWString(param_2,this + 0x94);
    Obj_CallVirt1CArg8(param_2,this + 0xc4);
    (**(code **)(*param_2 + 0x1c))(this + 0xcc,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0xd8,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0xe4,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0xf0,0xc);
    Stream_WriteString(param_2,this + 0x8c);
    Archive_WriteWString(param_2,this + 0xc0);
  }
  return;
}



// 0082ffb0  sr::Action_Model::vf01

void __thiscall sr::Action_Model::vf01(Action_Model *this,int *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  int iVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar2 = param_4;
  puVar1 = param_3;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d330;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  iVar6 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_0195967c);
  gaia::Action::vf01((Action *)this,param_2,uVar4,iVar6);
  if (*(int *)(iVar2 + 0xc) < 1) {
    Init_ResetFieldsFromGlobals(uVar3);
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    Wrap_ReleasePairReturnFirst(param_2,this + 0x5c);
    if (2 < *puVar1 >> 0x14) {
      if (*puVar1 >> 0x14 < 7) {
        param_4 = 0;
        uStack_4 = 0;
        Stream_ReadWString(param_2,&param_4);
        uVar4 = String_AssignFromWide(&param_3,&param_4);
        SmartPtr_Assign(uVar4);
        if (param_3 != (uint *)0x0) {
          LVar5 = InterlockedDecrement((LONG *)(param_3 + -1));
          if (LVar5 == 0) {
            Mem_FreeOrRelease(param_3 + -1,DAT_011e86d8);
          }
        }
        uStack_4 = 0xffffffff;
        if (param_4 != 0) {
          LVar5 = InterlockedDecrement((LONG *)(param_4 + -4));
          if (LVar5 == 0) {
            Mem_FreeOrRelease(param_4 + -4,DAT_011e86d8);
          }
        }
      }
      else {
        Obj_ReleaseVirtualPtr(param_2,this + 0x88);
      }
    }
    if (0x4fffff < (*puVar1 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x90,1);
    }
    if (0x1fffff < (*puVar1 & 0xfff00000)) {
      Stream_ReadWStringTemp(param_2,this + 0x94);
    }
    if (0x3fffff < (*puVar1 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0xc4,8);
      (**(code **)(*param_2 + 0x18))(this + 0xcc,0xc);
      (**(code **)(*param_2 + 0x18))(this + 0xd8,0xc);
      (**(code **)(*param_2 + 0x18))(this + 0xe4,0xc);
      (**(code **)(*param_2 + 0x18))(this + 0xf0,0xc);
    }
    if (5 < *puVar1 >> 0x14) {
      if (*puVar1 >> 0x14 < 7) {
        param_4 = 0;
        uStack_4 = 1;
        Stream_ReadWString(param_2,&param_4);
        uVar4 = String_AssignFromWide(&param_3,&param_4);
        SmartPtr_Assign(uVar4);
        if (param_3 != (uint *)0x0) {
          LVar5 = InterlockedDecrement((LONG *)(param_3 + -1));
          if (LVar5 == 0) {
            Mem_FreeOrRelease(param_3 + -1,DAT_011e86d8);
          }
        }
        uStack_4 = 0xffffffff;
        if (param_4 != 0) {
          LVar5 = InterlockedDecrement((LONG *)(param_4 + -4));
          if (LVar5 == 0) {
            Mem_FreeOrRelease(param_4 + -4,DAT_011e86d8);
          }
        }
      }
      else {
        Obj_ReleaseVirtualPtr(param_2,this + 0x8c);
      }
    }
    if (0x6fffff < (*puVar1 & 0xfff00000)) {
      Stream_ReadWString(param_2,this + 0xc0);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00830280  Path_BuildResourcePath

/* WARNING: Removing unreachable block (ram,0x008303b3) */
/* WARNING: Removing unreachable block (ram,0x008303c1) */
/* WARNING: Removing unreachable block (ram,0x00830582) */
/* WARNING: Removing unreachable block (ram,0x00830590) */
/* AI guess (low): Path_BuildResourcePath - joins path parts with backslash, partial body
   AI name (med): joins path parts with backslash, partial body */

void Path_BuildResourcePath(int *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  LONG LVar8;
  int *piVar9;
  int in_ECX;
  uint uVar10;
  int *piVar11;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 auStack_26 [2];
  int aiStack_24 [2];
  int *local_1c;
  int local_18;
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e5d368;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_26 + -0x12);
  ExceptionList = &local_c;
  local_4 = 0;
  piVar4 = (int *)Cache_FindByWideName(in_ECX + 0x94);
  local_1c = (int *)(&g_HandleTable)[(piVar4[0xe] & 0xffffU) * 2];
  local_18 = (&g_HandleTable_check)[(piVar4[0xe] & 0xffffU) * 2];
  if (local_18 != piVar4[0xe]) {
    local_1c = (int *)0x0;
  }
  uVar10 = *(uint *)(DAT_01279348 + 0x170) & 0xffff;
  piVar11 = (int *)(&g_HandleTable)[uVar10 * 2];
  if ((&g_HandleTable_check)[uVar10 * 2] != *(int *)(DAT_01279348 + 0x170)) {
    piVar11 = (int *)0x0;
  }
  piVar9 = (int *)(&g_HandleTable)[(param_1[0x21] & 0xffffU) * 2];
  local_10 = (&g_HandleTable_check)[(param_1[0x21] & 0xffffU) * 2];
  local_14 = piVar9;
  if ((local_10 == param_1[0x21]) && (piVar9 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*piVar9 + 0x20))();
    iVar1 = *piVar5;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    cVar2 = Str_IsBlankWide();
    if (cVar2 == '\0') {
      iVar6 = w_wcsnlen(0x5c);
      aiStack_24[0] = 0;
      local_4._0_1_ = 1;
      uVar7 = (**(code **)(*piVar11 + 0x20))();
      SmartPtr_AssignRefcounted(uVar7);
      SharedStr_Assign(&DAT_00f29dd8);
      SharedStr_Assign(iVar1 + 2 + iVar6 * 2);
      Obj_ReplaceRefField(piVar9,aiStack_24);
      local_4 = (uint)local_4._1_3_ << 8;
      if ((aiStack_24[0] != 0) &&
         (LVar8 = InterlockedDecrement((LONG *)(aiStack_24[0] + -4)), LVar8 == 0)) {
        Mem_FreeOrRelease(aiStack_24[0] + -4,DAT_011e86d8);
      }
    }
    (**(code **)(*local_1c + 0x140))(piVar9);
    (**(code **)(*piVar11 + 0x13c))(piVar9);
    (**(code **)(*piVar4 + 0x44))(piVar9);
  }
  else {
    piVar9 = (int *)(**(code **)(*param_1 + 0x20))(uVar3);
    if ((unaff_ESI != 0) && (LVar8 = InterlockedDecrement((LONG *)(unaff_ESI + -4)), LVar8 == 0)) {
      Mem_FreeOrRelease(unaff_ESI + -4,DAT_011e86d8);
    }
    iVar1 = *piVar9;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    cVar2 = Str_IsBlankWide();
    if (cVar2 == '\0') {
      iVar6 = w_wcsnlen(0x5c);
      local_10._0_1_ = 2;
      uVar7 = (**(code **)(*piVar11 + 0x20))();
      SmartPtr_AssignRefcounted(uVar7);
      SharedStr_Assign(&DAT_00f29dd8);
      SharedStr_Assign(iVar1 + 2 + iVar6 * 2);
      Obj_ReplaceRefField(param_1,auStack_26 + -6);
      local_10 = (uint)local_10._1_3_ << 8;
    }
  }
  (**(code **)(*piVar4 + 0x44))(param_1);
  if ((unaff_EDI != 0) && (LVar8 = InterlockedDecrement((LONG *)(unaff_EDI + -4)), LVar8 == 0)) {
    Mem_FreeOrRelease(unaff_EDI + -4,DAT_011e86d8);
  }
  ExceptionList = local_1c;
  return;
}



// 008305f0  Notify_SendTimedEvent

/* AI guess (low): Notify_SendTimedEvent - Computes time value and sends event via vtable
   AI name (med): computes time value, sends event via vtable */

void Notify_SendTimedEvent(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  cVar1 = Tree_IsAncestorOf(DAT_01959ea8);
  if ((cVar1 == '\0') || (cVar1 = Table_EntryIsValid(), cVar1 == '\0')) {
    Obj_ResetDefaults();
    fVar3 = (float10)Prop_ReadFloat0x284();
    local_28 = (float)fVar3;
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    local_40 = DAT_012779a8;
    uVar2 = (&g_HandleTable)[(param_1[7] & 0xffffU) * 2];
    local_3c = DAT_012779ac;
    local_38 = DAT_012779b0;
    local_34 = 0;
    local_30 = 0x3f800000;
    local_2c = 0;
    local_24 = 0x11;
    local_20 = 0;
    local_1c = 0;
    if ((&g_HandleTable_check)[(param_1[7] & 0xffffU) * 2] != param_1[7]) {
      uVar2 = 0;
    }
    (**(code **)(*param_1 + 0x1bc))(uVar2,local_50);
  }
  return;
}



// 00830730  Target_ResolveHandleFields

/* AI guess (low): Target_ResolveHandleFields - resolves two handles into output target fields
   AI name (med): resolves two handles into target fields */

void Target_ResolveHandleFields(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int local_2c;
  uint *puStack_28;
  uint *puStack_24;
  uint local_10;
  uint local_c;
  undefined1 *local_8;
  int local_4;
  
  local_10 = 0;
  local_c = 0;
  uVar5 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  local_8 = (undefined1 *)(&g_HandleTable)[uVar5 * 2];
  local_4 = (&g_HandleTable_check)[uVar5 * 2];
  iVar6 = 0;
  puStack_28 = (uint *)0;
  if (local_4 == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    puStack_28 = (uint *)local_8;
  }
  puStack_24 = (uint *)0x1;
  local_2c = 0x83078c;
  piVar3 = (int *)Lookup_ResolveWithFilter();
  puStack_24 = (uint *)0x83079b;
  cVar2 = String_IsBlankWs();
  if (cVar2 == '\0') {
    puStack_24 = &local_c;
    local_2c = *(int *)(in_ECX + 0x88);
    puStack_28 = &local_10;
    local_8 = (undefined1 *)&local_2c;
    piVar1 = &local_2c;
    if (local_2c != 0) {
      InterlockedIncrement((LONG *)(local_2c + -4));
      piVar1 = (int *)local_8;
    }
    local_8 = (undefined1 *)piVar1;
    (**(code **)(*piVar3 + 0x1b0))();
    iVar4 = (&g_HandleTable)[(local_10 & 0xffff) * 2];
    if ((&g_HandleTable_check)[(local_10 & 0xffff) * 2] != local_10) {
      iVar4 = 0;
    }
    iVar6 = (&g_HandleTable)[(local_c & 0xffff) * 2];
    if ((&g_HandleTable_check)[(local_c & 0xffff) * 2] != local_c) {
      iVar6 = 0;
    }
  }
  else {
    puStack_24 = (uint *)0x8307a7;
    iVar4 = Handle_ResolveObject();
  }
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined1 *)(param_1 + 0x332) = *(undefined1 *)(in_ECX + 0x90);
    return;
  }
  if (iVar6 != 0) {
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined1 *)(param_1 + 0x332) = *(undefined1 *)(in_ECX + 0x90);
  }
  return;
}



// 008308c0  Obj_ResolveHandlePairAndCall

/* AI guess (low): Obj_ResolveHandlePairAndCall - resolves handle pair and calls virtual slot
   AI name (med): resolves handle pair then calls vtable slot */

void Obj_ResolveHandlePairAndCall(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint *puVar5;
  int local_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  int local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d3bc;
  local_c = ExceptionList;
  uStack_40 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  uVar4 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  local_14 = (uint *)(&g_HandleTable)[uVar4 * 2];
  local_10 = (&g_HandleTable_check)[uVar4 * 2];
  if (local_10 == *(uint *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    puStack_48 = local_14;
  }
  else {
    puStack_48 = (uint *)0x0;
  }
  puStack_44 = (uint *)0x1;
  local_4c = 0x83095e;
  piVar2 = (int *)Lookup_ResolveWithFilter();
  local_28 = (uint *)0x0;
  local_24 = 0;
  local_20 = 0;
  puStack_44 = (uint *)0x830979;
  cVar1 = String_IsBlankWs();
  if (cVar1 == '\0') {
    local_4c = *(int *)(in_ECX + 0x88);
    puStack_44 = &local_20;
    puStack_48 = &local_24;
    if (local_4c != 0) {
      InterlockedIncrement((LONG *)(local_4c + -4));
    }
    (**(code **)(*piVar2 + 0x1b0))();
    local_2c = (&g_HandleTable)[(local_24 & 0xffff) * 2];
    if ((&g_HandleTable_check)[(local_24 & 0xffff) * 2] != local_24) {
      local_2c = 0;
    }
    local_14 = (uint *)(&g_HandleTable)[(local_20 & 0xffff) * 2];
    local_10 = (&g_HandleTable_check)[(local_20 & 0xffff) * 2];
    if (local_10 == local_20) {
      local_28 = local_14;
    }
    else {
      local_28 = (uint *)0x0;
    }
  }
  else {
    puStack_44 = (uint *)0x830985;
    local_2c = Handle_ResolveObject();
  }
  local_1c = 0;
  local_18 = 0;
  puStack_44 = (uint *)0x830a5c;
  cVar1 = String_IsBlankWs();
  if (cVar1 == '\0') {
    puStack_44 = &local_18;
    local_4c = *(int *)(in_ECX + 0x8c);
    puStack_48 = &local_1c;
    local_14 = (uint *)&local_4c;
    puVar5 = (uint *)&local_4c;
    if (local_4c != 0) {
      InterlockedIncrement((LONG *)(local_4c + -4));
      puVar5 = local_14;
    }
    local_14 = puVar5;
    (**(code **)(*param_1 + 0x1b0))();
    iVar3 = (&g_HandleTable)[(local_1c & 0xffff) * 2];
    if ((&g_HandleTable_check)[(local_1c & 0xffff) * 2] != local_1c) {
      iVar3 = 0;
    }
    local_14 = (uint *)(&g_HandleTable)[(local_18 & 0xffff) * 2];
    local_10 = (&g_HandleTable_check)[(local_18 & 0xffff) * 2];
    if (local_10 == local_18) {
      puVar5 = local_14;
    }
    else {
      puVar5 = (uint *)0x0;
    }
  }
  else {
    puStack_44 = (uint *)0x830a6c;
    iVar3 = Handle_ResolveObject();
    puVar5 = (uint *)0x0;
  }
  if (local_2c == 0) {
    if (local_28 == (uint *)0x0) {
      ExceptionList = local_c;
      return;
    }
    if (iVar3 == 0) {
      if (puVar5 == (uint *)0x0) {
        ExceptionList = local_c;
        return;
      }
      puStack_44 = (uint *)0xb0;
      puStack_48 = (uint *)0x830c77;
      local_14 = (uint *)std::bad_alloc::ctor_dtor();
      local_4 = 3;
      if (local_14 != (uint *)0x0) {
        puStack_44 = (uint *)(in_ECX + 0xe4);
        puStack_48 = (uint *)(in_ECX + 0xd8);
        local_4c = in_ECX + 0xcc;
        puStack_44 = (uint *)Obj_InitWithPairRefsKind3
                                       (in_ECX + 0xc0,puVar5,local_28,in_ECX + 0xf0,
                                        *(undefined4 *)(in_ECX + 0xc4),*(undefined4 *)(in_ECX + 200)
                                       );
        goto LAB_00830ccc;
      }
    }
    else {
      puStack_44 = (uint *)0xb0;
      puStack_48 = (uint *)0x830c12;
      local_14 = (uint *)std::bad_alloc::ctor_dtor();
      local_4 = 2;
      if (local_14 != (uint *)0x0) {
        puStack_44 = (uint *)(in_ECX + 0xe4);
        puStack_48 = (uint *)(in_ECX + 0xd8);
        local_4c = in_ECX + 0xcc;
        puStack_44 = (uint *)Obj_InitWithParams(in_ECX + 0xc0,iVar3,local_28,in_ECX + 0xf0,
                                                *(undefined4 *)(in_ECX + 0xc4),
                                                *(undefined4 *)(in_ECX + 200));
        goto LAB_00830ccc;
      }
    }
  }
  else if (iVar3 == 0) {
    if (puVar5 == (uint *)0x0) {
      ExceptionList = local_c;
      return;
    }
    puStack_44 = (uint *)0xb0;
    puStack_48 = (uint *)0x830ba0;
    local_14 = (uint *)std::bad_alloc::ctor_dtor();
    local_4 = 1;
    if (local_14 != (uint *)0x0) {
      puStack_44 = (uint *)(in_ECX + 0xe4);
      puStack_48 = (uint *)(in_ECX + 0xd8);
      local_4c = in_ECX + 0xcc;
      puStack_44 = (uint *)Obj_InitWithPairRefsKind2
                                     (in_ECX + 0xc0,puVar5,local_2c,in_ECX + 0xf0,
                                      *(undefined4 *)(in_ECX + 0xc4),*(undefined4 *)(in_ECX + 200));
      goto LAB_00830ccc;
    }
  }
  else {
    puStack_44 = (uint *)0xb0;
    puStack_48 = (uint *)0x830b38;
    local_14 = (uint *)std::bad_alloc::ctor_dtor();
    local_4 = 0;
    if (local_14 != (uint *)0x0) {
      puStack_44 = (uint *)(in_ECX + 0xe4);
      puStack_48 = (uint *)(in_ECX + 0xd8);
      local_4c = in_ECX + 0xcc;
      puStack_44 = (uint *)Obj_InitWithPairRefsKind1
                                     (in_ECX + 0xc0,iVar3,local_2c,in_ECX + 0xf0,
                                      *(undefined4 *)(in_ECX + 0xc4),*(undefined4 *)(in_ECX + 200));
      goto LAB_00830ccc;
    }
  }
  puStack_44 = (uint *)0x0;
LAB_00830ccc:
  local_4 = 0xffffffff;
  puStack_48 = (uint *)0x830cde;
  Vec_PushBackDwordA();
  ExceptionList = local_c;
  return;
}



// 00830d00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d404;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b04,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_0195967c = ctor_dtor(local_24,DAT_01279d60,0x11,0x167,7,&DAT_00f5341c,&LAB_0082fe90,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00830e00  sr::Action_Model::vf00

Action_Model * __thiscall sr::Action_Model::vf00(Action_Model *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00830e30  Obj_DispatchUpdate

/* AI guess (low): Obj_DispatchUpdate - branches on state, calls helpers and vfuncs
   AI name (med): branches on state, calls helpers and vfuncs */

void Obj_DispatchUpdate(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac [12];
  undefined1 local_a0 [48];
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  cVar1 = Tree_IsAncestorOf(DAT_019579e8);
  if (((cVar1 == '\0') || (iVar2 = Table_GetEntryIfValidB(), iVar2 == 0)) ||
     (cVar1 = Tree_IsAncestorOf(DAT_01957a30), cVar1 == '\0')) {
    uVar5 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
    uVar3 = (&g_HandleTable)[uVar5 * 2];
    if ((&g_HandleTable_check)[uVar5 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
      uVar3 = 0;
    }
    iVar2 = *param_1;
    uVar6 = 0;
    uVar3 = Scene_ComputeAveragePosition(local_40,uVar3);
    (**(code **)(iVar2 + 0x94))(uVar3,uVar6);
  }
  else {
    uVar3 = Handle_ResolveSelfPtr();
    iVar2 = Scene_ComputeAveragePosition(local_70,uVar3);
    local_b8 = *(undefined4 *)(iVar2 + 0x24);
    local_b4 = *(undefined4 *)(iVar2 + 0x28);
    local_b0 = *(undefined4 *)(iVar2 + 0x2c);
    uVar3 = Handle_ResolveSelfPtr();
    uVar3 = Scene_ComputeAveragePosition(local_a0,uVar3);
    Mat3_ToEulerAngles(uVar3);
    Wrap_004f11a0(&local_b8,local_ac,1);
    piVar4 = (int *)Registry_GetValueByKeyA();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 100))(&local_b8,local_ac);
      return;
    }
  }
  return;
}



// 00830fa0  State_DispatchModeHandler

/* AI name (med): Switch on mode 1-10 dispatching to handler functions */

void State_DispatchModeHandler(int *param_1)

{
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 0x58)) {
  case 1:
    Obj_DispatchUpdate();
    return;
  case 2:
    Obj_SwapHandlers();
    return;
  case 3:
    Notify_SendTimedEvent();
    return;
  case 4:
    (**(code **)(*param_1 + 0x54))();
    return;
  case 5:
    Path_BuildResourcePath();
    return;
  case 6:
    Target_ResolveHandleFields();
    return;
  case 7:
    param_1[0x40] = 0;
    param_1[0x41] = 0;
    *(undefined1 *)((int)param_1 + 0x332) = 0;
    return;
  case 8:
    Obj_ResolveHandlePairAndCall();
    return;
  case 9:
    Obj_ResetRenderState();
    return;
  case 10:
    Wrap_SendBitstreamMessage(0x3f800000);
  }
  return;
}



// 00831040  sr::Action_Model::vf33

void __thiscall sr::Action_Model::vf33(Action_Model *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStackY_e0 [128];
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
  puStack_10 = &LAB_00e5d430;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  Adept::AIInterface::vf33((AIInterface *)this,DAT_01106d90 ^ (uint)(auStackY_e0 + 0x88));
  if (this[0x50] == (Action_Model)0x0) {
    iVar2 = Class_LazyHandleFromLookup();
    if (iVar2 == 1) {
      uVar3 = Obj_CheckStateAndDispatch();
      State_DispatchModeHandler(uVar3);
    }
    else {
      iVar2 = Class_LazyHandleFromLookup();
      if (iVar2 == 0xf) {
        local_34 = std::bad_alloc::ctor_dtor();
        local_30 = 0;
        local_2c = 0xffffffff;
        local_c = 0;
        Obj_DispatchStateCheck(local_38);
        Cache_ReclaimStaleNodes();
        iVar2 = Cache_FindNextEntry();
        while (iVar2 != 0) {
          Pool_ReleaseNodes();
          State_DispatchModeHandler(iVar2);
          iVar2 = Cache_FindNextEntry();
        }
      }
      else {
        local_24 = std::bad_alloc::ctor_dtor();
        local_20 = 0;
        local_1c = 0xffffffff;
        local_c = 1;
        Obj_DispatchByStateCode(local_28);
        Cache_ReclaimStaleNodes();
        iVar2 = Cache_FindNextEntry();
        while (iVar2 != 0) {
          Pool_ReleaseNodes();
          cVar1 = Tree_IsAncestorOf(DAT_01279d84);
          if (cVar1 != '\0') {
            switch(*(undefined4 *)(this + 0x58)) {
            case 1:
              uVar3 = Handle_ResolveSelfC();
              Obj_DispatchUpdate(uVar3);
              break;
            case 2:
              uVar3 = Handle_ResolveSelfC();
              Obj_SwapHandlers(uVar3);
              break;
            case 3:
              uVar3 = Handle_ResolveSelfC();
              Notify_SendTimedEvent(uVar3);
              break;
            case 4:
              piVar4 = (int *)Handle_ResolveSelfC();
              (**(code **)(*piVar4 + 0x54))();
              break;
            case 5:
              uVar3 = Handle_ResolveSelfC();
              Path_BuildResourcePath(uVar3);
              break;
            case 6:
              uVar3 = Handle_ResolveSelfC();
              Target_ResolveHandleFields(uVar3);
              break;
            case 7:
              iVar2 = Handle_ResolveSelfC();
              *(undefined4 *)(iVar2 + 0x100) = 0;
              *(undefined4 *)(iVar2 + 0x104) = 0;
              *(undefined1 *)(iVar2 + 0x332) = 0;
              break;
            case 8:
              uVar3 = Handle_ResolveSelfC();
              Obj_ResolveHandlePairAndCall(uVar3);
              break;
            case 9:
              uVar3 = Handle_ResolveSelfC();
              Obj_ResetRenderState(uVar3);
              break;
            case 10:
              Handle_ResolveSelfC();
              Wrap_SendBitstreamMessage(0x3f800000);
            }
          }
          iVar2 = Cache_FindNextEntry();
        }
      }
      local_c = 0xffffffff;
      Node_UnlinkAndDelete();
    }
    this[0x50] = (Action_Model)0x1;
  }
  ExceptionList = local_14;
  return;
}



// 00831360  Global_ReleaseObjectJ

/* AI name (med): Deletes global object at DAT_01959680 if set */

void Global_ReleaseObjectJ(void)

{
  if (DAT_01959680 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959680)(1);
  }
  DAT_01959680 = (undefined4 *)0x0;
  return;
}



// 00831390  sr::Action_Weapon::vf3A

undefined1 __thiscall sr::Action_Weapon::vf3A(void)

{
  return 1;
}



// 008313a0  sr::Action_Weapon::vf3B

void __thiscall sr::Action_Weapon::vf3B(void)

{
  return;
}



// 008313b0  Obj_CallVtbl270

/* AI guess (low): Wrap_VcallAt270 - Vtable slot 0x270 call
   AI name (high): single vtable 0x270 call */

void Obj_CallVtbl270(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008313c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x270))();
  return;
}



// 008313d0  Obj_CallVtbl26c

/* AI guess (low): Obj_CallVtbl26cUpdate - Calls vtable slot 0x26C on argument
   AI name (high): single vtable 0x26c call */

void Obj_CallVtbl26c(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008313e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x26c))();
  return;
}



// 00831430  sr::Action_Weapon::vf00

Action_Weapon * __thiscall sr::Action_Weapon::vf00(Action_Weapon *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00831530  sr::Action_Weapon::vf02

void __thiscall sr::Action_Weapon::vf02(Action_Weapon *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,8);
  }
  return;
}



// 00831570  sr::Action_Weapon::vf01

void __thiscall
sr::Action_Weapon::vf01(Action_Weapon *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959680);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    *(undefined4 *)(this + 0x58) = 0;
    *(undefined4 *)(this + 0x60) = DAT_01277b08;
    *(undefined4 *)(this + 100) = DAT_01277b0c;
    (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    (**(code **)(*param_2 + 0x18))(this + 0x60,8);
  }
  return;
}



// 008315e0  Obj_ApplyPendingState

/* AI name (med): finds matching entry in handle set, applies state */

void Obj_ApplyPendingState(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  uint *puVar5;
  int in_ECX;
  byte bVar6;
  
  piVar2 = param_1;
  if ((*(int *)(in_ECX + 0x60) != DAT_01277b08) || (*(int *)(in_ECX + 100) != DAT_01277b0c)) {
    uVar4 = HandleTable_ResolveE();
    bVar6 = 0;
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    while( true ) {
      puVar5 = (uint *)Table_GetSlotPtr(param_1);
      piVar1 = (int *)(&g_HandleTable)[(*puVar5 & 0xffff) * 2];
      if (((((&g_HandleTable_check)[(*puVar5 & 0xffff) * 2] == *puVar5) && (piVar1 != (int *)0x0))
          && (piVar1[8] == *(int *)(in_ECX + 0x60))) && (piVar1[9] == *(int *)(in_ECX + 100)))
      break;
      bVar6 = bVar6 + 1;
      param_1 = (int *)CONCAT31(param_1._1_3_,bVar6);
      if (3 < bVar6) {
        return;
      }
    }
    cVar3 = GetFlag0x9C9(uVar4);
    if ((cVar3 == '\0') && (cVar3 = Accessor_GetByte0x9ca(uVar4), cVar3 == '\0')) {
      (**(code **)(*piVar2 + 0x27c))(piVar1);
      return;
    }
    (**(code **)(*piVar1 + 0x54))();
  }
  return;
}



// 008316e0  Obj_FindMatchingSlotAndSet

/* AI guess (low): Obj_FindMatchingSlotAndSet - Searches four slots for matching ids, calls vtable
   0x274
   AI name (med): searches four slots for matching ids */

void Obj_FindMatchingSlotAndSet(int *param_1)

{
  int iVar1;
  uint *puVar2;
  int in_ECX;
  byte bVar3;
  uint local_10;
  
  if ((*(int *)(in_ECX + 0x60) != DAT_01277b08) || (*(int *)(in_ECX + 100) != DAT_01277b0c)) {
    bVar3 = 0;
    local_10 = local_10 & 0xffffff00;
    while( true ) {
      puVar2 = (uint *)Table_GetSlotPtr(local_10);
      iVar1 = (&g_HandleTable)[(*puVar2 & 0xffff) * 2];
      if (((((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] == *puVar2) && (iVar1 != 0)) &&
          (*(int *)(iVar1 + 0x20) == *(int *)(in_ECX + 0x60))) &&
         (*(int *)(iVar1 + 0x24) == *(int *)(in_ECX + 100))) break;
      bVar3 = bVar3 + 1;
      local_10 = CONCAT31(local_10._1_3_,bVar3);
      if (3 < bVar3) {
        return;
      }
    }
    (**(code **)(*param_1 + 0x274))(local_10,0);
  }
  return;
}



// 008317a0  Obj_CallVtbl25c

/* AI guess (low): Wrap_CallVirtual25c - calls vtable slot 0x25c
   AI name (high): single vtable 0x25c call */

void Obj_CallVtbl25c(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x008317f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x25c))();
  return;
}



// 00831800  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d474;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b28,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Weapon");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959680 = ctor_dtor(local_24,DAT_01279d60,0x11,0x175,1,&DAT_00f53548,&LAB_008314d0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00831900  Obj_UpdateIfPositionChanged

/* AI name (med): Compares stored position, calls update when changed */

void Obj_UpdateIfPositionChanged(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [4];
  undefined1 local_40 [32];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((*(int *)(in_ECX + 0x60) != DAT_01277b08) || (*(int *)(in_ECX + 100) != DAT_01277b0c)) {
    (**(code **)(*param_1 + 0x8c))(local_40);
    Mat3_ToEulerAngles(auStack_44);
    uStack_5c = uStack_20;
    uStack_58 = uStack_1c;
    uStack_54 = uStack_18;
    uVar1 = Connect_RaiseParamError(in_ECX + 0x60,&uStack_5c,auStack_50,1);
    (**(code **)(*param_1 + 0x278))(uVar1,7);
  }
  return;
}



// 008319a0  sr::Action_Weapon::vf33

void __thiscall sr::Action_Weapon::vf33(Action_Weapon *this)

{
  char cVar1;
  int iVar2;
  
  Adept::AIInterface::vf33();
  if (this[0x50] == (Action_Weapon)0x0) {
    iVar2 = Class_LazyHandleFromLookup();
    if ((iVar2 == 1) && (iVar2 = Obj_CheckStateAndDispatch(), iVar2 != 0)) {
      cVar1 = Tree_IsAncestorOf(DAT_01279d84);
      if (cVar1 != '\0') {
        iVar2 = Handle_ResolveSelfC();
      }
      if ((iVar2 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) {
        switch(*(undefined4 *)(this + 0x58)) {
        case 1:
          Obj_UpdateIfPositionChanged(iVar2);
          this[0x50] = (Action_Weapon)0x1;
          return;
        case 2:
          Obj_ApplyPendingState(iVar2);
          this[0x50] = (Action_Weapon)0x1;
          return;
        case 3:
          Obj_FindMatchingSlotAndSet(iVar2);
          this[0x50] = (Action_Weapon)0x1;
          return;
        case 4:
          Obj_CallVtbl270(iVar2);
          this[0x50] = (Action_Weapon)0x1;
          return;
        case 5:
          Obj_CallVtbl26c(iVar2);
          this[0x50] = (Action_Weapon)0x1;
          return;
        case 6:
          Obj_CallVtbl25c(iVar2);
        }
      }
    }
    this[0x50] = (Action_Weapon)0x1;
  }
  return;
}



// 00831aa0  Global_ReleaseSingletonF

/* AI name (med): releases global object then nulls it */

void Global_ReleaseSingletonF(void)

{
  if (DAT_01959684 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959684)(1);
  }
  DAT_01959684 = (undefined4 *)0x0;
  return;
}



// 00831b20  sr::Action_Recording::vf00

Action_Recording * __thiscall sr::Action_Recording::vf00(Action_Recording *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Action::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00831b90  sr::Action_Recording::vf01

void __thiscall
sr::Action_Recording::vf01(Action_Recording *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959684);
  gaia::Action::vf01((Action *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x58,8);
  }
  return;
}



// 00831be0  sr::Action_Recording::vf02

void __thiscall sr::Action_Recording::vf02(Action_Recording *this,int *param_2,int param_3)

{
  gaia::Action::vf02((Action *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x58,8);
  }
  return;
}



// 00831c10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d4b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b4c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Action_Recording");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959684 = ctor_dtor(local_24,DAT_01279d60,0x11,0x223,1,&DAT_01959688,&LAB_00831b50,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00831d10  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d4db;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6628;
  ExceptionList = &local_c;
  ctor_dtor((ParamErrorBase *)&local_6628,DAT_01106d90 ^ (int)register0x00000010 - 0x662cU);
  local_4 = 0;
  iVar1 = IO_ConstructStreamAndCall(&param_3,&local_6628,4,DAT_019596f8);
  if (iVar1 != 0) {
    Vec1c_AssignCopy(iVar1 + 0xc,*(undefined4 *)(iVar1 + 0x14),1);
  }
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6628);
  return;
}



// 00831e00  sr::Action_Recording::vf33

void __thiscall sr::Action_Recording::vf33(Action_Recording *this)

{
  char cVar1;
  int iVar2;
  
  Adept::AIInterface::vf33();
  if (this[0x50] != (Action_Recording)0x0) {
    return;
  }
  cVar1 = Str_IsBlankWide();
  if (cVar1 != '\0') {
    return;
  }
  iVar2 = Class_LazyHandleFromLookup();
  if (iVar2 == 1) {
    iVar2 = Obj_CheckStateAndDispatch();
  }
  else {
    iVar2 = Class_LazyHandleFromLookup();
    if (iVar2 != 2) goto LAB_00831e7f;
    Obj_CheckStateAndDispatch();
    iVar2 = Handle_ResolveSelfC();
  }
  if ((iVar2 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) {
    Connect::ParamErrorBase::ctor_dtor
              ((ParamErrorBase *)this,iVar2,*(undefined4 *)(this + 0x58),
               *(undefined4 *)(this + 0x5c));
  }
LAB_00831e7f:
  this[0x50] = (Action_Recording)0x1;
  return;
}



// 00831f00  Singleton_ReleaseDestroyH

/* AI name (med): releases global object via virtual slot */

void Singleton_ReleaseDestroyH(void)

{
  if (DAT_0195968c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195968c)(1);
  }
  DAT_0195968c = (undefined4 *)0x0;
  return;
}



// 00831f40  Global_ReleaseObjectE

/* AI name (med): calls vtable deleting slot on global then clears */

void Global_ReleaseObjectE(void)

{
  if (DAT_01959690 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959690)(1);
  }
  DAT_01959690 = (undefined4 *)0x0;
  return;
}



// 00831f60  Global_ReleaseSingleton

/* AI name (med): releases global holder then nulls it */

void Global_ReleaseSingleton(void)

{
  if (DAT_01959694 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959694)(1);
  }
  DAT_01959694 = (undefined4 *)0x0;
  return;
}



// 00831f80  sr::MoveToObeyCommand::vf10

undefined4 __thiscall sr::MoveToObeyCommand::vf10(undefined4 param_1,undefined4 param_2,int param_3)

{
  float10 fVar1;
  
  if (*(int **)(param_3 + 0x4c) == (int *)0x0) {
    return 1;
  }
  fVar1 = (float10)(**(code **)(**(int **)(param_3 + 0x4c) + 0xec))();
  if (fVar1 == (float10)0) {
    return 1;
  }
  return 0;
}



// 00832000  Global_ReleaseObj1959698

/* AI guess (low): Unk_Leaf_00832000 - Small leaf, no callees or strings
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj1959698(void)

{
  if (DAT_01959698 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959698)(1);
  }
  DAT_01959698 = (undefined4 *)0x0;
  return;
}



// 00832020  sr::ThreatObeyCommand::vf10

undefined4 __thiscall sr::ThreatObeyCommand::vf10(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (*(char *)(param_3 + 0x48) == '\0') {
    *(undefined1 *)(param_3 + 0x48) = 1;
    return 0;
  }
  return 1;
}



// 00832040  ReleaseGlobalObj0195969c

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj0195969c(void)

{
  if (DAT_0195969c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195969c)(1);
  }
  DAT_0195969c = (undefined4 *)0x0;
  return;
}



// 00832060  sr::FireObeyCommand::vf0F

void __thiscall sr::FireObeyCommand::vf0F(void)

{
  Obj_SwapAttachedChildren(0,0);
  return;
}



// 00832070  sr::FireObeyCommand::vf11

void __thiscall sr::FireObeyCommand::vf11(void)

{
  return;
}



// 00832080  Stub_Noop_G

/* AI name (high): Empty function body */

void Stub_Noop_G(void)

{
  if (DAT_019596a0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596a0)(1);
  }
  DAT_019596a0 = (undefined4 *)0x0;
  return;
}



// 008320a0  Global_ReleasePtr_019596a4

/* AI name (med): Releases global object via vtable then nulls */

void Global_ReleasePtr_019596a4(void)

{
  if (DAT_019596a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596a4)(1);
  }
  DAT_019596a4 = (undefined4 *)0x0;
  return;
}



// 008320c0  sr::AnimObeyCommand::vf10

undefined1 __thiscall sr::AnimObeyCommand::vf10(undefined4 param_1,undefined4 param_2,int param_3)

{
  return *(undefined1 *)(param_3 + 0x49);
}



// 008320d0  sr::AnimObeyCommand::vf0F

void __thiscall sr::AnimObeyCommand::vf0F(void)

{
  return;
}



// 008320e0  sr::AnimObeyCommand::vf0E

void __thiscall sr::AnimObeyCommand::vf0E(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined1 *)(param_3 + 0x48) = 1;
  *(undefined1 *)(param_3 + 0x49) = 0;
  return;
}



// 008320f0  Global_ReleaseSingletonF

/* AI name (med): releases global object via vtable and clears */

void Global_ReleaseSingletonF(void)

{
  if (DAT_019596a8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596a8)(1);
  }
  DAT_019596a8 = (undefined4 *)0x0;
  return;
}



// 00832110  Singleton_ReleaseDAT_019596ac

/* AI name (med): releases global DAT_019596ac via vtable */

void Singleton_ReleaseDAT_019596ac(void)

{
  if (DAT_019596ac != (undefined4 *)0x0) {
    (**(code **)*DAT_019596ac)(1);
  }
  DAT_019596ac = (undefined4 *)0x0;
  return;
}



// 00832130  sr::MagicObeyCommand::vf10

undefined1 __thiscall sr::MagicObeyCommand::vf10(void)

{
  return 1;
}



// 00832140  sr::MagicObeyCommand::vf0E

void __thiscall sr::MagicObeyCommand::vf0E(void)

{
  return;
}



// 00832150  Global_ReleaseAndNull_G

/* AI name (med): Deletes global object via vtable, clears pointer */

void Global_ReleaseAndNull_G(void)

{
  if (DAT_019596b0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596b0)(1);
  }
  DAT_019596b0 = (undefined4 *)0x0;
  return;
}



// 00832170  sr::TechObeyCommand::vf10

undefined1 __thiscall sr::TechObeyCommand::vf10(void)

{
  return 1;
}



// 00832180  sr::TechObeyCommand::vf0E

void __thiscall sr::TechObeyCommand::vf0E(void)

{
  return;
}



// 00832190  Global_ReleaseObj19596b4

/* AI guess (low): Shutdown_ReleaseObj19596B4 - releases global object via vtable
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj19596b4(void)

{
  if (DAT_019596b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596b4)(1);
  }
  DAT_019596b4 = (undefined4 *)0x0;
  return;
}



// 008321b0  sr::ActivityObeyCommand::vf0E

void __thiscall sr::ActivityObeyCommand::vf0E(ActivityObeyCommand *this)

{
  Obj_SetParamsAndEnable(0xffffffff,*(undefined4 *)(this + 0x10),0,0x3f800000,0x3f800000);
  return;
}



// 008321e0  Global_ReleaseSingleton_019596b8

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_019596b8(void)

{
  if (DAT_019596b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596b8)(1);
  }
  DAT_019596b8 = (undefined4 *)0x0;
  return;
}



// 00832200  sr::DieObeyCommand::vf0E

void __thiscall sr::DieObeyCommand::vf0E(void)

{
  return;
}



// 00832210  sr::DieObeyCommand::vf10

DieObeyCommand __thiscall sr::DieObeyCommand::vf10(DieObeyCommand *this)

{
  return this[0x10];
}



// 00832220  Global_ReleaseObj19596bc

/* AI guess (low): Unk_ReleaseGlobal019596bc - Releases global object DAT_019596BC
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj19596bc(void)

{
  if (DAT_019596bc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596bc)(1);
  }
  DAT_019596bc = (undefined4 *)0x0;
  return;
}



// 00832290  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d519;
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



// 008325e0  sr::ObeyCommand::vf01

void __thiscall
sr::ObeyCommand::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 00832610  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 00832630  sr::PauseObeyCommand::vf10

uint __thiscall sr::PauseObeyCommand::vf10(PauseObeyCommand *this,int param_2,int param_3)

{
  uint in_EAX;
  
  if (*(float *)(this + 0x10) < 0.0) {
    return in_EAX & 0xffffff00;
  }
  if (*(float *)(this + 0x10) <= (float)*(double *)(param_2 + 0x30) - *(float *)(param_3 + 0x48)) {
    return 1;
  }
  return 0;
}



// 00832680  sr::PauseObeyCommand::vf0E

void __thiscall sr::PauseObeyCommand::vf0E(undefined4 param_1,int param_2,int param_3)

{
  *(float *)(param_3 + 0x48) = (float)*(double *)(param_2 + 0x30);
  Obj_SwapAttachedChildren();
  return;
}



// 008326c0  sr::MoveToObeyCommand::vf0F

void __thiscall sr::MoveToObeyCommand::vf0F(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_3 + 0x4c);
  if (iVar1 != 0) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 0x7f7fffff;
      DAT_01279ce0 = 0x7f7fffff;
      DAT_01279ce4 = 0x7f7fffff;
    }
    *(undefined4 *)(iVar1 + 0x40) = DAT_01279cdc;
    *(undefined4 *)(iVar1 + 0x44) = DAT_01279ce0;
    *(undefined4 *)(iVar1 + 0x48) = DAT_01279ce4;
  }
  return;
}



// 00832740  sr::ThreatObeyCommand::vf02

void __thiscall sr::ThreatObeyCommand::vf02(ThreatObeyCommand *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Wrap_ArchiveWriteWString(param_2,this + 0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x3c,4);
  }
  return;
}



// 00832790  sr::FireObeyCommand::vf10

undefined4 __thiscall sr::FireObeyCommand::vf10(FireObeyCommand *this,int param_2,int param_3)

{
  if (*(float *)(this + 0x10) <= (float)*(double *)(param_2 + 0x30) - *(float *)(param_3 + 0x48)) {
    return 1;
  }
  return 0;
}



// 008327e0  sr::FireObeyCommand::vf0E

void __thiscall sr::FireObeyCommand::vf0E(FireObeyCommand *this,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = Lookup_FirstMatchingEntry(DAT_019595ec);
  *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(this + 0x14);
  *(float *)(param_3 + 0x48) = (float)*(double *)(param_2 + 0x30);
  Obj_SwapAttachedChildren();
  return;
}



// 00832840  sr::GuardObeyCommand::vf10

undefined4 __thiscall sr::GuardObeyCommand::vf10(GuardObeyCommand *this,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_3 + 0x4c) == 0) {
    return 1;
  }
  cVar1 = Tree_IsAncestorOf(DAT_019596c0);
  if (cVar1 == '\0') {
    iVar2 = Lookup_FirstMatchingEntry(DAT_019596c0);
    if (iVar2 != 0) {
      Obj_SwapAttachedChildren(iVar2,0);
    }
  }
  if (*(float *)(this + 0x10) <= (float)*(double *)(param_2 + 0x30) - *(float *)(param_3 + 0x48)) {
    return 1;
  }
  return 0;
}



// 008328d0  sr::GuardObeyCommand::vf0E

void __thiscall sr::GuardObeyCommand::vf0E(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = Lookup_FirstMatchingEntry(DAT_019596c0);
  if (iVar1 == 0) {
    return;
  }
  *(float *)(param_3 + 0x48) = (float)*(double *)(param_2 + 0x30);
  Obj_SwapAttachedChildren();
  return;
}



// 00832920  sr::AnimObeyCommand::vf11

void __thiscall sr::AnimObeyCommand::vf11(AnimObeyCommand *this,int param_2,int param_3)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  
  puVar2 = (uint *)(*(int *)(param_2 + 0x1d8) + 0x10);
  uVar3 = *puVar2 & 0xffff;
  piVar4 = (int *)(&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *puVar2) {
    piVar4 = (int *)0x0;
  }
  if (*(char *)(param_3 + 0x48) != '\0') {
    cVar1 = (**(code **)(*piVar4 + 0x194))(this + 0x10,0);
    if (cVar1 != '\0') {
      (**(code **)(*piVar4 + 0x198))
                (this + 0x10,0,0xbf800000,0xbf800000,*(undefined4 *)(this + 0x1c),this[0x18],1,1,1,0
                 ,this[0x19]);
    }
    *(undefined1 *)(param_3 + 0x48) = 0;
    return;
  }
  cVar1 = (**(code **)(*piVar4 + 0x1a0))();
  if ((cVar1 != '\0') && (this[0x18] == (AnimObeyCommand)0x0)) {
    *(undefined1 *)(param_3 + 0x49) = 1;
  }
  return;
}



// 00832a20  sr::MagicObeyCommand::vf01

void __thiscall
sr::MagicObeyCommand::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596ac);
  uVar1 = Table_FindIndexBinary(uVar1,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 00832a60  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 00832a80  sr::TechObeyCommand::vf01

void __thiscall
sr::TechObeyCommand::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596b0);
  uVar1 = Table_FindIndexBinary(uVar1,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 00832ac0  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 00832ae0  sr::ActivityObeyCommand::vf01

void __thiscall
sr::ActivityObeyCommand::vf01(ActivityObeyCommand *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596b4);
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(uVar1,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x10,4);
  }
  return;
}



// 00832b40  sr::ActivityObeyCommand::vf02

void __thiscall sr::ActivityObeyCommand::vf02(ActivityObeyCommand *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x10,4);
  }
  return;
}



// 00832b80  sr::DieObeyCommand::vf01

void __thiscall
sr::DieObeyCommand::vf01
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596b8);
  uVar1 = Table_FindIndexBinary(uVar1,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 00832bc0  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 00832be0  Vec_GetAtIndexOrNull

/* AI name (med): Bounds-checked vector index read, null when out of range */

undefined4 Vec_GetAtIndexOrNull(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 2;
  }
  if (param_1 == iVar1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x1c) + param_1 * 4);
}



// 00832c10  sr::ObeyCommandList::vf0A

void __thiscall sr::ObeyCommandList::vf0A(ObeyCommandList *this,undefined4 param_2)

{
  Obj_ReplaceRefField(this,param_2);
  return;
}



// 00832da0  Mem_FillDwordRangeB

/* AI name (med): Dword range fill, same as Mem_FillDwordRange */

void Mem_FillDwordRangeB(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00832e50  Util_CopyDwordRange

/* AI name (high): copy loop over dword range, skipping null output */

void Util_CopyDwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00832ea0  sr::ObeyCommand::vf0E

void __thiscall sr::ObeyCommand::vf0E(void)

{
  return;
}



// 00832eb0  sr::ObeyCommand::vf0F

void __thiscall sr::ObeyCommand::vf0F(void)

{
  return;
}



// 00832ec0  sr::ObeyCommand::vf10

undefined1 __thiscall sr::ObeyCommand::vf10(void)

{
  return 1;
}



// 00832ed0  sr::ObeyCommand::vf11

void __thiscall sr::ObeyCommand::vf11(void)

{
  return;
}



// 00832ee0  sr::ObeyCommand::vf12

void __thiscall sr::ObeyCommand::vf12(void)

{
  return;
}



// 00832ef0  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00832f60  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00832fa0  sr::PauseObeyCommand::vf01

void __thiscall
sr::PauseObeyCommand::vf01(PauseObeyCommand *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959690);
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(uVar1,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x10,4);
  }
  return;
}



// 00833000  sr::PauseObeyCommand::vf02

void __thiscall sr::PauseObeyCommand::vf02(PauseObeyCommand *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x10,4);
  }
  return;
}



// 00833030  sr::MoveToObeyCommand::ctor_dtor

MoveToObeyCommand * __thiscall
sr::MoveToObeyCommand::ctor_dtor(MoveToObeyCommand *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d548;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined4 *)(this + 0xc) = 0;
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  this[0x3c] = (MoveToObeyCommand)0x1;
  ExceptionList = local_c;
  return this;
}



// 008330a0  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5d578;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = MoveToObeyCommand::vftable;
  local_4 = 0;
  StrRef_ReleasePair(uVar1);
  *(undefined ***)this = vftable;
  local_4 = 0xffffffff;
  if (*(int *)(this + 0xc) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00833130  sr::MoveToObeyCommand::vf01

void __thiscall
sr::MoveToObeyCommand::vf01(MoveToObeyCommand *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c [12];
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959694);
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(uVar1,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    if ((*param_3 & 0xfff00000) < 0x100000) {
      (**(code **)(*param_2 + 0x18))(local_c,0xc);
    }
    else {
      Wrap_ReleasePairReturnFirst(param_2,this + 0x10);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x3c,1);
  }
  return;
}



// 008331c0  sr::MoveToObeyCommand::vf02

void __thiscall sr::MoveToObeyCommand::vf02(MoveToObeyCommand *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Wrap_Call_00585c50(param_2,this + 0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x3c,1);
  }
  return;
}



// 00833200  sr::MoveToObeyCommand::vf0E

void __thiscall sr::MoveToObeyCommand::vf0E(MoveToObeyCommand *this,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_40 [60];
  
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    iVar2 = Lookup_FirstMatchingEntry(DAT_01959574);
    if (iVar2 != 0) {
      *(undefined4 *)(this + 0x20) = 0;
      (**(code **)(*param_2 + 0x19c))();
      uVar3 = Table_LookupByLow16KeyC();
      iVar4 = Scene_ComputeAveragePosition(auStack_40,uVar3);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar4 + 0x24);
      *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar4 + 0x28);
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar4 + 0x2c);
      Obj_SwapAttachedChildren(iVar2,0);
    }
  }
  return;
}



// 00833290  sr::ThreatObeyCommand::ctor_dtor

ThreatObeyCommand * __thiscall
sr::ThreatObeyCommand::ctor_dtor(ThreatObeyCommand *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d5a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined4 *)(this + 0xc) = 0;
  local_4 = 0;
  *(undefined ***)this = vftable;
  Obj_InitFromString(uVar1);
  *(undefined4 *)(this + 0x3c) = 0;
  ExceptionList = local_c;
  return this;
}



// 00833300  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5d5d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = ThreatObeyCommand::vftable;
  local_4 = 0;
  StrRef_ReleasePair(uVar1);
  *(undefined ***)this = vftable;
  local_4 = 0xffffffff;
  if (*(int *)(this + 0xc) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00833390  sr::ThreatObeyCommand::vf01

void __thiscall
sr::ThreatObeyCommand::vf01(ThreatObeyCommand *this,int *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  int iVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d608;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01959698);
  iVar2 = param_4;
  iVar6 = param_4;
  uVar4 = Table_FindIndexBinary(uVar4,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar4,iVar6);
  if (*(int *)(iVar2 + 0xc) < 1) {
    if ((*puVar1 & 0xfff00000) < 0x100000) {
      param_3 = (uint *)0x0;
      local_4 = 0;
      Stream_ReadWString(param_2,&param_3);
      local_4 = 0xffffffff;
      if (param_3 != (uint *)0x0) {
        LVar5 = InterlockedDecrement((LONG *)(param_3 + -1));
        if (LVar5 == 0) {
          Mem_FreeOrRelease(param_3 + -1,DAT_011e86d8);
        }
      }
    }
    else {
      Stream_ReadWStringTemp(param_2,this + 0x10,uVar3);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x3c,4);
  }
  ExceptionList = local_c;
  return;
}



// 00833490  sr::ThreatObeyCommand::vf0E

void __thiscall sr::ThreatObeyCommand::vf0E(ThreatObeyCommand *this,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_3 + 0x48) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  cVar1 = Str_IsBlankWide();
  if (cVar1 == '\0') {
    (**(code **)(*param_2 + 0x19c))();
    uVar3 = 2;
    uVar2 = Table_LookupByLow16KeyC(2);
    uVar2 = Lookup_ResolveWithFilter(uVar2,uVar3);
  }
  else {
    uVar2 = 0;
  }
  switch(*(undefined4 *)(this + 0x3c)) {
  case 1:
    Obj_EnsureRegistered(uVar2);
    return;
  case 2:
    Obj_SetPtrField284(uVar2);
    return;
  case 3:
    Pool_ReleaseIfRegistered(uVar2);
    return;
  case 4:
    Obj_SetPtrField284(0);
    return;
  case 5:
    Obj_SetPtrField284(0);
    List_UnlinkAll();
    break;
  case 6:
    Session_ProcessIfResult(uVar2);
    return;
  }
  return;
}



// 008335b0  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 008335f0  sr::FireObeyCommand::vf01

void __thiscall
sr::FireObeyCommand::vf01(FireObeyCommand *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_0195969c);
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(uVar1,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x10,4);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x14,4);
    }
  }
  return;
}



// 00833670  sr::FireObeyCommand::vf02

void __thiscall sr::FireObeyCommand::vf02(FireObeyCommand *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x10,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x14,4);
  }
  return;
}



// 008336e0  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00833720  sr::GuardObeyCommand::vf01

void __thiscall
sr::GuardObeyCommand::vf01(GuardObeyCommand *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596a0);
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(uVar1,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x10,4);
  }
  return;
}



// 00833780  sr::GuardObeyCommand::vf02

void __thiscall sr::GuardObeyCommand::vf02(GuardObeyCommand *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x10,4);
  }
  return;
}



// 008337f0  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00833830  sr::AnimObeyCommand::vf01

void __thiscall
sr::AnimObeyCommand::vf01(AnimObeyCommand *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596a4);
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(uVar1,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x10,8);
    }
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x18,1);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x19,1);
    }
    if (0x3fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x1c,4);
    }
    if ((*param_3 & 0xfff00000) < 0x500000) {
      *(undefined4 *)(this + 0x10) = DAT_01277b08;
      *(undefined4 *)(this + 0x14) = DAT_01277b0c;
    }
  }
  return;
}



// 00833920  sr::AnimObeyCommand::vf02

void __thiscall sr::AnimObeyCommand::vf02(AnimObeyCommand *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x10,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x18,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x19,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x1c,4);
  }
  return;
}



// 008339b0  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  LONG LVar1;
  
  *(undefined ***)this = EffectObeyCommand::vftable;
  if (*(int *)(this + 0x18) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0x18) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x18) + -4,DAT_011e86d8);
    }
  }
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00833a20  sr::EffectObeyCommand::vf01

void __thiscall
sr::EffectObeyCommand::vf01(EffectObeyCommand *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596a8);
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(uVar1,DAT_0195968c);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if ((*(int *)(param_4 + 0xc) < 1) && (0xfffff < (*param_3 & 0xfff00000))) {
    (**(code **)(*param_2 + 0x18))(this + 0x10,8);
    Obj_ReleaseVirtualPtr(param_2,this + 0x18);
  }
  return;
}



// 00833aa0  sr::EffectObeyCommand::vf02

void __thiscall sr::EffectObeyCommand::vf02(EffectObeyCommand *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x10,8);
    Stream_WriteString(param_2,this + 0x18);
  }
  return;
}



// 00833ae0  sr::EffectObeyCommand::vf0E

void __thiscall sr::EffectObeyCommand::vf0E(EffectObeyCommand *this,OrderFormsrEvent *param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  OrderFormsrEvent *pOVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 local_24;
  undefined **local_20;
  void *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d63b;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_18 + -7);
  ExceptionList = &local_c;
  local_24 = 3;
  uVar8 = *(uint *)(*(int *)((int)param_2 + 0x1d8) + 0x10) & 0xffff;
  local_20 = (undefined **)(&g_HandleTable)[uVar8 * 2];
  local_1c = (void *)(&g_HandleTable_check)[uVar8 * 2];
  if (local_1c == *(void **)(*(int *)((int)param_2 + 0x1d8) + 0x10)) {
    piVar9 = (int *)local_20;
  }
  else {
    piVar9 = (int *)0x0;
  }
  cVar2 = Tree_IsAncestorOf(DAT_01279f44);
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)Handle_ResolveAndQuery(&param_2);
    local_24 = *puVar4;
  }
  pOVar5 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
  if (pOVar5 == (OrderFormsrEvent *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  param_2 = pOVar5;
  piVar6 = (int *)OrderFormsrEvent::ctor_dtor
                            (pOVar5,this + 0x10,&local_24,3,0,0,0,0,Entity_CloneFromTemplate);
  local_4 = 0xffffffff;
  (**(code **)(*piVar6 + 0x20))(piVar9,piVar9,1,0,uVar3);
  piVar6[0x21] = piVar9[0x20];
  cVar2 = String_IsBlankWs();
  if (cVar2 == '\0') {
    iVar7 = (**(code **)(*piVar9 + 0x1a8))(this + 0x18);
    if (iVar7 == 0) {
      piVar6[0x1b] = 0;
    }
    else {
      piVar6[0x1b] = *(int *)(iVar7 + 4);
    }
  }
  pcVar1 = *(code **)(*piVar6 + 8);
  piVar6[6] = (int)this;
  (*pcVar1)();
  ExceptionList = local_1c;
  return;
}



// 00833c80  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00833ce0  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00833d50  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00833dc0  sr::ObeyCommand::ctor_dtor

void __thiscall sr::ObeyCommand::ctor_dtor(ObeyCommand *this)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00833e00  sr::DieObeyCommand::vf11

void __thiscall sr::DieObeyCommand::vf11(DieObeyCommand *this,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  float10 fVar4;
  undefined1 local_50 [28];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar2 = *(uint *)(*(int *)(param_2 + 0x1d8) + 0x10) & 0xffff;
  piVar3 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(*(int *)(param_2 + 0x1d8) + 0x10)) {
    piVar3 = (int *)0x0;
  }
  Obj_ResetDefaults();
  fVar4 = (float10)Prop_ReadFloat0x284();
  local_28 = (float)fVar4;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  local_34 = DAT_012779f8;
  local_30 = DAT_012779fc;
  local_2c = DAT_01277a00;
  local_24 = 0x11;
  local_20 = 0;
  local_1c = 0;
  uVar1 = (&g_HandleTable)[(piVar3[7] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(piVar3[7] & 0xffffU) * 2] != piVar3[7]) {
    uVar1 = 0;
  }
  (**(code **)(*piVar3 + 0x1bc))(uVar1,local_50);
  this[0x10] = (DieObeyCommand)0x1;
  return;
}



// 00833f60  Vec_FreeAndClearG

/* AI name (med): frees buffer and zeroes three fields */

void Vec_FreeAndClearG(void)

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



// 00833f90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01103b74,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00834000  w_memmove_s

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



// 00834100  sr::ObeyCommand::vf00

ObeyCommand * __thiscall sr::ObeyCommand::vf00(ObeyCommand *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008341b0  sr::PauseObeyCommand::vf00

PauseObeyCommand * __thiscall sr::PauseObeyCommand::vf00(PauseObeyCommand *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = ObeyCommand::vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00834240  sr::MoveToObeyCommand::vf00

MoveToObeyCommand * __thiscall sr::MoveToObeyCommand::vf00(MoveToObeyCommand *this,byte param_2)

{
  ObeyCommand::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008342a0  sr::ThreatObeyCommand::vf00

ThreatObeyCommand * __thiscall sr::ThreatObeyCommand::vf00(ThreatObeyCommand *this,byte param_2)

{
  ObeyCommand::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00834320  sr::FireObeyCommand::vf00

FireObeyCommand * __thiscall sr::FireObeyCommand::vf00(FireObeyCommand *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = ObeyCommand::vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008343d0  sr::GuardObeyCommand::vf00

GuardObeyCommand * __thiscall sr::GuardObeyCommand::vf00(GuardObeyCommand *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = ObeyCommand::vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00834480  sr::AnimObeyCommand::vf00

AnimObeyCommand * __thiscall sr::AnimObeyCommand::vf00(AnimObeyCommand *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = ObeyCommand::vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00834530  sr::EffectObeyCommand::vf00

EffectObeyCommand * __thiscall sr::EffectObeyCommand::vf00(EffectObeyCommand *this,byte param_2)

{
  ObeyCommand::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008345a0  sr::MagicObeyCommand::vf00

MagicObeyCommand * __thiscall sr::MagicObeyCommand::vf00(MagicObeyCommand *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = ObeyCommand::vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00834640  sr::TechObeyCommand::vf00

TechObeyCommand * __thiscall sr::TechObeyCommand::vf00(TechObeyCommand *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = ObeyCommand::vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008346e0  sr::ActivityObeyCommand::vf00

ActivityObeyCommand * __thiscall
sr::ActivityObeyCommand::vf00(ActivityObeyCommand *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = ObeyCommand::vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00834780  sr::DieObeyCommand::vf00

DieObeyCommand * __thiscall sr::DieObeyCommand::vf00(DieObeyCommand *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)this = ObeyCommand::vftable;
  if (*(int *)(this + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008347e0  sr::ObeyCommandList::vf02

void __thiscall sr::ObeyCommandList::vf02(ObeyCommandList *this,int *param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined1 uStack00000000;
  
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Archive_WriteWString(param_2,this + 0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x14,1);
    (**(code **)(*param_2 + 0x1c))(&uStack00000000,2);
    iVar2 = *(int *)(this + 0x1c);
    if (iVar2 != *(int *)(this + 0x20)) {
      do {
        Serialize_WriteRange(param_2,param_3);
        iVar2 = iVar2 + 4;
      } while (iVar2 != *(int *)(this + 0x20));
    }
    if (0 < *(int *)(param_3 + 0xc)) {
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



// 00834890  Vec_FreeAndClear

/* AI name (med): frees buffer, zeroes begin/end/capacity (same as 005a5570) */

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



// 008349e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d684;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0xeb,0,&DAT_00f53788);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008340c0;
  DAT_0195968c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00834ae0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d6c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::PauseObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0195968c,0x11,0xf3,0,&DAT_00f5378c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00834160;
  DAT_01959690 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00834be0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d704;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::MoveToObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0195968c,0x11,0xf5,1,&DAT_00f53790);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00834210;
  DAT_01959694 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00834ce0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d744;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ThreatObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0195968c,0x11,0xff,1,&DAT_00f53794);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00834270;
  DAT_01959698 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00834de0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d784;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::FireObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0195968c,0x11,0x101,1,&DAT_00f53798);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008342d0;
  DAT_0195969c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00834ee0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d7c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::GuardObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0195968c,0x11,0x116,0,&DAT_00f5379c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00834380;
  DAT_019596a0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00834fe0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d804;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::AnimObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0195968c,0x11,0x157,5,&DAT_00f537a0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00834430;
  DAT_019596a4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008350e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d844;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::EffectObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0195968c,0x11,0x159,1,&DAT_00f537ac);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008344e0;
  DAT_019596a8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008351e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d884;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::MagicObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0195968c,0x11,0x15b,0,&DAT_00f537b0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00834560;
  DAT_019596ac = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008352e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d8c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::TechObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0195968c,0x11,0x15d,0,&DAT_00f537b4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00834600;
  DAT_019596b0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008353e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d904;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ActivityObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0195968c,0x11,0x16d,0,&DAT_00f537b8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008346a0;
  DAT_019596b4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008354e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5d944;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::DieObeyCommand");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_0195968c,0x11,0x1b9,0,&DAT_00f537bc);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00834740;
  DAT_019596b8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008355f0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00835614) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00835660  w_memmove_s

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



// 008356d0  sr::ObeyCommandList::ctor_dtor

ObeyCommandList * __thiscall
sr::ObeyCommandList::ctor_dtor(ObeyCommandList *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d97e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x14] = (ObeyCommandList)0x0;
  ExceptionList = local_c;
  return this;
}



// 00835730  sr::ObeyCommandList::vf08

ObeyCommandList * __thiscall sr::ObeyCommandList::vf08(ObeyCommandList *this)

{
  return this + 0xc;
}



// 00835740  sr::ObeyCommandList::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x008357b2) */

void __thiscall sr::ObeyCommandList::ctor_dtor(ObeyCommandList *this)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *puVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5d9c9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  puVar3 = *(undefined4 **)(this + 0x1c);
  local_4 = 3;
  if (puVar3 != *(undefined4 **)(this + 0x20)) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x1c))(uVar1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(this + 0x20));
  }
  if (*(int *)(this + 0x1c) != *(int *)(this + 0x20)) {
    *(int *)(this + 0x20) = *(int *)(this + 0x1c);
  }
  if (DAT_01277b18 != 0) {
    Registry_UnregisterObject(this);
  }
  if (*(int *)(this + 0x1c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  if ((*(int *)(this + 0x10) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x10) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0x10) + -4,DAT_011e86d8);
  }
  if ((*(int *)(this + 0xc) != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0xc) + -4)), LVar2 == 0)) {
    Mem_FreeOrRelease(*(int *)(this + 0xc) + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00835870  Util_CopyDwordsCount

/* AI name (med): Copies count dwords from source, returns end pointer */

undefined4 * Util_CopyDwordsCount(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 008358a0  Vec_InsertFillDwords_008358a0

/* AI name (med): inserts N dword elements with growth */

void Vec_InsertFillDwords_008358a0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Util_CopyDwordsCount(uVar3,param_2,&param_3);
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
      Util_CopyDwordsCount
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Mem_FillDwordRangeB(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Mem_FillDwordRangeB(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 00835ac0  sr::ObeyCommandList::vf00

ObeyCommandList * __thiscall sr::ObeyCommandList::vf00(ObeyCommandList *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00835af0  Vec4_Reserve

/* AI name (med): capacity reserve for dword array */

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
  puStack_c = &LAB_00e5d9f0;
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
    Util_CopyDwordRange(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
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



// 00835bba  Catch_All@00835bba

void Catch_All_00835bba(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00835be0  Vec4_PtrToIndexReserve

/* AI guess (low): Vec4_PtrToIndexReserve - converts pointer to index, reserves element
   AI name (med): pointer to index, then reserve element */

void Vec4_PtrToIndexReserve(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertFillDwords_008358a0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00835c30  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5da34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103b74,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ObeyCommandList");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0xe9,0,&DAT_00f537c0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00835a90;
  DAT_019596bc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00835d80  sr::ObeyCommandList::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
sr::ObeyCommandList::vf01(ObeyCommandList *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort uStack_6634;
  undefined1 auStack_6632 [2];
  int iStack_6630;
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
  puStack_8 = &LAB_00e5da66;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6634;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_6632 + -0x12);
  ExceptionList = &local_c;
  Stub_NoOp_46d8a0(param_2,param_3,param_4);
  if (*(int *)(param_4 + 0xc) < 1) {
    Stream_ReadWString(param_2,this + 0xc,uVar3);
    (**(code **)(*param_2 + 0x18))(this + 0x14,1);
    (**(code **)(*param_2 + 0x18))(auStack_6632 + -10,2);
    Vec4_Reserve(uStack_6634);
    iStack_6630 = 0;
    if (uStack_6634 != 0) {
      do {
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        pvStack_6624 = (void *)0x0;
        uStack_6620 = 0;
        uStack_4 = 0;
        iStack_661c = 0;
        Class_ResetFlags();
        uStack_4 = 1;
        uVar4 = Serial_CreateObjectFromClass(param_2,&ppuStack_6628,4,DAT_0195968c);
        uStack_662c = uVar4;
        if (0 < iStack_661c) {
          Stub_ReturnVoid();
          iVar5 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
          if (iVar5 != 0) {
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        iVar5 = *(int *)(this + 0x1c);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(this + 0x24) - iVar5 >> 2) <= (uint)(*(int *)(this + 0x20) - iVar5 >> 2)
           )) {
          Vec_InsertFillDwords_008358a0(*(undefined4 *)(this + 0x20),1,&uStack_662c);
        }
        else {
          puVar1 = *(undefined4 **)(this + 0x20);
          *puVar1 = uVar4;
          *(undefined4 **)(this + 0x20) = puVar1 + 1;
        }
        uStack_4 = 0xffffffff;
        ppuStack_6628 = Connect::ParamErrorBase::vftable;
        if (pvStack_6624 != (void *)0x0) {
          iVar5 = (int)pvStack_6624 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar5,DAT_011e86d8);
        }
        iStack_6630 = iStack_6630 + 1;
      } while (iStack_6630 < (int)(uint)uStack_6634);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6634);
  return;
}



// 00835f70  Global_ReleaseObjectK

/* AI name (med): Deletes global object at DAT_019596C0 if set */

void Global_ReleaseObjectK(void)

{
  if (DAT_019596c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596c0)(1);
  }
  DAT_019596c0 = (undefined4 *)0x0;
  return;
}



// 00835f90  sr::State_Guard::ctor_dtor

void __thiscall sr::State_Guard::ctor_dtor(State_Guard *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5daa8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x80) + 0x1c))(uVar1);
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor((State *)this);
  ExceptionList = local_c;
  return;
}



// 00836000  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 00836010  sr::State_Guard::vf41

void __thiscall sr::State_Guard::vf41(void)

{
  return;
}



// 00836070  sr::State_Guard::ctor_dtor

State_Guard * __thiscall sr::State_Guard::ctor_dtor(State_Guard *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dad8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x2c) = 0x447a0000;
  *(undefined4 *)(this + 0x24) = 1;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x40) = 0x3f800000;
  local_4 = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(this + 0x44) = DAT_01279cdc;
  *(undefined4 *)(this + 0x48) = DAT_01279ce0;
  *(undefined4 *)(this + 0x4c) = DAT_01279ce4;
  *(undefined4 *)(this + 0x5c) = 0x3f800000;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  uVar2 = Gaia_CreateAreaOfOperation(4,uVar1);
  *(undefined4 *)(this + 0x80) = uVar2;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  ExceptionList = local_c;
  return this;
}



// 00836180  sr::State_Guard::vf00

State_Guard * __thiscall sr::State_Guard::vf00(State_Guard *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008361e0  sr::State_Guard::vf01

void __thiscall sr::State_Guard::vf01(State_Guard *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596c0);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,4);
    (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 100,4);
      (**(code **)(*param_2 + 0x18))(this + 0x68,8);
    }
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x60,4);
    }
  }
  return;
}



// 00836280  sr::State_Guard::vf02

void __thiscall sr::State_Guard::vf02(State_Guard *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
    (**(code **)(*param_2 + 0x1c))(this + 100,4);
    Obj_CallVirt1CArg8(param_2,this + 0x68);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,4);
  }
  return;
}



// 008362f0  sr::State_Guard::vf3B

float10 __thiscall sr::State_Guard::vf3B(State_Guard *this)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar2 = 0;
  }
  if ((*(int *)(*(int *)(iVar2 + 0x184) + 0xc) < 2) &&
     (cVar1 = (**(code **)(**(int **)(iVar2 + 0x180) + 0xc))(0x3f800000), cVar1 == '\0')) {
    if (this[0x28] == (State_Guard)0x0) {
      iVar2 = (**(code **)(**(int **)(iVar2 + 0x88) + 0x1c))(0);
      if (iVar2 != 0) goto LAB_00836378;
    }
    else if ((this[0x58] == (State_Guard)0x0) ||
            (*(double *)(iVar2 + 0x30) - *(double *)(this + 0x50) < (double)*(float *)(this + 0x40))
            ) {
LAB_00836378:
      return (float10)*(float *)(this + 0x2c);
    }
  }
  return (float10)0;
}



// 008363a0  sr::State_Guard::vf3C

void __thiscall sr::State_Guard::vf3C(State_Guard *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar3 = (int *)0x0;
  }
  piVar1 = (int *)piVar3[0x22];
  iVar2 = (**(code **)(*piVar3 + 0x1cc))();
  (**(code **)(*piVar1 + 0x10))(0,0,0,iVar2 + 0x24,0);
  return;
}



// 00836410  sr::State_Guard::vf17

void __thiscall sr::State_Guard::vf17(State_Guard *this)

{
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    *(undefined8 *)(this + 0x50) =
         *(undefined8 *)((&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2] + 0x30);
    this[0x58] = (State_Guard)0x1;
    return;
  }
  *(undefined8 *)(this + 0x50) = uRam00000030;
  this[0x58] = (State_Guard)0x1;
  return;
}



// 00836480  sr::State_Guard::vf40

void __thiscall sr::State_Guard::vf40(State_Guard *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_84 [128];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_84;
  gaia::State_Migrate::vf40((State_Migrate *)this,param_2,param_3);
  if (this[0x58] != (State_Guard)0x0) {
    iVar1 = Table_LookupByLow16B();
    w_vswprintf_s(local_84,L"Guarding: %4.2f\n",
                  (double)(*(float *)(this + 0x40) - (float)*(double *)(iVar1 + 0x30)));
  }
  SharedStr_Assign();
  __security_check_cookie(local_4 ^ (uint)local_84);
  return;
}



// 00836530  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5db24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103d48,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Guard");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596c0 = ctor_dtor(local_24,DAT_01279d74,0x11,0x115,4,&DAT_00f53de4,&LAB_008361b0,1,
                           &DAT_01103d4c);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00836630  Bounds_UpdateFromObject

/* AI guess (low): Bounds_UpdateFromObject - folds object extents into min/max bounds, partial body
   AI name (med): folds object extents into bounds, partial */

void Bounds_UpdateFromObject(void)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_34;
  float fStack_30;
  int *local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5db48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&g_HandleTable)[uVar2 * 2];
  local_28 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_28 == *(int *)(in_ECX + 0x20)) {
    piVar5 = local_2c;
  }
  else {
    piVar5 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar5 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(local_24 + -0x20));
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  puVar6 = (undefined4 *)(in_ECX + 0x44);
  if (((*(float *)(in_ECX + 0x44) == DAT_01279cdc) && (*(float *)(in_ECX + 0x48) == DAT_01279ce0))
     && (*(float *)(in_ECX + 0x4c) == DAT_01279ce4)) {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    *puVar6 = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(iVar3 + 0x2c);
  }
  if (*(float *)(in_ECX + 100) == 0.0) {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    piVar10 = &local_28;
    puVar8 = local_24 + -0x14;
    uVar4 = (**(code **)(*piVar5 + 0x210))(puVar8,piVar10,0,0,0,0);
    uVar7 = 6;
    iVar3 = iVar3 + 0x24;
    GetField0x1D0(iVar3,puVar6,6,uVar4);
    Action_TryExecute(iVar3,puVar6,uVar7,uVar4,puVar8,piVar10,uVar11,uVar12,uVar13);
  }
  else {
    iVar3 = (**(code **)(*piVar5 + 0x1cc))();
    uVar4 = *(undefined4 *)(in_ECX + 100);
    uVar13 = 0;
    uVar12 = 0;
    piVar10 = &local_28;
    puVar9 = &uStack_34;
    uVar7 = (**(code **)(*piVar5 + 0x210))(puVar9,piVar10,uVar4,0,0,0);
    uVar11 = 7;
    iVar3 = iVar3 + 0x24;
    GetField0x1D0(iVar3,puVar6,7,uVar7);
    Action_TryExecute(iVar3,puVar6,uVar11,uVar7,puVar9,piVar10,uVar4,uVar12,uVar13);
    uStack_34 = *(float *)(in_ECX + 0x68);
    fStack_30 = *(float *)(in_ECX + 0x6c);
    uVar1 = Rand_NextWord();
    *(float *)(in_ECX + 0x84) =
         (fStack_30 - uStack_34) * (float)uVar1 * DAT_0126e4b8 + uStack_34 +
         (float)*(double *)(piVar5 + 0xc);
  }
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_14;
  return;
}



// 008368a0  sr::State_Guard::vf36

void __thiscall sr::State_Guard::vf36(State_Guard *this)

{
  undefined8 uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float unaff_ESI;
  int *piVar10;
  
  piVar10 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar10 = (int *)0x0;
  }
  piVar2 = (int *)piVar10[0x61];
  if (piVar2[2] == 4) {
    gaia::State_nullLower::vf36((State_nullLower *)this);
    return;
  }
  if (1 < piVar2[3]) {
    (**(code **)(*piVar2 + 0xc))(1);
  }
  uVar1 = *(undefined8 *)(piVar10 + 0xc);
  this[0x58] = (State_Guard)0x0;
  *(undefined8 *)(this + 0x50) = uVar1;
  iVar6 = (**(code **)(*(int *)piVar10[0x22] + 0x1c))(0);
  if (iVar6 != 0) {
    iVar6 = (**(code **)(*(int *)piVar10[0x22] + 0x1c))(0);
    iVar9 = 0;
    if (0 < iVar6) {
      do {
        iVar7 = (**(code **)(*(int *)piVar10[0x22] + 4))(0,iVar9);
        iVar8 = (**(code **)(*piVar10 + 0x1cc))();
        fVar3 = *(float *)(iVar8 + 0x24) - *(float *)(iVar7 + 0x1c);
        fVar4 = *(float *)(iVar8 + 0x28) - *(float *)(iVar7 + 0x20);
        fVar5 = *(float *)(iVar8 + 0x2c) - *(float *)(iVar7 + 0x24);
        fVar3 = fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
        if (fVar3 < unaff_ESI) {
          *(undefined4 *)(this + 0x44) = *(undefined4 *)(iVar7 + 0x1c);
          *(undefined4 *)(this + 0x48) = *(undefined4 *)(iVar7 + 0x20);
          *(undefined4 *)(this + 0x4c) = *(undefined4 *)(iVar7 + 0x24);
          unaff_ESI = fVar3;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar6);
    }
    Bounds_UpdateFromObject();
    (**(code **)(*(int *)piVar10[0x22] + 0x20))(0);
  }
  *(double *)(this + 0x70) = *(double *)(piVar10 + 0xc) + 1.0;
  gaia::State_nullLower::vf36((State_nullLower *)this);
  return;
}



// 00836a70  sr::State_Guard::vf32

undefined4 __thiscall sr::State_Guard::vf32(State_Guard *this)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  
  piVar5 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar5 = (int *)0x0;
  }
  if (*(int *)(piVar5[0x61] + 8) != 4) {
    gaia::State_nullLower::vf32((State_nullLower *)this);
    dVar1 = *(double *)(piVar5 + 0xc);
    if (*(double *)(this + 0x70) <= dVar1 && dVar1 != *(double *)(this + 0x70)) {
      *(double *)(this + 0x70) = dVar1 + 1.0;
    }
    GetField0x1D0();
    cVar2 = Actor_GetStateFlag();
    if ((cVar2 != '\0') && (*(int *)(piVar5[0x61] + 8) == 1)) {
      iVar3 = GetField0x1D0();
      (**(code **)(*piVar5 + 0x1e8))(iVar3 + 0x60);
    }
    if (*(int *)(piVar5[0x61] + 8) == 1) {
      uVar4 = (**(code **)(*piVar5 + 0x154))();
      fVar6 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar4);
      (**(code **)(*piVar5 + 0x228))
                (*(float *)(this + 0x60) * (float)(fVar6 * (float10)*(float *)(this + 0x30)),0);
    }
    else {
      uVar4 = (**(code **)(*piVar5 + 0x154))();
      fVar6 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar4);
      (**(code **)(*piVar5 + 0x224))
                (*(float *)(this + 0x5c) * (float)(fVar6 * (float10)*(float *)(this + 0x30)));
    }
    if (((0.0 < *(float *)(this + 100)) &&
        ((double)*(float *)(this + 0x84) < *(double *)(piVar5 + 0xc))) &&
       (piVar5 = (int *)GetField0x1D0(), *piVar5 == 0)) {
      Bounds_UpdateFromObject();
    }
  }
  return 1;
}



// 00836c00  Global_ReleaseSlot9c4

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlot9c4(void)

{
  if (DAT_019596c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596c4)(1);
  }
  DAT_019596c4 = (undefined4 *)0x0;
  return;
}



// 00836c80  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 00836d00  sr::State_Calm::vf00

State_Calm * __thiscall sr::State_Calm::vf00(State_Calm *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00836d30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5db94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103d78,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Calm");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596c4 = ctor_dtor(local_24,DAT_01279d74,0x11,0xe4,2,&DAT_00f53f64,&LAB_00836ca0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00836e30  sr::State_Calm::vf01

void __thiscall sr::State_Calm::vf01(State_Calm *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596c4);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,4);
  }
  return;
}



// 00836e80  sr::State_Calm::vf02

void __thiscall sr::State_Calm::vf02(State_Calm *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4);
  }
  return;
}



// 00836eb0  sr::State_Calm::vf32

undefined4 __thiscall sr::State_Calm::vf32(State_Calm *this)

{
  int iVar1;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] != (State_Calm)0x0) {
    iVar1 = Table_LookupByLow16B();
    (**(code **)(**(int **)(iVar1 + 0x184) + 0x18))(1,0,0);
  }
  return 1;
}



// 00836ee0  sr::State_Calm::vf3B

float10 __thiscall sr::State_Calm::vf3B(State_Calm *this)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar2 = (int *)0x0;
  }
  iVar1 = (**(code **)(*piVar2 + 0x24c))(0);
  if ((*(int *)(piVar2[0x61] + 8) != 0) &&
     ((*(int *)(piVar2[0x61] + 8) == 1 ||
      (((iVar1 != 0 && ((*(int *)(iVar1 + 0x468) < 9 || (*(char *)(iVar1 + 0x446) != '\0')))) ||
       (*(double *)(piVar2 + 0xc) - *(double *)(piVar2[0x60] + 0x20) <=
        (double)*(float *)(this + 0x40))))))) {
    return (float10)0;
  }
  return (float10)*(float *)(this + 0x2c);
}



// 00836f90  Global_ReleaseObj19596c8

/* AI guess (low): Unk_Leaf_00836f90 - Small leaf, no callees or strings
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj19596c8(void)

{
  if (DAT_019596c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596c8)(1);
  }
  DAT_019596c8 = (undefined4 *)0x0;
  return;
}



// 00837020  sr::State_Combat::vf32

undefined1 __thiscall sr::State_Combat::vf32(void)

{
  gaia::State_nullLower::vf32();
  return 1;
}



// 008370b0  sr::State_Combat::vf00

State_Combat * __thiscall sr::State_Combat::vf00(State_Combat *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008370e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dbd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103d98,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Combat");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596c8 = ctor_dtor(local_24,DAT_01279d74,0x11,0xe2,4,&DAT_00f54094,&LAB_00837040,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008371e0  sr::State_Combat::vf01

void __thiscall sr::State_Combat::vf01(State_Combat *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596c8);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x40,4);
    }
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x49,1);
    }
  }
  return;
}



// 00837260  sr::State_Combat::vf02

void __thiscall sr::State_Combat::vf02(State_Combat *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x49,1);
  }
  return;
}



// 008372a0  sr::State_Combat::vf36

void __thiscall sr::State_Combat::vf36(State_Combat *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  gaia::State_nullLower::vf36();
  piVar4 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar4 = (int *)0x0;
  }
  iVar1 = ((int *)piVar4[0x61])[2];
  (**(code **)(*(int *)piVar4[0x61] + 0x18))(2,0,0);
  iVar3 = (**(code **)(*piVar4 + 0x24c))(1);
  if ((iVar3 == 0) || (cVar2 = Getter_Flag0x442(), cVar2 == '\0')) {
    if (iVar1 == 4) {
      if (this[0x49] != (State_Combat)0x0) {
        Obj_SetParamsAndEnable(0x2d,2,1,0x3f800000,0x3f800000);
        this[0x48] = (State_Combat)0x0;
        return;
      }
      goto LAB_00837362;
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 3;
  }
  (**(code **)(*(int *)piVar4[0x61] + 0xc))(uVar5);
LAB_00837362:
  this[0x48] = (State_Combat)0x0;
  return;
}



// 00837370  sr::State_Combat::vf3B

float10 __thiscall sr::State_Combat::vf3B(State_Combat *this)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  double dVar8;
  
  piVar6 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar1 = piVar6[0x76];
  if ((this[0x28] != (State_Combat)0x0) &&
     ((2 < *(int *)(iVar1 + 0x1d8) ||
      (dVar8 = (double)*(float *)(this + 0x44) + (double)*(float *)(this + 0x40) +
               0.30000001192092896,
      *(double *)(piVar6 + 0xc) <= dVar8 && dVar8 != *(double *)(piVar6 + 0xc))))) {
    return (float10)*(float *)(this + 0x2c);
  }
  iVar4 = (**(code **)(*piVar6 + 0x24c))(1);
  if ((*(char *)(piVar6[0x76] + 0x16e) != '\0') ||
     (((iVar2 = *(int *)(piVar6[0x61] + 8), iVar2 != 2 && (iVar2 != 3)) && (iVar2 != 4)))) {
    cVar3 = (**(code **)(*(int *)piVar6[0x60] + 0xc))(0x40000000);
    if (cVar3 != '\0') goto LAB_00837486;
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x468) < 3)) &&
       (cVar3 = Getter_HasEntriesFlag(), cVar3 != '\0')) {
      if ((this[0x28] != (State_Combat)0x0) ||
         ((*(int *)(iVar1 + 0x1d8) < 5 &&
          (fVar7 = (float10)Wrap_GetScaledValue(), fVar7 <= (float10)0.3)))) goto LAB_00837486;
      goto LAB_00837502;
    }
  }
  if (*(int *)(piVar6[0x61] + 8) == 4) {
    if (iVar4 != 0) {
      uVar5 = (**(code **)(*piVar6 + 0x154))();
      cVar3 = Table_CheckEntryFlag(uVar5);
      if (cVar3 != '\0') {
        this[0x48] = (State_Combat)0x0;
        return (float10)0;
      }
    }
    if (this[0x48] == (State_Combat)0x0) {
      this[0x48] = (State_Combat)0x1;
      *(float *)(this + 0x44) = (float)*(double *)(piVar6 + 0xc);
    }
    if ((double)*(float *)(this + 0x44) + (double)*(float *)(this + 0x40) <
        *(double *)(piVar6 + 0xc)) {
LAB_00837486:
      return (float10)*(float *)(this + 0x2c);
    }
  }
LAB_00837502:
  return (float10)0;
}



// 00837510  Global_ReleaseObj19596cc

/* AI guess (low): Unk_Leaf_00837510 - Small leaf, no callees or strings
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj19596cc(void)

{
  if (DAT_019596cc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596cc)(1);
  }
  DAT_019596cc = (undefined4 *)0x0;
  return;
}



// 00837530  sr::State_MoveToUncover::ctor_dtor

void __thiscall sr::State_MoveToUncover::ctor_dtor(State_MoveToUncover *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5dbf8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(int *)(this + 0x58) != 0) {
    Obj_DestroyConditional(uVar1);
  }
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor((State *)this);
  ExceptionList = local_c;
  return;
}



// 008375a0  sr::State_MoveToUncover::vf17

void __thiscall sr::State_MoveToUncover::vf17(void)

{
  return;
}



// 008375b0  sr::State_MoveToUncover::vf18

void __thiscall sr::State_MoveToUncover::vf18(void)

{
  return;
}



// 00837620  sr::State_MoveToUncover::vf00

State_MoveToUncover * __thiscall
sr::State_MoveToUncover::vf00(State_MoveToUncover *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00837650  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5dc33;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -6);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor(in_ECX,param_1);
  *(undefined ***)in_ECX = sr::State_MoveToUncover::vftable;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0xc97423f0;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  in_ECX[0x54] = (State)0x0;
  *(undefined4 *)(in_ECX + 0x24) = 1;
  *(undefined4 *)(in_ECX + 0x34) = 1;
  *(undefined4 *)(in_ECX + 0x2c) = 0x447a0000;
  *(undefined4 *)(in_ECX + 0x44) = 0x3f800000;
  in_ECX[0x5c] = (State)0x0;
  local_4 = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x60) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 100) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x68) = DAT_01279ce4;
  *(undefined4 *)(in_ECX + 0x4c) = 0x40a00000;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  iVar2 = Mem_AllocWithTlsHeap(0x560,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103dbc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar3 = Ctor_InitCriticalSections(uVar1);
  *(undefined4 *)(in_ECX + 0x58) = uVar3;
  ExceptionList = local_c;
  return;
}



// 008377b0  sr::State_MoveToUncover::vf01

void __thiscall
sr::State_MoveToUncover::vf01(State_MoveToUncover *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596cc);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x44,4);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x48,0x10);
    }
  }
  return;
}



// 00837820  sr::State_MoveToUncover::vf02

void __thiscall sr::State_MoveToUncover::vf02(State_MoveToUncover *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x44,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,0x10);
  }
  return;
}



// 00837860  sr::State_MoveToUncover::vf32

undefined4 __thiscall sr::State_MoveToUncover::vf32(State_MoveToUncover *this)

{
  State_MoveToUncover *pSVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  undefined4 uVar13;
  float10 fVar14;
  undefined1 *puVar15;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_20 [20];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] != (State_MoveToUncover)0x0) {
    piVar8 = (int *)Table_LookupByLow16B();
    dVar2 = *(double *)(piVar8 + 0xc);
    if (*(double *)(this + 0x70) <= dVar2 && dVar2 != *(double *)(this + 0x70)) {
      *(double *)(this + 0x70) = dVar2 + 1.0;
    }
    iVar9 = (**(code **)(*piVar8 + 0x250))();
    if (iVar9 != 0) {
      GetField0x1D0();
      cVar7 = Actor_GetStateFlag();
      if (cVar7 != '\0') {
        fStack_30 = (float)*(double *)(piVar8 + 0xc);
        cVar7 = Rand_CheckCachedThreshold(&fStack_30,0x3f800000);
        if ((cVar7 == '\0') || (this[0x5c] != (State_MoveToUncover)0x0)) {
          pSVar1 = this + 0x60;
          uVar13 = Vec3_GetFloatMaxStatic();
          cVar7 = Vec3_IsDifferent(uVar13);
          if ((cVar7 != '\0') &&
             (iVar10 = piVar8[0x76], fVar3 = *(float *)(iVar10 + 0x94) - *(float *)pSVar1,
             fVar4 = *(float *)(iVar10 + 0x98) - *(float *)(this + 100),
             fVar5 = *(float *)(iVar10 + 0x9c) - *(float *)(this + 0x68),
             fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5 < 9.0)) {
            (**(code **)(*(int *)piVar8[0x61] + 0xc))(3);
            iVar10 = Class_SelectSubobjectByFlag();
            fVar3 = *(float *)(iVar10 + 0x24) - *(float *)pSVar1;
            fVar4 = *(float *)(iVar10 + 0x28) - *(float *)(this + 100);
            fVar5 = *(float *)(iVar10 + 0x2c) - *(float *)(this + 0x68);
            fVar6 = 1.0 / SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
            fStack_2c = *(float *)pSVar1 + fVar3 * fVar6;
            fStack_28 = *(float *)(this + 100) + fVar4 * fVar6;
            fStack_24 = *(float *)(this + 0x68) + fVar5 * fVar6;
            std::bad_alloc::ctor_dtor(0x40800000,&fStack_2c,0x3fc00000,2,0);
            pfVar12 = (float *)Vec3_GetFloatMaxStatic();
            *(float *)pSVar1 = *pfVar12;
            *(float *)(this + 100) = pfVar12[1];
            *(float *)(this + 0x68) = pfVar12[2];
          }
        }
        else {
          this[0x5c] = (State_MoveToUncover)0x1;
          iVar10 = Class_SelectSubobjectByFlag();
          iVar10 = iVar10 + 0x24;
          puVar15 = auStack_20;
          GetField0x1D0(puVar15,iVar10);
          AIMap_SearchPositions(puVar15,iVar10);
          cVar7 = Cmp_EqualKey4(&DAT_010f4004);
          if (cVar7 == '\0') {
            puVar11 = (undefined4 *)Vec3_GetFloatMaxStatic();
            *(undefined4 *)(this + 0x60) = *puVar11;
            *(undefined4 *)(this + 100) = puVar11[1];
            *(undefined4 *)(this + 0x68) = puVar11[2];
          }
          else {
            *(undefined4 *)(this + 0x60) = uStack_c;
            *(undefined4 *)(this + 100) = uStack_8;
            *(undefined4 *)(this + 0x68) = uStack_4;
          }
        }
      }
      if ((*(char *)(iVar9 + 0x490) != '\0') && (*(float *)(iVar9 + 0x460) < 0.4)) {
        Obj_SetTimeOffsetFromRatio(0x3ecccccd);
      }
      uVar13 = (**(code **)(*piVar8 + 0x154))();
      fVar14 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar13);
      (**(code **)(*piVar8 + 0x224))
                (*(float *)(this + 0x44) * (float)(fVar14 * (float10)*(float *)(this + 0x30)));
    }
  }
  return 1;
}



// 00837c10  sr::State_MoveToUncover::vf3B

float10 __thiscall sr::State_MoveToUncover::vf3B(State_MoveToUncover *this)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  piVar3 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x24c))(1);
  cVar1 = Obj_GetNestedFlag16A();
  if (((((cVar1 != '\0') && (*(int *)(piVar3[0x61] + 8) != 4)) && (iVar2 != 0)) &&
      ((cVar1 = Getter_Flag0x442(), cVar1 == '\0' && (*(int *)(piVar3[0x61] + 8) == 2)))) &&
     ((cVar1 = (**(code **)(*(int *)piVar3[0x60] + 0xc))(0x40000000), cVar1 == '\0' &&
      ((*(int *)(iVar2 + 0x468) < 3 && (*(float *)(iVar2 + 0x460) <= 0.5)))))) {
    Getter_SelectActiveBuffer();
    fVar4 = (float10)Vec_GetCachedLength();
    iVar2 = (**(code **)(*piVar3 + 0x208))();
    if ((float)fVar4 < *(float *)(iVar2 + 4) + *(float *)(iVar2 + 4)) {
      return (float10)*(float *)(this + 0x2c);
    }
  }
  return (float10)0;
}



// 00837d30  sr::State_MoveToUncover::vf37

void __thiscall sr::State_MoveToUncover::vf37(State_MoveToUncover *this)

{
  gaia::State_nullLower::vf37();
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    *(undefined1 *)((&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2] + 0x1cc) = 1;
    *(undefined2 *)(this + 0x40) = 0;
    return;
  }
  uRam000001cc = 1;
  *(undefined2 *)(this + 0x40) = 0;
  return;
}



// 00837da0  Stub_Noop

/* AI name (high): empty void body */

void Stub_Noop(void)

{
  return;
}



// 00837e00  sr::State_MoveToUncover::vf36

void __thiscall sr::State_MoveToUncover::vf36(State_MoveToUncover *this)

{
  int iVar1;
  
  gaia::State_nullLower::vf36();
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar1 = 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x184) + 0xc))(1);
  this[0x5c] = (State_MoveToUncover)0x0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(this + 0x60) = DAT_01279cdc;
  *(undefined4 *)(this + 100) = DAT_01279ce0;
  *(undefined4 *)(this + 0x68) = DAT_01279ce4;
  *(double *)(this + 0x70) = *(double *)(iVar1 + 0x30) + 1.0;
  return;
}



// 00837ef0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dc74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103dbc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_MoveToUncover");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596cc = ctor_dtor(local_24,DAT_01279d74,0x11,0xe6,3,&DAT_00f541d4,&LAB_00837dd0,2,
                           &DAT_01103dc0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00838070  Singleton_Release

/* AI name (med): Releases global object via vtable slot 0 */

void Singleton_Release(void)

{
  if (DAT_019596d0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596d0)(1);
  }
  DAT_019596d0 = (undefined4 *)0x0;
  return;
}



// 00838090  sr::State_MoveToFire::vf17

void __thiscall sr::State_MoveToFire::vf17(void)

{
  return;
}



// 008380a0  sr::State_MoveToFire::vf18

void __thiscall sr::State_MoveToFire::vf18(State_MoveToFire *this)

{
  this[0x80] = (State_MoveToFire)0x1;
  return;
}



// 008380b0  Havok::hk_005057f0_dup

int Havok::hk_005057f0_dup(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0xc;
}



// 00838450  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dc99;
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



// 00838560  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01103e00,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008385f0  Array_FillRange12

/* AI name (med): fills 12-byte element range from source */

void Array_FillRange12(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0xc)) {
    *param_1 = *param_3;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
  }
  return;
}



// 008386f0  Sort_ThreeByFloatKey

/* AI name (med): sorts three entries by float key */

void Sort_ThreeByFloatKey(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  fVar1 = *(float *)((int)param_1 + 4);
  if (((fVar1 < 0.0) && (0.0 <= *(float *)((int)param_2 + 4))) ||
     (((fVar1 < 0.0 || (0.0 < *(float *)((int)param_2 + 4) || *(float *)((int)param_2 + 4) == 0.0))
      && (*(float *)((int)param_2 + 4) < fVar1)))) {
    uVar2 = *param_2;
    uVar3 = *(undefined4 *)(param_2 + 1);
    *param_2 = *param_1;
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *param_1 = uVar2;
    *(undefined4 *)(param_1 + 1) = uVar3;
  }
  fVar1 = *(float *)((int)param_2 + 4);
  if (((fVar1 < 0.0) && (0.0 <= *(float *)((int)param_3 + 4))) ||
     (((fVar1 < 0.0 || (0.0 < *(float *)((int)param_3 + 4) || *(float *)((int)param_3 + 4) == 0.0))
      && (*(float *)((int)param_3 + 4) < fVar1)))) {
    uVar2 = *param_3;
    uVar3 = *(undefined4 *)(param_3 + 1);
    *param_3 = *param_2;
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
    *param_2 = uVar2;
    *(undefined4 *)(param_2 + 1) = uVar3;
  }
  fVar1 = *(float *)((int)param_1 + 4);
  if (((fVar1 < 0.0) && (0.0 <= *(float *)((int)param_2 + 4))) ||
     (((fVar1 < 0.0 || (0.0 < *(float *)((int)param_2 + 4) || *(float *)((int)param_2 + 4) == 0.0))
      && (*(float *)((int)param_2 + 4) < fVar1)))) {
    uVar2 = *param_2;
    uVar3 = *(undefined4 *)(param_2 + 1);
    *param_2 = *param_1;
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *param_1 = uVar2;
    *(undefined4 *)(param_1 + 1) = uVar3;
  }
  return;
}



// 008387f0  Util_CopyRecord12Range

/* AI name (high): copy loop over 12-byte records */

void Util_CopyRecord12Range(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 00838820  Struct_CopyTriple8B

/* AI guess (low): Struct_CopyTriple8B - Copies three 8-byte values
   AI name (med): copies 0xc-byte records with null check */

void Struct_CopyTriple8B(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 008388a0  sr::State_MoveToFire::vf01

void __thiscall
sr::State_MoveToFire::vf01(State_MoveToFire *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596d0);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x70,4);
    (**(code **)(*param_2 + 0x18))(this + 0x74,4);
    (**(code **)(*param_2 + 0x18))(this + 0x78,4);
    (**(code **)(*param_2 + 0x18))(this + 0x84,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x90,4);
    (**(code **)(*param_2 + 0x18))(this + 0x98,4);
    (**(code **)(*param_2 + 0x18))(this + 0x9d,1);
  }
  return;
}



// 00838950  sr::State_MoveToFire::vf02

void __thiscall sr::State_MoveToFire::vf02(State_MoveToFire *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x74,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x78,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x84,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x90,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x98,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x9d,1);
  }
  return;
}



// 008389f0  sr::State_MoveToFire::vf3B

float10 __thiscall sr::State_MoveToFire::vf3B(State_MoveToFire *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar4 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar4 + 0x24c))(1);
  cVar1 = Obj_GetNestedFlag16A();
  if (((cVar1 != '\0') &&
      (((cVar1 = Getter_HasEntriesFlag(), cVar1 != '\0' || (this[0x9d] != (State_MoveToFire)0x0)) &&
       (iVar2 != 0)))) &&
     ((0 < *(int *)(piVar4[0x61] + 0xc) &&
      (((*(int *)(piVar4[0x61] + 8) != 4 ||
        (iVar3 = Lookup_FirstMatchingEntry(DAT_019596e4), iVar3 == 0)) &&
       ((*(int *)(iVar2 + 0x468) < 2 && (0.5 < *(float *)(iVar2 + 0x460))))))))) {
    return (float10)*(float *)(this + 0x2c);
  }
  return (float10)0;
}



// 00838ac0  sr::State_MoveToFire::vf37

void __thiscall sr::State_MoveToFire::vf37(State_MoveToFire *this)

{
  code *pcVar1;
  uint *puVar2;
  int *piVar3;
  
  gaia::State_nullLower::vf37();
  piVar3 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar3 = (int *)0x0;
  }
  pcVar1 = *(code **)(*piVar3 + 0x19c);
  *(undefined1 *)(piVar3 + 0x73) = 1;
  puVar2 = (uint *)(*pcVar1)();
  if ((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] == *puVar2) {
    ClearMatchingObjRefs(piVar3);
    return;
  }
  ClearMatchingObjRefs(piVar3);
  return;
}



// 00838be0  Array_CopyBackward0xc

/* AI name (med): Copies 0xc-stride elements backward between ranges */

void Array_CopyBackward0xc(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0xc) {
    *(undefined8 *)((int)param_3 + -0xc) = *(undefined8 *)(param_2 + -0xc);
    *(undefined4 *)((int)param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = (undefined8 *)((int)param_3 + -0xc);
  }
  return;
}



// 00838c20  Array_CopyVec3Dwords

/* AI name (med): copies 3-dword elements */

void Array_CopyVec3Dwords(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// 00838c70  Sort_Records12Bytes

/* AI name (med): recursive sort of 12-byte records, insertion cutoff */

void Sort_Records12Bytes(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_3 - param_1) / 0xc;
  if (iVar1 < 0x29) {
    Sort_ThreeByFloatKey(param_1,param_2,param_3);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 0xc + param_1;
  Sort_ThreeByFloatKey(param_1,iVar1,iVar2 * 0x18 + param_1);
  Sort_ThreeByFloatKey(param_2 + iVar2 * -0xc,param_2,iVar2 * 0xc + param_2);
  iVar3 = param_3 + iVar2 * -0xc;
  Sort_ThreeByFloatKey(param_3 + iVar2 * -0x18,iVar3,param_3);
  Sort_ThreeByFloatKey(iVar1,param_2,iVar3);
  return;
}



// 00838db0  Heap_SiftDownPair

/* AI name (med): heap sift-down on 12-byte float pairs */

void Heap_SiftDownPair(int param_1,int param_2,int param_3,undefined4 param_4,float param_5,
                      undefined4 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  
  while (param_3 < param_2) {
    iVar3 = (param_2 + -1) / 2;
    puVar1 = (undefined8 *)(param_1 + iVar3 * 0xc);
    if (((0.0 <= param_5) || (*(float *)((int)puVar1 + 4) < 0.0)) &&
       (((0.0 <= param_5 &&
         (*(float *)((int)puVar1 + 4) <= 0.0 && *(float *)((int)puVar1 + 4) != 0.0)) ||
        (param_5 <= *(float *)((int)puVar1 + 4))))) break;
    puVar2 = (undefined8 *)(param_1 + param_2 * 0xc);
    *puVar2 = *puVar1;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
    param_2 = iVar3;
  }
  puVar1 = (undefined8 *)(param_1 + param_2 * 0xc);
  *puVar1 = CONCAT44(param_5,param_4);
  *(undefined4 *)(puVar1 + 1) = param_6;
  return;
}



// 00838e50  Ai_FindTargetInList

/* AI guess (low): Ai_FindTargetInList - iterates target list with state checks
   AI name (med): iterates target list with state checks */

int Ai_FindTargetInList(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  undefined4 unaff_EBX;
  int *piVar12;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 local_34;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar12 = (int *)(&g_HandleTable)[uVar5 * 2];
  local_34 = 0xffffffff;
  if ((&g_HandleTable_check)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar12 = (int *)0x0;
  }
  puVar6 = (uint *)(**(code **)(*piVar12 + 0x19c))();
  iVar10 = (&g_HandleTable)[(*puVar6 & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*puVar6 & 0xffff) * 2] != *puVar6) {
    iVar10 = 0;
  }
  iVar7 = (**(code **)(*piVar12 + 0x24c))(1);
  if (iVar7 == 0) {
    return -1;
  }
  cVar4 = Getter_Flag0x442();
  if ((cVar4 != '\0') || (iVar8 = iVar7 + 0x110, *(char *)(iVar7 + 0x444) != '\0')) {
    iVar8 = iVar7 + 0xe0;
  }
  uVar1 = *(undefined4 *)(iVar8 + 0x24);
  piVar11 = *(int **)(in_ECX + 0x48);
  uVar2 = *(undefined4 *)(iVar8 + 0x28);
  uVar3 = *(undefined4 *)(iVar8 + 0x2c);
  iStack_38 = iVar10;
  if (piVar11 != *(int **)(in_ECX + 0x4c)) {
    do {
      if (piVar11[2] == -1) goto LAB_00838f93;
      if ((iVar10 == 0) || (cVar4 = Table_TestLookupMatch(piVar12,*piVar11), cVar4 == '\0')) {
LAB_00838f8d:
        *piVar11 = -1;
      }
      else {
        uVar9 = Table_ValidateSlotMatch(piVar11[2]);
        switch(uVar9) {
        case 0:
        case 3:
          goto LAB_00838f8d;
        case 1:
          return *piVar11;
        case 2:
          iStack_38 = -2;
        }
      }
LAB_00838f93:
      piVar11 = piVar11 + 3;
    } while (piVar11 != *(int **)(in_ECX + 0x4c));
  }
  *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x48);
  if (*(int *)(in_ECX + 0x48) != *(int *)(in_ECX + 0x4c)) {
    do {
      if ((iVar10 == 0) ||
         (cVar4 = Table_TestLookupMatch(piVar12,**(undefined4 **)(in_ECX + 0x54)), cVar4 == '\0')) {
        piVar11 = *(int **)(in_ECX + 0x54);
LAB_008390b9:
        *piVar11 = -1;
      }
      else {
        piVar11 = *(int **)(in_ECX + 0x54);
        iVar10 = *(int *)(*(int *)(iVar10 + 0x204) + *piVar11 * 4);
        uStack_1c = *(undefined4 *)(iVar10 + 0xc);
        iVar8 = piVar12[0x76];
        uStack_14 = *(undefined4 *)(iVar10 + 0x14);
        local_34 = CONCAT31(local_34._1_3_,*(char *)(iVar8 + 0x173));
        if (*(char *)(iVar8 + 0x173) == '\0') {
          fStack_18 = *(float *)(iVar8 + 0x144);
        }
        else {
          fStack_18 = *(float *)(iVar8 + 0x148);
        }
        fStack_18 = fStack_18 + *(float *)(iVar10 + 0x10);
        uStack_10 = uVar1;
        uStack_c = uVar2;
        uStack_8 = uVar3;
        iVar10 = Obj_CheckPosThenCall
                           (&uStack_10,iVar7 + 0x16c,&uStack_1c,local_34,
                            (int)register0x00000010 + -0x3d);
        piVar11[2] = iVar10;
        piVar11 = *(int **)(in_ECX + 0x54);
        iVar10 = uStack_3c;
        if (piVar11[2] == -1) {
          if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
            return *piVar11;
          }
          goto LAB_008390b9;
        }
        iStack_38 = -2;
      }
      *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + 0xc;
    } while (*(int *)(in_ECX + 0x54) != *(int *)(in_ECX + 0x4c));
  }
  return iStack_38;
}



// 00839190  Sort_FloatPairPartition

/* AI name (med): partition with float keys */

void Sort_FloatPairPartition(uint *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float *pfVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  float fVar11;
  
  puVar4 = (undefined8 *)((int)param_2 + (((int)param_3 - (int)param_2) / 0x18) * 0xc);
  Sort_Records12Bytes(param_2,puVar4,(int)param_3 + -0xc);
  puVar8 = (undefined8 *)((int)puVar4 + 0xc);
  if (param_2 < puVar4) {
    pfVar7 = (float *)(puVar4 + -1);
    do {
      fVar1 = *(float *)((int)puVar4 + 4);
      if ((fVar1 < 0.0) && (0.0 <= *pfVar7)) break;
      if ((fVar1 < 0.0) || (fVar11 = *pfVar7, 0.0 <= fVar11)) {
        fVar11 = *pfVar7;
        if (fVar11 < fVar1) break;
        if (fVar11 < 0.0) goto LAB_00839216;
      }
      else {
LAB_00839216:
        if (0.0 <= fVar1) break;
      }
      if (((fVar11 < 0.0) || (0.0 <= fVar1)) && (fVar1 < fVar11)) break;
      puVar4 = (undefined8 *)((int)puVar4 - 0xc);
      pfVar7 = pfVar7 + -3;
    } while (param_2 < puVar4);
  }
  puVar9 = puVar8;
  puVar5 = puVar4;
  if (puVar8 < param_3) {
    fVar1 = *(float *)((int)puVar4 + 4);
    do {
      puVar9 = puVar8;
      if (((((fVar1 < 0.0) && (0.0 <= *(float *)((int)puVar8 + 4))) ||
           (((fVar1 < 0.0 || (fVar11 = *(float *)((int)puVar8 + 4), 0.0 <= fVar11)) &&
            (fVar11 = *(float *)((int)puVar8 + 4), fVar11 < fVar1)))) ||
          ((fVar11 < 0.0 && (0.0 <= fVar1)))) ||
         (((fVar11 < 0.0 || (0.0 <= fVar1)) && (fVar1 < fVar11)))) break;
      puVar8 = (undefined8 *)((int)puVar8 + 0xc);
      puVar9 = puVar8;
    } while (puVar8 < param_3);
  }
joined_r0x008392a4:
  do {
    if (param_3 <= puVar8) {
LAB_00839336:
      if (param_2 < puVar4) {
        pfVar7 = (float *)(puVar4 + -1);
        puVar10 = puVar5;
        do {
          fVar1 = *(float *)((int)puVar10 + 4);
          puVar5 = puVar10;
          if ((0.0 <= fVar1) || (*pfVar7 < 0.0)) {
            if ((fVar1 < 0.0) || (fVar11 = *pfVar7, 0.0 <= fVar11)) {
              fVar11 = *pfVar7;
              if (fVar11 < fVar1) goto LAB_008393b8;
              if (fVar11 < 0.0) goto LAB_00839377;
            }
            else {
LAB_00839377:
              if (0.0 <= fVar1) break;
            }
            if (((fVar11 < 0.0) || (0.0 <= fVar1)) && (fVar1 < fVar11)) break;
            fVar1 = *(float *)((int)puVar10 - 4);
            uVar2 = *(undefined8 *)((int)puVar10 - 0xc);
            puVar5 = (undefined8 *)((int)puVar10 - 0xc);
            *puVar5 = *(undefined8 *)(pfVar7 + -1);
            *(float *)((int)puVar10 - 4) = pfVar7[1];
            *(undefined8 *)(pfVar7 + -1) = uVar2;
            pfVar7[1] = fVar1;
          }
LAB_008393b8:
          puVar4 = (undefined8 *)((int)puVar4 + -0xc);
          pfVar7 = pfVar7 + -3;
          puVar10 = puVar5;
        } while (param_2 < puVar4);
      }
      if (puVar4 == param_2) {
        if (puVar8 == param_3) {
          param_1[1] = (uint)puVar9;
          *param_1 = (uint)puVar5;
          return;
        }
        if (puVar9 != puVar8) {
          uVar2 = *puVar5;
          uVar3 = *(undefined4 *)(puVar5 + 1);
          *puVar5 = *puVar9;
          *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar9 + 1);
          *puVar9 = uVar2;
          *(undefined4 *)(puVar9 + 1) = uVar3;
        }
        uVar3 = *(undefined4 *)(puVar5 + 1);
        uVar2 = *puVar5;
        *puVar5 = *puVar8;
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar8 + 1);
        *puVar8 = uVar2;
        *(undefined4 *)(puVar8 + 1) = uVar3;
        puVar8 = (undefined8 *)((int)puVar8 + 0xc);
        puVar9 = (undefined8 *)((int)puVar9 + 0xc);
        puVar5 = (undefined8 *)((int)puVar5 + 0xc);
      }
      else {
        puVar10 = (undefined8 *)((int)puVar4 - 0xc);
        if (puVar8 == param_3) {
          puVar6 = (undefined8 *)((int)puVar5 - 0xc);
          if (puVar10 != puVar6) {
            uVar2 = *puVar10;
            uVar3 = *(undefined4 *)((int)puVar4 + -4);
            *puVar10 = *puVar6;
            *(undefined4 *)((int)puVar4 + -4) = *(undefined4 *)((int)puVar5 - 4);
            *puVar6 = uVar2;
            *(undefined4 *)((int)puVar5 - 4) = uVar3;
          }
          uVar2 = *puVar6;
          uVar3 = *(undefined4 *)((int)puVar5 - 4);
          *puVar6 = *(undefined8 *)((int)puVar9 - 0xc);
          *(undefined4 *)((int)puVar5 - 4) = *(undefined4 *)((int)puVar9 - 4);
          *(undefined8 *)((int)puVar9 - 0xcU) = uVar2;
          *(undefined4 *)((int)puVar9 - 4) = uVar3;
          puVar9 = (undefined8 *)((int)puVar9 - 0xcU);
          puVar4 = puVar10;
          puVar5 = puVar6;
        }
        else {
          uVar3 = *(undefined4 *)(puVar8 + 1);
          uVar2 = *puVar8;
          *puVar8 = *puVar10;
          *(undefined4 *)(puVar8 + 1) = *(undefined4 *)((int)puVar4 + -4);
          *puVar10 = uVar2;
          *(undefined4 *)((int)puVar4 + -4) = uVar3;
          puVar8 = (undefined8 *)((int)puVar8 + 0xc);
          puVar4 = puVar10;
        }
      }
      goto joined_r0x008392a4;
    }
    fVar1 = *(float *)((int)puVar8 + 4);
    if (((0.0 <= fVar1) || (*(float *)((int)puVar5 + 4) < 0.0)) &&
       (((0.0 <= fVar1 && (fVar11 = *(float *)((int)puVar5 + 4), fVar11 < 0.0)) ||
        (fVar11 = *(float *)((int)puVar5 + 4), fVar1 <= fVar11)))) {
      if (((fVar11 < 0.0) && (0.0 <= fVar1)) ||
         (((fVar11 < 0.0 || (0.0 <= fVar1)) && (fVar1 < fVar11)))) goto LAB_00839336;
      uVar3 = *(undefined4 *)(puVar9 + 1);
      uVar2 = *puVar9;
      *puVar9 = *puVar8;
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar8 + 1);
      *puVar8 = uVar2;
      *(undefined4 *)(puVar8 + 1) = uVar3;
      puVar9 = (undefined8 *)((int)puVar9 + 0xc);
    }
    puVar8 = (undefined8 *)((int)puVar8 + 0xc);
  } while( true );
}



// 00839500  Array_SortByFloatKey

/* AI guess (low): Array_SortByFloatKey - insertion-style sort on float key
   AI name (med): insertion-style sort on float key */

void Array_SortByFloatKey(undefined8 *param_1,undefined8 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float fStack_8;
  
  puVar6 = param_1;
  if (param_1 != param_2) {
    while (puVar4 = (undefined8 *)((int)puVar6 + 0xc), puVar4 != param_2) {
      uVar2 = *puVar4;
      fVar1 = *(float *)((int)param_1 + 4);
      uVar3 = *(undefined4 *)(puVar4 + 1);
      fStack_8 = (float)((ulonglong)uVar2 >> 0x20);
      puVar5 = puVar4;
      if (((fVar1 < 0.0) && (0.0 <= fStack_8)) ||
         (((fVar1 < 0.0 || (0.0 <= fStack_8)) && (fStack_8 < fVar1)))) {
        for (; param_1 != puVar5; puVar5 = (undefined8 *)((int)puVar5 + -0xc)) {
          *puVar5 = *(undefined8 *)((int)puVar5 + -0xc);
          *(undefined4 *)(puVar5 + 1) = *(undefined4 *)((int)puVar5 + -4);
        }
        *param_1 = uVar2;
        *(undefined4 *)(param_1 + 1) = uVar3;
        puVar6 = puVar4;
      }
      else {
        puVar5 = puVar6 + 2;
        puVar6 = puVar4;
        while( true ) {
          fVar1 = *(float *)((int)puVar5 + -0xc);
          if (((0.0 <= fVar1) || (fStack_8 < 0.0)) &&
             (((0.0 <= fVar1 && (fStack_8 < 0.0)) || (fVar1 <= fStack_8)))) break;
          *puVar6 = puVar5[-2];
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar5 + -1);
          puVar6 = puVar5 + -2;
          puVar5 = (undefined8 *)((int)puVar5 + -0xc);
        }
        *puVar6 = uVar2;
        *(undefined4 *)(puVar6 + 1) = uVar3;
        puVar6 = puVar4;
      }
    }
  }
  return;
}



// 008395f0  Heap_SiftDownFloat

/* AI name (med): sift-down step on float-keyed heap */

void Heap_SiftDownFloat(int param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_2;
  while( true ) {
    iVar4 = iVar5 * 2 + 2;
    if (param_3 <= iVar4) break;
    fVar3 = *(float *)(param_1 + -8 + iVar4 * 0xc);
    iVar1 = param_1 + iVar4 * 0xc;
    if (((fVar3 < 0.0) && (0.0 <= *(float *)(iVar1 + 4))) ||
       (((fVar3 < 0.0 || (0.0 < *(float *)(iVar1 + 4) || *(float *)(iVar1 + 4) == 0.0)) &&
        (*(float *)(iVar1 + 4) < fVar3)))) {
      iVar4 = iVar5 * 2 + 1;
    }
    puVar2 = (undefined8 *)(param_1 + iVar5 * 0xc);
    *puVar2 = *(undefined8 *)(param_1 + iVar4 * 0xc);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_1 + iVar4 * 0xc + 8);
    iVar5 = iVar4;
  }
  if (iVar4 == param_3) {
    puVar2 = (undefined8 *)(param_1 + iVar5 * 0xc);
    *puVar2 = *(undefined8 *)(param_1 + -0xc + param_3 * 0xc);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_1 + param_3 * 0xc + -4);
    iVar5 = param_3 + -1;
  }
  Heap_SiftDownPair(param_1,iVar5,param_2,param_4,param_5);
  return;
}



// 00839730  Buffer_ResetFields_D

/* AI name (med): frees buffer and zeroes three fields, duplicate */

void Buffer_ResetFields_D(void)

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



// 00839760  Vec12_AppendRangeWrapper

/* AI name (med): calls range helper then returns end pointer */

int Vec12_AppendRangeWrapper(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyVec3Dwords(param_1,param_2,param_3);
  return param_1 + param_2 * 0xc;
}



// 00839820  Heap_BuildFloatKeys

/* AI guess (low): Wrap_Forward_8395f0 - Forwards to FUN_008395f0
   AI name (med): heapify loop calling sift-down helper */

void Heap_BuildFloatKeys(int param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (param_2 - param_1) / 0xc;
  iVar4 = iVar3 / 2;
  if (0 < iVar4) {
    iVar5 = param_1 + iVar4 * 0xc;
    do {
      puVar1 = (undefined8 *)(iVar5 + -0xc);
      puVar2 = (undefined4 *)(iVar5 + -4);
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 + -0xc;
      Heap_SiftDownFloat(param_1,iVar4,iVar3,*puVar1,*puVar2);
    } while (0 < iVar4);
  }
  return;
}



// 008398d0  Obj_FreeMemberAndReset

/* AI name (med): frees member buffer, zeroes three fields */

void Obj_FreeMemberAndReset(void)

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



// 00839980  Wrap_CopyTriple8B

/* AI guess (low): Wrap_Unk00838820 - single forwarding call
   AI name (high): single forwarding call to triple copy */

void Wrap_CopyTriple8B(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Struct_CopyTriple8B(param_1,param_2,param_3);
  return;
}



// 00839a30  sr::State_MoveToFire::ctor_dtor

State_MoveToFire * __thiscall
sr::State_MoveToFire::ctor_dtor(State_MoveToFire *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dcc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x24) = 1;
  *(undefined4 *)(this + 0x34) = 1;
  *(undefined4 *)(this + 0x2c) = 0x447a0000;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  *(undefined4 *)(this + 0x78) = 0x3f800000;
  *(undefined4 *)(this + 0x7c) = 4;
  this[0x80] = (State_MoveToFire)0x0;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(this + 0x84) = DAT_01279d90;
  *(undefined4 *)(this + 0x88) = DAT_01279d94;
  *(undefined4 *)(this + 0x8c) = DAT_01279d98;
  this[0x9d] = (State_MoveToFire)0x0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0x3f800000;
  ExceptionList = local_c;
  return this;
}



// 00839b50  sr::State_MoveToFire::ctor_dtor

void __thiscall sr::State_MoveToFire::ctor_dtor(State_MoveToFire *this)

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



// 00839b90  Vector_ReserveStride12

/* AI name (med): reserves 12-byte element vector, reallocates */

void Vector_ReserveStride12(uint param_1)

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
  puStack_c = &LAB_00e5dcf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x15555555 < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar2 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar2 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0xc;
  }
  if (uVar2 < param_1) {
    iVar3 = std::bad_alloc::ctor_dtor(param_1,0);
    local_8 = 0;
    Util_CopyRecord12Range(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(in_ECX + 8) - iVar1) / 0xc;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 0xc;
    *(int *)(in_ECX + 8) = iVar3 + iVar4 * 0xc;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 00839c7c  Catch_All@00839c7c

void Catch_All_00839c7c(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00839cc0  Vec_InsertN12

/* AI name (med): vector insert with reallocation, 12-byte elements */

void Vec_InsertN12(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e5dd10;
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
      uVar4 = Struct_CopyTriple8B(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Vec12_AppendRangeWrapper(uVar4,param_2,&local_20);
      Struct_CopyTriple8B(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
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
      Wrap_CopyTriple8B(param_1,iVar3,param_2 * 0xc + param_1);
      local_8 = 2;
      Vec12_AppendRangeWrapper
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0xc,&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xc;
      Array_FillRange12(param_1,*(int *)(in_ECX + 8) + param_2 * -0xc,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0xc;
    uVar4 = Wrap_CopyTriple8B(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Array_CopyBackward0xc(param_1,iVar2,iVar3);
    Array_FillRange12(param_1,param_2 * 0xc + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 00839e7b  Catch_All@00839e7b

void Catch_All_00839e7b(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00839e8a  Catch_All@00839e8a

void Catch_All_00839e8a(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00839f80  Sort_HeapAdjust12

/* AI guess (low): Sort_HeapAdjust12 - heap-style adjustment over 0xc-byte records
   AI name (med): heap-style adjust over 12-byte records */

void Sort_HeapAdjust12(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 / 0xc; param_2 = param_2 + -0xc) {
    uVar2 = *(undefined4 *)((int)param_1 + param_2 + -4);
    uVar1 = *(undefined8 *)((int)param_1 + param_2 + -0xc);
    *(undefined8 *)((int)param_1 + param_2 + -0xc) = *param_1;
    *(undefined4 *)((int)param_1 + param_2 + -4) = *(undefined4 *)(param_1 + 1);
    Heap_SiftDownFloat(param_1,0,(param_2 + -0xc) / 0xc,uVar1,uVar2);
  }
  return;
}



// 0083a040  sr::State_MoveToFire::vf00

State_MoveToFire * __thiscall sr::State_MoveToFire::vf00(State_MoveToFire *this,byte param_2)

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



// 0083a120  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dd54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103e00,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_MoveToFire");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596d0 = ctor_dtor(local_24,DAT_01279d74,0x11,0xc5,2,&DAT_00f54314,&LAB_0083a010,2,
                           &DAT_01103e04);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0083a2b0  Sort_IntrosortFloat12

/* AI guess (low): Unk_DispatchFive - Five helper calls, no clear purpose
   AI name (med): quicksort with heap fallback, float key */

void Sort_IntrosortFloat12(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = (param_2 - param_1) / 0xc;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (1 < (param_2 - param_1) / 0xc) {
            Heap_BuildFloatKeys(param_1,param_2,0,0);
          }
          Sort_HeapAdjust12(param_1,param_2);
          return;
        }
        break;
      }
      Sort_FloatPairPartition(&local_8,param_1,param_2);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((local_8 - param_1) / 0xc < (param_2 - local_4) / 0xc) {
        Sort_IntrosortFloat12(param_1,local_8,param_3);
        param_1 = iVar1;
      }
      else {
        Sort_IntrosortFloat12(local_4,param_2,param_3);
        param_2 = local_8;
      }
      iVar1 = (param_2 - param_1) / 0xc;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    Array_SortByFloatKey(param_1,param_2,0);
  }
  return;
}



// 0083a410  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this,char param_2)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_EBX;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  char unaff_retaddr;
  undefined4 uVar11;
  undefined1 *puVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 uStack_10e;
  char cStack_10d;
  float fStack_100;
  float fStack_fc;
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  double dStack_e0;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined **ppuStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined2 uStack_b0;
  undefined1 auStack_a4 [4];
  AIMap_PositionInfo aAStack_a0 [36];
  AIMap_PositionInfo aAStack_7c [36];
  AIMap_PositionInfo aAStack_58 [36];
  AIMap_PositionInfo aAStack_34 [36];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dda9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar8 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar8 = (int *)0x0;
  }
  puVar2 = (uint *)(**(code **)(*piVar8 + 0x19c))(DAT_01106d90 ^ (uint)(auStack_f8 + -0x28));
  fStack_100 = (float)(&g_HandleTable)[(*puVar2 & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*puVar2 & 0xffff) * 2] != *puVar2) {
    fStack_100 = 0.0;
  }
  Getter_HasFlag0x368();
  iVar3 = (**(code **)(*piVar8 + 0x24c))(1);
  if (iVar3 == 0) {
    ExceptionList = pvStack_10;
    return;
  }
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar8 + 0x26c))(auStack_f8);
  Class_SetHandle(0xfe);
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar5 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar5 = iVar3 + 0xe0;
  }
  puVar4 = (undefined4 *)(**(code **)(*piVar8 + 0x208))();
  uVar7 = *puVar4;
  ppuStack_cc = vftable;
  Class_SetHandle(0xff);
  uStack_c4 = *(undefined4 *)(iVar5 + 0x24);
  uStack_c0 = *(undefined4 *)(iVar5 + 0x28);
  uStack_bc = *(undefined4 *)(iVar5 + 0x2c);
  iStack_b4 = (-(uint)(unaff_retaddr != '\0') & 0x62) + 2;
  uStack_c8 = 0;
  uStack_b0 = 0;
  local_c._0_1_ = 1;
  uStack_b8 = uVar7;
  Vec_PushBack0x24(&ppuStack_cc);
  local_c = (void *)((uint)local_c._1_3_ << 8);
  ctor_dtor((AIMap_PositionInfo *)&ppuStack_cc);
  (**(code **)(*piVar8 + 0x208))();
  iVar5 = (**(code **)(*piVar8 + 0x208))();
  fStack_fc = *(float *)(iVar5 + 4);
  if (*(int *)(piVar8[0x61] + 8) == 4) {
    fStack_100 = *(float *)(unaff_EBX + 0x98) * fStack_100;
    fStack_fc = *(float *)(unaff_EBX + 0x98) * fStack_fc;
  }
  fVar10 = 20.0;
  if (fStack_fc < 20.0) {
    fVar10 = fStack_fc;
  }
  fVar13 = fStack_100 * 2.5;
  if (fStack_100 * 2.5 < fVar10) {
    fVar13 = fVar10;
  }
  cStack_10d = (char)((uint)uVar7 >> 0x18);
  fVar13 = fVar13 * 0.9;
  if (cStack_10d == '\0') {
LAB_0083a782:
    if (param_2 != '\0') goto LAB_0083aa27;
  }
  else {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 0x7f7fffff;
      DAT_01279ce0 = 0x7f7fffff;
      DAT_01279ce4 = 0x7f7fffff;
    }
    cVar1 = Actor_ValidateMoveTarget(*(undefined1 *)(unaff_EBX + 0x9c),&DAT_01279cdc);
    if ((cVar1 == '\0') || (unaff_retaddr == '\0')) goto LAB_0083a782;
    if ((*(char *)(unaff_EBX + 0x80) != '\0') || (param_2 != '\0')) {
      Class_SetHandle(0xfe);
      iVar5 = piVar8[0xe4];
      iVar6 = (**(code **)(*piVar8 + 0x1cc))();
      uVar7 = ctor_dtor(aAStack_58,iVar6 + 0x24,iVar5,100,&ppuStack_cc);
      puStack_8._0_1_ = 2;
      Vec_PushBack0x24(uVar7);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      ctor_dtor(aAStack_58);
      ClearMatchingObjRefs(piVar8);
      goto LAB_0083a782;
    }
  }
  if (*(char *)(unaff_EBX + 0x80) == '\0') {
    cVar1 = Getter_Flag0x442();
    if (((cVar1 == '\0') || (cVar1 = Getter_FlagAt0x443(), cVar1 == '\0')) ||
       (cVar1 = (**(code **)(*piVar8 + 0x274))(), cVar1 == '\0')) {
      cVar1 = Getter_Flag0x442();
      *(uint *)(unaff_EBX + 0x7c) = (cVar1 != '\0') + 2;
      Class_SetHandle(0xfe);
      iVar3 = (**(code **)(*piVar8 + 0x1cc))();
      uVar7 = ctor_dtor(aAStack_34,iVar3 + 0x24,0x40400000,6,auStack_d0);
      puStack_8._0_1_ = 4;
      Vec_PushBack0x24(uVar7);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      ctor_dtor(aAStack_34);
      ClearMatchingObjRefs(piVar8);
    }
    else {
      dStack_e0 = (double)fStack_fc;
      Getter_SelectActiveBuffer();
      fVar9 = (float10)Vec_GetCachedLength();
      if (fVar9 <= (float10)dStack_e0) {
        dStack_e0 = (double)fStack_100;
        Getter_SelectActiveBuffer();
        fVar9 = (float10)Vec_GetCachedLength();
        if ((float10)dStack_e0 <= fVar9) goto LAB_0083aa27;
      }
      Class_SetHandle(0xfe);
      iVar5 = (**(code **)(*piVar8 + 0x1cc))();
      uVar7 = ctor_dtor(aAStack_7c,iVar5 + 0x24,0x40400000,6,auStack_d8);
      puStack_8._0_1_ = 5;
      Vec_PushBack0x24(uVar7);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      ctor_dtor(aAStack_7c);
      *(undefined4 *)(unaff_EBX + 0x7c) = 4;
      ClearMatchingObjRefs(piVar8);
      iVar5 = Class_SelectSubobjectByFlag();
      uVar16 = 0;
      uVar15 = 0;
      uVar14 = 1;
      puVar12 = auStack_f8;
      uVar7 = (**(code **)(*piVar8 + 0x210))(auStack_a4,puVar12,fVar13,1,0,0);
      uVar11 = 1;
      iVar5 = iVar5 + 0x24;
      iVar3 = iVar3 + 0x74;
      GetField0x1D0(iVar3,iVar5,1,uVar7);
      Action_TryExecute(iVar3,iVar5,uVar11,uVar7,puVar12,fVar13,uVar14,uVar15,uVar16);
    }
  }
  else {
    Class_SetHandle(0xfe);
    iVar5 = (**(code **)(*piVar8 + 0x1cc))();
    uVar7 = ctor_dtor(aAStack_a0,iVar5 + 0x24,0x40400000,6,auStack_d4);
    puStack_8._0_1_ = 3;
    Vec_PushBack0x24(uVar7);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    ctor_dtor(aAStack_a0);
    ClearMatchingObjRefs(piVar8);
    cVar1 = Getter_Flag0x442();
    if ((cVar1 == '\0') && (*(char *)(iVar3 + 0x444) == '\0')) {
      iVar5 = iVar3 + 0x110;
    }
    else {
      iVar5 = iVar3 + 0xe0;
    }
    uVar16 = 0;
    uVar15 = 0;
    uVar14 = 1;
    puVar12 = auStack_f8;
    uVar7 = (**(code **)(*piVar8 + 0x210))(&dStack_e0,puVar12,fVar13,1,0,0);
    uVar11 = 1;
    iVar5 = iVar5 + 0x24;
    iVar3 = iVar3 + 0x74;
    GetField0x1D0(iVar3,iVar5,1,uVar7);
    Action_TryExecute(iVar3,iVar5,uVar11,uVar7,puVar12,fVar13,uVar14,uVar15,uVar16);
    *(undefined1 *)(unaff_EBX + 0x80) = 0;
  }
LAB_0083aa27:
  puStack_8 = (undefined1 *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_10;
  return;
}



// 0083aa60  gaia::AIMap_PositionInfo::ctor_dtor

undefined4 __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  float fVar1;
  char cVar2;
  uint *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_EBP;
  int iVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  int unaff_retaddr;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined1 auStack_86 [14];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined **ppuStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5dde8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar9 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar9 = (int *)0x0;
  }
  puVar3 = (uint *)(**(code **)(*piVar9 + 0x19c))(DAT_01106d90 ^ (uint)(auStack_86 + -0x12));
  iVar7 = (&g_HandleTable)[(*puVar3 & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*puVar3 & 0xffff) * 2] != *puVar3) {
    iVar7 = 0;
  }
  (**(code **)(*piVar9 + 0x24c))(1);
  iVar7 = *(int *)(*(int *)(iVar7 + 0x204) + unaff_retaddr * 4);
  if (iVar7 == 0) {
    uVar6 = 0;
  }
  else {
    ClearMatchingObjRefs(piVar9);
    Table_SetSlotFromNode(piVar9,unaff_retaddr);
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    ppuStack_5c = (undefined **)0x0;
    puVar16 = auStack_70;
    puStack_8 = (undefined1 *)0x0;
    (**(code **)(*piVar9 + 0x26c))(puVar16);
    Class_SetHandle(0xfe);
    cVar2 = Getter_Flag0x442();
    if ((cVar2 == '\0') && (*(char *)(unaff_EBP + 0x444) == '\0')) {
      iVar8 = unaff_EBP + 0x110;
    }
    else {
      iVar8 = unaff_EBP + 0xe0;
    }
    puVar4 = (undefined4 *)(**(code **)(*piVar9 + 0x208))();
    uVar6 = *puVar4;
    ppuStack_5c = vftable;
    Class_SetHandle(0xff);
    uStack_54 = *(undefined4 *)(iVar8 + 0x24);
    uStack_50 = *(undefined4 *)(iVar8 + 0x28);
    uStack_4c = *(undefined4 *)(iVar8 + 0x2c);
    uStack_44 = 2;
    uStack_58 = 0;
    uStack_40 = 0;
    local_c._0_1_ = 1;
    uStack_48 = uVar6;
    Vec_PushBack0x24(&ppuStack_5c);
    local_c = (void *)((uint)local_c._1_3_ << 8);
    ctor_dtor((AIMap_PositionInfo *)&ppuStack_5c);
    pfVar5 = (float *)(**(code **)(*piVar9 + 0x208))();
    fVar1 = *pfVar5;
    iVar8 = (**(code **)(*piVar9 + 0x208))();
    fVar10 = *(float *)(iVar8 + 4);
    if (*(int *)(piVar9[0x61] + 8) == 4) {
      fVar1 = *(float *)(this + 0x98) * fVar1;
      fVar10 = *(float *)(this + 0x98) * fVar10;
    }
    fVar11 = 20.0;
    if (fVar10 < 20.0) {
      fVar11 = fVar10;
    }
    fVar10 = fVar1 * 2.5;
    if (fVar1 * 2.5 < fVar11) {
      fVar10 = fVar11;
    }
    fVar10 = fVar10 * 0.9;
    Class_SetHandle(0xfe);
    iVar8 = (**(code **)(*piVar9 + 0x1cc))();
    ppuStack_38 = vftable;
    Class_SetHandle(0xff);
    uStack_30 = *(undefined4 *)(iVar8 + 0x24);
    uStack_2c = *(undefined4 *)(iVar8 + 0x28);
    uStack_28 = *(undefined4 *)(iVar8 + 0x2c);
    uStack_24 = 0x40400000;
    uStack_20 = 6;
    uStack_34 = 0;
    uStack_1c = 0;
    local_c._0_1_ = 2;
    Vec_PushBack0x24(&ppuStack_38);
    local_c = (void *)((uint)local_c._1_3_ << 8);
    ctor_dtor((AIMap_PositionInfo *)&ppuStack_38);
    iVar8 = (**(code **)(*piVar9 + 0x1cc))();
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 1;
    uVar6 = (**(code **)(*piVar9 + 0x210))(auStack_78,auStack_74,fVar10,1,0,0);
    uVar12 = 10;
    iVar7 = iVar7 + 0xc;
    iVar8 = iVar8 + 0x24;
    GetField0x1D0(iVar8,iVar7,10,uVar6);
    Action_TryExecute(iVar8,iVar7,uVar12,uVar6,fVar10,uVar13,uVar14,uVar15,puVar16);
    *(int *)(this + 0x60) = unaff_retaddr;
    this[0x80] = (AIMap_PositionInfo)0x0;
    *(undefined4 *)(this + 100) = 0xffffffff;
    *(undefined4 *)(this + 0x40) = 5;
    puStack_8 = (undefined1 *)0xffffffff;
    Vec_DestroyElements();
    uVar6 = 1;
  }
  ExceptionList = pvStack_10;
  return uVar6;
}



// 0083ae30  sr::State_MoveToFire::vf32

undefined4 __thiscall sr::State_MoveToFire::vf32(State_MoveToFire *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  int *piVar12;
  float10 fVar13;
  undefined1 uStack_82;
  char cStack_81;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  double dStack_74;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  int iStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  float fStack_20;
  undefined1 auStack_1c [4];
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5de18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::State_nullLower::vf32((State_nullLower *)this,DAT_01106d90 ^ (uint)(auStack_1c + -0x78));
  if (this[0x28] == (State_MoveToFire)0x0) {
    ExceptionList = local_c;
    return 1;
  }
  this[0x9c] = (State_MoveToFire)0x0;
  piVar6 = (int *)Table_LookupByLow16B();
  (**(code **)(*piVar6 + 0x19c))();
  fStack_80 = (float)Table_LookupByLow16KeyC();
  uVar7 = Ai_GetActiveTarget();
  dStack_74 = (double)CONCAT44(dStack_74._4_4_,uVar7);
  iVar8 = (**(code **)(*piVar6 + 0x24c))(1);
  if (iVar8 == 0) {
    ExceptionList = local_c;
    return 1;
  }
  cVar4 = Getter_HasFlag0x368();
  pfVar9 = (float *)(**(code **)(*piVar6 + 0x208))();
  fStack_7c = *pfVar9;
  iVar10 = (**(code **)(*piVar6 + 0x208))();
  fStack_78 = *(float *)(iVar10 + 4);
  if (*(int *)(piVar6[0x61] + 8) == 4) {
    fStack_7c = *(float *)(this + 0x98) * fStack_7c;
    fStack_78 = *(float *)(this + 0x98) * fStack_78;
  }
  if ((*(int *)(this + 0x40) == 4) && (1.0 < *(double *)(piVar6 + 0xc) - *(double *)(this + 0x58)))
  {
    *(undefined4 *)(this + 0x40) = 0;
  }
  cVar5 = Getter_Flag0x442();
  if ((cVar5 != '\0') || (iVar10 = iVar8 + 0x110, *(char *)(iVar8 + 0x444) != '\0')) {
    iVar10 = iVar8 + 0xe0;
  }
  fStack_64 = *(float *)(iVar10 + 0x24);
  fStack_60 = *(float *)(iVar10 + 0x28);
  fStack_5c = *(float *)(iVar10 + 0x2c);
  *(undefined1 *)(piVar6 + 0x73) = 1;
  fVar11 = (float)Table_LookupByLow16KeyC();
  if (fStack_80 == fVar11) {
LAB_0083afbf:
    if ((((fStack_80 == 0.0) || (cVar4 != '\0')) || (iVar10 = Array_FindIndex(piVar6), iVar10 == 0))
       || (((dStack_74._0_4_ == 0 ||
            (cVar5 = Obj_TestRadiusSubobject84(&fStack_64,0), cVar5 != '\0')) ||
           (*(int *)(this + 0x40) == 4)))) goto LAB_0083b048;
    fStack_7c = fStack_7c * fStack_7c;
    fStack_78 = fStack_78 * fStack_78;
    switch(*(int *)(this + 0x40)) {
    case 0:
code_r0x0083b318:
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      uStack_4 = 0;
      Table_CollectUnusedIndices(piVar6,auStack_1c);
      func_0x00839ca0();
      if (piStack_18 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = (int)piStack_14 - (int)piStack_18 >> 2;
      }
      Vector_ReserveStride12(iVar8);
      if (piStack_18 != piStack_14) {
        uStack_2c = 0xffffffff;
        piVar12 = piStack_18;
        do {
          iVar8 = *piVar12;
          iVar10 = *(int *)(*(int *)((int)fStack_80 + 0x204) + iVar8 * 4);
          fStack_40 = fStack_64 - *(float *)(iVar10 + 0xc);
          fStack_3c = fStack_60 - *(float *)(iVar10 + 0x10);
          fStack_38 = fStack_5c - *(float *)(iVar10 + 0x14);
          fVar13 = (float10)Vec3_LengthSquared();
          fStack_30 = (float)fVar13;
          dStack_74 = (double)CONCAT44(dStack_74._4_4_,fStack_30);
          iStack_34 = iVar8;
          func_0x0083a220(&iStack_34);
          piVar12 = piVar12 + 1;
        } while (piVar12 != piStack_14);
      }
      iVar8 = *(int *)(this + 0x48);
      if (iVar8 != *(int *)(this + 0x4c)) {
        do {
          if ((*(float *)(iVar8 + 4) < fStack_7c) || (fStack_78 < *(float *)(iVar8 + 4))) {
            *(float *)(iVar8 + 4) = *(float *)(iVar8 + 4) * -1.0;
          }
          iVar8 = iVar8 + 0xc;
        } while (iVar8 != *(int *)(this + 0x4c));
      }
      func_0x0083a3e0(*(undefined4 *)(this + 0x48),*(undefined4 *)(this + 0x4c));
      iVar8 = Havok::hk_005057f0_dup();
      uStack_4 = 0xffffffff;
      if (iVar8 != 0) {
        *(undefined4 *)(this + 0x40) = 1;
        *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0x48);
        ResetOwnedBufferFieldsA();
        goto code_r0x0083b4dc;
      }
      *(undefined4 *)(this + 0x40) = 4;
      ResetOwnedBufferFieldsA();
      break;
    case 1:
code_r0x0083b4dc:
      iVar8 = Ai_FindTargetInList();
      if (iVar8 < 0) {
        if (iVar8 == -1) {
          iVar8 = *(int *)(this + 0x48);
          if (iVar8 != *(int *)(this + 0x4c)) {
            do {
              if (*(float *)(iVar8 + 4) <= 0.0 && *(float *)(iVar8 + 4) != 0.0) {
                *(float *)(iVar8 + 4) = *(float *)(iVar8 + 4) * -1.0;
              }
              iVar8 = iVar8 + 0xc;
            } while (iVar8 != *(int *)(this + 0x4c));
          }
          iVar8 = *(int *)(this + 0x48);
          if (iVar8 != *(int *)(this + 0x4c)) {
            do {
              if (*(float *)(iVar8 + 4) < fStack_78) {
                *(float *)(iVar8 + 4) = *(float *)(iVar8 + 4) * -1.0;
              }
              iVar8 = iVar8 + 0xc;
            } while (iVar8 != *(int *)(this + 0x4c));
          }
          *(undefined4 *)(this + 0x40) = 2;
        }
      }
      else {
        gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this,iVar8);
      }
      break;
    case 2:
      iVar8 = Ai_FindTargetInList();
      if (iVar8 < 0) {
        if (iVar8 == -1) {
          iVar8 = *(int *)(this + 0x48);
          if (iVar8 != *(int *)(this + 0x4c)) {
            do {
              if (*(float *)(iVar8 + 4) <= 0.0 && *(float *)(iVar8 + 4) != 0.0) {
                *(float *)(iVar8 + 4) = *(float *)(iVar8 + 4) * -1.0;
              }
              iVar8 = iVar8 + 0xc;
            } while (iVar8 != *(int *)(this + 0x4c));
          }
          iVar8 = *(int *)(this + 0x48);
          if (iVar8 != *(int *)(this + 0x4c)) {
            do {
              if (fStack_7c < *(float *)(iVar8 + 4)) {
                *(float *)(iVar8 + 4) = *(float *)(iVar8 + 4) * -1.0;
              }
              iVar8 = iVar8 + 0xc;
            } while (iVar8 != *(int *)(this + 0x4c));
          }
          *(undefined4 *)(this + 0x40) = 3;
        }
      }
      else {
        gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this,iVar8);
      }
      break;
    case 3:
      iVar8 = Ai_FindTargetInList();
      if (iVar8 < 0) {
        if (iVar8 == -1) {
          *(undefined4 *)(this + 0x40) = 4;
          *(undefined8 *)(this + 0x58) = *(undefined8 *)(piVar6 + 0xc);
        }
      }
      else {
        gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this,iVar8);
      }
      break;
    case 5:
      *(undefined4 *)(this + 0x7c) = 4;
      if (*(int *)(this + 100) == -1) {
        iVar10 = *(int *)(*(int *)((int)fStack_80 + 0x204) + *(int *)(this + 0x60) * 4);
        uStack_58 = *(undefined4 *)(iVar10 + 0xc);
        iVar1 = piVar6[0x76];
        uStack_50 = *(undefined4 *)(iVar10 + 0x14);
        dStack_74 = (double)CONCAT71(dStack_74._1_7_,*(char *)(iVar1 + 0x173));
        if (*(char *)(iVar1 + 0x173) == '\0') {
          fStack_54 = *(float *)(iVar1 + 0x144);
        }
        else {
          fStack_54 = *(float *)(iVar1 + 0x148);
        }
        fStack_54 = fStack_54 + *(float *)(iVar10 + 0x10);
        fStack_4c = fStack_64;
        fStack_48 = fStack_60;
        fStack_44 = fStack_5c;
        iVar8 = Obj_CheckPosThenCall(&fStack_4c,iVar8 + 0x16c,&uStack_58,dStack_74._0_4_,&cStack_81)
        ;
        *(int *)(this + 100) = iVar8;
        if ((iVar8 == -1) && (cStack_81 == '\0')) {
code_r0x0083b315:
          *(undefined4 *)(this + 0x40) = 0;
          goto code_r0x0083b318;
        }
      }
      else {
        iVar8 = Table_ValidateSlotMatch(*(int *)(this + 100));
        if ((iVar8 == 0) || (iVar8 == 3)) goto code_r0x0083b315;
      }
    }
  }
  else {
    *(undefined4 *)(this + 0x40) = 0;
    if (fStack_80 != 0.0) {
      *(undefined4 *)(this + 0x68) = *(undefined4 *)((int)fStack_80 + 4);
      goto LAB_0083afbf;
    }
    *(undefined4 *)(this + 0x68) = 0;
LAB_0083b048:
    cVar5 = Getter_Flag0x442();
    if ((cVar5 != '\0') || (iVar10 = iVar8 + 0x110, *(char *)(iVar8 + 0x444) != '\0')) {
      iVar10 = iVar8 + 0xe0;
    }
    fVar11 = *(float *)(iVar10 + 0x24) - *(float *)(iVar8 + 0x74);
    fVar2 = *(float *)(iVar10 + 0x28) - *(float *)(iVar8 + 0x78);
    fVar3 = *(float *)(iVar10 + 0x2c) - *(float *)(iVar8 + 0x7c);
    fStack_20 = SQRT(fVar2 * fVar2 + fVar11 * fVar11 + fVar3 * fVar3);
    Getter_Flag0x442();
    cVar5 = (**(code **)(*(int *)piVar6[0x60] + 0xc))(0x40000000);
    if ((cVar5 != '\0') || (fStack_20 < 0.5)) {
      *(undefined4 *)(this + 0x94) = 0;
      *(undefined4 *)(this + 0x7c) = 0;
LAB_0083b675:
      this[0x80] = (State_MoveToFire)0x1;
    }
    else {
      dStack_74 = (double)((ulonglong)dStack_74 & 0xffffffff00000000);
      fVar13 = (float10)Obj_GetCachedAngleAtan2();
      fStack_80 = (float)fVar13;
      cVar5 = Math_AnglesWithinTolerance
                        (&fStack_80,&dStack_74,
                         (*(float *)(this + 0x88) * *(float *)(this + 0x8c)) / fStack_20);
      if (cVar5 != '\0') {
        uStack_6c = 0;
        fVar13 = (float10)Angle_ComputeCachedAtan2();
        fStack_68 = (float)fVar13;
        cVar5 = Math_AnglesWithinTolerance
                          (&fStack_68,&uStack_6c,
                           (*(float *)(this + 0x84) * *(float *)(this + 0x8c)) / fStack_20);
        if (cVar5 != '\0') {
          fVar13 = (float10)Timer_GetElapsed();
          fVar11 = (float)(fVar13 + (float10)*(float *)(this + 0x94));
          dStack_74 = (double)CONCAT44(dStack_74._4_4_,fVar11);
          *(float *)(this + 0x94) = fVar11;
          if (*(float *)(this + 0x90) <= fVar11) {
            *(undefined4 *)(this + 0x7c) = 1;
            goto LAB_0083b675;
          }
          goto LAB_0083b67c;
        }
      }
      this[0x80] = (State_MoveToFire)0x0;
      *(undefined4 *)(this + 0x94) = 0;
    }
LAB_0083b67c:
    piVar12 = (int *)GetField0x1D0();
    if (*piVar12 == 0) {
      gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this,1,0);
    }
    else if (this[0x80] == (State_MoveToFire)0x0) {
      GetField0x1D0();
      cVar5 = Actor_GetStateFlag();
      if ((((cVar5 != '\0') && (cVar5 = Getter_Flag0x442(), cVar5 != '\0')) &&
          (cVar5 = (**(code **)(*piVar6 + 0x274))(), cVar5 != '\0')) &&
         (cVar5 = (**(code **)(*(int *)piVar6[0x60] + 0xc))(0x40000000), cVar5 == '\0')) {
        dStack_74 = (double)fStack_78;
        Getter_SelectActiveBuffer();
        fVar13 = (float10)Vec_GetCachedLength();
        if (fVar13 < (float10)dStack_74) {
          dStack_74 = (double)fStack_7c;
          Getter_SelectActiveBuffer();
          fVar13 = (float10)Vec_GetCachedLength();
          if ((float10)dStack_74 < fVar13) {
            GetField0x1D0();
            Obj_ResetCollections();
            *(undefined4 *)(this + 0x7c) = 4;
          }
        }
      }
    }
    if (cVar4 != '\0') {
      uVar7 = Vec3_GetFloatMaxStatic();
      cVar4 = Actor_ValidateMoveTarget(this[0x9c],uVar7);
      if (cVar4 != '\0') {
        gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this,1,1);
      }
    }
  }
  switch(*(undefined4 *)(this + 0x7c)) {
  case 0:
  case 1:
    iVar8 = *piVar6;
    uVar7 = (**(code **)(iVar8 + 0x154))();
    fVar13 = (float10)Scale_VirtCallTimesFloat(uVar7);
    fVar11 = (float)(fVar13 * (float10)*(float *)(this + 0x70));
    dStack_74 = (double)CONCAT44(dStack_74._4_4_,fVar11);
    break;
  case 2:
  case 3:
    iVar8 = *piVar6;
    uVar7 = (**(code **)(iVar8 + 0x154))();
    fVar13 = (float10)Scale_VirtCallTimesFloat(uVar7);
    fVar11 = (float)(fVar13 * (float10)*(float *)(this + 0x74));
    dStack_74 = (double)CONCAT44(dStack_74._4_4_,fVar11);
    break;
  case 4:
    iVar8 = *piVar6;
    uVar7 = (**(code **)(iVar8 + 0x154))();
    fVar13 = (float10)Scale_VirtCallTimesFloat(uVar7);
    fVar11 = (float)(fVar13 * (float10)*(float *)(this + 0x78));
    dStack_74 = (double)CONCAT44(dStack_74._4_4_,fVar11);
    break;
  default:
    goto LAB_0083b7fd;
  }
  (**(code **)(iVar8 + 0x224))(fVar11);
LAB_0083b7fd:
  ExceptionList = local_c;
  return 1;
}



// 0083b850  sr::State_MoveToFire::vf36

void __thiscall sr::State_MoveToFire::vf36(State_MoveToFire *this)

{
  int iVar1;
  
  gaia::State_nullLower::vf36();
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar1 = 0;
  }
  if ((*(int **)(iVar1 + 0x184))[2] != 4) {
    (**(code **)(**(int **)(iVar1 + 0x184) + 0xc))(3);
  }
  *(undefined4 *)(this + 0x40) = 0;
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this,1,0);
  return;
}



// 0083b8c0  Global_ReleaseObj19596d4

/* AI guess (low): Unk_ClearGlobal_019596d4 - Writes global DAT_019596d4
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj19596d4(void)

{
  if (DAT_019596d4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596d4)(1);
  }
  DAT_019596d4 = (undefined4 *)0x0;
  return;
}



// 0083b8e0  sr::State_Investigate::ctor_dtor

void __thiscall sr::State_Investigate::ctor_dtor(State_Investigate *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e5de53;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  if (*(int *)(this + 0xb8) != 0) {
    Obj_DestroyConditional(uVar1);
  }
  local_4 = local_4 & 0xffffff00;
  Obj_ReleaseOptionalSubsystem();
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor((State *)this);
  ExceptionList = local_c;
  return;
}



// 0083b9d0  Obj_SelectFloatByFlags

/* AI guess (low): Unk_ComputeFloatResult - returns float from component values (partial)
   AI guess (low): Obj_SelectFloatByFlags - returns float chosen by flag bytes
   AI name (med): Returns float chosen by flag bytes from component values */

float10 Obj_SelectFloatByFlags(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x40) != '\0') {
    return (float10)*(float *)(in_ECX + 0xdc);
  }
  if (*(char *)(in_ECX + 0x41) == '\0') {
    return (float10)*(float *)(in_ECX + 0xd8);
  }
  return (float10)*(float *)(in_ECX + 0xd4);
}



// 0083ba80  sr::State_Investigate::vf32

undefined1 __thiscall sr::State_Investigate::vf32(void)

{
  gaia::State_nullLower::vf32();
  return 1;
}



// 0083baa0  sr::State_Investigate::vf3B

float10 __thiscall sr::State_Investigate::vf3B(void)

{
  return (float10)0;
}



// 0083bab0  sr::State_Investigate::vf17

void __thiscall sr::State_Investigate::vf17(State_Investigate *this)

{
  if (*(short *)(this + 0x44) != 0) {
    this[0x58] = (State_Investigate)0x1;
  }
  return;
}



// 0083bac0  sr::State_Investigate::vf18

void __thiscall sr::State_Investigate::vf18(void)

{
  return;
}



// 0083bad0  sr::State_Investigate::vf41

void __thiscall sr::State_Investigate::vf41(void)

{
  return;
}



// 0083bb30  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5de8e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor(in_ECX,param_1);
  local_4 = 0;
  *(undefined ***)in_ECX = sr::State_Investigate::vftable;
  ctor_dtor(uVar1);
  *(undefined4 *)(in_ECX + 0x2c) = 0x447a0000;
  *(undefined4 *)(in_ECX + 200) = 0x40400000;
  *(undefined4 *)(in_ECX + 0xcc) = 0x40400000;
  *(undefined4 *)(in_ECX + 0xd0) = 0x40400000;
  *(undefined4 *)(in_ECX + 0xd4) = 0x40400000;
  *(undefined4 *)(in_ECX + 0xd8) = 0x40400000;
  *(undefined4 *)(in_ECX + 0xdc) = 0x40400000;
  *(undefined4 *)(in_ECX + 0xe4) = 0x40400000;
  *(undefined4 *)(in_ECX + 0xf0) = 0x40400000;
  *(undefined4 *)(in_ECX + 0x100) = 0x40400000;
  *(undefined4 *)(in_ECX + 0xe0) = 0x41f00000;
  *(undefined4 *)(in_ECX + 0xec) = 0x41f00000;
  *(undefined4 *)(in_ECX + 0xfc) = 0x41f00000;
  *(undefined4 *)(in_ECX + 0x108) = 0x41200000;
  *(undefined4 *)(in_ECX + 0x10c) = 0x41200000;
  *(undefined4 *)(in_ECX + 0x110) = 0x41200000;
  *(undefined4 *)(in_ECX + 0x24) = 2;
  *(undefined4 *)(in_ECX + 0x34) = 1;
  in_ECX[0x40] = (State)0x0;
  in_ECX[0x41] = (State)0x0;
  in_ECX[0xa4] = (State)0x0;
  *(undefined4 *)(in_ECX + 0xe8) = 0x3e99999a;
  *(undefined4 *)(in_ECX + 0xf4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf8) = 0x3e99999a;
  *(undefined4 *)(in_ECX + 0x104) = 0x3e99999a;
  in_ECX[0xb4] = (State)0x0;
  local_4._0_1_ = 1;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0xa8) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0xac) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0xb0) = DAT_01279ce4;
  in_ECX[0x114] = (State)0x0;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(in_ECX + 0x68) = DAT_01279d90;
  *(undefined4 *)(in_ECX + 0x6c) = DAT_01279d94;
  *(undefined4 *)(in_ECX + 0x70) = DAT_01279d98;
  iVar2 = Mem_AllocWithTlsHeap(0x560,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103e40,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  uVar3 = Ctor_InitCriticalSections();
  *(undefined4 *)(in_ECX + 0xb8) = uVar3;
  ExceptionList = local_c;
  return;
}



// 0083bda0  sr::State_Investigate::vf00

State_Investigate * __thiscall sr::State_Investigate::vf00(State_Investigate *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0083be70  sr::State_Investigate::vf01

void __thiscall
sr::State_Investigate::vf01(State_Investigate *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596d4);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 200,4);
    (**(code **)(*param_2 + 0x18))(this + 0xcc,4);
    (**(code **)(*param_2 + 0x18))(this + 0xd0,4);
    (**(code **)(*param_2 + 0x18))(this + 0xd4,4);
    (**(code **)(*param_2 + 0x18))(this + 0xd8,4);
    (**(code **)(*param_2 + 0x18))(this + 0xdc,4);
    (**(code **)(*param_2 + 0x18))(this + 0xe0,4);
    (**(code **)(*param_2 + 0x18))(this + 0xe4,4);
    (**(code **)(*param_2 + 0x18))(this + 0xec,4);
    (**(code **)(*param_2 + 0x18))(this + 0xf0,4);
    (**(code **)(*param_2 + 0x18))(this + 0xfc,4);
    (**(code **)(*param_2 + 0x18))(this + 0x100,4);
    (**(code **)(*param_2 + 0x18))(this + 0x108,4);
    (**(code **)(*param_2 + 0x18))(this + 0x10c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x110,4);
    (**(code **)(*param_2 + 0x18))(this + 0xe8,4);
    (**(code **)(*param_2 + 0x18))(this + 0xf4,4);
    (**(code **)(*param_2 + 0x18))(this + 0xf8,4);
    (**(code **)(*param_2 + 0x18))(this + 0x104,4);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x114,1);
    }
  }
  return;
}



// 0083c030  sr::State_Investigate::vf02

void __thiscall sr::State_Investigate::vf02(State_Investigate *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 200,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xcc,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xd0,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xd4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xd8,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xdc,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xe0,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xe4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xec,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xf0,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xfc,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x100,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x108,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x10c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x110,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xe8,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xf4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xf8,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x104,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x114,1);
  }
  return;
}



// 0083c1c0  sr::State_Investigate::vf36

void __thiscall sr::State_Investigate::vf36(State_Investigate *this)

{
  char cVar1;
  int *piVar2;
  
  gaia::State_nullLower::vf36();
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar2 = (int *)0x0;
  }
  this[0x58] = (State_Investigate)0x0;
  this[0x40] = (State_Investigate)0x0;
  this[0x41] = (State_Investigate)0x0;
  this[0xb5] = (State_Investigate)0x0;
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  *(undefined8 *)(this + 0xc0) = *(undefined8 *)(DAT_0126deec + 0x30);
  (**(code **)(*(int *)piVar2[0x61] + 0x18))(6,0,0);
  cVar1 = (**(code **)(*piVar2 + 0xe0))();
  if (cVar1 == '\0') {
    (**(code **)(*(int *)piVar2[0x61] + 0xc))(1);
  }
  Obj_UpdateTimeoutFlag();
  return;
}



// 0083c270  sr::State_Investigate::vf37

void __thiscall sr::State_Investigate::vf37(State_Investigate *this)

{
  int iVar1;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar1 = 0;
  }
  *(undefined1 *)(iVar1 + 0x1cc) = 1;
  GetField0x1D0();
  Obj_ResetCollections();
  *(undefined2 *)(this + 0x44) = 0;
  *(undefined2 *)(this + 0x46) = 0;
  if (*(int *)(this + 0x54) != -1) {
    Thunk_Table_LookupLocked(*(int *)(this + 0x54));
    *(undefined4 *)(this + 0x54) = 0xffffffff;
  }
  gaia::State_nullLower::vf37((State_nullLower *)this);
  return;
}



// 0083c300  Ai_ScoreCandidateTargets

/* AI guess (low): AI_ScoreCandidates - loops candidate entities computing utility scores
   AI name (med): loops candidates computing utility scores */

int Ai_ScoreCandidateTargets(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  int in_ECX;
  float unaff_EBP;
  int unaff_ESI;
  int *piStack_38;
  int local_34;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  int local_24;
  undefined1 auStack_20 [4];
  undefined1 local_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar7 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&g_HandleTable)[uVar7 * 2];
  local_24 = (&g_HandleTable_check)[uVar7 * 2];
  if (local_24 != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  cVar6 = '\0';
  local_34 = 0x461c4000;
  local_28 = 0xe;
  piStack_38._0_3_ = (uint3)piStack_38 & 0xffff;
  piStack_38 = (int *)(uint)(uint3)piStack_38;
  puVar8 = (undefined4 *)(**(code **)(*piVar11 + 0x268))(local_1c);
  piVar14 = (int *)*puVar8;
  piVar9 = (int *)(**(code **)(*piVar11 + 0x260))(local_1c);
  piVar9 = (int *)*piVar9;
  piVar10 = (int *)(**(code **)(*piVar11 + 0x268))(&local_28);
  if (piVar9 != (int *)*piVar10) {
    do {
      iVar2 = *piVar9;
      cVar5 = Getter_Flag0x442();
      if ((cVar5 != '\0') || (iVar12 = iVar2 + 0x200, *(char *)(iVar2 + 0x444) != '\0')) {
        iVar12 = iVar2 + 0x170;
      }
      fVar1 = *(float *)(iVar12 + 0xc);
      cVar5 = Getter_Flag0x442();
      if ((cVar5 != '\0') || (iVar12 = iVar2 + 0x110, *(char *)(iVar2 + 0x444) != '\0')) {
        iVar12 = iVar2 + 0xe0;
      }
      uStack_18 = *(undefined4 *)(iVar12 + 0x24);
      uStack_14 = *(undefined4 *)(iVar12 + 0x28);
      uStack_10 = *(undefined4 *)(iVar12 + 0x2c);
      iVar12 = *(int *)(iVar2 + 0x468);
      if (iVar12 < 3) {
        return 0;
      }
      if (*(char *)(iVar2 + 0x495) == '\0') {
        if (*(char *)(iVar2 + 0x492) != '\0') {
          if (iVar12 < 0xc) {
            if (8 < iVar12) goto LAB_0083c59c;
          }
          if (*(char *)(iVar2 + 0x148) == '\0') {
            if (cVar6 == '\0') {
              uVar13 = (**(code **)(*piVar11 + 0x154))();
              cVar5 = Cache_IsEntryTypeTwo(uVar13);
              if (cVar5 != '\0') {
                if (*(char *)(iVar2 + 0x446) != '\0') {
                  if (fVar1 < unaff_EBP) {
                    cVar5 = Ai_CheckActiveTargetDist(&uStack_18);
                    if (cVar5 != '\0') {
                      unaff_EBP = fVar1;
                      piStack_38 = piVar9;
                    }
                  }
                }
              }
            }
            iVar12 = *(int *)(iVar2 + 0x468);
            if (2 < iVar12) {
              if (iVar12 < 0xc) {
                if ((cVar6 == '\0') && (iVar12 < 7)) {
                  bVar4 = true;
                }
                else {
                  bVar4 = false;
                }
                piVar14 = (int *)(**(code **)(*piVar11 + 0x268))(auStack_20);
                if ((piStack_38 != (int *)*piVar14) && (*(int *)(*piStack_38 + 0x4c8) == 0)) {
                  if (*(int *)(iVar2 + 0x4c8) != 0) goto LAB_0083c59c;
                }
                cVar6 = Ai_CheckActiveTargetDist(&uStack_18);
                if (cVar6 != '\0') {
                  cVar6 = (char)((uint)unaff_ESI >> 0x18);
                  if (local_34 <= *(int *)(iVar2 + 0x468)) {
                    fVar3 = unaff_EBP;
                    if (bVar4) {
                      fVar3 = unaff_EBP * 2.0;
                    }
                    if (fVar3 <= fVar1) {
                      if (cVar6 == '\0') goto LAB_0083c59c;
                    }
                  }
                  local_34 = *(int *)(iVar2 + 0x468);
                  unaff_ESI = (uint)CONCAT11(cVar6,local_34 < 7) << 0x10;
                  unaff_EBP = fVar1;
                  piStack_38 = piVar9;
                  if (*(int *)(*piVar9 + 0x4c8) != 0) {
                    unaff_ESI = CONCAT13(1,(uint3)(local_34 < 7) << 0x10);
                  }
                }
              }
            }
          }
        }
      }
LAB_0083c59c:
      piVar9 = piVar9 + 1;
      piVar14 = (int *)(**(code **)(*piVar11 + 0x268))(auStack_2c);
      if (piVar9 == (int *)*piVar14) goto code_r0x0083c5b8;
      cVar6 = (char)((uint)unaff_ESI >> 0x10);
    } while( true );
  }
LAB_0083c3a2:
  piVar11 = (int *)(**(code **)(*piVar11 + 0x268))(local_1c);
  if (piVar14 == (int *)*piVar11) {
    return 0;
  }
  return *piVar14;
code_r0x0083c5b8:
  piVar14 = piStack_38;
  goto LAB_0083c3a2;
}



// 0083c5d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ded4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103e40,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Investigate");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596d4 = ctor_dtor(local_24,DAT_01279d74,0x11,0xcb,3,&DAT_00f54450,&LAB_0083be40,2,
                           &DAT_01103e44);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0083c6d0  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  float10 fVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  AIMap_PositionInfo *pAVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *local_84;
  int local_80;
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined **local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [4];
  AIMap_PositionInfo aAStack_34 [40];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5df08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_84 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_80 = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_80 == *(int *)(this + 0x20)) {
    piVar4 = local_84;
  }
  else {
    piVar4 = (int *)0x0;
  }
  if (*(short *)(this + 0x44) != 0) {
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = (undefined **)0x0;
    puVar7 = local_7c;
    local_4 = 0;
    (**(code **)(*piVar4 + 0x26c))(puVar7,DAT_01106d90 ^ (uint)(local_7c + -0x24));
    this[0xa4] = (AIMap_PositionInfo)0x0;
    this[0xb4] = (AIMap_PositionInfo)0x0;
    iVar2 = (**(code **)(*piVar4 + 0x1cc))();
    uStack_94 = *(undefined4 *)(iVar2 + 0x24);
    uStack_90 = *(undefined4 *)(iVar2 + 0x28);
    uStack_8c = *(undefined4 *)(iVar2 + 0x2c);
    if (this[0x40] == (AIMap_PositionInfo)0x0) {
      if (this[0x41] == (AIMap_PositionInfo)0x0) {
        uVar3 = *(undefined4 *)(this + 0xd8);
      }
      else {
        uVar3 = *(undefined4 *)(this + 0xd4);
      }
      uVar16 = 0;
      uVar15 = 0;
      uVar14 = 1;
      uVar9 = (**(code **)(*piVar4 + 0x210))(auStack_44,&local_80,uVar3,1,0,0);
      uVar13 = 3;
      this = this + 0x48;
      puVar10 = &uStack_90;
      GetField0x1D0(puVar10,this,3,uVar9);
      Action_TryExecute(puVar10,this,uVar13,uVar9,uVar3,uVar14,uVar15,uVar16,puVar7);
    }
    else if ((this[0x42] == (AIMap_PositionInfo)0x0) || (this[0x43] != (AIMap_PositionInfo)0x0)) {
      Class_SetHandle(0xfe);
      local_68 = vftable;
      Class_SetHandle(0xff);
      uStack_60 = uStack_94;
      uStack_5c = uStack_90;
      uStack_58 = uStack_8c;
      uStack_54 = 0x3f19999a;
      uStack_50 = 6;
      uStack_64 = 0;
      uStack_4c = 0;
      puStack_8._0_1_ = 2;
      Vec_PushBack0x24(&local_68);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      ctor_dtor((AIMap_PositionInfo *)&local_68);
      if (this[0x40] == (AIMap_PositionInfo)0x0) {
        if (this[0x41] == (AIMap_PositionInfo)0x0) {
          uVar3 = *(undefined4 *)(this + 0xd8);
        }
        else {
          uVar3 = *(undefined4 *)(this + 0xd4);
        }
      }
      else {
        uVar3 = *(undefined4 *)(this + 0xdc);
      }
      uVar15 = 0;
      uVar14 = 1;
      piVar11 = &local_80;
      puVar6 = auStack_38;
      uVar9 = (**(code **)(*piVar4 + 0x210))(puVar6,piVar11,uVar3,1,0,0);
      uVar13 = 3;
      pAVar8 = this + 0x48;
      puVar7 = local_7c + -0x1c;
      GetField0x1D0(puVar7,pAVar8,3,uVar9);
      Action_TryExecute(puVar7,pAVar8,uVar13,uVar9,puVar6,piVar11,uVar3,uVar14,uVar15);
      this[0x42] = (AIMap_PositionInfo)0x1;
      this[0x43] = (AIMap_PositionInfo)0x0;
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 0x7f7fffff;
        DAT_01279ce0 = 0x7f7fffff;
        DAT_01279ce4 = 0x7f7fffff;
      }
      pcVar1 = *(code **)(*(int *)piVar4[0x61] + 0xc);
      *(undefined4 *)(this + 0xa8) = DAT_01279cdc;
      *(undefined4 *)(this + 0xac) = DAT_01279ce0;
      *(undefined4 *)(this + 0xb0) = DAT_01279ce4;
      (*pcVar1)(1);
    }
    else {
      this[0x43] = (AIMap_PositionInfo)0x1;
      Class_SetHandle(0xfe);
      uVar3 = ctor_dtor(aAStack_34,&uStack_94,0x3f19999a,6,local_7c + -0x1c);
      puStack_8._0_1_ = 1;
      Vec_PushBack0x24(uVar3);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      ctor_dtor(aAStack_34);
      uVar14 = 0;
      uVar13 = 1;
      fVar5 = (float10)Obj_SelectFloatByFlags(1,0,0);
      fVar12 = (float)fVar5;
      piVar11 = &local_80;
      puVar7 = auStack_40;
      uVar3 = (**(code **)(*piVar4 + 0x210))(puVar7,piVar11,fVar12);
      uVar9 = 3;
      this = this + 0x48;
      puVar6 = local_7c + -0x1c;
      GetField0x1D0(puVar6,this,3,uVar3);
      Action_TryExecute(puVar6,this,uVar9,uVar3,puVar7,piVar11,fVar12,uVar13,uVar14);
      (**(code **)(*(int *)piVar4[0x61] + 0xc))(3);
    }
    local_4 = 0xffffffff;
    Vec_DestroyElements();
  }
  ExceptionList = local_c;
  return;
}



// 0083ca80  Singleton_Release_H

/* AI name (med): calls virtual delete and nulls global */

void Singleton_Release_H(void)

{
  if (DAT_019596d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596d8)(1);
  }
  DAT_019596d8 = (undefined4 *)0x0;
  return;
}



// 0083cab0  sr::State_Strangle::vf36

void __thiscall sr::State_Strangle::vf36(State_Strangle *this)

{
  gaia::State_nullLower::vf36();
  this[0x60] = (State_Strangle)0x0;
  return;
}



// 0083cb30  sr::State_Strangle::vf00

State_Strangle * __thiscall sr::State_Strangle::vf00(State_Strangle *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0083cbe0  sr::State_Strangle::vf01

void __thiscall
sr::State_Strangle::vf01(State_Strangle *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596d8);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x61,1);
    (**(code **)(*param_2 + 0x18))(this + 0x40,4);
    (**(code **)(*param_2 + 0x18))(this + 0x44,4);
    (**(code **)(*param_2 + 0x18))(this + 0x48,4);
    (**(code **)(*param_2 + 0x18))(this + 0x5c,4);
  }
  return;
}



// 0083cc70  sr::State_Strangle::vf02

void __thiscall sr::State_Strangle::vf02(State_Strangle *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x61,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x44,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x5c,4);
  }
  return;
}



// 0083cce0  Camera_UpdateFollowPosition

/* AI guess (low): Camera_UpdateFollowPosition - normalized vector math on camera offset
   AI name (med): normalized camera offset math, bounds check */

undefined4 Camera_UpdateFollowPosition(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  float fVar9;
  float fVar10;
  float local_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar5 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar8 = (int *)(&g_HandleTable)[uVar5 * 2];
  if ((&g_HandleTable_check)[uVar5 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar8 = (int *)0x0;
  }
  iVar6 = (**(code **)(*piVar8 + 0x254))(1);
  if (iVar6 != 0) {
    cVar4 = Getter_Flag0x442();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    fVar2 = *(float *)(iVar7 + 0x74);
    fVar10 = (float)*(undefined8 *)(iVar7 + 0x6c);
    local_38 = (float)((ulonglong)*(undefined8 *)(iVar7 + 0x6c) >> 0x20);
    fVar3 = 1.0 / SQRT(fVar10 * fVar10 + local_38 * local_38 + fVar2 * fVar2);
    fVar10 = fVar3 * fVar10;
    cVar4 = Getter_Flag0x442();
    if ((cVar4 != '\0') || (iVar7 = iVar6 + 0x200, *(char *)(iVar6 + 0x444) != '\0')) {
      iVar7 = iVar6 + 0x170;
    }
    if (*(char *)(iVar7 + 0x1e) == '\0') {
      fVar1 = SQRT(*(float *)(iVar7 + 0xc));
      *(float *)(iVar7 + 8) = fVar1;
      *(undefined1 *)(iVar7 + 0x1e) = 1;
    }
    else {
      fVar1 = *(float *)(iVar7 + 8);
    }
    if (fVar1 <= 9.0) {
      if (fVar1 <= 4.0) {
        fVar9 = fVar1;
      }
      else {
        fVar9 = fVar1 - 2.0;
        fVar1 = fVar10;
        fVar10 = fVar9;
      }
    }
    else {
      fVar9 = fVar1 - 6.0;
      fVar1 = fVar10;
      fVar10 = fVar9;
    }
    iVar6 = (**(code **)(*piVar8 + 0x1cc))();
    fStack_30 = *(float *)(iVar6 + 0x24) + fVar10 * fVar1;
    fStack_2c = local_38 * fVar3 * fVar9 + *(float *)(iVar6 + 0x28);
    fStack_28 = *(float *)(iVar6 + 0x2c) + fVar2 * fVar3 * fVar9;
    Bounds_ResetMinMax();
    Tile_ProbeIfValid(&fStack_30,0,&uStack_24);
    if ((iStack_20 != -1) && (cVar4 = Wrap_CullTestCandidateScore(&uStack_24), cVar4 != '\0')) {
      Wrap_SlotTryClaimCell(&fStack_28,&fStack_28,1,1);
      *(undefined4 *)(in_ECX + 100) = uStack_24;
      *(int *)(in_ECX + 0x68) = iStack_20;
      *(undefined4 *)(in_ECX + 0x6c) = uStack_1c;
      return 1;
    }
    if ((DAT_0127904c & 1) == 0) {
      DAT_0127904c = DAT_0127904c | 1;
      DAT_01279040 = 0;
      DAT_01279044 = 0;
      DAT_01279048 = 0;
    }
    *(undefined4 *)(in_ECX + 100) = DAT_01279040;
    *(undefined4 *)(in_ECX + 0x68) = DAT_01279044;
    *(undefined4 *)(in_ECX + 0x6c) = DAT_01279048;
  }
  return 0;
}



// 0083d030  sr::State_Strangle::vf32

undefined1 __thiscall sr::State_Strangle::vf32(State_Strangle *this)

{
  double dVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float10 extraout_ST0;
  undefined8 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_b8;
  undefined1 auStack_38 [52];
  
  gaia::State_nullLower::vf32();
  if (this[0x28] != (State_Strangle)0x0) {
    cVar3 = Camera_UpdateFollowPosition();
    if (cVar3 == '\0') {
      return 0;
    }
    piVar4 = (int *)Table_LookupByLow16B();
    iVar2 = piVar4[0x76];
    iVar5 = (**(code **)(*piVar4 + 0x254))(1);
    if (iVar5 != 0) {
      Transform_InitIdentity();
      Obj_InitFromVector3(iVar2 + 0xa0,this + 100);
      Vec3_ToYawPitch(auStack_38);
      uStack_b8 = (double)CONCAT44(uStack_c4,(undefined4)uStack_b8);
      (**(code **)(*piVar4 + 0x1e8))((int)&uStack_b8 + 4);
      fVar6 = (float10)Obj_GetCachedAngleAtan2();
      uStack_b8 = (double)fVar6;
      Angle_ComputeCachedAtan2();
      if ((ABS(uStack_b8) < (double)DAT_01103e84) && (ABS((float)extraout_ST0) < DAT_01103e84)) {
        Action_TryCommitIfUsable(3);
        dVar1 = *(double *)(piVar4 + 0xc);
        *(int *)(this + 0x58) = *(int *)(this + 0x58) + 1;
        *(double *)(this + 0x50) = (double)(float)dVar1;
        this[0x60] = (State_Strangle)0x1;
      }
    }
  }
  return 1;
}



// 0083d170  sr::State_Strangle::vf3B

float10 __thiscall sr::State_Strangle::vf3B(State_Strangle *this)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  piVar3 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar3 = (int *)0x0;
  }
  if (this[0x61] != (State_Strangle)0x0) {
    if ((this[0x28] != (State_Strangle)0x0) &&
       (((this[0x60] == (State_Strangle)0x0 ||
         (*(double *)(piVar3 + 0xc) - *(double *)(this + 0x50) < 0.5)) ||
        (this[0x60] == (State_Strangle)0x0)))) {
LAB_0083d1e0:
      return (float10)*(float *)(this + 0x2c);
    }
    if (((((double)*(float *)(this + 0x40) <= *(double *)(piVar3 + 0xc) - *(double *)(this + 0x50))
         && (*(int *)(this + 0x58) < *(int *)(this + 0x5c))) &&
        (cVar1 = Check_CanUseActionSlot(3), cVar1 != '\0')) &&
       ((iVar2 = (**(code **)(*piVar3 + 0x254))(1), iVar2 != 0 && (*(int *)(iVar2 + 0x468) < 9)))) {
      Getter_SelectActiveBuffer();
      fVar4 = (float10)Vec_GetCachedLength();
      if ((fVar4 <= (float10)*(float *)(this + 0x48)) &&
         (cVar1 = Getter_FlagAt0x443(), cVar1 != '\0')) goto LAB_0083d1e0;
    }
  }
  return (float10)0;
}



// 0083d260  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5df54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103e80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Strangle");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596d8 = ctor_dtor(local_24,DAT_01279d74,0x11,199,2,&DAT_00f54590,&LAB_0083cb60,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0083d360  Singleton_Release

/* AI name (med): Releases global object via vtable slot 0 */

void Singleton_Release(void)

{
  if (DAT_019596dc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596dc)(1);
  }
  DAT_019596dc = (undefined4 *)0x0;
  return;
}



// 0083d390  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 0083d3a0  sr::State_Tree::vf39

undefined4 __thiscall sr::State_Tree::vf39(void)

{
  return 2;
}



// 0083d3b0  sr::State_Tree::vf17

void __thiscall sr::State_Tree::vf17(void)

{
  return;
}



// 0083d3c0  sr::State_Tree::vf18

void __thiscall sr::State_Tree::vf18(void)

{
  return;
}



// 0083d3d0  sr::State_Tree::vf41

void __thiscall sr::State_Tree::vf41(void)

{
  return;
}



// 0083d430  sr::State_Tree::vf00

State_Tree * __thiscall sr::State_Tree::vf00(State_Tree *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0083d460  sr::State_Tree::vf01

void __thiscall
sr::State_Tree::vf01(State_Tree *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596dc);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 0083d490  gaia::State::vf02
// (thunk/external - skipped)

// 0083d4a0  sr::State_Tree::ctor_dtor

State_Tree * __thiscall sr::State_Tree::ctor_dtor(State_Tree *this,undefined4 param_2)

{
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x4c) = 0x3f800000;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0xc97423f0;
  this[0x58] = (State_Tree)0x0;
  *(undefined4 *)(this + 0x24) = 2;
  *(undefined4 *)(this + 0x34) = 1;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(this + 0x40) = DAT_01279cdc;
  *(undefined4 *)(this + 0x44) = DAT_01279ce0;
  *(undefined4 *)(this + 0x48) = DAT_01279ce4;
  *(undefined4 *)(this + 0x2c) = 0x447a0000;
  *(undefined4 *)(this + 0x50) = 0x40a00000;
  *(undefined4 *)(this + 0x4c) = 0x3f800000;
  *(undefined4 *)(this + 0x5c) = 0;
  return this;
}



// 0083d570  sr::State_Tree::vf32

undefined4 __thiscall sr::State_Tree::vf32(State_Tree *this)

{
  State_Tree *pSVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] == (State_Tree)0x0) {
    return 1;
  }
  piVar3 = (int *)Table_LookupByLow16B();
  piVar4 = (int *)GetField0x1D0();
  if (*piVar4 != 0) {
    GetField0x1D0();
    cVar2 = Actor_GetStateFlag();
    if (cVar2 != '\0') {
      iVar5 = GetField0x1D0();
      (**(code **)(*piVar3 + 0x1e8))(iVar5 + 0x60);
    }
    goto LAB_0083d80e;
  }
  iVar5 = piVar3[0x76];
  local_2c = *(undefined4 *)(iVar5 + 0x94);
  local_24 = *(undefined4 *)(iVar5 + 0x9c);
  local_28 = *(float *)(iVar5 + 0x98) - *(float *)(iVar5 + 0x14c);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  pSVar1 = this + 0x40;
  if (((*(float *)(this + 0x40) == DAT_01279cdc) && (*(float *)(this + 0x44) == DAT_01279ce0)) &&
     (*(float *)(this + 0x48) == DAT_01279ce4)) {
    Bounds_ResetMinMax();
    Cmd_ApplyRandomCandidateIfValid
              (&local_2c,*(undefined4 *)(piVar3[0x76] + 0x178),0x40a00000,local_20);
    if (local_1c != -1) {
      *(float *)pSVar1 = local_c;
      *(undefined4 *)(this + 0x44) = local_8;
      *(undefined4 *)(this + 0x48) = local_4;
    }
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  if (((*(float *)pSVar1 == DAT_01279cdc) && (*(float *)(this + 0x44) == DAT_01279ce0)) &&
     (*(float *)(this + 0x48) == DAT_01279ce4)) {
LAB_0083d7b7:
    Action_TryCommitIfUsable(2);
  }
  else {
    if ((double)*(float *)(this + 0x5c) + 2.0 < *(double *)(piVar3 + 0xc)) {
      local_30 = 0x40000000;
      Obj_SetSpawnParams(pSVar1,&local_30);
      *(float *)(this + 0x5c) = (float)*(double *)(piVar3 + 0xc);
    }
    if ((double)*(float *)(this + 0x5c) + 1.0 < *(double *)(piVar3 + 0xc)) goto LAB_0083d7b7;
  }
  iVar5 = Lookup_FirstMatchingEntry(DAT_01959594);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined8 *)(iVar5 + 0x50) = 0;
  }
LAB_0083d80e:
  (**(code **)(*piVar3 + 0x224))(0x3f800000);
  return 1;
}



// 0083d830  sr::State_Tree::vf3B

float10 __thiscall sr::State_Tree::vf3B(State_Tree *this)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  undefined8 uStack_8;
  
  piVar5 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar5 = (int *)0x0;
  }
  cVar2 = Check_CanUseActionSlot(2);
  if ((cVar2 == '\0') || (1 < *(int *)(piVar5[0x76] + 0x200))) {
    return (float10)0;
  }
  if (this[0x28] == (State_Tree)0x0) {
    if ((DAT_0127905c == 0) || (fVar6 = (float10)Obj_GetVirtualDelta(), (float10)5.0 <= fVar6)) {
      if (this[0x28] != (State_Tree)0x0) goto LAB_0083d950;
    }
    else {
      (**(code **)(*piVar5 + 0x19c))();
      Table_LookupByLow16KeyC();
      iVar3 = Pool_ReleaseInactiveNodes();
      fVar1 = (float)iVar3;
      if (iVar3 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(this + 0x4c) = 1.0 / fVar1;
      uStack_8 = *(undefined8 *)(piVar5 + 0xc);
      cVar2 = Wrap_RandCheckThreshold(&uStack_8,0x3f800000);
      if (cVar2 != '\0') {
        uVar4 = Handle_FindMatchingEntry(piVar5[0x76] + 0x94,0,0);
        cVar2 = List_HasEntryNearby(uVar4);
        if (cVar2 == '\0') goto LAB_0083d950;
      }
    }
    iVar3 = Lookup_FirstMatchingEntry(DAT_01959594);
    if ((iVar3 == 0) || (*(char *)(iVar3 + 0x40) == '\0')) {
      return (float10)0;
    }
  }
LAB_0083d950:
  return (float10)*(float *)(this + 0x2c);
}



// 0083d9c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5df94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103ea8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Tree");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596dc = ctor_dtor(local_24,DAT_01279d74,0x11,0xc9,2,&DAT_00f546cc,&LAB_0083d990,2,
                           &DAT_01103eac);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0083dac0  Actor_UpdateSnapshotVectors

/* AI guess (low): Unk_Leaf_0083dac0 - Large leaf, no callees or strings
   AI guess (low): Actor_UpdateSnapshotVectors - large leaf, vector snapshot updates
   AI name (med): Large leaf updating vector snapshots from state */

void Actor_UpdateSnapshotVectors(void)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  float *pfVar12;
  int *piVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  int iVar21;
  undefined1 auStack_66 [2];
  int *local_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5dfb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar6 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_64 = (int *)(&g_HandleTable)[uVar6 * 2];
  local_60 = (&g_HandleTable_check)[uVar6 * 2];
  if (local_60 == *(int *)(in_ECX + 0x20)) {
    piVar13 = local_64;
  }
  else {
    piVar13 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar13 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_66 + -0x12));
  (**(code **)(*piVar13 + 0x270))(auStack_28);
  iVar21 = piVar13[0x76];
  fStack_50 = *(float *)(iVar21 + 0x94);
  fStack_4c = *(float *)(iVar21 + 0x98);
  fStack_48 = *(float *)(iVar21 + 0x9c);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  fStack_44 = DAT_01279cdc;
  fStack_40 = DAT_01279ce0;
  fStack_3c = DAT_01279ce4;
  puVar14 = *(uint **)(DAT_01279348 + 0xe4);
  puVar1 = *(uint **)(DAT_01279348 + 0xe8);
  fVar20 = 900.0;
  iVar21 = 0;
  if (puVar14 == puVar1) {
LAB_0083de00:
    iVar7 = (**(code **)(*piVar13 + 0x250))();
    if (iVar7 == 0) {
      iVar7 = (**(code **)(*piVar13 + 0x1cc))();
      iVar10 = (**(code **)(*piVar13 + 0x1cc))();
      uVar8 = 0x40a00000;
      piVar11 = &iStack_5c;
    }
    else {
      cVar5 = Getter_Flag0x442();
      if ((cVar5 == '\0') && (*(char *)(iVar7 + 0x444) == '\0')) {
        iVar7 = iVar7 + 0x110;
      }
      else {
        iVar7 = iVar7 + 0xe0;
      }
      iVar10 = (**(code **)(*piVar13 + 0x1cc))();
      uVar8 = 0x41200000;
      piVar11 = &local_60;
    }
    uVar19 = 0;
    iVar21 = 0;
    uVar18 = 0;
    puVar17 = auStack_2c;
    uVar9 = (**(code **)(*piVar13 + 0x210))(piVar11,puVar17,uVar8,0,0,0);
    uVar16 = 4;
    puVar15 = (undefined4 *)(iVar7 + 0x24);
    pfVar12 = (float *)(iVar10 + 0x24);
  }
  else {
    do {
      iStack_58 = (&g_HandleTable)[(*puVar14 & 0xffff) * 2];
      uStack_54 = (&g_HandleTable_check)[(*puVar14 & 0xffff) * 2];
      if (uStack_54 == *puVar14) {
        iVar7 = iStack_58;
      }
      else {
        iVar7 = 0;
      }
      Path_NearestPointStep(&fStack_38,&fStack_50);
      fVar2 = fStack_38 - fStack_50;
      fVar3 = fStack_34 - fStack_4c;
      fVar4 = fStack_30 - fStack_48;
      if (fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 < fVar20) {
        fStack_40 = fStack_34;
        fStack_3c = fStack_30;
        fVar20 = fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4;
        fStack_44 = fStack_38;
        iVar21 = iVar7;
      }
      puVar14 = puVar14 + 1;
    } while (puVar14 != puVar1);
    if (iVar21 == 0) goto LAB_0083de00;
    iVar7 = Handle_FindMatchingEntry(&fStack_44,0,0);
    if (iVar7 != 0) {
      uVar8 = (**(code **)(*piVar13 + 0x154))();
      iVar7 = Slots_ClassifyTwoCounts(uVar8);
      if (iVar7 < 2) goto LAB_0083deb7;
    }
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    uVar19 = 0;
    uVar18 = 0;
    uVar8 = 0x40a00000;
    puVar17 = auStack_2c;
    uVar9 = (**(code **)(*piVar13 + 0x210))(&local_64,puVar17,0x40a00000,0,iVar21,0);
    uVar16 = 0xc;
    puVar15 = &DAT_01279cdc;
    pfVar12 = &fStack_50;
  }
  GetField0x1D0(pfVar12,puVar15,uVar16,uVar9);
  Action_TryExecute(pfVar12,puVar15,uVar16,uVar9,puVar17,uVar8,uVar18,iVar21,uVar19);
LAB_0083deb7:
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_14;
  return;
}



// 0083dee0  sr::State_Tree::vf36

void __thiscall sr::State_Tree::vf36(State_Tree *this)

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
  Actor_UpdateSnapshotVectors();
  return;
}



// 0083df50  Cleanup_DeleteGlobalObj_19596e0

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_19596e0(void)

{
  if (DAT_019596e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596e0)(1);
  }
  DAT_019596e0 = (undefined4 *)0x0;
  return;
}



// 0083df70  sr::State_Search::ctor_dtor

void __thiscall sr::State_Search::ctor_dtor(State_Search *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5dfe8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(int *)(this + 0x48) != 0) {
    Obj_DestroyConditional(uVar1);
  }
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor((State *)this);
  ExceptionList = local_c;
  return;
}



// 0083dfe0  sr::State_Search::vf18

void __thiscall sr::State_Search::vf18(void)

{
  return;
}



// 0083dff0  sr::State_Search::vf41

void __thiscall sr::State_Search::vf41(void)

{
  return;
}



// 0083e050  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5e023;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -6);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor(in_ECX,param_1);
  *(undefined4 *)(in_ECX + 0x44) = 0x41200000;
  *(undefined ***)in_ECX = sr::State_Search::vftable;
  *(undefined4 *)(in_ECX + 0x24) = 1;
  *(undefined4 *)(in_ECX + 0x34) = 1;
  in_ECX[0x40] = (State)0x0;
  *(undefined4 *)(in_ECX + 0x2c) = 0x447a0000;
  local_4 = 0;
  iVar2 = Mem_AllocWithTlsHeap(0x560,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103ee0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar3 = Ctor_InitCriticalSections(uVar1);
  *(undefined4 *)(in_ECX + 0x48) = uVar3;
  ExceptionList = local_c;
  return;
}



// 0083e130  sr::State_Search::vf00

State_Search * __thiscall sr::State_Search::vf00(State_Search *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0083e190  sr::State_Search::vf01

void __thiscall sr::State_Search::vf01(State_Search *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596e0);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x40,1);
    }
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x44,4);
    }
  }
  return;
}



// 0083e210  sr::State_Search::vf02

void __thiscall sr::State_Search::vf02(State_Search *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x44,4);
  }
  return;
}



// 0083e250  sr::State_Search::vf3B

float10 __thiscall sr::State_Search::vf3B(State_Search *this)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar2 = (int *)0x0;
  }
  iVar1 = (**(code **)(*piVar2 + 0x24c))(1);
  if (((iVar1 == 0) ||
      (((*(char *)(iVar1 + 0x148) == '\0' && (*(char *)(iVar1 + 0x495) != '\0')) ||
       (*(float *)(iVar1 + 0x460) <= 0.5)))) &&
     ((iVar1 = *(int *)(piVar2[0x61] + 8), iVar1 == 4 ||
      ((this[0x40] == (State_Search)0x0 && (((iVar1 == 2 || (iVar1 == 6)) || (iVar1 == 5)))))))) {
    return (float10)*(float *)(this + 0x2c);
  }
  return (float10)0;
}



// 0083e300  sr::State_Search::vf37

void __thiscall sr::State_Search::vf37(State_Search *this)

{
  gaia::State_nullLower::vf37();
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    *(undefined1 *)((&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2] + 0x1cc) = 1;
    return;
  }
  uRam000001cc = 1;
  return;
}



// 0083e360  sr::State_Search::vf17

void __thiscall sr::State_Search::vf17(void)

{
  Obj_SetParamsAndEnable(0xd,0,1,0x3f800000,0x3f800000);
  return;
}



// 0083e3d0  Actor_BuildSnapshotBuffer

/* AI guess (low): Actor_BuildSnapshotBuffer - Builds snapshot buffer via vtable queries
   AI name (med): builds snapshot buffer via vtable queries */

void Actor_BuildSnapshotBuffer(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  int unaff_EBX;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_da [6];
  undefined1 auStack_d4 [196];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e04b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar6 = (int *)(&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar6 = (int *)0x0;
  }
  Obj_ResetState(DAT_01106d90 ^ (uint)(auStack_da + -0x12));
  iVar1 = piVar6[0x76];
  local_4 = 0;
  iVar3 = (**(code **)(*piVar6 + 0x1cc))();
  (**(code **)(*piVar6 + 0x1cc))();
  uVar11 = *(undefined4 *)(in_ECX + 0x44);
  uVar10 = 0;
  uVar9 = 0;
  uVar8 = 0;
  puVar7 = auStack_d4;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar7,0,0,0,uVar11,0);
  uVar5 = (**(code **)(*piVar6 + 0x154))(uVar4);
  std::bad_alloc::ctor_dtor
            (unaff_EBX + 0x24,iVar3 + 0x24,*(undefined4 *)(iVar1 + 0x178),0xb,uVar5,uVar4,puVar7,
             uVar8,uVar9,uVar10,uVar11);
  Obj_TryLockAndNotify
            (auStack_d4,*(undefined4 *)(piVar6[0x76] + 0x20),*(undefined4 *)(piVar6[0x76] + 0x14c));
  puStack_8 = (undefined1 *)0xffffffff;
  Obj_ReleaseMembers();
  ExceptionList = pvStack_10;
  return;
}



// 0083e520  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e094;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103ee0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Search");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596e0 = ctor_dtor(local_24,DAT_01279d74,0x11,0xce,4,&DAT_00f547fc,&LAB_0083e160,2,
                           &DAT_01103ee4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0083e620  sr::State_Search::vf36

void __thiscall sr::State_Search::vf36(State_Search *this)

{
  int iVar1;
  int iVar2;
  
  gaia::State_nullLower::vf36();
  iVar2 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar2 = 0;
  }
  iVar1 = (*(int **)(iVar2 + 0x184))[2];
  if ((iVar1 == 1) || (iVar1 == 5)) {
    (**(code **)(**(int **)(iVar2 + 0x184) + 0x18))(6,0,0);
  }
  Actor_BuildSnapshotBuffer();
  return;
}



// 0083e6a0  sr::State_Search::vf32

undefined4 __thiscall sr::State_Search::vf32(State_Search *this)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 auStack_2c [2];
  undefined1 auStack_2a [2];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e0b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::State_nullLower::vf32((State_nullLower *)this,DAT_01106d90 ^ (uint)(auStack_2c + -0x10));
  if (this[0x28] != (State_Search)0x0) {
    piVar2 = (int *)Table_LookupByLow16B();
    piVar3 = (int *)GetField0x1D0();
    if (*piVar3 == 0) {
      cVar1 = Lock_TryEnterRecordThread();
      if (cVar1 != '\0') {
        if (*(int *)(*(int *)(this + 0x48) + 0x1a0) == 3) {
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_10 = 0;
          local_4 = 0;
          puVar15 = local_24;
          (**(code **)(*piVar2 + 0x26c))(puVar15);
          iVar4 = Vec32_Count();
          iVar5 = Rand_NextWord();
          iVar9 = *(int *)(this + 0x48);
          ::Stub_Empty();
          iVar9 = *(int *)(iVar9 + 0x194);
          iVar6 = (**(code **)(*piVar2 + 0x1cc))();
          uVar8 = *(undefined4 *)(this + 0x44);
          uVar14 = 0;
          uVar13 = 0;
          uVar12 = 0;
          uVar7 = (**(code **)(*piVar2 + 0x210))(auStack_2c,auStack_28,uVar8,0,0,0);
          uVar11 = 6;
          iVar9 = (iVar5 % iVar4) * 0x20 + iVar9 + 0x14;
          iVar6 = iVar6 + 0x24;
          GetField0x1D0(iVar6,iVar9,6,uVar7);
          Action_TryExecute(iVar6,iVar9,uVar11,uVar7,uVar8,uVar12,uVar13,uVar14,puVar15);
          local_4 = 0xffffffff;
          Vec_DestroyElements();
        }
        else if (*(int *)(*(int *)(this + 0x48) + 0x1a0) == 2) {
          Actor_BuildSnapshotBuffer();
        }
        ::w_LeaveCriticalSection();
      }
    }
    uVar8 = (**(code **)(*piVar2 + 0x154))();
    fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar8);
    (**(code **)(*piVar2 + 0x228))((float)(fVar10 * (float10)*(float *)(this + 0x30)),0);
  }
  ExceptionList = local_c;
  return 1;
}



// 0083e850  Global_ReleaseHandleG

/* AI name (med): same vtable delete and null pattern as 00536090 */

void Global_ReleaseHandleG(void)

{
  if (DAT_019596e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596e4)(1);
  }
  DAT_019596e4 = (undefined4 *)0x0;
  return;
}



// 0083e8f0  sr::State_Close::vf41

void __thiscall sr::State_Close::vf41(void)

{
  return;
}



// 0083e9d0  sr::State_Close::vf00

State_Close * __thiscall sr::State_Close::vf00(State_Close *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0083ea00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e104;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103f1c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Close");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596e4 = ctor_dtor(local_24,DAT_01279d74,0x11,0xcc,3,&DAT_00f54938,&LAB_0083e950,2,
                           &DAT_01103f20);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0083eb00  sr::State_Close::vf01

void __thiscall sr::State_Close::vf01(State_Close *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596e4);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if ((*(int *)(param_4 + 0xc) < 1) && (0x1fffff < (*param_3 & 0xfff00000))) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,4);
    (**(code **)(*param_2 + 0x18))(this + 0x44,4);
  }
  return;
}



// 0083eb70  sr::State_Close::vf02

void __thiscall sr::State_Close::vf02(State_Close *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x44,4);
  }
  return;
}



// 0083ebb0  sr::State_Close::vf3B

float10 __thiscall sr::State_Close::vf3B(State_Close *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  piVar4 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar4 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar4 + 0x24c))(1);
  cVar1 = Obj_GetNestedFlag16A();
  if ((cVar1 == '\0') || (*(int *)(piVar4[0x61] + 8) == 4)) {
    iVar3 = *(int *)(piVar4[0x76] + 0x1dc);
    if (((((iVar3 != 1) &&
          (((iVar3 != 2 && (iVar2 != 0)) && (*(char *)(piVar4[0x76] + 0x17c) == '\0')))) &&
         (((*(float *)(this + 0x50) + 3.0 <= (float)*(double *)(piVar4 + 0xc) ||
           (*(short *)(iVar2 + 0x16c) != *(short *)(this + 0x4e))) && (*(int *)(iVar2 + 0x468) < 9))
         )) && ((*(char *)(iVar2 + 0x446) == '\0' || (iVar3 = Obj_EnsureRegistered(), iVar3 != 0))))
       && ((*(char *)(piVar4[0x76] + 0x16b) == '\0' || (*(char *)(iVar2 + 0x148) != '\0')))) {
      Getter_SelectActiveBuffer();
      fVar5 = (float10)Vec_GetCachedLength();
      if (((float)fVar5 <= *(float *)(piVar4[0x76] + 0x290)) || (*(float *)(iVar2 + 0x460) <= 0.5))
      {
        Flag_SetWithSnapshot(1);
      }
      else if (((this[0x28] != (State_Close)0x0) || ((float)fVar5 < (float)piVar4[0x7b])) ||
              (iVar2 = Obj_EnsureRegistered(), iVar2 != 0)) {
        return (float10)*(float *)(this + 0x2c);
      }
    }
  }
  return (float10)0;
}



// 0083ed50  sr::State_Close::vf37

void __thiscall sr::State_Close::vf37(State_Close *this)

{
  gaia::State_nullLower::vf37();
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    *(undefined1 *)((&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2] + 0x1cc) = 1;
    return;
  }
  uRam000001cc = 1;
  return;
}



// 0083edb0  sr::State_Close::vf17

void __thiscall sr::State_Close::vf17(State_Close *this)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar2 = (int *)0x0;
  }
  iVar1 = (**(code **)(*piVar2 + 0x24c))(1);
  if (iVar1 == 0) {
    return;
  }
  Flag_SetWithSnapshot();
  return;
}



// 0083ee20  sr::State_Close::vf18

void __thiscall sr::State_Close::vf18(State_Close *this)

{
  double dVar1;
  char cVar2;
  uint3 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar6 = (int *)0x0;
  }
  iVar4 = (**(code **)(*piVar6 + 0x24c))(1);
  if ((iVar4 != 0) && (cVar2 = Getter_Flag0x442(), cVar2 != '\0')) {
    *(undefined2 *)(this + 0x4e) = *(undefined2 *)(iVar4 + 0x16c);
    Obj_SetParamsAndEnable(8,3,1,0x3f800000,0x3f800000);
    cVar2 = Getter_Flag0x442();
    if ((cVar2 != '\0') || (iVar5 = iVar4 + 0x110, *(char *)(iVar4 + 0x444) != '\0')) {
      iVar5 = iVar4 + 0xe0;
    }
    piVar6[0x86] = *(int *)(iVar5 + 0x24);
    piVar6[0x87] = *(int *)(iVar5 + 0x28);
    piVar6[0x88] = *(int *)(iVar5 + 0x2c);
    piVar6[0x89] = 0x40000000;
  }
  dVar1 = *(double *)(piVar6 + 0xc);
  uVar3 = Rand_NextWord();
  *(float *)(this + 0x50) = (float)uVar3 * DAT_0126e4b8 * 4.0 + (float)dVar1;
  return;
}



// 0083ef60  Render_SetupJobParams

/* AI guess (low): Unk_SetupRenderJob - builds job parameters and calls render helpers, body cut
   AI guess (low): Render_SetupJobParams - builds job params, calls render helpers
   AI name (med): Builds job parameters and calls render helpers; body cut */

void Render_SetupJobParams(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_2e [2];
  int *local_2c;
  int local_28 [4];
  void *pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e128;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&g_HandleTable)[uVar2 * 2];
  local_28[0] = (&g_HandleTable_check)[uVar2 * 2];
  if (local_28[0] == *(int *)(in_ECX + 0x20)) {
    piVar6 = local_2c;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  pvStack_18 = (void *)0x0;
  uStack_14 = 0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar6 + 0x26c))(local_28);
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar5 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar5 = iVar3 + 0xe0;
  }
  uVar12 = 0;
  uVar11 = 1;
  uVar10 = 0x40000000;
  ppiVar9 = &local_2c;
  puVar8 = auStack_2e + -10;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar8,ppiVar9,0x40000000,1,0,0);
  uVar7 = 6;
  iVar5 = iVar5 + 0x24;
  iVar3 = iVar3 + 0x74;
  GetField0x1D0(iVar3,iVar5,6,uVar4);
  Action_TryExecute(iVar3,iVar5,uVar7,uVar4,puVar8,ppiVar9,uVar10,uVar11,uVar12);
  uStack_10 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_18;
  return;
}



// 0083f080  sr::State_Close::vf32

undefined4 __thiscall sr::State_Close::vf32(State_Close *this)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float afStack_20 [2];
  undefined4 uStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] == (State_Close)0x0) {
    return 1;
  }
  piVar6 = (int *)Table_LookupByLow16B();
  pcVar2 = *(code **)(*piVar6 + 0x24c);
  iVar9 = piVar6[0x76];
  *(undefined1 *)(piVar6 + 0x73) = 1;
  iVar7 = (*pcVar2)(1);
  if (iVar7 == 0) {
    return 1;
  }
  if (*(char *)(piVar6[0x76] + 0x17c) != '\0') {
    return 1;
  }
  if ((*(int *)(iVar9 + 0x1d8) < 3) && (*(int *)(piVar6[0x61] + 8) == 1)) {
    Obj_SetParamsAndEnable(8,3,1,0x3f800000,0x3f800000);
    return 1;
  }
  cVar5 = Getter_Flag0x442();
  if ((cVar5 != '\0') || (iVar9 = iVar7 + 0x200, *(char *)(iVar7 + 0x444) != '\0')) {
    iVar9 = iVar7 + 0x170;
  }
  Vec3_ToYawPitch(iVar9 + 0x6c);
  uStack_18 = uStack_3c;
  cVar5 = Getter_Flag0x442();
  if ((cVar5 != '\0') || (iVar9 = iVar7 + 0x110, *(char *)(iVar7 + 0x444) != '\0')) {
    iVar9 = iVar7 + 0xe0;
  }
  fVar1 = *(float *)(iVar7 + 0x74) - *(float *)(iVar9 + 0x24);
  fVar3 = *(float *)(iVar7 + 0x78) - *(float *)(iVar9 + 0x28);
  fStack_8 = *(float *)(iVar7 + 0x7c) - *(float *)(iVar9 + 0x2c);
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fStack_8 * fStack_8);
  fStack_34 = fVar1 * fVar4 + *(float *)(iVar9 + 0x24);
  fStack_30 = fVar3 * fVar4 + *(float *)(iVar9 + 0x28);
  fStack_2c = fStack_8 * fVar4 + *(float *)(iVar9 + 0x2c);
  cVar5 = AIMap_PositionInfo_Init(iVar7 + 0x74,&fStack_34,*(undefined4 *)(piVar6[0x76] + 0x178),0);
  if (cVar5 != '\0') {
    if (*(float *)(this + 0x44) <= fStack_38) {
      fVar1 = fStack_38 * 0.5;
      if (1.0 <= fVar1) {
        fVar1 = 1.0;
      }
      uVar8 = (**(code **)(*piVar6 + 0x154))();
      fVar11 = (float10)Scale_VirtCallTimesFloat(uVar8);
      afStack_20[0] = (float)(fVar11 * (float10)fVar1);
    }
    else {
      afStack_20[0] = *(float *)(this + 0x40);
    }
    uStack_28 = 0;
    uStack_24 = 0;
    (**(code **)(*piVar6 + 0x1e4))(&uStack_28);
    (**(code **)(*piVar6 + 0x1e8))(afStack_20);
    GetField0x1D0();
    Obj_ResetCollections();
    return 1;
  }
  iVar9 = Class_SelectSubobjectByFlag();
  iVar7 = GetField0x1D0();
  fStack_10 = *(float *)(iVar9 + 0x24) - *(float *)(iVar7 + 0x3c);
  fStack_c = *(float *)(iVar9 + 0x28) - *(float *)(iVar7 + 0x40);
  fStack_8 = *(float *)(iVar9 + 0x2c) - *(float *)(iVar7 + 0x44);
  fVar11 = (float10)w__CIsqrt();
  if (fVar11 + fVar11 <= (float10)fStack_38) {
    piVar10 = (int *)GetField0x1D0();
    if ((*piVar10 != 0) || (fStack_38 <= *(float *)(piVar6[0x76] + 0x290))) {
      iVar9 = piVar6[0x76];
      if ((*(float *)(this + 0x48) == 0.0) || (2 < *(int *)(iVar9 + 0x1d8))) {
        uVar8 = (**(code **)(*piVar6 + 0x154))();
        fVar11 = (float10)Scale_VirtCallTimesFloat(uVar8);
        *(float *)(this + 0x48) = (float)fVar11;
        if (fStack_38 < *(float *)(this + 0x44)) {
          *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x40);
          GetField0x1D0();
          cVar5 = Actor_GetStateFlag();
          if (cVar5 == '\0') {
            uVar8 = (**(code **)(*piVar6 + 0x154))();
            fVar11 = (float10)Scale_VirtCallTimesFloat(uVar8);
            *(float *)(this + 0x48) = (float)fVar11;
          }
        }
      }
      cVar5 = Target_InRangeCheck(*(int *)(iVar9 + 0x1dc) == 4);
      if (cVar5 == '\0') {
        if (*(int *)(iVar9 + 0x1dc) == 3) goto LAB_0083f540;
        uVar8 = *(undefined4 *)(iVar9 + 0x1d8);
        uVar13 = 3;
        uVar12 = 5;
      }
      else {
        if ((*(int *)(iVar9 + 0x1dc) == 4) || (*(int *)(iVar9 + 0x1dc) == 5)) goto LAB_0083f540;
        uVar8 = *(undefined4 *)(iVar9 + 0x1d8);
        uVar13 = 4;
        uVar12 = 2;
      }
      Obj_SetParamsAndEnable(uVar12,uVar13,uVar8,0x3f800000,0x3f800000);
    }
    else {
      Render_SetupJobParams();
    }
  }
  else {
    Render_SetupJobParams();
  }
LAB_0083f540:
  fVar1 = *(float *)(this + 0x48);
  if (*(char *)(piVar6[0x76] + 0x16a) == '\0') {
    if (fVar1 == 0.0) {
      uVar8 = (**(code **)(*piVar6 + 0x154))();
      fVar11 = (float10)Scale_VirtCallTimesFloat(uVar8);
      fVar1 = (float)fVar11;
    }
    (**(code **)(*piVar6 + 0x228))(fVar1,0);
  }
  else {
    if (fVar1 == 0.0) {
      uVar8 = (**(code **)(*piVar6 + 0x154))();
      fVar11 = (float10)Scale_VirtCallTimesFloat(uVar8);
      fVar1 = (float)fVar11;
    }
    (**(code **)(*piVar6 + 0x224))(fVar1);
  }
  iVar9 = (**(code **)(*piVar6 + 0x250))();
  if (((this[0x4c] == (State_Close)0x0) && (iVar9 != 0)) && (0.8 < *(float *)(iVar9 + 0x460))) {
    piVar10 = (int *)GetField0x1D0();
    if (*piVar10 == 6) {
      iVar7 = piVar10[0x1e];
    }
    else {
      iVar7 = piVar10[0x1d];
    }
    if (((*(int *)(iVar7 + 0xa5c) == 3) && (*(char *)(iVar9 + 0x4cf) == '\0')) &&
       (*(int *)(piVar6[0x76] + 0x1d8) < 3)) {
      Obj_SetParamsAndEnable(0x2e,3,1,0x3f800000,0x3f800000);
      this[0x4c] = (State_Close)0x1;
    }
  }
  return 1;
}



// 0083f670  sr::State_Close::vf36

void __thiscall sr::State_Close::vf36(State_Close *this)

{
  gaia::State_nullLower::vf36();
  *(undefined4 *)(this + 0x48) = 0;
  this[0x4c] = (State_Close)0x0;
  Render_SetupJobParams();
  return;
}



// 0083f6c0  Global_ReleaseSingleton_019596e8

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_019596e8(void)

{
  if (DAT_019596e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596e8)(1);
  }
  DAT_019596e8 = (undefined4 *)0x0;
  return;
}



// 0083f6f0  sr::State_Charge::vf17

void __thiscall sr::State_Charge::vf17(void)

{
  return;
}



// 0083f700  sr::State_Charge::vf18

void __thiscall sr::State_Charge::vf18(void)

{
  return;
}



// 0083f710  sr::State_Charge::vf41

void __thiscall sr::State_Charge::vf41(void)

{
  return;
}



// 0083f770  sr::State_Charge::vf00

State_Charge * __thiscall sr::State_Charge::vf00(State_Charge *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0083f7a0  sr::State_Charge::ctor_dtor

State_Charge * __thiscall sr::State_Charge::ctor_dtor(State_Charge *this,undefined4 param_2)

{
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x58) = 0xc97423f0;
  this[0x5c] = (State_Charge)0x0;
  *(undefined4 *)(this + 0x68) = 0xc97423f0;
  *(undefined4 *)(this + 100) = 0;
  this[0x6c] = (State_Charge)0x0;
  *(undefined4 *)(this + 0x44) = 0x42340000;
  *(undefined4 *)(this + 0x4c) = 0x41400000;
  *(undefined4 *)(this + 0x48) = 0x41000000;
  *(undefined4 *)(this + 0x70) = 0x40000000;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  this[0x98] = (State_Charge)0x0;
  *(undefined4 *)(this + 0x40) = 0x3f800000;
  *(undefined4 *)(this + 0x50) = 0x3f800000;
  *(undefined4 *)(this + 0x54) = 0x40400000;
  *(undefined4 *)(this + 0x7c) = 0x3f800000;
  *(undefined4 *)(this + 0x24) = 1;
  *(undefined4 *)(this + 0x34) = 2;
  *(undefined4 *)(this + 0x2c) = 0x447a0000;
  return this;
}



// 0083f880  sr::State_Charge::vf01

void __thiscall sr::State_Charge::vf01(State_Charge *this,int *param_2,uint *param_3,int param_4)

{
  code *pcVar1;
  State_Charge *pSVar2;
  undefined4 uVar3;
  State_Charge *pSStack_28;
  uint *puStack_24;
  State_Charge *pSStack_20;
  undefined4 uStack_1c;
  State_Charge aSStack_6 [6];
  
  uStack_1c = param_4;
  pSStack_20 = (State_Charge *)DAT_019596e8;
  puStack_24 = param_3;
  pSStack_28 = (State_Charge *)0x83f8a2;
  pSStack_20 = (State_Charge *)Table_FindIndexBinary();
  puStack_24 = (uint *)param_2;
  pSStack_28 = (State_Charge *)0x83f8af;
  gaia::State::vf01((State *)this);
  if (0 < *(int *)(param_4 + 0xc)) {
    return;
  }
  uStack_1c = 8;
  pSStack_20 = this + 0x40;
  puStack_24 = (uint *)0x83f8c8;
  (**(code **)(*param_2 + 0x18))();
  puStack_24 = (uint *)0x8;
  pSStack_28 = this + 0x48;
  (**(code **)(*param_2 + 0x18))();
  pSVar2 = this + 0x50;
  (**(code **)(*param_2 + 0x18))(pSVar2,0x10);
  uVar3 = 4;
  if (*param_3 >> 0x14 == 0) {
    (**(code **)(*param_2 + 0x18))(aSStack_6 + -6);
    (**(code **)(*param_2 + 0x18))(aSStack_6 + -0xe,4);
    uVar3 = 4;
    pSVar2 = aSStack_6 + -6;
  }
  else {
    pcVar1 = *(code **)(*param_2 + 0x18);
    if (*param_3 >> 0x14 < 2) {
      pSVar2 = aSStack_6 + -6;
      goto LAB_0083f93b;
    }
    (*pcVar1)(this + 0x70,4);
    uVar3 = 0x10;
  }
  pcVar1 = *(code **)(*param_2 + 0x18);
LAB_0083f93b:
  (*pcVar1)(pSVar2,uVar3);
  if ((2 < *param_3 >> 0x14) && (*param_3 >> 0x14 < 0xb)) {
    (**(code **)(*param_2 + 0x18))(aSStack_6 + -0xe,4);
  }
  if (0x3fffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(this + 0x7c,4);
  }
  if (0x4fffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(this + 0x60,0x10);
    (**(code **)(*param_2 + 0x18))(this + 0x80,4);
    (**(code **)(*param_2 + 0x18))(this + 0x84,4);
  }
  if ((5 < *param_3 >> 0x14) && (*param_3 >> 0x14 < 0xb)) {
    (**(code **)(*param_2 + 0x18))(aSStack_6 + -0xe,1);
  }
  if ((7 < *param_3 >> 0x14) && (*param_3 >> 0x14 < 0xb)) {
    (**(code **)(*param_2 + 0x18))(aSStack_6 + -0xe,4);
    (**(code **)(*param_2 + 0x18))(&uStack_1c,4);
  }
  if ((8 < *param_3 >> 0x14) && (*param_3 >> 0x14 < 0xb)) {
    pSStack_28 = (State_Charge *)0x0;
    puStack_24 = (uint *)0x0;
    (**(code **)(*param_2 + 0x18))(&pSStack_28,8);
  }
  return;
}



// 0083fa50  sr::State_Charge::vf02

void __thiscall sr::State_Charge::vf02(State_Charge *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Obj_CallVirt1CArg8(param_2,this + 0x40);
    Obj_CallVirt1CArg8(param_2,this + 0x48);
    (**(code **)(*param_2 + 0x1c))(this + 0x50,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x50,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x7c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,0x10);
    (**(code **)(*param_2 + 0x1c))(this + 0x80,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x84,4);
  }
  return;
}



// 0083fb00  sr::State_Charge::vf37

void __thiscall sr::State_Charge::vf37(State_Charge *this)

{
  int iVar1;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar1 = 0;
  }
  if (*(int *)(*(int *)(iVar1 + 0x1d8) + 0x1dc) == 5) {
    Obj_SetParamsAndEnable(5,3,2,0x3f800000,0x3f800000);
  }
  this[0x98] = (State_Charge)0x0;
  gaia::State_nullLower::vf37((State_nullLower *)this);
  return;
}



// 0083fb80  Ai_StepTowardTarget

/* AI name (med): steps position toward target with collision check */

void Ai_StepTowardTarget(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float *pfVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  
  cVar5 = Getter_Flag0x442();
  pfVar4 = param_3;
  if ((cVar5 != '\0') || (iVar6 = param_2 + 0x110, *(char *)(param_2 + 0x444) != '\0')) {
    iVar6 = param_2 + 0xe0;
  }
  *param_3 = *(float *)(iVar6 + 0x24);
  param_3[1] = *(float *)(iVar6 + 0x28);
  param_3[2] = *(float *)(iVar6 + 0x2c);
  fVar8 = *(float *)(param_2 + 0x150);
  fVar1 = *(float *)(param_2 + 0x154);
  if (0.0 < fVar8) {
    fVar8 = 0.0;
  }
  *param_3 = *param_3 + *(float *)(param_2 + 0x14c) * 0.8;
  param_3[1] = fVar8 * 0.8 + param_3[1];
  pcVar2 = *(code **)(*param_1 + 0x1cc);
  param_3[2] = param_3[2] + fVar1 * 0.8;
  iVar6 = (*pcVar2)();
  fVar8 = *(float *)(iVar6 + 0x24) - *pfVar4;
  fVar1 = *(float *)(iVar6 + 0x2c) - pfVar4[2];
  fVar3 = 1.0 / SQRT(fVar8 * fVar8 + 0.0 + fVar1 * fVar1);
  iVar6 = param_1[0x76];
  *pfVar4 = *pfVar4 + fVar3 * fVar8 * 3.0;
  pfVar4[1] = fVar3 * 0.0 * 3.0 + 0.3 + pfVar4[1];
  pfVar4[2] = pfVar4[2] + fVar1 * fVar3 * 3.0;
  uVar7 = (**(code **)(*param_1 + 0x210))(&param_3);
  cVar5 = Cmd_EvaluateWithFlagA(pfVar4,*(undefined4 *)(iVar6 + 0x178),0xff3,uVar7);
  if ((cVar5 != '\0') && (cVar5 = Getter_Flag0x442(), cVar5 != '\0')) {
    return;
  }
  cVar5 = Getter_Flag0x442();
  if ((cVar5 != '\0') || (iVar6 = param_2 + 0x110, *(char *)(param_2 + 0x444) != '\0')) {
    iVar6 = param_2 + 0xe0;
  }
  *pfVar4 = *(float *)(iVar6 + 0x24);
  pfVar4[1] = *(float *)(iVar6 + 0x28);
  pfVar4[2] = *(float *)(iVar6 + 0x2c);
  return;
}



// 0083fe40  sr::State_Charge::vf3B

float10 __thiscall sr::State_Charge::vf3B(State_Charge *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  undefined1 auStack_32 [10];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  piVar9 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar9 = (int *)0x0;
  }
  iVar6 = (**(code **)(*piVar9 + 0x24c))(1);
  if ((((*(int *)(piVar9[0x76] + 0x1dc) != 1) && (*(int *)(piVar9[0x76] + 0x1dc) != 2)) &&
      ((cVar5 = (**(code **)(*piVar9 + 0xe0))(), cVar5 == '\0' ||
       (*(int *)(piVar9[0x76] + 0x260) == 0)))) &&
     ((cVar5 = Obj_GetNestedFlag16A(), cVar5 == '\0' || (*(int *)(piVar9[0x61] + 8) == 4)))) {
    if ((this[0x28] != (State_Charge)0x0) && (*(char *)(piVar9[0x76] + 0x17c) != '\0')) {
LAB_0084017a:
      return (float10)*(float *)(this + 0x2c);
    }
    if ((((iVar6 != 0) && (*(int *)(iVar6 + 0x468) < 3)) &&
        ((*(char *)(iVar6 + 0x446) == '\0' || (iVar7 = Obj_EnsureRegistered(), iVar7 != 0)))) &&
       (*(char *)(iVar6 + 0x148) != '\0')) {
      Getter_SelectActiveBuffer();
      fVar10 = (float10)Vec_GetCachedLength();
      if (fVar10 < (float10)*(float *)(this + 0x44)) {
        Ai_StepTowardTarget(piVar9,iVar6,auStack_10);
        iVar8 = Class_SelectSubobjectByFlag();
        fVar1 = *(float *)(iVar6 + 0x74) - *(float *)(iVar8 + 0x24);
        fVar2 = *(float *)(iVar6 + 0x78) - *(float *)(iVar8 + 0x28);
        iVar7 = piVar9[0x76];
        fVar3 = *(float *)(iVar6 + 0x7c) - *(float *)(iVar8 + 0x2c);
        fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
        fStack_28 = fVar1 * fVar4 + *(float *)(iVar8 + 0x24);
        fStack_24 = fVar2 * fVar4 + *(float *)(iVar8 + 0x28);
        fStack_20 = fVar3 * fVar4 + *(float *)(iVar8 + 0x2c);
        uStack_1c = *(undefined4 *)(iVar7 + 0x94);
        uStack_14 = *(undefined4 *)(iVar7 + 0x9c);
        fStack_18 = *(float *)(iVar7 + 0x98) - *(float *)(iVar7 + 0x14c);
        cVar5 = AIMap_PositionInfo_Init(&uStack_1c,&fStack_28,*(undefined4 *)(iVar7 + 0x178),0);
        if ((cVar5 != '\0') ||
           (((0.0 < *(float *)(this + 0x4c) &&
             (cVar5 = Rand_CheckCachedThreshold(auStack_32 + -6,0x3f800000), cVar5 != '\0')) &&
            (cVar5 = Cmp_ResolvePair_AICanReach
                               (iVar6 + 0x74,auStack_10,*(undefined4 *)(piVar9[0x76] + 0x178),
                                this + 0x48,this + 0x70), cVar5 != '\0')))) {
          *(undefined1 *)(piVar9 + 0x56) = 1;
          goto LAB_0084017a;
        }
      }
    }
  }
  return (float10)0;
}



// 00840190  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e174;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103f58,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Charge");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596e8 = ctor_dtor(local_24,DAT_01279d74,0x11,0x5a,0xb,&DAT_00f54a6c,&LAB_0083fe10,2,
                           &DAT_01103f5c);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00840290  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 local_54;
  int local_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e1a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_54 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_50 = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_50 == *(int *)(this + 0x20)) {
    piVar5 = local_54;
  }
  else {
    piVar5 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar5 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_4c + -0x18));
  if (iVar2 != 0) {
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    ppuStack_38 = (undefined **)0x0;
    puVar10 = auStack_4c;
    puStack_8 = (undefined1 *)0x0;
    (**(code **)(*piVar5 + 0x26c))(puVar10);
    cVar1 = Getter_Flag0x442();
    if ((cVar1 != '\0') || (iVar4 = iVar2 + 0x110, *(char *)(iVar2 + 0x444) != '\0')) {
      iVar4 = iVar2 + 0xe0;
    }
    ppuStack_38 = vftable;
    Class_SetHandle(0xff);
    uStack_30 = *(undefined4 *)(iVar4 + 0x24);
    uStack_2c = *(undefined4 *)(iVar4 + 0x28);
    uStack_28 = *(undefined4 *)(iVar4 + 0x2c);
    uStack_24 = 0x40000000;
    uStack_20 = 100;
    uStack_34 = 0;
    uStack_1c = 0;
    local_c._0_1_ = 1;
    Vec_PushBack0x24(&ppuStack_38);
    local_c = (void *)((uint)local_c._1_3_ << 8);
    ctor_dtor((AIMap_PositionInfo *)&ppuStack_38);
    cVar1 = Getter_Flag0x442();
    if ((cVar1 != '\0') || (iVar4 = iVar2 + 0x110, *(char *)(iVar2 + 0x444) != '\0')) {
      iVar4 = iVar2 + 0xe0;
    }
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = 1;
    uVar6 = 0x40800000;
    uVar3 = (**(code **)(*piVar5 + 0x210))(&local_54,&local_50,0x40800000,1,0,0);
    iVar4 = iVar4 + 0x24;
    iVar2 = iVar2 + 0x74;
    GetField0x1D0(iVar2,iVar4,unaff_EBX,uVar3);
    Action_TryExecute(iVar2,iVar4,unaff_EBX,uVar3,uVar6,uVar7,uVar8,uVar9,puVar10);
    puStack_8 = (undefined1 *)0xffffffff;
    Vec_DestroyElements();
  }
  ExceptionList = pvStack_10;
  return;
}



// 00840480  sr::State_Charge::vf32

undefined4 __thiscall sr::State_Charge::vf32(State_Charge *this)

{
  State_Charge *pSVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fStack_58;
  undefined4 uStack_54;
  double dStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] != (State_Charge)0x0) {
    piVar7 = (int *)Table_LookupByLow16B();
    iVar9 = piVar7[0x76];
    piVar8 = (int *)(**(code **)(*piVar7 + 0x24c))(1);
    if (piVar8 != (int *)0x0) {
      cVar6 = (**(code **)(*piVar8 + 0x10))();
      if ((((cVar6 != '\0') && (this[0x98] == (State_Charge)0x0)) && ((float)piVar8[0xcb] < 256.0))
         && (36.0 < (float)piVar8[0xcb])) {
        if (*(float *)(this + 0x88) <= 0.0) {
          Obj_SetParamsAndEnable(0xb,3,1,0x3f800000,0x3f800000);
          this[0x98] = (State_Charge)0x1;
          iVar9 = Lookup_GetHandleValue();
          if (iVar9 == 0) {
            return 1;
          }
          Session_ProcessIfResult(piVar7);
          return 1;
        }
        dStack_50 = (double)*(float *)(this + 0x88);
        fVar12 = (float10)Timer_GetElapsed();
        *(float *)(this + 0x88) = (float)((float10)dStack_50 - fVar12);
      }
      cVar6 = (**(code **)(*piVar8 + 0x10))();
      if (cVar6 == '\0') {
        this[0x98] = (State_Charge)0x0;
      }
      cVar6 = Getter_Flag0x442();
      if ((cVar6 != '\0') || (piVar11 = piVar8 + 0x80, (char)piVar8[0x111] != '\0')) {
        piVar11 = piVar8 + 0x5c;
      }
      Vec3_ToYawPitch(piVar11 + 0x1b);
      uStack_10 = uStack_40;
      uStack_c = uStack_3c;
      fStack_8 = fStack_38;
      cVar6 = Getter_Flag0x442();
      if ((cVar6 == '\0') && ((char)piVar8[0x111] == '\0')) {
        piVar11 = piVar8 + 0x44;
      }
      else {
        piVar11 = piVar8 + 0x38;
      }
      fVar15 = 0.0;
      GetField0x1D0();
      cVar6 = Actor_GetStateFlag();
      if ((cVar6 != '\0') && (iVar10 = GetField0x1D0(), *(int *)(iVar10 + 0x2c) != -1)) {
        iVar10 = GetField0x1D0();
        fStack_34 = (float)piVar11[9] - *(float *)(iVar10 + 0x3c);
        fStack_30 = (float)piVar11[10] - *(float *)(iVar10 + 0x40);
        fStack_2c = (float)piVar11[0xb] - *(float *)(iVar10 + 0x44);
        w__CIsqrt();
        fVar15 = (float)extraout_ST0;
      }
      if ((fVar15 + 2.0 <= fStack_38) || (*(char *)(iVar9 + 0x17c) != '\0')) {
        if ((2.0 <= fStack_38) || (piVar11 = (int *)GetField0x1D0(), *piVar11 != 0)) {
          if ((((*(float *)(iVar9 + 0x290) < fStack_38) && (*(int *)(iVar9 + 0x1d8) < 3)) &&
              (*(char *)(iVar9 + 0x17c) == '\0')) && (*(int *)(iVar9 + 0x1dc) == 5)) {
            pSVar1 = this + 0x8c;
            Ai_StepTowardTarget(piVar7,piVar8,pSVar1);
            fStack_58 = (float)*(double *)(piVar7 + 0xc);
            cVar6 = Rand_CheckCachedThreshold(&fStack_58,0x3f800000);
            if (cVar6 != '\0') {
              uStack_54 = uStack_3c;
              dStack_50 = (double)CONCAT44(dStack_50._4_4_,*(undefined4 *)(piVar7[0x76] + 0x154));
              cVar6 = Math_AnglesWithinTolerance(&dStack_50,&uStack_54,0x3dcccccd);
              if ((cVar6 != '\0') &&
                 (cVar6 = Cmp_IfaceCompareForward
                                    (pSVar1,this + 0x48,this + 0x70,this + 0x74,this + 0x78,0),
                 cVar6 != '\0')) {
                Obj_SetParamsAndEnable(0x28,0,2,0x3f800000,0x3f800000);
                *(float *)(this + 0x58) = (float)*(double *)(piVar7 + 0xc);
                this[0x5c] = (State_Charge)0x0;
                fVar15 = *(float *)pSVar1 - *(float *)(iVar9 + 0x94);
                fVar3 = *(float *)(this + 0x90) -
                        (*(float *)(iVar9 + 0x98) - *(float *)(iVar9 + 0x14c));
                fVar4 = *(float *)(this + 0x94) - *(float *)(iVar9 + 0x9c);
                fVar5 = 1.0 / SQRT(fVar15 * fVar15 + fVar3 * fVar3 + fVar4 * fVar4);
                fStack_28 = fVar15 * fVar5 * 4.0;
                fStack_24 = fVar3 * fVar5 * 4.0;
                fStack_20 = fVar4 * fVar5 * 4.0;
                Obj_SetVec3AndFlag(&fStack_28);
              }
            }
            uStack_48 = *(undefined8 *)(piVar7 + 0xc);
            cVar6 = Wrap_RandCheckThreshold(&uStack_48,0x3f800000);
            if ((cVar6 != '\0') ||
               (((0.0 < *(float *)(this + 0x80) &&
                 (cVar6 = (**(code **)(*(int *)piVar7[0x60] + 0xc))(*(undefined4 *)(this + 0x84)),
                 cVar6 != '\0')) &&
                ((**(code **)(*(int *)piVar7[0x60] + 0x20))(),
                (float10)*(float *)(this + 0x80) <= extraout_ST0_00)))) {
              uVar14 = 0;
              uVar13 = 2;
              Getter_SelectActiveBuffer(2,0);
              cVar6 = Physics_CheckSlopeLimit(uVar13,uVar14);
              if ((cVar6 != '\0') && (cVar6 = Ai_TrySpawnProbe(), cVar6 != '\0')) {
                dVar2 = *(double *)(piVar7 + 0xc);
                this[0x6c] = (State_Charge)0x0;
                *(float *)(this + 0x68) = (float)dVar2;
              }
            }
          }
        }
        else {
          gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
        }
      }
      else {
        gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
      }
      if (*(float *)(iVar9 + 0x290) <= fStack_38) {
        fStack_14 = fStack_38 * 0.5;
        if (1.0 <= fStack_14) {
          fStack_14 = 1.0;
        }
        uStack_1c = 0;
        uStack_18 = 0;
        (**(code **)(*piVar7 + 0x1e4))(&uStack_1c);
      }
      if (*(char *)(iVar9 + 0x17c) == '\0') {
        (**(code **)(*piVar7 + 0x1e8))(&uStack_10);
      }
      cVar6 = Target_InRangeCheck(*(int *)(iVar9 + 0x1dc) == 5);
      if (cVar6 == '\0') {
        if (*(int *)(iVar9 + 0x1dc) != 3) {
          Obj_SetParamsAndEnable(5,3,*(undefined4 *)(iVar9 + 0x1d8),0x3f800000,0x3f800000);
        }
      }
      else if (*(int *)(iVar9 + 0x1dc) != 5) {
        Obj_SetParamsAndEnable(7,5,*(undefined4 *)(iVar9 + 0x1d8),0x3f800000,0x3f800000);
        return 1;
      }
    }
  }
  return 1;
}



// 00840ad0  sr::State_Charge::vf36

void __thiscall sr::State_Charge::vf36(State_Charge *this)

{
  uint3 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  gaia::State_nullLower::vf36();
  piVar3 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar3 = (int *)0x0;
  }
  uVar2 = (**(code **)(*piVar3 + 0x24c))(1);
  Class_ProcessDispatch(uVar2);
  uVar1 = Rand_NextWord();
  *(float *)(this + 0x88) = (float)uVar1 * DAT_0126e4b8 * 0.5;
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
  return;
}



// 00840b80  Global_ReleaseSingletonG

/* AI name (med): releases global object via vtable and clears */

void Global_ReleaseSingletonG(void)

{
  if (DAT_019596ec != (undefined4 *)0x0) {
    (**(code **)*DAT_019596ec)(1);
  }
  DAT_019596ec = (undefined4 *)0x0;
  return;
}



// 00840bb0  sr::State_TakeCover::vf17

void __thiscall sr::State_TakeCover::vf17(void)

{
  return;
}



// 00840bc0  sr::State_TakeCover::vf41

void __thiscall sr::State_TakeCover::vf41(void)

{
  return;
}



// 00840c20  sr::State_TakeCover::vf00

State_TakeCover * __thiscall sr::State_TakeCover::vf00(State_TakeCover *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00840c50  sr::State_TakeCover::ctor_dtor

State_TakeCover * __thiscall
sr::State_TakeCover::ctor_dtor(State_TakeCover *this,undefined4 param_2)

{
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0xc97423f0;
  this[100] = (State_TakeCover)0x0;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x40) = 0x3e4ccccd;
  *(undefined4 *)(this + 0x44) = 0x3e4ccccd;
  *(undefined4 *)(this + 0x6c) = 0x41000000;
  *(undefined4 *)(this + 0x48) = 0x40a00000;
  *(undefined4 *)(this + 0x68) = 0x40c00000;
  *(undefined4 *)(this + 0x70) = 0x40c00000;
  *(undefined8 *)(this + 0x80) = 0xc08f380000000000;
  *(undefined8 *)(this + 0x88) = 0xc08f380000000000;
  *(undefined4 *)(this + 0x74) = 0x40800000;
  this[0x54] = (State_TakeCover)0x0;
  this[0x98] = (State_TakeCover)0x0;
  this[0x55] = (State_TakeCover)0x0;
  this[0x56] = (State_TakeCover)0x0;
  this[0x9a] = (State_TakeCover)0x0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x24) = 1;
  *(undefined4 *)(this + 0x34) = 2;
  *(undefined4 *)(this + 0x50) = 0x3f800000;
  *(undefined4 *)(this + 0x2c) = 0x447a0000;
  return this;
}



// 00840d50  sr::State_TakeCover::vf01

void __thiscall
sr::State_TakeCover::vf01(State_TakeCover *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  State_TakeCover *pSVar3;
  undefined4 uStack_14;
  
  uStack_14 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596ec);
  gaia::State::vf01((State *)this,param_2,uVar1);
  if (*(int *)(param_4 + 0xc) < 1) {
    uStack_14 = 4;
    (**(code **)(*param_2 + 0x18))(this + 0x40);
    (**(code **)(*param_2 + 0x18))(this + 0x44,4);
    (**(code **)(*param_2 + 0x18))(this + 0x48,4);
    if ((*param_3 & 0xfff00000) < 0x100000) {
      pcVar2 = *(code **)(*param_2 + 0x18);
      pSVar3 = (State_TakeCover *)((int)register0x00000010 + -0xc);
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0x4c,4);
      pcVar2 = *(code **)(*param_2 + 0x18);
      pSVar3 = this + 0x55;
    }
    (*pcVar2)(pSVar3,1);
    if ((2 < *param_3 >> 0x14) && (*param_3 >> 0x14 < 4)) {
      (**(code **)(*param_2 + 0x18))(&uStack_14,1);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x54,1);
    (**(code **)(*param_2 + 0x18))(this + 0x78,4);
    (**(code **)(*param_2 + 0x18))(this + 0x50,4);
    (**(code **)(*param_2 + 0x18))(this + 0x58,0x10);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x68,8);
      (**(code **)(*param_2 + 0x18))(this + 0x56,1);
    }
    if (0x4fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x70,4);
      (**(code **)(*param_2 + 0x18))(this + 0x74,4);
    }
  }
  return;
}



// 00840eb0  sr::State_TakeCover::vf02

void __thiscall sr::State_TakeCover::vf02(State_TakeCover *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x44,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x4c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x55,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x54,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x78,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x50,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x58,0x10);
    Obj_CallVirt1CArg8(param_2,this + 0x68);
    (**(code **)(*param_2 + 0x1c))(this + 0x56,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x70,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x74,4);
  }
  return;
}



// 00840fa0  sr::State_TakeCover::vf3B

float10 __thiscall sr::State_TakeCover::vf3B(State_TakeCover *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_EBX;
  int *piVar8;
  
  this[0x9b] = (State_TakeCover)0x0;
  piVar8 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar8 = (int *)0x0;
  }
  iVar6 = piVar8[0x76];
  if (*(int *)(piVar8[0x61] + 8) != 2) {
    return (float10)0;
  }
  fVar1 = *(float *)(iVar6 + 0x138);
  fVar2 = *(float *)(this + 0x7c);
  fVar3 = *(float *)(iVar6 + 0x13c);
  fVar4 = *(float *)(this + 0x44);
  if (*(double *)(this + 0x90) + 1.0 < *(double *)(piVar8 + 0xc)) {
    *(double *)(this + 0x90) = *(double *)(piVar8 + 0xc);
    *(undefined4 *)(this + 0x7c) = *(undefined4 *)(iVar6 + 0x138);
  }
  iVar6 = (**(code **)(*piVar8 + 0x24c))(1);
  if (fVar4 < (fVar2 - fVar1) / fVar3) {
    if (iVar6 != 0) {
      this[0x9b] = (State_TakeCover)0x1;
    }
  }
  else if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
    if ((*(double *)(piVar8 + 0xc) < (double)*(float *)(this + 0x48) + *(double *)(this + 0x80)) ||
       ((*(char *)(piVar8[0x76] + 0x173) != '\0' &&
        (*(double *)(piVar8 + 0xc) < (double)*(float *)(this + 0x4c) + *(double *)(this + 0x88)))))
    goto LAB_008411dc;
    if (this[0x54] == (State_TakeCover)0x0) {
LAB_00841168:
      if (iVar6 != 0) {
        uVar7 = (**(code **)(*piVar8 + 0x154))();
        cVar5 = Table_CheckEntryFlag(uVar7);
        if ((cVar5 != '\0') &&
           (cVar5 = (**(code **)(*(int *)piVar8[0x60] + 0xc))(*(undefined4 *)(this + 0x78)),
           cVar5 != '\0')) {
LAB_00841156:
          this[0x9b] = (State_TakeCover)0x1;
          return (float10)*(float *)(this + 0x2c);
        }
      }
    }
    else if (iVar6 != 0) {
      uVar7 = (**(code **)(*piVar8 + 0x154))();
      cVar5 = Table_CheckEntryFlag(uVar7);
      if (((cVar5 != '\0') && (cVar5 = Obj_GetNestedFlag16A(), cVar5 != '\0')) &&
         (cVar5 = Getter_HasEntriesFlag(), cVar5 == '\0')) goto LAB_00841156;
      goto LAB_00841168;
    }
    if (((this[0x28] == (State_TakeCover)0x0) || (this[0x98] != (State_TakeCover)0x1)) ||
       (*(int *)(piVar8[0x76] + 0x1d8) < 3)) {
      return (float10)0;
    }
    goto LAB_008411dc;
  }
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(piVar8 + 0xc);
LAB_008411dc:
  return (float10)*(float *)(this + 0x2c);
}



// 008411f0  sr::State_TakeCover::vf37

void __thiscall sr::State_TakeCover::vf37(State_TakeCover *this)

{
  int iVar1;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar1 = 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x184) + 0xc))(3);
  *(undefined2 *)(this + 0x9c) = 0;
  gaia::State_nullLower::vf37((State_nullLower *)this);
  return;
}



// 00841260  sr::State_TakeCover::vf18

void __thiscall sr::State_TakeCover::vf18(State_TakeCover *this)

{
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] == *(int *)(this + 0x20)) {
    (**(code **)(**(int **)((&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2] + 0x180) + 0x40)
    )();
    return;
  }
  (**(code **)(*piRam00000180 + 0x40))();
  return;
}



// 00841300  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e1e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103f94,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_TakeCover");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596ec = ctor_dtor(local_24,DAT_01279d74,0x11,0x56,7,&DAT_00f54bb0,&LAB_008412d0,2,
                           &DAT_01103f98);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00841400  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined1 auStack_72 [2];
  int local_70 [3];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined **ppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e210;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_72 + -0x12);
  ExceptionList = &local_c;
  piVar6 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_70[0] = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_70[0] != *(int *)(this + 0x20)) {
    piVar6 = (int *)0x0;
  }
  this[0x99] = (AIMap_PositionInfo)0x0;
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1,uVar2);
  if (iVar3 != 0) {
    cVar1 = Getter_Flag0x442();
    if ((cVar1 != '\0') || (iVar4 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
      iVar4 = iVar3 + 0xe0;
    }
    uStack_64 = *(undefined4 *)(iVar4 + 0x24);
    uStack_60 = *(undefined4 *)(iVar4 + 0x28);
    uStack_5c = *(undefined4 *)(iVar4 + 0x2c);
    uStack_58 = *(undefined4 *)(iVar3 + 0x74);
    uStack_54 = *(undefined4 *)(iVar3 + 0x78);
    uStack_50 = *(undefined4 *)(iVar3 + 0x7c);
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    ppuStack_3c = (undefined **)0x0;
    uStack_38 = 0;
    puVar14 = auStack_4c;
    puStack_8 = (undefined1 *)0x0;
    (**(code **)(*piVar6 + 0x26c))(puVar14);
    uVar13 = 0x3f000000;
    cVar1 = (**(code **)(*(int *)piVar6[0x60] + 0xc))(0x3f000000);
    if (cVar1 == '\0') {
      cVar1 = Rand_CheckCachedThreshold(auStack_72 + -6,0x3f800000);
      if (cVar1 != '\0') {
        unaff_ESI = *(undefined4 *)(this + 0x74);
      }
    }
    else {
      Class_SetHandle(0xfe);
      iVar3 = (**(code **)(*piVar6 + 0x1cc))();
      ppuStack_3c = vftable;
      Class_SetHandle(0xff);
      uStack_34 = *(undefined4 *)(iVar3 + 0x24);
      uStack_30 = *(undefined4 *)(iVar3 + 0x28);
      uStack_2c = *(undefined4 *)(iVar3 + 0x2c);
      uStack_28 = 0x40000000;
      uStack_24 = 6;
      uStack_38 = 0;
      uStack_20 = 0;
      pvStack_10._0_1_ = 1;
      Vec_PushBack0x24(&ppuStack_3c);
      pvStack_10 = (void *)((uint)pvStack_10._1_3_ << 8);
      ctor_dtor((AIMap_PositionInfo *)&ppuStack_3c);
    }
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar5 = (**(code **)(*piVar6 + 0x210))(local_70,&uStack_54,unaff_ESI,0,0,0);
    uVar9 = 4;
    puVar8 = &uStack_64;
    puVar7 = &uStack_58;
    GetField0x1D0(puVar7,puVar8,4,uVar5);
    Action_TryExecute(puVar7,puVar8,uVar9,uVar5,uVar10,uVar11,uVar12,uVar13,puVar14);
    puStack_8 = (undefined1 *)0xffffffff;
    Vec_DestroyElements();
  }
  ExceptionList = pvStack_10;
  return;
}



// 00841670  sr::State_TakeCover::vf32

undefined4 __thiscall sr::State_TakeCover::vf32(State_TakeCover *this)

{
  float fVar1;
  char cVar2;
  State_TakeCover SVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float10 extraout_ST0;
  float10 fVar10;
  undefined1 auStack_2a [2];
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] == (State_TakeCover)0x0) {
    return 1;
  }
  piVar4 = (int *)Table_LookupByLow16B();
  GetField0x1D0();
  cVar2 = Actor_GetStateFlag();
  if (cVar2 != '\0') {
    iVar5 = (**(code **)(*piVar4 + 0x250))();
    iVar7 = piVar4[0x76];
    GetField0x1D0();
    cVar2 = Actor_GetStateFlag();
    if ((cVar2 == '\0') && (piVar6 = (int *)GetField0x1D0(), *piVar6 == 0)) {
      if (iVar5 == 0) goto LAB_00841ac4;
      if (*(char *)(iVar5 + 0x440) != '\0') {
        gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
      }
    }
    if ((((iVar5 == 0) || (*(char *)(iVar5 + 0x4d6) != '\0')) ||
        (this[0x98] != (State_TakeCover)0x0)) || (*(char *)(iVar5 + 0x440) == '\0'))
    goto LAB_00841ac4;
    GetField0x1D0();
    cVar2 = Actor_GetStateFlag();
    if (((cVar2 == '\0') || (*(char *)(piVar4[0x76] + 0x173) != '\0')) ||
       (2 < *(int *)(iVar7 + 0x1d8))) goto LAB_00841ac4;
    GetField0x1D0();
    iVar7 = Accessor_GetPlus8();
    fStack_24 = *(float *)(iVar7 + 0x14);
    fStack_1c = *(float *)(iVar7 + 0x1c);
    fStack_20 = *(float *)(piVar4[0x76] + 0x14c) + *(float *)(iVar7 + 0x18);
    iVar7 = (**(code **)(*piVar4 + 0x1cc))();
    fStack_c = *(float *)(iVar7 + 0x24);
    fStack_8 = *(float *)(iVar7 + 0x28);
    fStack_18 = fStack_24 - fStack_c;
    fStack_4 = *(float *)(iVar7 + 0x2c);
    fStack_14 = fStack_20 - fStack_8;
    fStack_10 = fStack_1c - fStack_4;
    w__CIsqrt();
    fVar1 = (float)extraout_ST0;
    if (((fVar1 < *(float *)(this + 0x68)) || (*(float *)(this + 0x6c) <= fVar1)) ||
       (iVar7 = Getter_SelectActiveBuffer(), *(float *)(iVar7 + 0xc) <= 36.0)) {
LAB_0084195a:
      this[0x99] = (State_TakeCover)0x0;
    }
    else {
      iVar7 = Class_SelectSubobjectByFlag();
      GetField0x1D0(iVar7 + 0x24,0);
      uVar8 = Accessor_GetPlus8();
      cVar2 = Dispatch_ForTypeGroup(uVar8);
      if (cVar2 == '\0') goto LAB_0084195a;
      uVar8 = 0;
      if (this[0x56] == (State_TakeCover)0x0) {
        cVar2 = AIMap_PositionInfo_Init
                          (&fStack_c,&fStack_24,*(undefined4 *)(piVar4[0x76] + 0x178),0);
        if (cVar2 == '\0') goto LAB_0084195a;
        this[0x99] = (State_TakeCover)0x1;
        SVar3 = (State_TakeCover)
                Actor_TriggerFacingCue(&fStack_24,(-(this[0x55] != (State_TakeCover)0x0) & 3U) + 3);
        this[0x98] = SVar3;
        if (SVar3 == (State_TakeCover)0x0) {
          uStack_28 = 0x3f800000;
          Obj_SetSpawnParams(&fStack_24,&uStack_28);
        }
      }
      else {
        uVar9 = (**(code **)(*piVar4 + 0x24c))(1);
        Cleanup_CallsAndFree(&fStack_24,uVar9,uVar8);
        this[0x98] = (State_TakeCover)0x1;
      }
    }
    if (this[0x98] == (State_TakeCover)0x0) {
      if (this[0x99] != (State_TakeCover)0x0) {
        return 1;
      }
      cVar2 = (**(code **)(*(int *)piVar4[0x60] + 0xc))(0x3fc00000);
      if ((cVar2 != '\0') && (2.0 < fVar1)) {
        uVar9 = 0;
        uVar8 = 2;
        Getter_SelectActiveBuffer(2,0);
        cVar2 = Physics_CheckSlopeLimit(uVar8,uVar9);
        if (cVar2 != '\0') {
          SVar3 = (State_TakeCover)Ai_TrySpawnProbe();
          this[0x98] = SVar3;
        }
      }
    }
    goto LAB_00841ac4;
  }
  piVar6 = (int *)GetField0x1D0();
  if (*piVar6 != 0) goto LAB_00841ac4;
  iVar7 = (**(code **)(*piVar4 + 0x24c))(1);
  if (iVar7 == 0) {
LAB_00841a47:
    cVar2 = (**(code **)(*(int *)piVar4[0x60] + 0xc))(0x3fc00000);
    if ((cVar2 == '\0') &&
       (cVar2 = Rand_CheckCachedThreshold(auStack_2a + -6,0x3f800000), cVar2 != '\0')) {
      if (*(int *)(piVar4[0x61] + 0xc) != 2) {
        *(undefined8 *)(this + 0x88) = *(undefined8 *)(piVar4 + 0xc);
      }
      (**(code **)(*(int *)piVar4[0x61] + 0xc))(2);
      goto LAB_00841ac4;
    }
  }
  else {
    (**(code **)(*piVar4 + 0x24c))(1);
    iVar7 = Getter_SelectActiveBuffer();
    if (*(char *)(iVar7 + 0x1e) == '\0') {
      fVar1 = SQRT(*(float *)(iVar7 + 0xc));
      *(float *)(iVar7 + 8) = fVar1;
      *(undefined1 *)(iVar7 + 0x1e) = 1;
    }
    else {
      fVar1 = *(float *)(iVar7 + 8);
    }
    if (*(float *)(this + 0x70) < fVar1) goto LAB_00841a47;
  }
  (**(code **)(*(int *)piVar4[0x61] + 0xc))(3);
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
LAB_00841ac4:
  if (this[0x99] == (State_TakeCover)0x0) {
    uVar8 = (**(code **)(*piVar4 + 0x154))();
    fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar8);
    (**(code **)(*piVar4 + 0x224))
              (*(float *)(this + 0x50) * (float)(fVar10 * (float10)*(float *)(this + 0x30)));
  }
  return 1;
}



// 00841b20  sr::State_TakeCover::vf36

void __thiscall sr::State_TakeCover::vf36(State_TakeCover *this)

{
  int iVar1;
  
  gaia::State_nullLower::vf36();
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    iVar1 = 0;
  }
  if (this[0x9b] != (State_TakeCover)0x0) {
    this[0x9b] = (State_TakeCover)0x0;
  }
  (**(code **)(**(int **)(iVar1 + 0x184) + 0xc))(3);
  this[0x98] = (State_TakeCover)0x0;
  this[0x99] = (State_TakeCover)0x0;
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
  return;
}



// 00841ba0  Global_ReleaseSingletonH

/* AI name (med): releases global object pointer then clears it */

void Global_ReleaseSingletonH(void)

{
  if (DAT_019596f0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596f0)(1);
  }
  DAT_019596f0 = (undefined4 *)0x0;
  return;
}



// 00841c10  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 00841c20  sr::State_Pursuit::vf17

void __thiscall sr::State_Pursuit::vf17(void)

{
  return;
}



// 00841c30  sr::State_Pursuit::vf18

void __thiscall sr::State_Pursuit::vf18(void)

{
  return;
}



// 00841ce0  sr::State_Pursuit::vf00

State_Pursuit * __thiscall sr::State_Pursuit::vf00(State_Pursuit *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::State::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00841d10  sr::State_Pursuit::vf01

void __thiscall
sr::State_Pursuit::vf01
          (State_Pursuit *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596f0);
  gaia::State::vf01((State *)this,param_2,uVar1,param_4);
  return;
}



// 00841d40  gaia::State::vf02
// (thunk/external - skipped)

// 00841d50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e254;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01103fd4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Pursuit");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596f0 = ctor_dtor(local_24,DAT_01279d74,0x11,0x58,2,&DAT_00f54d00,&LAB_00841c90,2,
                           &DAT_01103fd8);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00841e50  sr::State_Pursuit::vf3B

float10 __thiscall sr::State_Pursuit::vf3B(State_Pursuit *this)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar5 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar5 + 0x24c))(1);
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x468) < 2)) && (*(char *)(piVar5[0x76] + 0x16a) != '\0'))
  {
    cVar2 = Getter_Flag0x442();
    if ((cVar2 != '\0') || (iVar4 = iVar3 + 0x200, *(char *)(iVar3 + 0x444) != '\0')) {
      iVar4 = iVar3 + 0x170;
    }
    if (*(char *)(iVar4 + 0x1e) == '\0') {
      fVar1 = SQRT(*(float *)(iVar4 + 0xc));
      *(float *)(iVar4 + 8) = fVar1;
      *(undefined1 *)(iVar4 + 0x1e) = 1;
    }
    else {
      fVar1 = *(float *)(iVar4 + 8);
    }
    iVar3 = (**(code **)(*piVar5 + 0x208))();
    if (*(float *)(iVar3 + 4) * 2.0 <= fVar1) {
      return (float10)*(float *)(this + 0x2c);
    }
  }
  return (float10)0;
}



// 00841f60  Bot_UpdateAimAndQueue

/* AI guess (low): Bot_UpdateAimAndQueue - queries bot state via vtable and queues update
   AI name (med): queries bot state via vtable, queues update */

void Bot_UpdateAimAndQueue(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_2e [2];
  int *local_2c;
  int local_28 [4];
  void *pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e278;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_2c = (int *)(&g_HandleTable)[uVar2 * 2];
  local_28[0] = (&g_HandleTable_check)[uVar2 * 2];
  if (local_28[0] == *(int *)(in_ECX + 0x20)) {
    piVar6 = local_2c;
  }
  else {
    piVar6 = (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar6 + 0x24c))(1,DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  pvStack_18 = (void *)0x0;
  uStack_14 = 0;
  puStack_8 = (undefined1 *)0x0;
  (**(code **)(*piVar6 + 0x26c))(local_28);
  cVar1 = Getter_Flag0x442();
  if ((cVar1 != '\0') || (iVar5 = iVar3 + 0x110, *(char *)(iVar3 + 0x444) != '\0')) {
    iVar5 = iVar3 + 0xe0;
  }
  uVar12 = 0;
  uVar11 = 1;
  uVar10 = 0x40400000;
  ppiVar9 = &local_2c;
  puVar8 = auStack_2e + -10;
  uVar4 = (**(code **)(*piVar6 + 0x210))(puVar8,ppiVar9,0x40400000,1,0,0);
  uVar7 = 6;
  iVar5 = iVar5 + 0x24;
  iVar3 = iVar3 + 0x74;
  GetField0x1D0(iVar3,iVar5,6,uVar4);
  Action_TryExecute(iVar3,iVar5,uVar7,uVar4,puVar8,ppiVar9,uVar10,uVar11,uVar12);
  uStack_10 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_18;
  return;
}



// 00842080  sr::State_Pursuit::vf32

undefined4 __thiscall sr::State_Pursuit::vf32(State_Pursuit *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float10 fVar10;
  float fStack_4;
  
  gaia::State_nullLower::vf32();
  if (this[0x28] != (State_Pursuit)0x0) {
    piVar5 = (int *)Table_LookupByLow16B();
    piVar6 = (int *)GetField0x1D0();
    if (*piVar6 != 0) {
      iVar7 = (**(code **)(*piVar5 + 0x24c))(1);
      cVar4 = Getter_Flag0x442();
      if ((cVar4 != '\0') || (iVar8 = iVar7 + 0x200, *(char *)(iVar7 + 0x444) != '\0')) {
        iVar8 = iVar7 + 0x170;
      }
      Vec3_ToYawPitch(iVar8 + 0x6c);
      iVar7 = (**(code **)(*piVar5 + 0x24c))(1);
      cVar4 = Getter_Flag0x442();
      if ((cVar4 == '\0') && (*(char *)(iVar7 + 0x444) == '\0')) {
        iVar7 = iVar7 + 0x110;
      }
      else {
        iVar7 = iVar7 + 0xe0;
      }
      iVar8 = GetField0x1D0();
      fVar1 = *(float *)(iVar7 + 0x24) - *(float *)(iVar8 + 0x3c);
      fVar2 = *(float *)(iVar7 + 0x28) - *(float *)(iVar8 + 0x40);
      fVar3 = *(float *)(iVar7 + 0x2c) - *(float *)(iVar8 + 0x44);
      if (fStack_4 < SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3)) {
        Bot_UpdateAimAndQueue();
      }
    }
    uVar9 = (**(code **)(*piVar5 + 0x154))();
    fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar9);
    (**(code **)(*piVar5 + 0x228))((float)(fVar10 * (float10)*(float *)(this + 0x30)),0);
  }
  return 1;
}



// 00842210  sr::State_Pursuit::vf36

void __thiscall sr::State_Pursuit::vf36(void)

{
  gaia::State_nullLower::vf36();
  Bot_UpdateAimAndQueue();
  return;
}



// 00842220  Singleton_ReleaseDAT_019596f4

/* AI name (med): releases global DAT_019596f4 via vtable */

void Singleton_ReleaseDAT_019596f4(void)

{
  if (DAT_019596f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596f4)(1);
  }
  DAT_019596f4 = (undefined4 *)0x0;
  return;
}



// 00842240  sr::State_Wander::ctor_dtor

void __thiscall sr::State_Wander::ctor_dtor(State_Wander *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5e2a8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  StrRef_ReleasePair(uVar1);
  local_4 = 0xffffffff;
  gaia::State::ctor_dtor((State *)this);
  ExceptionList = local_c;
  return;
}



// 008422a0  gaia::State_nullLower::vf37
// (thunk/external - skipped)

// 008422b0  sr::State_Wander::vf17

void __thiscall sr::State_Wander::vf17(void)

{
  return;
}



// 008422c0  sr::State_Wander::vf18

void __thiscall sr::State_Wander::vf18(void)

{
  return;
}



// 00842320  sr::State_Wander::vf00

State_Wander * __thiscall sr::State_Wander::vf00(State_Wander *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00842350  sr::State_Wander::ctor_dtor

State_Wander * __thiscall sr::State_Wander::ctor_dtor(State_Wander *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e2d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  gaia::State::ctor_dtor((State *)this,param_2);
  *(undefined ***)this = vftable;
  local_4 = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  Obj_InitFromString(uVar1);
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x40) = 0x41f00000;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x7c) = DAT_012779a8;
  *(undefined4 *)(this + 0x80) = DAT_012779ac;
  *(undefined4 *)(this + 0x84) = DAT_012779b0;
  *(undefined4 *)(this + 0x94) = 0x3f800000;
  *(undefined4 *)(this + 0x90) = 0x3f333333;
  *(undefined4 *)(this + 0x24) = 1;
  this[0x98] = (State_Wander)0x1;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x2c) = 0x447a0000;
  ExceptionList = local_c;
  return this;
}



// 00842480  sr::State_Wander::vf01

void __thiscall sr::State_Wander::vf01(State_Wander *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596f4);
  gaia::State::vf01((State *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x40,4);
    (**(code **)(*param_2 + 0x18))(this + 0x44,8);
    Stream_ReadWStringTemp(param_2,this + 0x4c);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x90,4);
      (**(code **)(*param_2 + 0x18))(this + 0x94,4);
      (**(code **)(*param_2 + 0x18))(this + 0x98,1);
    }
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x99,1);
    }
  }
  return;
}



// 00842550  sr::State_Wander::vf02

void __thiscall sr::State_Wander::vf02(State_Wander *this,int *param_2,int param_3)

{
  gaia::State::vf02((State *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4);
    Obj_CallVirt1CArg8(param_2,this + 0x44);
    Wrap_ArchiveWriteWString(param_2,this + 0x4c);
    (**(code **)(*param_2 + 0x1c))(this + 0x90,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x94,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x98,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x99,1);
  }
  return;
}



// 008425e0  sr::State_Wander::vf3B

float10 __thiscall sr::State_Wander::vf3B(State_Wander *this)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar2 = (int *)0x0;
  }
  iVar1 = (**(code **)(*piVar2 + 0x250))();
  fVar3 = (float10)*(float *)(this + 0x2c);
  if (iVar1 != 0) {
    fVar3 = fVar3 / (float10)10.0;
  }
  return fVar3;
}



// 00842640  sr::State_Wander::vf3E

State_Wander * __thiscall sr::State_Wander::vf3E(State_Wander *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  cVar1 = Str_IsBlankWide();
  if (cVar1 != '\0') {
    return this + 0x78;
  }
  piVar2 = (int *)Table_LookupByLow16B();
  (**(code **)(*piVar2 + 0x194))();
  iVar3 = HandleTable_ResolveSlot();
  if (iVar3 == 0) {
    iVar3 = DAT_01279d80;
  }
  iVar3 = State_GetOutputForMode(iVar3);
  this = this + 0x78;
  if (iVar3 == 0) {
    *(undefined4 *)this = 0;
    return this;
  }
  *(undefined4 *)this = *(undefined4 *)(iVar3 + 4);
  return this;
}



// 008426d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e324;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104010,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::State_Wander");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_019596f4 = ctor_dtor(local_24,DAT_01279d74,0x11,0x54,4,&DAT_00f54e38,&LAB_008426a0,2,
                           &DAT_01104014);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008427d0  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  uint3 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  AIMap_PositionInfo *pAVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_58;
  float fStack_54;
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
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5e350;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_48 + -0x20);
  ExceptionList = &local_c;
  local_50 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  local_4c = (&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if (local_4c == *(int *)(this + 0x20)) {
    piVar5 = local_50;
  }
  else {
    piVar5 = (int *)0x0;
  }
  iVar3 = piVar5[0x76];
  if (this[0x98] != (AIMap_PositionInfo)0x0) {
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((*(float *)(iVar3 + 0x450) != DAT_01279cdc) || (*(float *)(iVar3 + 0x454) != DAT_01279ce0))
       || (*(float *)(iVar3 + 0x458) != DAT_01279ce4)) {
      *(undefined4 *)(this + 0x7c) = *(undefined4 *)(iVar3 + 0x450);
      *(undefined4 *)(this + 0x80) = *(undefined4 *)(iVar3 + 0x454);
      *(undefined4 *)(this + 0x84) = *(undefined4 *)(iVar3 + 0x458);
    }
  }
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = (undefined **)0x0;
  local_4 = 0;
  (**(code **)(*piVar5 + 0x26c))(local_48,uVar2);
  Class_SetHandle(0xfe);
  iVar3 = (**(code **)(*piVar5 + 0x1cc))();
  local_34 = vftable;
  Class_SetHandle(0xff);
  uStack_2c = *(undefined4 *)(iVar3 + 0x24);
  uStack_28 = *(undefined4 *)(iVar3 + 0x28);
  uStack_24 = *(undefined4 *)(iVar3 + 0x2c);
  uStack_20 = 0x40c00000;
  uStack_1c = 6;
  uStack_30 = 0;
  uStack_18 = 0;
  puStack_8._0_1_ = 1;
  Vec_PushBack0x24(&local_34);
  puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
  ctor_dtor((AIMap_PositionInfo *)&local_34);
  iVar3 = (**(code **)(*piVar5 + 0x1cc))();
  uVar10 = *(undefined4 *)(this + 0x40);
  uVar12 = 0;
  uVar11 = 0;
  piVar9 = &local_4c;
  puVar8 = &uStack_58;
  uVar4 = (**(code **)(*piVar5 + 0x210))(puVar8,piVar9,uVar10,0,0,0);
  uVar7 = 7;
  pAVar6 = this + 0x7c;
  iVar3 = iVar3 + 0x24;
  GetField0x1D0(iVar3,pAVar6,7,uVar4);
  Action_TryExecute(iVar3,pAVar6,uVar7,uVar4,puVar8,piVar9,uVar10,uVar11,uVar12);
  uStack_58 = *(float *)(this + 0x44);
  fStack_54 = *(float *)(this + 0x48);
  uVar1 = Rand_NextWord();
  *(float *)(this + 0x88) = (fStack_54 - uStack_58) * (float)uVar1 * DAT_0126e4b8 + uStack_58;
  *(undefined4 *)(this + 0x8c) = 0;
  local_c = (void *)0xffffffff;
  Vec_DestroyElements();
  ExceptionList = pvStack_14;
  return;
}



// 00842a90  sr::State_Wander::vf32

undefined4 __thiscall sr::State_Wander::vf32(State_Wander *this)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 auStack_1c [28];
  
  gaia::State_nullLower::vf32();
  if (this[0x28] == (State_Wander)0x0) {
    return 1;
  }
  piVar6 = (int *)Table_LookupByLow16B();
  iVar2 = piVar6[0x76];
  fVar1 = *(float *)(this + 0x7c) - *(float *)(iVar2 + 0x94);
  fVar3 = *(float *)(this + 0x80) - *(float *)(iVar2 + 0x98);
  fVar4 = *(float *)(this + 0x84) - *(float *)(iVar2 + 0x9c);
  if (*(float *)(this + 0x40) * *(float *)(this + 0x40) <=
      fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4) {
    uVar7 = (**(code **)(*piVar6 + 0x154))();
    fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar7);
    fVar1 = *(float *)(this + 0x94) * (float)(fVar10 * (float10)*(float *)(this + 0x30));
  }
  else {
    uVar7 = (**(code **)(*piVar6 + 0x154))();
    fVar10 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(3,uVar7);
    fVar1 = *(float *)(this + 0x90) * (float)(fVar10 * (float10)*(float *)(this + 0x30));
  }
  (**(code **)(*piVar6 + 0x228))(fVar1,0);
  fVar10 = (float10)Timer_GetElapsed();
  fVar1 = *(float *)(this + 0x8c);
  *(float *)(this + 0x8c) = (float)(fVar10 + (float10)fVar1);
  if (((float)(fVar10 + (float10)fVar1) <= *(float *)(this + 0x88)) ||
     (piVar8 = (int *)GetField0x1D0(), *piVar8 != 0)) {
    GetField0x1D0();
    cVar5 = Actor_GetStateFlag();
    if ((cVar5 != '\0') && (*(char *)(piVar6[0x76] + 0x16b) != '\0')) {
      GetField0x1D0();
      fVar10 = (float10)Obj_GetLockedFloat0xA64();
      if (fVar10 <= (float10)8.0) {
        puVar13 = auStack_1c;
        GetField0x1D0(puVar13);
        iVar9 = Vec3_DistanceToNext(puVar13);
        if (*(float *)(iVar9 + 8) == 0.0) {
          GetField0x1D0();
          Accessor_GetPlus8();
          (**(code **)(*piVar6 + 0x1cc))();
          fVar10 = (float10)Vec3_LengthSquared();
          if (fVar10 < (float10)4.0) {
            gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
            goto LAB_00842d90;
          }
        }
        cVar5 = Target_InRangeCheck(*(int *)(iVar2 + 0x1dc) == 4);
        if (cVar5 == '\0') {
          if (*(int *)(iVar2 + 0x1dc) == 1) goto LAB_00842d90;
          uVar7 = *(undefined4 *)(iVar2 + 0x1d8);
          uVar12 = 1;
          uVar11 = 3;
        }
        else {
          if (*(int *)(iVar2 + 0x1dc) == 4) goto LAB_00842d90;
          uVar7 = *(undefined4 *)(iVar2 + 0x1d8);
          uVar12 = 4;
          uVar11 = 2;
        }
        Obj_SetParamsAndEnable(uVar11,uVar12,uVar7,0x3f800000,0x3f800000);
      }
      else {
        gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
      }
    }
  }
  else {
    gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
  }
LAB_00842d90:
  if ((this[0x99] != (State_Wander)0x0) && (piVar6 = (int *)piVar6[0x61], piVar6[3] != 0)) {
    (**(code **)(*piVar6 + 0xc))(0);
    (**(code **)(*piVar6 + 0x18))(1,0,0);
  }
  return 1;
}



// 00842dd0  sr::State_Wander::vf36

void __thiscall sr::State_Wander::vf36(State_Wander *this)

{
  int iVar1;
  int *piVar2;
  
  gaia::State_nullLower::vf36();
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x20) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x20) & 0xffff) * 2] != *(int *)(this + 0x20)) {
    piVar2 = (int *)0x0;
  }
  iVar1 = (**(code **)(*piVar2 + 0x1cc))();
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(iVar1 + 0x2c);
  gaia::AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)this);
  return;
}



// 00842e50  Global_ReleaseObj19596f8

/* AI guess (low): Unk_ClearGlobal_019596f8 - Writes global DAT_019596f8
   AI name (med): releases global via vtable slot 0, nulls */

void Global_ReleaseObj19596f8(void)

{
  if (DAT_019596f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596f8)(1);
  }
  DAT_019596f8 = (undefined4 *)0x0;
  return;
}



// 00842eb0  sr::BipedRecord::ctor_dtor

void __thiscall sr::BipedRecord::ctor_dtor(BipedRecord *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00842ee0  sr::BipedRecord::vf02

void __thiscall sr::BipedRecord::vf02(BipedRecord *this,int *param_2,int param_3)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  int iVar3;
  uint auStack_28 [2];
  BipedRecord *pBStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  
  iVar2 = param_3;
  piVar1 = param_2;
  piStack_14 = param_2;
  puStack_18 = (undefined4 *)0x842ef4;
  Serialize_WriteSizeWord();
  if (*(int *)(iVar2 + 0xc) < 1) {
    param_2 = *(int **)(this + 0x10);
    piStack_14 = (int *)0x4;
    puStack_18 = &param_2;
    uStack_1c = 0x842f16;
    (**(code **)(*piVar1 + 0x1c))();
    iVar2 = 0;
    if (0 < unaff_EBX) {
      iVar3 = 0;
      do {
        pBStack_20 = (BipedRecord *)(*(int *)(this + 0xc) + iVar3);
        uStack_1c = 0xc;
        auStack_28[1] = 0x842f35;
        (**(code **)(*piVar1 + 0x1c))();
        auStack_28[0] = iVar3 + 0xc + *(int *)(this + 0xc);
        auStack_28[1] = 0xc;
        (**(code **)(*piVar1 + 0x1c))();
        (**(code **)(*piVar1 + 0x1c))(auStack_28 + 6,1);
        puStack_18 = (undefined4 *)
                     (CONCAT31(puStack_18._1_3_,
                               (char)(*(uint *)(iVar3 + 0x18 + *(int *)(this + 0xc)) >> 1)) &
                     0xffffff01);
        (**(code **)(*piVar1 + 0x1c))(&puStack_18,1);
        pBStack_20 = (BipedRecord *)
                     (CONCAT31(pBStack_20._1_3_,
                               (char)(*(uint *)(iVar3 + 0x18 + *(int *)(this + 0xc)) >> 2)) &
                     0xffffff01);
        (**(code **)(*piVar1 + 0x1c))(&pBStack_20,1);
        auStack_28[0] =
             CONCAT31(auStack_28[0]._1_3_,
                      (char)(*(uint *)(iVar3 + 0x18 + *(int *)(this + 0xc)) >> 3)) & 0xffffff01;
        (**(code **)(*piVar1 + 0x1c))(auStack_28,1);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (iVar2 < unaff_EBX);
    }
    uStack_1c = 4;
    pBStack_20 = this + 0x14;
    auStack_28[1] = 0x842fe7;
    (**(code **)(*piVar1 + 0x1c))();
  }
  return;
}



// 00843030  sr::BipedRecord::vf00

BipedRecord * __thiscall sr::BipedRecord::vf00(BipedRecord *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00843070  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e5e394;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110404c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::BipedRecord");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x220,0,&DAT_00f54f70);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00842ff0;
  DAT_019596f8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00843170  sr::BipedRecord::vf01

void __thiscall sr::BipedRecord::vf01(BipedRecord *this,int *param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_16 [2];
  undefined4 uStack_14;
  
  piVar2 = param_2;
  uStack_14 = DAT_019596f8;
  uStack_14 = Table_FindIndexBinary();
  Stub_NoOp_46d8a0();
  if (*(int *)(param_4 + 0xc) < 1) {
    uStack_14 = 4;
    (**(code **)(*param_2 + 0x18))();
    if (unaff_retaddr != *(int *)(this + 0x10)) {
      if (unaff_retaddr < 1) {
        Mem_FreeOrRelease();
        *(undefined4 *)(this + 0xc) = 0;
      }
      else {
        param_2 = (int *)std::bad_alloc::ctor_dtor();
        if (param_2 == (int *)0x0) {
          param_2 = (int *)0x0;
        }
        else {
          _vector_constructor_iterator_(param_2,0x1c,unaff_retaddr,Wrap_Vec3InitDefaultMax);
        }
        if (*(int *)(this + 0xc) != 0) {
          iVar4 = unaff_retaddr;
          if (*(int *)(this + 0x10) <= unaff_retaddr) {
            iVar4 = *(int *)(this + 0x10);
          }
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            Record_CopyWithFlags();
          }
          Mem_FreeOrRelease();
        }
        *(int **)(this + 0xc) = param_2;
      }
      *(int *)(this + 0x10) = unaff_retaddr;
    }
    iVar4 = 0;
    if (0 < unaff_retaddr) {
      iVar3 = 0;
      do {
        uVar6 = 0;
        (**(code **)(*piVar2 + 0x18))();
        uVar5 = 0xc;
        (**(code **)(*piVar2 + 0x18))(iVar3 + 0xc + *(int *)(this + 0xc));
        (**(code **)(*piVar2 + 0x18))(auStack_16 + 10,1);
        puVar1 = (uint *)(iVar3 + 0x18 + *(int *)(this + 0xc));
        *puVar1 = *puVar1 ^ (uStack_14 & 0xff ^ *(uint *)(iVar3 + 0x18 + *(int *)(this + 0xc))) & 1;
        (**(code **)(*piVar2 + 0x18))(&uStack_14,1);
        puVar1 = (uint *)(iVar3 + 0x18 + *(int *)(this + 0xc));
        *puVar1 = *puVar1 ^ ((uVar6 & 0xff) * 2 ^ *puVar1) & 2;
        (**(code **)(*piVar2 + 0x18))(auStack_16 + -6,1);
        puVar1 = (uint *)(iVar3 + 0x18 + *(int *)(this + 0xc));
        *puVar1 = *puVar1 ^ ((uVar5 & 0xff) * 4 ^ *puVar1) & 4;
        (**(code **)(*piVar2 + 0x18))(auStack_16 + -0xe,1);
        puVar1 = (uint *)(iVar3 + 0x18 + *(int *)(this + 0xc));
        iVar4 = iVar4 + 1;
        *puVar1 = *puVar1 ^ (((uint)param_2 & 0xff) * 8 ^ *puVar1) & 8;
        iVar3 = iVar3 + 0x1c;
      } while (iVar4 < unaff_retaddr);
    }
    (**(code **)(*piVar2 + 0x18))();
  }
  return;
}



// 00843380  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 00843420  Global_ReleaseSingletonH

/* AI name (med): releases global object via vtable and clears */

void Global_ReleaseSingletonH(void)

{
  if (DAT_019596fc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596fc)(1);
  }
  DAT_019596fc = (undefined4 *)0x0;
  return;
}



// 00843440  sr::srEncounter::ctor_dtor

void __thiscall sr::srEncounter::ctor_dtor(srEncounter *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5e3b8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  Node_UnlinkAndDelete(uVar1);
  local_4 = 0xffffffff;
  gaia::Encounter::ctor_dtor((Encounter *)this);
  ExceptionList = local_c;
  return;
}



// 008434b0  gaia::Platoon::vf4D
// (thunk/external - skipped)

// 008434c0  gaia::Platoon::vf4E
// (thunk/external - skipped)

// 008434d0  sr::srEncounter::vf31

void __thiscall sr::srEncounter::vf31(srEncounter *this)

{
  gaia::Encounter::vf31();
                    /* WARNING: Could not recover jumptable at 0x008434e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x108))();
  return;
}



// 008434f0  sr::srEncounter::vf32

undefined4 __thiscall sr::srEncounter::vf32(srEncounter *this)

{
  gaia::Encounter::vf32();
  (**(code **)(*(int *)this + 0x108))();
  return 1;
}



// 00843510  sr::srEncounter::vf34

void __thiscall sr::srEncounter::vf34(srEncounter *this)

{
  gaia::Encounter::vf34();
  this[0x1a0] = (srEncounter)0x0;
  *(undefined4 *)(this + 0x1a4) = 0;
  return;
}



// 00843530  sr::srEncounter::vf41

void __thiscall sr::srEncounter::vf41(void)

{
  return;
}



// 00843550  Thunk_Forward00480d20

/* AI name (high): forwards to single helper, no logic */

void Thunk_Forward00480d20(void)

{
  Pool_ReleaseNodes();
  return;
}



// 00843770  sr::srEncounter::vf00

srEncounter * __thiscall sr::srEncounter::vf00(srEncounter *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008437a0  sr::srEncounter::vf01

void __thiscall
sr::srEncounter::vf01(srEncounter *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019596fc);
  gaia::Encounter::vf01((Encounter *)this,param_2,uVar1,param_4);
  return;
}



// 008437d0  gaia::Encounter::vf02
// (thunk/external - skipped)

// 008437e0  sr::srEncounter::vf4F

void __thiscall sr::srEncounter::vf4F(srEncounter *this,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = Tree_IsAncestorOf(DAT_019541bc);
  if (cVar1 == '\0') {
    gaia::Encounter::vf4F((Encounter *)this,param_2);
    return;
  }
  piVar2 = (int *)List_GetNthValidEntry(0);
  (**(code **)(*piVar2 + 0x13c))(param_2);
  return;
}



// 00843840  Event_QueueDeferredParams

/* AI guess (low): Event_QueueDeferredParams - Stores deferred event parameters when flag check
   passes
   AI name (med): stores deferred event params when flag set */

void Event_QueueDeferredParams
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xec);
  cVar2 = Tree_IsAncestorOf(DAT_01959740);
  if (cVar2 != '\0') {
    *(undefined4 *)(iVar1 + 0x140) = param_2;
    *(undefined1 *)(iVar1 + 0x139) = 1;
    *(undefined4 *)(iVar1 + 0x13c) = param_1;
    *(undefined4 *)(iVar1 + 0x144) = param_3;
    *(undefined1 *)(iVar1 + 0x13b) = param_4;
    return;
  }
  cVar2 = Tree_IsAncestorOf(DAT_0195973c);
  if (cVar2 != '\0') {
    *(undefined4 *)(iVar1 + 0xd4) = param_2;
    *(undefined1 *)(iVar1 + 0xb7) = 1;
    *(undefined4 *)(iVar1 + 0xd0) = param_1;
    *(undefined4 *)(iVar1 + 0xd8) = param_3;
    *(undefined1 *)(iVar1 + 0xb6) = param_4;
  }
  return;
}



// 008438e0  HandleTable_ResolveRef

/* AI name (med): Resolves handle to slot value when generation matches */

undefined4 HandleTable_ResolveRef(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00843980  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5e3e9;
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



// 00843a10  Array_FillDword

/* AI name (med): fills dword range with value */

void Array_FillDword(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00843a40  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104070,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00843b90  Handle_GetIndexValue

/* AI guess (low): Handle_GetIndexValue - Handle table lookup returns field
   AI name (med): handle table lookup returns field */

undefined4 Handle_GetIndexValue(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x490) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x490)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 00843be0  sr::srEncounter::vf50

void __thiscall sr::srEncounter::vf50(srEncounter *this,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = Tree_IsAncestorOf(DAT_019541bc);
  if (cVar1 == '\0') {
    gaia::Squad::vf50((Squad *)this,param_2);
    return;
  }
  (**(code **)(*param_2 + 0x198))();
  piVar2 = (int *)Handle_ResolveC();
  (**(code **)(*piVar2 + 0x140))(param_2);
  return;
}



// 00843c30  sr::srEncounter::vf7F

void __thiscall sr::srEncounter::vf7F(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Tree_IsAncestorOf(DAT_019541bc);
  if (cVar1 != '\0') {
    Pool_ReleaseNodeByKey(param_2);
  }
  return;
}



// 00843cd0  w_memmove_s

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



// 00843d60  Cache_SetHandleAndReset

/* AI guess (low): Obj_SetHandleReset - Stores handle, clears second field, calls helper
   AI name (med): stores handle, clears second field, reclaims */

void Cache_SetHandleAndReset(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  Cache_ReclaimStaleNodes();
  return;
}



// 00843de0  Count_EntriesByFlags

/* AI guess (low): Unk_ComputeKeyPair - Two char args, helper calls
   AI name (med): counts cache entries matching two flags */

int Count_EntriesByFlags(char param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  
  if (param_1 == '\0') {
    if (param_2 == '\0') {
      iVar2 = Pool_ReleaseInactiveNodes();
      return iVar2;
    }
    iVar2 = 0;
    Cache_ReclaimStaleNodes();
    piVar3 = (int *)Cache_FindNextEntry();
    if (piVar3 != (int *)0x0) {
      do {
        Pool_ReleaseNodes();
        puVar4 = (uint *)(**(code **)(*piVar3 + 0x198))();
        piVar3 = (int *)(&g_HandleTable)[(*puVar4 & 0xffff) * 2];
        if ((&g_HandleTable_check)[(*puVar4 & 0xffff) * 2] != *puVar4) {
          piVar3 = (int *)0x0;
        }
        cVar1 = (**(code **)(*piVar3 + 0x200))();
        if (cVar1 == '\0') {
          iVar2 = iVar2 + 1;
        }
        piVar3 = (int *)Cache_FindNextEntry();
      } while (piVar3 != (int *)0x0);
      return iVar2;
    }
  }
  else {
    iVar2 = 0;
    Cache_ReclaimStaleNodes();
    piVar3 = (int *)Cache_FindNextEntry();
    while (piVar3 != (int *)0x0) {
      Pool_ReleaseNodes();
      cVar1 = (**(code **)(*piVar3 + 0xec))();
      if (cVar1 == '\0') {
        if (param_2 != '\0') {
          puVar4 = (uint *)(**(code **)(*piVar3 + 0x198))();
          piVar3 = (int *)(&g_HandleTable)[(*puVar4 & 0xffff) * 2];
          if ((&g_HandleTable_check)[(*puVar4 & 0xffff) * 2] != *puVar4) {
            piVar3 = (int *)0x0;
          }
          cVar1 = (**(code **)(*piVar3 + 0x200))();
          if (cVar1 != '\0') goto LAB_00843f4a;
        }
        iVar2 = iVar2 + 1;
      }
LAB_00843f4a:
      piVar3 = (int *)Cache_FindNextEntry();
    }
  }
  return iVar2;
}



// 00843f70  sr::srEncounter::vf80

undefined4 __thiscall sr::srEncounter::vf80(void)

{
  char cVar1;
  int *piVar2;
  
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar2 + 0xec))();
    if ((cVar1 == '\0') &&
       (((char)piVar2[0x123] != '\0' ||
        ((cVar1 = (**(code **)(*piVar2 + 0xdc))(), cVar1 != '\0' &&
         (cVar1 = (**(code **)(*piVar2 + 0x290))(), cVar1 != '\0')))))) break;
    piVar2 = (int *)Cache_FindNextEntry();
  }
  return 1;
}



// 00844010  List_FindFirstEligibleEntry

/* AI guess (low): List_FindFirstMatch - scans object list for first matching entry
   AI name (med): scans cache for first eligible entry */

undefined4 List_FindFirstEligibleEntry(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar2 + 0xec))();
    if ((cVar1 == '\0') && ((char)piVar2[0x123] != '\0')) break;
    piVar2 = (int *)Cache_FindNextEntry();
  }
  uVar3 = Handle_GetIndexValue();
  return uVar3;
}



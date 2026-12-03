// Ghidra decompile of Shadowrun.exe - chunk 40

// 0089a4b0  sr::Condition_Sound::vf00

Condition_Sound * __thiscall sr::Condition_Sound::vf00(Condition_Sound *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Condition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089a4e0  sr::Condition_Sound::vf01

void __thiscall
sr::Condition_Sound::vf01(Condition_Sound *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959d94);
  gaia::Condition::vf01((Condition *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x68,4);
  }
  return;
}



// 0089a530  sr::Condition_Sound::vf02

void __thiscall sr::Condition_Sound::vf02(Condition_Sound *this,int *param_2,int param_3)

{
  gaia::Condition::vf02((Condition *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x68,4);
  }
  return;
}



// 0089a560  Class_UpdateStateByMode

/* AI name (med): updates state via helper when mode is 1 or 2 */

void Class_UpdateStateByMode(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) == 1) {
    uVar1 = Check_SelectionEmptyByLookup(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0x21) = uVar1;
  }
  else if (*(int *)(in_ECX + 0x68) == 2) {
    uVar1 = Check_SelectionEmptyByLookup(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0x21) = uVar1;
    return;
  }
  return;
}



// 0089a5a0  sr::Condition_Sound::vf32

Condition_Sound __thiscall sr::Condition_Sound::vf32(Condition_Sound *this)

{
  char cVar1;
  Condition_Sound CVar2;
  
  cVar1 = gaia::Condition_OnScreen::vf32();
  if (cVar1 == '\0') {
    return (Condition_Sound)0x0;
  }
  if (*(int *)(this + 0x68) == 1) {
    CVar2 = (Condition_Sound)Check_SelectionEmptyByLookup(this + 0x24);
    this[0x21] = CVar2;
  }
  else if (*(int *)(this + 0x68) == 2) {
    CVar2 = (Condition_Sound)Check_SelectionEmptyByLookup(this + 0x24);
    this[0x21] = CVar2;
    return CVar2;
  }
  return this[0x21];
}



// 0089a5e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e624e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104bb0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Condition_Sound");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959d94 = ctor_dtor(local_24,DAT_01279d64,0x11,0x155,1,&DAT_01959d98,&LAB_0089a470,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089a6e0  Global_ReleaseSingletonJ

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonJ(void)

{
  if (DAT_01959d9c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d9c)(1);
  }
  DAT_01959d9c = (undefined4 *)0x0;
  return;
}



// 0089a780  sr::Condition_GameType::vf00

Condition_GameType * __thiscall sr::Condition_GameType::vf00(Condition_GameType *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Condition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089a7b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62524;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104bd8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Condition_GameType");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959d9c = ctor_dtor(local_24,DAT_01279d64,0x11,0x29e,1,&DAT_01959da0,&LAB_0089a740,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089a8b0  sr::Condition_GameType::vf01

void __thiscall
sr::Condition_GameType::vf01(Condition_GameType *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959d9c);
  gaia::Condition::vf01((Condition *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x68,4);
  }
  return;
}



// 0089a900  sr::Condition_GameType::vf02

void __thiscall sr::Condition_GameType::vf02(Condition_GameType *this,int *param_2,int param_3)

{
  gaia::Condition::vf02((Condition *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x68,4);
  }
  return;
}



// 0089a930  sr::Condition_GameType::vf33

void __thiscall sr::Condition_GameType::vf33(Condition_GameType *this)

{
  this[0x21] = (Condition_GameType)(*(int *)(DAT_0127905c + 0xa8) == *(int *)(this + 0x68));
  return;
}



// 0089a950  Global_ReleaseSlot_01959DA4

/* AI guess (low): Global_ReleaseSlot1959da4 - Calls release on global slot and nulls it
   AI name (med): releases global slot via vtable, nulls it */

void Global_ReleaseSlot_01959DA4(void)

{
  if (DAT_01959da4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959da4)(1);
  }
  DAT_01959da4 = (undefined4 *)0x0;
  return;
}



// 0089a9f0  sr::Condition_Device::vf00

Condition_Device * __thiscall sr::Condition_Device::vf00(Condition_Device *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Condition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089aa20  sr::Condition_Device::vf33

void __thiscall sr::Condition_Device::vf33(Condition_Device *this)

{
  int iVar1;
  
  iVar1 = Handle_StateOutputByTag();
  if (this[0x68] == (Condition_Device)0x0) {
    this[0x21] = (Condition_Device)(*(int *)(iVar1 + 0x78) == 8);
    return;
  }
  this[0x21] = (Condition_Device)(*(int *)(iVar1 + 0x78) == 5);
  return;
}



// 0089aa50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62564;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104c00,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Condition_Device");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959da4 = ctor_dtor(local_24,DAT_01279d64,0x11,0x153,1,&DAT_01959da8,&LAB_0089a9b0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089ab50  sr::Condition_Device::vf01

void __thiscall
sr::Condition_Device::vf01(Condition_Device *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959da4);
  gaia::Condition::vf01((Condition *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x68,1);
  }
  return;
}



// 0089aba0  sr::Condition_Device::vf02

void __thiscall sr::Condition_Device::vf02(Condition_Device *this,int *param_2,int param_3)

{
  gaia::Condition::vf02((Condition *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x68,1);
  }
  return;
}



// 0089ad10  sr::Condition_Effect::vf00

Condition_Effect * __thiscall sr::Condition_Effect::vf00(Condition_Effect *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Condition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089ad40  sr::Condition_Effect::vf01

void __thiscall
sr::Condition_Effect::vf01
          (Condition_Effect *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959db0);
  gaia::Condition::vf01((Condition *)this,param_2,uVar1,param_4);
  return;
}



// 0089ad70  gaia::Condition::vf02
// (thunk/external - skipped)

// 0089ae40  Class_ReleaseRefMember0c

/* AI name (med): Releases refcounted member at offset 0x0c */

void Class_ReleaseRefMember0c(void)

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



// 0089ae70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01279c10);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104c28,1);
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



// 0089af10  List_InitSentinelNode

/* AI name (med): allocates sentinel node and self-links */

void List_InitSentinelNode(void)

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



// 0089af40  RefStr_ReleaseMemberB

/* AI name (med): releases refcounted buffer, optional delete */

void RefStr_ReleaseMemberB(byte param_1)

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



// 0089af90  Ctor_InitListSentinel

/* AI name (med): Allocates sentinel node, sets ring links */

void Ctor_InitListSentinel(void)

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



// 0089aff0  TreeNode_DestroyRecursiveB

/* AI name (med): recurses children, releases refcount, frees node */

void TreeNode_DestroyRecursiveB(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    TreeNode_DestroyRecursiveB(param_1[2]);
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



// 0089b060  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0089b16b) */
/* WARNING: Removing unreachable block (ram,0x0089b17c) */
/* WARNING: Removing unreachable block (ram,0x0089b185) */
/* WARNING: Removing unreachable block (ram,0x0089b188) */
/* WARNING: Removing unreachable block (ram,0x0089b178) */
/* WARNING: Removing unreachable block (ram,0x0089b196) */
/* WARNING: Removing unreachable block (ram,0x0089b1a3) */
/* WARNING: Removing unreachable block (ram,0x0089b1ae) */
/* WARNING: Removing unreachable block (ram,0x0089b1aa) */
/* WARNING: Removing unreachable block (ram,0x0089b19e) */
/* WARNING: Removing unreachable block (ram,0x0089b1b1) */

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
  puStack_8 = &LAB_00e62589;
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
  Tree_IncrementIter(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)List_WalkToSentinel_00828e80(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = Tree_SkipToNextNode(piVar7);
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
            Tree_RotateNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_0089b284;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              List_MoveNodeBefore_00828dd0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RotateNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            List_MoveNodeBefore_00828dd0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RotateNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              List_MoveNodeBefore_00828dd0(piVar3);
              break;
            }
LAB_0089b284:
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



// 0089b340  List_ClearAndReinit

/* AI name (med): Clears list via helper, resets sentinel links */

void List_ClearAndReinit(void)

{
  int in_ECX;
  
  TreeNode_DestroyRecursiveB(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0089b390  Tree_InsertEmplace2

/* AI name (med): Tree insert variant with out_of_range path */

void Tree_InsertEmplace2(undefined4 *param_1,int *param_2,int *param_3)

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
    TreeNode_DestroyRecursiveB(piVar6[1]);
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



// 0089b4b0  sr::Condition_Effect::vf31

void __thiscall sr::Condition_Effect::vf31(Condition_Effect *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  Condition_Effect *local_4;
  
  iVar3 = DAT_01959dac;
  local_4 = this;
  piVar2 = (int *)Map_LookupWideString(&local_4,this + 0x24);
  iVar1 = *piVar2;
  Adept::AIInterface::vf31((AIInterface *)this);
  if (iVar1 == *(int *)(iVar3 + 4)) {
    this[0x21] = (Condition_Effect)0x1;
    return;
  }
  iVar3 = Handle_ResolveSelfPtr();
  this[0x21] = (Condition_Effect)(iVar3 == 0);
  if (iVar3 != 0) {
    std::out_of_range::ctor_dtor(&local_4,iVar1);
  }
  return;
}



// 0089b590  Map_InitSentinelD

/* AI name (med): allocates tree sentinel node */

void Map_InitSentinelD(void)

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



// 0089b5c0  List_InitSentinelWithCounters

/* AI name (med): allocates sentinel and zeroes three counters */

void List_InitSentinelWithCounters(void)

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 0089b630  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int iVar2;
  int iVar3;
  int local_30 [3];
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e625d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  local_30[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_30[2] == 0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01104c28,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Condition_Effect");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  DAT_01959db0 = ctor_dtor(local_30,DAT_01279d64,0x11,0x151,1,&DAT_01959db4,&LAB_0089acd0,0,0);
  local_4 = 0xffffffff;
  local_30[1] = 0;
  if (local_30[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  iVar2 = Mem_AllocWithTlsHeap(0x14,DAT_01942e4c);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104c28,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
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
  DAT_01959dac = iVar2;
  ExceptionList = local_c;
  return;
}



// 0089b7f0  Global_ReleaseBuffersAndSingleton

/* AI name (med): frees global buffer and releases global singleton */

void Global_ReleaseBuffersAndSingleton(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  iVar2 = DAT_01959dac;
  if (DAT_01959dac != 0) {
    puVar1 = (undefined4 *)(DAT_01959dac + 4);
    Tree_InsertEmplace2(local_4,**(undefined4 **)(DAT_01959dac + 4),
                        *(undefined4 **)(DAT_01959dac + 4));
    Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
    *puVar1 = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  DAT_01959dac = 0;
  if (DAT_01959db0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959db0)(1);
  }
  DAT_01959db0 = (undefined4 *)0x0;
  return;
}



// 0089b8a0  Global_ReleaseSingleton4

/* AI name (med): release vfunc on global object, clears pointer */

void Global_ReleaseSingleton4(void)

{
  if (DAT_01959db8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959db8)(1);
  }
  DAT_01959db8 = (undefined4 *)0x0;
  return;
}



// 0089b8f0  sr::Condition_Player::vf04

void __thiscall sr::Condition_Player::vf04(Condition_Player *this)

{
  this[0x6c] = (Condition_Player)0x0;
  this[0x21] = this[0x20];
  return;
}



// 0089b910  sr::Condition_Player::vf37

Condition_Player __thiscall sr::Condition_Player::vf37(Condition_Player *this)

{
  return this[0x6c];
}



// 0089b9b0  sr::Condition_Player::vf00

Condition_Player * __thiscall sr::Condition_Player::vf00(Condition_Player *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Condition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089b9e0  sr::Condition_Player::vf01

void __thiscall
sr::Condition_Player::vf01(Condition_Player *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959db8);
  gaia::Condition::vf01((Condition *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x68,4);
  }
  return;
}



// 0089ba30  sr::Condition_Player::vf02

void __thiscall sr::Condition_Player::vf02(Condition_Player *this,int *param_2,int param_3)

{
  gaia::Condition::vf02((Condition *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x68,4);
  }
  return;
}



// 0089ba60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62614;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104c50,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Condition_Player");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959db8 = ctor_dtor(local_24,DAT_01279d64,0x11,0x27e,1,&DAT_01959dbc,&LAB_0089b970,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089bb60  sr::Condition_Player::vf33

void __thiscall sr::Condition_Player::vf33(Condition_Player *this)

{
  int iVar1;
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
  puStack_10 = &LAB_00e62638;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_3e + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  Obj_LookupEntryAndCall(local_28);
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    cVar2 = Tree_IsAncestorOf(DAT_019541bc);
    if ((((cVar2 != '\0') &&
         (uVar4 = *(uint *)(iVar3 + 0x2e0) & 0xffff, iVar1 = (&g_HandleTable)[uVar4 * 2],
         (&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar3 + 0x2e0))) && (iVar1 != 0)) &&
       (cVar2 = Tree_IsAncestorOf(DAT_019541c4), cVar2 != '\0')) {
      uVar4 = *(uint *)(iVar1 + 0x11c) & 0xffff;
      iVar3 = (&g_HandleTable)[uVar4 * 2];
      if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(iVar1 + 0x11c)) {
        iVar3 = 0;
      }
      if (*(int *)(this + 0x68) == 1) {
        this[0x6c] = (Condition_Player)(*(char *)(iVar3 + 0xcfc) == '\0');
      }
    }
    iVar3 = Cache_FindNextEntry();
  }
  local_c = 0xffffffff;
  Node_UnlinkAndDelete();
  ExceptionList = local_14;
  return;
}



// 0089bd30  Singleton_ReleaseDAT_01959dc0

/* AI name (med): releases global DAT_01959dc0 via vtable */

void Singleton_ReleaseDAT_01959dc0(void)

{
  if (DAT_01959dc0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dc0)(1);
  }
  DAT_01959dc0 = (undefined4 *)0x0;
  return;
}



// 0089bd80  sr::Condition_Weapon::vf04

void __thiscall sr::Condition_Weapon::vf04(Condition_Weapon *this)

{
  this[0x70] = (Condition_Weapon)0x0;
  this[0x21] = this[0x20];
  return;
}



// 0089bda0  sr::Condition_Weapon::vf37

Condition_Weapon __thiscall sr::Condition_Weapon::vf37(Condition_Weapon *this)

{
  return this[0x70];
}



// 0089be90  sr::Condition_Weapon::vf00

Condition_Weapon * __thiscall sr::Condition_Weapon::vf00(Condition_Weapon *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Condition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089bf00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62684;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104c78,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Condition_Weapon");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959dc0 = ctor_dtor(local_24,DAT_01279d64,0x11,0x2a7,1,&DAT_01959dc4,&LAB_0089be40,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089c000  sr::Condition_Weapon::vf01

void __thiscall
sr::Condition_Weapon::vf01(Condition_Weapon *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959dc0);
  gaia::Condition::vf01((Condition *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x68,4);
    (**(code **)(*param_2 + 0x18))(this + 0x6c,4);
  }
  return;
}



// 0089c060  sr::Condition_Weapon::vf02

void __thiscall sr::Condition_Weapon::vf02(Condition_Weapon *this,int *param_2,int param_3)

{
  gaia::Condition::vf02((Condition *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x68,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x6c,4);
  }
  return;
}



// 0089c0a0  sr::Condition_Weapon::vf33

void __thiscall sr::Condition_Weapon::vf33(Condition_Weapon *this)

{
  int iVar1;
  char cVar2;
  Condition_Weapon CVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStackY_d8 [128];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e626a8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_d8 + 0x88));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  Obj_LookupEntryAndCall(local_28);
  Cache_ReclaimStaleNodes();
  iVar4 = Cache_FindNextEntry();
  do {
    if (iVar4 == 0) {
      local_c = 0xffffffff;
      Node_UnlinkAndDelete();
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    cVar2 = Tree_IsAncestorOf(DAT_019541bc);
    if (((((cVar2 == '\0') ||
          (uVar5 = *(uint *)(iVar4 + 0x2e0) & 0xffff, iVar1 = (&g_HandleTable)[uVar5 * 2],
          (&g_HandleTable_check)[uVar5 * 2] != *(int *)(iVar4 + 0x2e0))) || (iVar1 == 0)) ||
        ((cVar2 = Tree_IsAncestorOf(DAT_019541c4), cVar2 == '\0' ||
         (uVar5 = *(uint *)(iVar1 + 0x11c) & 0xffff,
         (&g_HandleTable_check)[uVar5 * 2] != *(int *)(iVar1 + 0x11c))))) ||
       ((&g_HandleTable)[uVar5 * 2] == 0)) goto LAB_0089c212;
    switch(*(undefined4 *)(this + 0x68)) {
    case 1:
      iVar4 = Handle_QueryField438();
      if ((iVar4 == *(int *)(this + 0x6c)) ||
         (iVar4 = Entity_GetCurrentSlotValue(), iVar4 == *(int *)(this + 0x6c)))
      goto code_r0x0089c285;
code_r0x0089c20d:
      CVar3 = (Condition_Weapon)0x0;
      goto code_r0x0089c20f;
    case 2:
      iVar4 = Handle_QueryField438();
      this[0x70] = (Condition_Weapon)(iVar4 == *(int *)(this + 0x6c));
      break;
    case 3:
      iVar4 = Entity_GetCurrentSlotValue();
      this[0x70] = (Condition_Weapon)(iVar4 == *(int *)(this + 0x6c));
      break;
    case 4:
      iVar4 = Handle_QueryField438();
      if ((iVar4 == *(int *)(this + 0x6c)) ||
         (iVar4 = Entity_GetCurrentSlotValue(), iVar4 == *(int *)(this + 0x6c)))
      goto code_r0x0089c20d;
code_r0x0089c285:
      CVar3 = (Condition_Weapon)0x1;
code_r0x0089c20f:
      this[0x70] = CVar3;
    }
LAB_0089c212:
    iVar4 = Cache_FindNextEntry();
  } while( true );
}



// 0089c2f0  Shutdown_Release_01959DC8

/* AI guess (low): Shutdown_ReleaseObj1959DC8 - releases global object via vtable
   AI name (med): releases global object via vtable, clears pointer */

void Shutdown_Release_01959DC8(void)

{
  if (DAT_01959dc8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dc8)(1);
  }
  DAT_01959dc8 = (undefined4 *)0x0;
  return;
}



// 0089c340  sr::Condition_Equipment::vf04

void __thiscall sr::Condition_Equipment::vf04(Condition_Equipment *this)

{
  this[0x70] = (Condition_Equipment)0x0;
  this[0x21] = this[0x20];
  return;
}



// 0089c360  sr::Condition_Equipment::vf37

Condition_Equipment __thiscall sr::Condition_Equipment::vf37(Condition_Equipment *this)

{
  return this[0x70];
}



// 0089c420  sr::Condition_Equipment::vf00

Condition_Equipment * __thiscall
sr::Condition_Equipment::vf00(Condition_Equipment *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Condition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089c450  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e626f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104ca8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Condition_Equipment");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959dc8 = ctor_dtor(local_24,DAT_01279d64,0x11,0x248,3,&DAT_01104ca0,&LAB_0089c3d0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089c550  sr::Condition_Equipment::vf01

void __thiscall
sr::Condition_Equipment::vf01(Condition_Equipment *this,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char unaff_SI;
  undefined1 auStackY_a8 [128];
  int iVar3;
  
  iVar1 = param_4;
  iVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01959dc8);
  gaia::Condition::vf01((Condition *)this,param_2,uVar2,iVar3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x68,4);
      (**(code **)(*param_2 + 0x18))(this + 0x6c,4);
      return;
    }
    (**(code **)(*param_2 + 0x18))(&param_4,1);
    if ((char)param_2 != '\0') {
      *(undefined4 *)(this + 0x68) = 0;
    }
    (**(code **)(*param_2 + 0x18))(this + 0x6c,4);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(auStackY_a8 + 0xa4,1);
      if (unaff_SI != '\0') {
        *(undefined4 *)(this + 0x68) = 1;
      }
    }
  }
  return;
}



// 0089c620  sr::Condition_Equipment::vf02

void __thiscall sr::Condition_Equipment::vf02(Condition_Equipment *this,int *param_2,int param_3)

{
  gaia::Condition::vf02((Condition *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x68,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x6c,4);
  }
  return;
}



// 0089c660  sr::Condition_Equipment::vf33

void __thiscall sr::Condition_Equipment::vf33(Condition_Equipment *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  Condition_Equipment CVar5;
  undefined1 auStackY_d8 [128];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e62718;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_d8 + 0x88));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  Obj_LookupEntryAndCall(local_28);
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  do {
    if (iVar3 == 0) {
      local_c = 0xffffffff;
      Node_UnlinkAndDelete();
      ExceptionList = local_14;
      return;
    }
    Pool_ReleaseNodes();
    cVar2 = Tree_IsAncestorOf(DAT_019541bc);
    if (((((cVar2 == '\0') ||
          (uVar4 = *(uint *)(iVar3 + 0x2e0) & 0xffff, iVar1 = (&g_HandleTable)[uVar4 * 2],
          (&g_HandleTable_check)[uVar4 * 2] != *(int *)(iVar3 + 0x2e0))) || (iVar1 == 0)) ||
        ((cVar2 = Tree_IsAncestorOf(DAT_019541c4), cVar2 == '\0' ||
         (uVar4 = *(uint *)(iVar1 + 0x11c) & 0xffff,
         (&g_HandleTable_check)[uVar4 * 2] != *(int *)(iVar1 + 0x11c))))) ||
       ((&g_HandleTable)[uVar4 * 2] == 0)) goto LAB_0089c92f;
    switch(*(undefined4 *)(this + 0x68)) {
    case 0:
      CVar5 = (Condition_Equipment)Flags_TestBitSet0xA38(*(undefined4 *)(this + 0x6c));
      break;
    case 1:
      CVar5 = (Condition_Equipment)Flags_TestBit0xae0(*(undefined4 *)(this + 0x6c));
      break;
    case 2:
      iVar3 = *(int *)(this + 0x6c);
      if (iVar3 == 0x12) {
        iVar3 = Slot_IndexOfMatch(1);
        CVar5 = (Condition_Equipment)(iVar3 == 0);
      }
      else {
        if (iVar3 - 10U < 10) {
          iVar3 = Slot_ClassifyIndex(iVar3);
          this[0x70] = (Condition_Equipment)(iVar3 == 0);
          goto LAB_0089c92f;
        }
        iVar3 = Slot_MapIndexToRole(iVar3);
        CVar5 = (Condition_Equipment)(iVar3 == 0);
      }
      break;
    case 3:
      iVar3 = *(int *)(this + 0x6c);
      if (iVar3 == 0x12) {
        iVar3 = Slot_IndexOfMatch(1);
        this[0x70] = (Condition_Equipment)(iVar3 == 1);
      }
      else {
        if (iVar3 - 10U < 10) {
          iVar3 = Slot_ClassifyIndex(iVar3);
          CVar5 = (Condition_Equipment)(iVar3 == 1);
          break;
        }
        iVar3 = Slot_MapIndexToRole(iVar3);
        this[0x70] = (Condition_Equipment)(iVar3 == 1);
      }
      goto LAB_0089c92f;
    case 4:
      iVar3 = *(int *)(this + 0x6c);
      if (iVar3 == 0x12) {
        iVar3 = Slot_IndexOfMatch(1);
        this[0x70] = (Condition_Equipment)(iVar3 == 2);
      }
      else {
        if (9 < iVar3 - 10U) {
          iVar3 = Slot_MapIndexToRole(iVar3);
          CVar5 = (Condition_Equipment)(iVar3 == 2);
          break;
        }
        iVar3 = Slot_ClassifyIndex(iVar3);
        this[0x70] = (Condition_Equipment)(iVar3 == 2);
      }
      goto LAB_0089c92f;
    case 5:
      cVar2 = Tree_IsAncestorOf(DAT_01957a30);
      if ((cVar2 != '\0') && (*(int *)(this + 0x6c) != 0x14)) {
        this[0x70] = (Condition_Equipment)(*(int *)(iVar1 + 0x68c) == *(int *)(this + 0x6c));
      }
      goto LAB_0089c92f;
    case 6:
      CVar5 = (Condition_Equipment)
              (*(int *)((&g_HandleTable)[uVar4 * 2] + 0x900) == *(int *)(this + 0x6c));
      break;
    case 7:
      cVar2 = Map_IsRangeNonEmptyB(*(undefined4 *)(this + 0x6c));
      if ((cVar2 == '\0') && (cVar2 = Set_ContainsByte(*(undefined4 *)(this + 0x6c)), cVar2 == '\0')
         ) {
        CVar5 = (Condition_Equipment)0x0;
      }
      else {
        CVar5 = (Condition_Equipment)0x1;
      }
      break;
    default:
      goto LAB_0089c92f;
    }
    this[0x70] = CVar5;
LAB_0089c92f:
    iVar3 = Cache_FindNextEntry();
  } while( true );
}



// 0089c990  Global_ReleaseObject_0089c990

/* AI name (med): releases global object and clears pointer */

void Global_ReleaseObject_0089c990(void)

{
  if (DAT_01959dcc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dcc)(1);
  }
  DAT_01959dcc = (undefined4 *)0x0;
  return;
}



// 0089c9e0  sr::Condition_Control::vf04

void __thiscall sr::Condition_Control::vf04(Condition_Control *this)

{
  this[0x6c] = (Condition_Control)0x0;
  this[0x21] = this[0x20];
  return;
}



// 0089ca00  sr::Condition_Control::vf37

Condition_Control __thiscall sr::Condition_Control::vf37(Condition_Control *this)

{
  return this[0x6c];
}



// 0089ca60  sr::Condition_Control::vf00

Condition_Control * __thiscall sr::Condition_Control::vf00(Condition_Control *this,byte param_2)

{
  *(undefined ***)this = vftable;
  gaia::Condition::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089ca90  sr::Condition_Control::vf02

void __thiscall sr::Condition_Control::vf02(Condition_Control *this,int *param_2,int param_3)

{
  gaia::Condition::vf02((Condition *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x68,4);
  }
  return;
}



// 0089cac0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62764;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104cdc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Condition_Control");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959dcc = ctor_dtor(local_24,DAT_01279d64,0x11,0x23,3,&DAT_01104cd4,&LAB_0089ca20,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089cbc0  sr::Condition_Control::vf01

void __thiscall
sr::Condition_Control::vf01(Condition_Control *this,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;
  int iVar3;
  
  iVar1 = param_4;
  iVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01959dcc);
  gaia::Condition::vf01((Condition *)this,param_2,uVar2,iVar3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if ((*param_3 & 0xfff00000) < 0x300000) {
      (**(code **)(*param_2 + 0x18))(&param_4);
      if (0x1fffff < (*param_3 & 0xfff00000)) {
        (**(code **)(*param_2 + 0x18))(&uStack00000000,4);
        return;
      }
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0x68,4);
    }
  }
  return;
}



// 0089cc50  sr::Condition_Control::vf33

void __thiscall sr::Condition_Control::vf33(Condition_Control *this)

{
  char cVar1;
  Condition_Control CVar2;
  int iVar3;
  undefined1 auStack_36 [14];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e62788;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  iVar3 = FUN_005b28d0(DAT_01106d90 ^ (uint)(auStack_36 + -10));
  if (iVar3 == 1) {
    Handle_StateOutputByTag();
    cVar1 = Tree_IsAncestorOf(DAT_019579e8);
    if (cVar1 != '\0') {
      if ((this[0x6c] == (Condition_Control)0x0) &&
         (cVar1 = Flags_TestBit0x9ac(*(undefined4 *)(this + 0x68)), cVar1 == '\0')) {
        this[0x6c] = (Condition_Control)0x0;
        ExceptionList = local_14;
        return;
      }
      this[0x6c] = (Condition_Control)0x1;
      ExceptionList = local_14;
      return;
    }
  }
  else {
    local_24 = std::bad_alloc::ctor_dtor();
    local_20 = 0;
    local_1c = 0xffffffff;
    local_c = 0;
    Obj_LookupEntryAndCall(local_28);
    Cache_ReclaimStaleNodes();
    iVar3 = Cache_FindNextEntry();
    while (iVar3 != 0) {
      Pool_ReleaseNodes();
      cVar1 = Tree_IsAncestorOf(DAT_019541bc);
      if ((cVar1 != '\0') && (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) {
        if ((this[0x6c] == (Condition_Control)0x0) &&
           (cVar1 = Flags_TestBit0x9ac(*(undefined4 *)(this + 0x68)), cVar1 == '\0')) {
          CVar2 = (Condition_Control)0x0;
        }
        else {
          CVar2 = (Condition_Control)0x1;
        }
        this[0x6c] = CVar2;
      }
      iVar3 = Cache_FindNextEntry();
    }
    local_c = 0xffffffff;
    Node_UnlinkAndDelete();
  }
  ExceptionList = local_14;
  return;
}



// 0089ce20  Global_ReleaseDtor_9

/* AI name (med): calls global object vtable dtor then nulls pointer */

void Global_ReleaseDtor_9(void)

{
  if (DAT_01959dd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dd0)(1);
  }
  DAT_01959dd0 = (undefined4 *)0x0;
  return;
}



// 0089ced0  sr::srCinemaAI::vf00

srCinemaAI * __thiscall sr::srCinemaAI::vf00(srCinemaAI *this,byte param_2)

{
  *(undefined ***)this = vftable;
  srMissCineCoreAI::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089cf00  sr::srCinemaAI::vf01

void __thiscall
sr::srCinemaAI::vf01(srCinemaAI *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959dd0);
  srMissCineCoreAI::vf01((srMissCineCoreAI *)this,param_2,uVar1,param_4);
  return;
}



// 0089cf30  sr::srMissCineCoreAI::vf02
// (thunk/external - skipped)

// 0089cf40  sr::srCinemaAI::vf42

void __thiscall sr::srCinemaAI::vf42(srCinemaAI *this)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x188) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x188) & 0xffff) * 2] != *(int *)(this + 0x188)) {
    piVar2 = (int *)0x0;
  }
  cVar1 = (**(code **)(*piVar2 + 0x68))();
  if (cVar1 == '\0') {
    return;
  }
  gaia::Encounter::vf42((Encounter *)this);
  return;
}



// 0089cfb0  sr::srCinemaAI::vf43

void __thiscall sr::srCinemaAI::vf43(srCinemaAI *this)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x188) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x188) & 0xffff) * 2] != *(int *)(this + 0x188)) {
    piVar2 = (int *)0x0;
  }
  cVar1 = (**(code **)(*piVar2 + 0x68))();
  if (cVar1 == '\0') {
    return;
  }
  gaia::Encounter::vf43((Encounter *)this);
  return;
}



// 0089d020  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e627d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104d04,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srCinemaAI");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959dd0 = ctor_dtor(local_24,DAT_01959dd8,0x11,0x107,0,&DAT_00f59f7c,&LAB_0089ce90,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089d120  Global_ReleaseSingleton

/* AI name (med): releases global object pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_01959dd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dd4)(1);
  }
  DAT_01959dd4 = (undefined4 *)0x0;
  return;
}



// 0089d1c0  sr::srMissionAI::vf00

srMissionAI * __thiscall sr::srMissionAI::vf00(srMissionAI *this,byte param_2)

{
  *(undefined ***)this = vftable;
  srMissCineCoreAI::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089d1f0  sr::srMissCineCoreAI::vf02
// (thunk/external - skipped)

// 0089d230  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62814;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104d48,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srMissionAI");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959dd4 = ctor_dtor(local_24,DAT_01959dd8,0x11,0xf1,0,&DAT_00f5a1a0,&LAB_0089d180,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089d330  sr::srMissionAI::vf01

void __thiscall
sr::srMissionAI::vf01(srMissionAI *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  LONG LVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_4;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62838;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01959dd4);
  srMissCineCoreAI::vf01((srMissCineCoreAI *)this,param_2,uVar2,iVar4);
  if ((*(int *)(iVar1 + 0xc) < 1) && (DAT_01277b18 != 0)) {
    WString_Assign(L"missionai");
    local_4 = 0;
    Obj_ReplaceRefField(this,&param_4);
    if (param_4 != 0) {
      LVar3 = InterlockedDecrement((LONG *)(param_4 + -4));
      if (LVar3 == 0) {
        Mem_FreeOrRelease(param_4 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089d3f0  sr::srMissionAI::vf33

void __thiscall sr::srMissionAI::vf33(void)

{
  int iVar1;
  
  gaia::MissCineCoreAI::vf33();
  iVar1 = (**(code **)(*DAT_0127905c + 0x100))();
  if (*(int *)(iVar1 + 0x1ec) == 0) {
    return;
  }
  return;
}



// 0089d420  sr::srMissionAI::vf3E

void __thiscall sr::srMissionAI::vf3E(srMissionAI *this)

{
  srCinemaAI::vf3E();
  if (this == (srMissionAI *)0x0) {
    *(undefined4 *)(DAT_01279348 + 0x170) = 0;
    return;
  }
  *(undefined4 *)(DAT_01279348 + 0x170) = *(undefined4 *)(this + 4);
  return;
}



// 0089d460  Shutdown_ReleaseGlobalObj7

/* AI name (med): releases global object via vtable slot 0 */

void Shutdown_ReleaseGlobalObj7(void)

{
  if (DAT_01959dd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dd8)(1);
  }
  DAT_01959dd8 = (undefined4 *)0x0;
  return;
}



// 0089d480  sr::srCinemaAI::vf31

void __thiscall sr::srCinemaAI::vf31(srCinemaAI *this)

{
  if (this[0xac] != (srCinemaAI)0x0) {
    (**(code **)(*(int *)this + 0x134))();
  }
  gaia::MissCineCoreAI::vf31((MissCineCoreAI *)this);
  return;
}



// 0089d4a0  gaia::AI::vf32
// (thunk/external - skipped)

// 0089d6d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62869;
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



// 0089d820  Copy_DwordRange_0089d820

/* AI name (med): copies dword range to output */

void Copy_DwordRange_0089d820(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 0089d850  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e628b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104d6c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srMissCineCoreAI");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959dd8 = ctor_dtor(local_24,DAT_01279d78,0x11,0xef,0,&DAT_00f5a3dc,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089d950  sr::srCinemaAI::vf58

undefined4 __thiscall sr::srCinemaAI::vf58(srCinemaAI *this,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = Ustr_Compare(param_2,L"bodyclear");
  if (cVar1 == '\0') {
    *param_3 = 0x17;
    return 0;
  }
  uVar2 = gaia::MissCineCoreAI::vf58((MissCineCoreAI *)this,param_2,param_3);
  return uVar2;
}



// 0089d990  sr::srCinemaAI::vf59

float10 __thiscall sr::srCinemaAI::vf59(undefined4 param_1,int param_2)

{
  byte bVar1;
  float10 fVar2;
  
  if (param_2 == 0x17) {
    bVar1 = Obj_CheckActiveAndUpdate(0);
    return (float10)bVar1;
  }
  fVar2 = (float10)gaia::MissCineCoreAI::vf59();
  return fVar2;
}



// 0089d9c0  sr::srCinemaAI::vf5A

void __thiscall sr::srCinemaAI::vf5A(srCinemaAI *this,int param_2,float param_3,undefined4 param_4)

{
  if (param_2 != 0x17) {
    gaia::MissCineCoreAI::vf5A((MissCineCoreAI *)this,param_2,param_3,param_4);
    return;
  }
  if (param_3 == 0.0) {
    *(undefined1 *)(DAT_0127905c + 0x29c) = 0;
    return;
  }
  *(undefined1 *)(DAT_0127905c + 0x29c) = 1;
  return;
}



// 0089da50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104d6c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0089db00  Copy_DwordsFromPtr

/* AI guess (low): Unk_CopyFieldsFromPtr - Copies fields from pointer
   AI name (med): copies dwords from source into destination range */

void Copy_DwordsFromPtr(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0089dbb0  sr::srMissCineCoreAI::vf02

void __thiscall sr::srMissCineCoreAI::vf02(srMissCineCoreAI *this,int *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = param_3;
  gaia::MissCineCoreAI::vf02((MissCineCoreAI *)this,param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (*(int *)(this + 900) == 0) {
      param_3 = 0;
    }
    else {
      param_3 = *(int *)(this + 0x388) - *(int *)(this + 900) >> 3 & 0xffff;
    }
    (**(code **)(*param_2 + 0x1c))(&param_3,2);
    iVar1 = *(int *)(this + 900);
    if (iVar1 != *(int *)(this + 0x388)) {
      do {
        (**(code **)(*param_2 + 0x1c))(iVar1,8);
        iVar1 = iVar1 + 8;
      } while (iVar1 != *(int *)(this + 0x388));
    }
  }
  return;
}



// 0089dcf0  Array_FillRangeDword_B

/* AI name (high): fills dword range with a single value, duplicate form */

void Array_FillRangeDword_B(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0089dd10  Mem_CopyDwordsBackward

/* AI name (med): copies dword range from end toward start */

void Mem_CopyDwordsBackward(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// 0089ddb0  Buffer_ReleaseAndClear_0089ddb0

/* AI name (med): same release-and-zero pattern as Buffer_ReleaseAndClear */

void Buffer_ReleaseAndClear_0089ddb0(void)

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



// 0089dde0  Wrap_CopyDwordsAdvance

/* AI guess (low): Wrap_AdvanceAfterCall - Calls helper then returns offset pointer
   AI name (med): copies dwords then returns advanced pointer */

int Wrap_CopyDwordsAdvance(int param_1,int param_2,undefined4 param_3)

{
  Copy_DwordsFromPtr(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 0089de50  Vector_FreeAndReset

/* AI name (med): frees buffer and zeroes three vector fields */

void Vector_FreeAndReset(void)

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



// 0089deb0  Wrap_CopyDwordRange

/* AI guess (low): Wrap_Unk_89d820 - calls one unnamed function
   AI name (med): forwards to dword range copy helper */

void Wrap_CopyDwordRange(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_DwordRange_0089d820(param_1,param_2,param_3);
  return;
}



// 0089dee0  Vector_InsertRangeDwordsB

/* AI name (med): Grows buffer, inserts count dwords, length_error check */

void Vector_InsertRangeDwordsB(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e628d0;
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
      uVar3 = Copy_DwordRange_0089d820(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Wrap_CopyDwordsAdvance(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      Copy_DwordRange_0089d820(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      Wrap_CopyDwordRange(param_1,iVar2,uVar5 * 4 + param_1);
      local_8 = 2;
      Wrap_CopyDwordsAdvance
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
      Array_FillRangeDword_B(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = Wrap_CopyDwordRange(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Mem_CopyDwordsBackward(param_1,iVar1,iVar2);
    Array_FillRangeDword_B(param_1,uVar5 * 4 + param_1,&param_3);
  }
  ExceptionList = local_10;
  return;
}



// 0089e058  Catch_All@0089e058

void Catch_All_0089e058(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0089e067  Catch_All@0089e067

void Catch_All_0089e067(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0089e140  sr::srMissCineCoreAI::ctor_dtor

srMissCineCoreAI * __thiscall
sr::srMissCineCoreAI::ctor_dtor(srMissCineCoreAI *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e62906;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::MissCineCoreAI::ctor_dtor((MissCineCoreAI *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x374) = 0;
  *(undefined4 *)(this + 0x378) = 0;
  *(undefined4 *)(this + 0x37c) = 0;
  *(undefined4 *)(this + 900) = 0;
  *(undefined4 *)(this + 0x388) = 0;
  *(undefined4 *)(this + 0x38c) = 0;
  ExceptionList = local_c;
  return this;
}



// 0089e1b0  sr::srMissCineCoreAI::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0089e260) */

void __thiscall sr::srMissCineCoreAI::ctor_dtor(srMissCineCoreAI *this)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e62954;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  puVar3 = *(uint **)(this + 0x374);
  local_4 = 2;
  if (puVar3 != *(uint **)(this + 0x378)) {
    do {
      piVar2 = (int *)(&g_HandleTable)[(*puVar3 & 0xffff) * 2];
      if ((&g_HandleTable_check)[(*puVar3 & 0xffff) * 2] != *puVar3) {
        piVar2 = (int *)0x0;
      }
      (**(code **)(*piVar2 + 0x1c))(uVar1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(uint **)(this + 0x378));
  }
  if (*(int *)(this + 0x374) != *(int *)(this + 0x378)) {
    *(int *)(this + 0x378) = *(int *)(this + 0x374);
  }
  if (*(int *)(this + 900) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 900),DAT_011e86d8);
  }
  *(undefined4 *)(this + 900) = 0;
  *(undefined4 *)(this + 0x388) = 0;
  *(undefined4 *)(this + 0x38c) = 0;
  if (*(int *)(this + 0x374) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x374),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x374) = 0;
  *(undefined4 *)(this + 0x378) = 0;
  *(undefined4 *)(this + 0x37c) = 0;
  local_4 = 0xffffffff;
  gaia::MissCineCoreAI::ctor_dtor((MissCineCoreAI *)this);
  ExceptionList = local_c;
  return;
}



// 0089e2f0  Vec_IndexOfDword

/* AI name (med): computes index, grows dword vector */

void Vec_IndexOfDword(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRangeDwordsB(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0089e340  sr::srMissCineCoreAI::vf00

srMissCineCoreAI * __thiscall sr::srMissCineCoreAI::vf00(srMissCineCoreAI *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089e370  Vec_PushBackDword

/* AI name (med): Grows dword array when full, appends value */

void Vec_PushBackDword(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertRangeDwordsB(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Copy_DwordsFromPtr(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 0089e3e0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  LONG LVar6;
  undefined4 local_6668;
  int iStack_6664;
  Resource aRStack_6660 [56];
  undefined **ppuStack_6628;
  void *pvStack_6624;
  undefined4 uStack_6620;
  undefined4 uStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e629a7;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6668;
  ExceptionList = &local_c;
  local_6668 = 0;
  local_4 = 0;
  (**(code **)(*(int *)this + 0x20))(DAT_01106d90 ^ (uint)(aRStack_6660 + -0x18));
  cVar2 = Str_IsBlankWide();
  if (cVar2 == '\0') {
    piVar3 = (int *)(**(code **)(*(int *)this + 0x20))();
    if ((local_6668 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_6668 + -4)), LVar6 == 0))
    {
      Mem_FreeOrRelease(local_6668 + -4,DAT_011e86d8);
    }
    local_6668 = *piVar3;
    if (local_6668 != 0) {
      InterlockedIncrement((LONG *)(local_6668 + -4));
    }
    SharedStr_Assign(&DAT_00f29dd8);
  }
  else {
    std::bad_alloc::ctor_dtor(L"missionai\\");
  }
  piVar3 = *(int **)(this + 900);
  if (piVar3 != *(int **)(this + 0x388)) {
    do {
      if ((*piVar3 != DAT_01277b08) || (piVar3[1] != DAT_01277b0c)) {
        ppuStack_6628 = vftable;
        pvStack_6624 = (void *)0x0;
        uStack_6620 = 0;
        local_4._0_1_ = 1;
        uStack_661c = 0;
        Class_ResetFlags();
        local_4._0_1_ = 2;
        IO::Resource::ctor_dtor(aRStack_6660,piVar3,1,1);
        local_4._0_1_ = 3;
        piVar4 = (int *)Serial_CreateObjectFromClass(aRStack_6660,&ppuStack_6628,4,DAT_019596bc);
        if (DAT_01277b18 != 0) {
          (**(code **)(*piVar4 + 0x20))();
          cVar2 = Str_IsBlankWide();
          if (cVar2 == '\0') {
            local_4._0_1_ = 4;
            iStack_6664 = local_6668;
            if (local_6668 != 0) {
              InterlockedIncrement((LONG *)(local_6668 + -4));
            }
            puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x20))();
            SharedStr_Assign(*puVar5);
            Obj_ReplaceRefField(piVar4,&iStack_6664);
            local_4._0_1_ = 3;
            if ((iStack_6664 != 0) &&
               (LVar6 = InterlockedDecrement((LONG *)(iStack_6664 + -4)), LVar6 == 0)) {
              Mem_FreeOrRelease(iStack_6664 + -4,DAT_011e86d8);
            }
          }
        }
        if (piVar4 == (int *)0x0) {
          iStack_6664 = 0;
        }
        else {
          iStack_6664 = piVar4[1];
        }
        ::Vec_PushBackDword(&iStack_6664);
        local_4._0_1_ = 2;
        IO::Stream::ctor_dtor((Stream *)aRStack_6660);
        local_4 = (uint)local_4._1_3_ << 8;
        ppuStack_6628 = vftable;
        if (pvStack_6624 != (void *)0x0) {
          iVar1 = (int)pvStack_6624 + -4;
          _eh_vector_destructor_iterator_
                    (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar1,DAT_011e86d8);
        }
      }
      piVar3 = piVar3 + 2;
    } while (piVar3 != *(int **)(this + 0x388));
  }
  if ((local_6668 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_6668 + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease(local_6668 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6668);
  return;
}



// 0089e6a0  sr::srCinemaAI::vf4D

void __thiscall sr::srCinemaAI::vf4D(srCinemaAI *this)

{
  gaia::MissCineCoreAI::vf4D();
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)this);
  return;
}



// 0089e6b0  sr::srMissCineCoreAI::vf01

void __thiscall
sr::srMissCineCoreAI::vf01(srMissCineCoreAI *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  ushort unaff_SI;
  int iVar2;
  undefined4 local_14;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959dd8);
  gaia::MissCineCoreAI::vf01((MissCineCoreAI *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    local_14 = 0;
    (**(code **)(*param_2 + 0x18))(&local_14,2);
    if (unaff_SI != 0) {
      iVar2 = 0;
      do {
        local_14 = 0;
        (**(code **)(*param_2 + 0x18))((int)register0x00000010 + -0x18,8);
        Deque8_PushBack((int)register0x00000010 + -0x18);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)unaff_SI);
    }
  }
  return;
}



// 0089e750  sr::srCinemaAI::vf3E

void __thiscall sr::srCinemaAI::vf3E(srCinemaAI *this)

{
  gaia::Encounter::vf3E();
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)this);
  return;
}



// 0089e770  Global_ReleaseAndNull_H

/* AI name (med): Deletes global object via vtable, clears pointer */

void Global_ReleaseAndNull_H(void)

{
  if (DAT_01959ddc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ddc)(1);
  }
  DAT_01959ddc = (undefined4 *)0x0;
  return;
}



// 0089e7c0  sr::srPlayerAI::vf3D

undefined1 __thiscall sr::srPlayerAI::vf3D(void)

{
  return 0;
}



// 0089e7d0  sr::srPlayerAI::vf37

undefined1 __thiscall sr::srPlayerAI::vf37(void)

{
  return 1;
}



// 0089e7f0  sr::srPlayerAI::vf33

void __thiscall sr::srPlayerAI::vf33(srPlayerAI *this)

{
  (**(code **)(**(int **)(this + 0x184) + 8))();
  gaia::MoverAI::vf33((MoverAI *)this);
  return;
}



// 0089e810  sr::srPlayerAI::vf3C

uint __thiscall sr::srPlayerAI::vf3C(srPlayerAI *this)

{
  uint uVar1;
  
  uVar1 = srAI::vf3C();
  if (((char)uVar1 != '\0') &&
     (uVar1 = *(uint *)(this + 0x1d8), 5.0 <= *(float *)(uVar1 + 0x138) - *(float *)(uVar1 + 0x140))
     ) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// 0089e8d0  sr::srPlayerAI::vf00

srPlayerAI * __thiscall sr::srPlayerAI::vf00(srPlayerAI *this,byte param_2)

{
  *(undefined ***)this = vftable;
  srAI::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089e900  sr::srPlayerAI::vf01

void __thiscall
sr::srPlayerAI::vf01(srPlayerAI *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959ddc);
  srAI::vf01((srAI *)this,param_2,uVar1,param_4);
  return;
}



// 0089e930  sr::srAI::vf02
// (thunk/external - skipped)

// 0089e940  sr::srPlayerAI::vfA3

undefined4 __thiscall sr::srPlayerAI::vfA3(srPlayerAI *this)

{
  undefined4 uVar1;
  
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x2e0) & 0xffff) * 2] == *(int *)(this + 0x2e0)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x2e0) & 0xffff) * 2] != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0089e99a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x2e0) & 0xffff) * 2] + 0x128))
                      ();
    return uVar1;
  }
  return CONCAT31((int3)((uint)(&g_HandleTable_check)[(*(uint *)(this + 0x2e0) & 0xffff) * 2] >> 8),
                  1);
}



// 0089e9a0  sr::srPlayerAI::vfA4

undefined4 __thiscall sr::srPlayerAI::vfA4(srPlayerAI *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (&g_HandleTable)[(*(uint *)(this + 0x2e0) & 0xffff) * 2];
  iVar2 = (&g_HandleTable_check)[(*(uint *)(this + 0x2e0) & 0xffff) * 2];
  if ((iVar2 == *(int *)(this + 0x2e0)) && (iVar2 = 0, iVar1 != 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x29a));
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// 0089ea00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62a04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104d70,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srPlayerAI");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01959ddc = ctor_dtor(local_24,DAT_019541bc,0x11,0x95,3,&DAT_00f5a638,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089eb00  sr::srPlayerAI::ctor_dtor

PlayerIdentifier * __thiscall
sr::srPlayerAI::ctor_dtor(undefined4 param_1,int param_2,PlayerIdentifier *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_3 == (PlayerIdentifier *)0x0) {
    param_3 = (PlayerIdentifier *)std::bad_alloc::ctor_dtor(0x4b0,4);
    if (param_3 == (PlayerIdentifier *)0x0) {
      param_3 = (PlayerIdentifier *)0x0;
    }
    else {
      Adept::PlayerIdentifier::ctor_dtor(param_3,DAT_01959ddc);
      *(undefined ***)param_3 = vftable;
      param_3[0x4a8] = (PlayerIdentifier)0x0;
    }
  }
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x48);
  }
  *(undefined4 *)(param_3 + 0x2d8) = *puVar1;
  *(undefined4 *)(param_3 + 0x2dc) = puVar1[1];
  param_3[0x294] = (PlayerIdentifier)0x0;
  iVar2 = List_FindByKeyPair(param_2);
  if (iVar2 == 0) {
    *(undefined4 *)(param_3 + 0x2e0) = 0;
  }
  else {
    *(undefined4 *)(param_3 + 0x2e0) = *(undefined4 *)(iVar2 + 4);
  }
  FormatWideStringAlloc(param_3 + 0x16c,L"playerai%I64x",*(undefined4 *)(param_3 + 0x2d8));
  Obj_ReplaceRefField(param_3,param_3 + 0x16c);
  return param_3;
}



// 0089ebc0  AI_SpawnPlatoonForPlayer

/* AI name (med): creates player AI and platoon from playerencounter path */

void AI_SpawnPlatoonForPlayer(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  LONG LVar4;
  bool bVar5;
  undefined4 uStack_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e62a28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(char *)(DAT_01279074 + 0x10d) != '\0') || (*(char *)(DAT_01277b7c + 0x11c) != '\0')) {
    bVar5 = *(char *)(DAT_01277b7c + 0x11c) == '\0';
    if (bVar5) {
      piVar1 = (int *)sr::srPlayerAI::ctor_dtor
                                ((srPlayerAI *)
                                 CONCAT31((int3)((uint)DAT_01279074 >> 8),
                                          *(char *)(DAT_01279074 + 0x10d)),param_1 + 4,0,
                                 DAT_01106d90 ^ (int)register0x00000010 - 0x30U);
    }
    else {
      local_14 = *(undefined4 *)(DAT_0127905c + 0x110);
      local_10 = *(undefined4 *)(DAT_0127905c + 0x114);
      piVar1 = (int *)Class_LookupOrCreate(&local_14);
    }
    local_1c = (&g_HandleTable)[(param_1[0x47] & 0xffffU) * 2];
    local_18 = (&g_HandleTable_check)[(param_1[0x47] & 0xffffU) * 2];
    if (local_18 == param_1[0x47]) {
      uVar2 = local_1c;
    }
    else {
      uVar2 = 0;
    }
    (**(code **)(*piVar1 + 0x220))(uVar2);
    param_1[0x46] = piVar1[1];
    (**(code **)(*DAT_01279d80 + 0x13c))(piVar1);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x80))();
    }
    (**(code **)(*piVar1 + 0xfc))(param_1 + 0x4a);
    if (!bVar5) {
      if (param_1 == (int *)0x0) {
        piVar1[0xb8] = 0;
      }
      else {
        piVar1[0xb8] = param_1[1];
      }
      (**(code **)(*piVar1 + 0x11c))();
      Class_CollectMatchingLinks(param_1 + 0x4a);
      *(undefined1 *)((int)piVar1 + 0x2e7) = 1;
    }
    WString_Assign(L"playerencounter\\playerplatoon\\playersquad");
    uStack_4 = 0;
    iVar3 = Map_LockedFindHandle(&uStack_20,0);
    uStack_4 = 0xffffffff;
    if ((uStack_20 != 0) && (LVar4 = InterlockedDecrement((LONG *)(uStack_20 + -4)), LVar4 == 0)) {
      Mem_FreeOrRelease(uStack_20 + -4,DAT_011e86d8);
    }
    if (iVar3 != 0) {
      (**(code **)(*piVar1 + 0x1a0))(iVar3);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089eda0  Global_ReleaseSlot9de0

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlot9de0(void)

{
  if (DAT_01959de0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959de0)(1);
  }
  DAT_01959de0 = (undefined4 *)0x0;
  return;
}



// 0089ee10  sr::AIControlsManager::ctor_dtor

void __thiscall sr::AIControlsManager::ctor_dtor(AIControlsManager *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e62a58;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0xc) + 0x10))(uVar1);
  (**(code **)(**(int **)(this + 0x10) + 0x10))();
  (**(code **)(**(int **)(this + 0x14) + 0x10))();
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0089ef20  sr::AIControlsManager::vf00

AIControlsManager * __thiscall sr::AIControlsManager::vf00(AIControlsManager *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0089ef50  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e62aa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104d90,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::AIControlsManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x24c,0,&DAT_00f5a96c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_0089eea0;
  DAT_01959de0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0089f050  sr::AIControlsManager::vf01

void __thiscall
sr::AIControlsManager::vf01(AIControlsManager *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959de0);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a2c);
    *(undefined4 *)(this + 0xc) = uVar1;
    (**(code **)(*param_2 + 0x18))(this + 0x18,4);
    (**(code **)(*param_2 + 0x18))(this + 0x1c,4);
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a2c);
    *(undefined4 *)(this + 0x14) = uVar1;
    (**(code **)(*param_2 + 0x18))(this + 0x20,4);
    (**(code **)(*param_2 + 0x18))(this + 0x24,4);
    uVar1 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a2c);
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}



// 0089f100  sr::AIControlsManager::vf02

void __thiscall sr::AIControlsManager::vf02(AIControlsManager *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WriteLengthPrefixed(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0x18,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1c,4);
    Stream_WriteLengthPrefixed(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0x20,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x24,4);
    Stream_WriteLengthPrefixed(param_2,param_3);
  }
  return;
}



// 0089f180  Anim_StepSmoothValue

/* AI name (med): Clamps and steps value, applies ease curve via virtual */

float10 Anim_StepSmoothValue
                  (float param_1,float *param_2,float *param_3,float param_4,undefined4 param_5,
                  float param_6,float param_7)

{
  int in_ECX;
  float10 fVar1;
  float fVar2;
  
  if (-0.0001 <= param_1) {
    if (param_1 <= 0.0001) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = 1.0;
    }
  }
  else {
    fVar2 = -1.0;
  }
  if (ABS(param_1) < param_6) {
    *param_2 = 0.0;
    *param_3 = 0.0;
  }
  else if (fVar2 == *param_3) {
    if (*param_3 == 0.0) {
      *param_3 = fVar2;
    }
    else {
      fVar2 = *param_2;
      *param_2 = fVar2 + param_7;
      if (param_4 < fVar2 + param_7) {
        *param_2 = param_4;
      }
    }
  }
  else {
    *param_2 = 0.0;
    *param_3 = 0.0;
    *param_3 = fVar2;
  }
  param_2 = (float *)(*param_2 / param_4);
  if (0.0 <= (float)param_2) {
    if (1.0 < (float)param_2) {
      param_2 = (float *)0x3f800000;
    }
  }
  else {
    param_2 = (float *)0x0;
  }
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x10) + 0x2c))(param_2);
  return (float10)(float)(fVar1 * ((float10)param_4 - (float10)1) + (float10)1);
}



// 0089f330  Global_ReleaseSingletonK

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonK(void)

{
  if (DAT_01959de4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959de4)(1);
  }
  DAT_01959de4 = (undefined4 *)0x0;
  return;
}



// 0089f730  Copy_PairRange

/* AI guess (low): Copy_PairRange - Copies 8-byte pairs across a range
   AI name (med): copies 8-byte pairs across a range */

void Copy_PairRange(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 0089f8f0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62ac9;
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



// 0089f970  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62af9;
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



// 0089fb50  Array_FillRange8

/* AI name (med): copies 8-byte element range from source */

void Array_FillRange8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 0089fbf0  Copy_Qword2Range

/* AI name (med): copies 8-byte elements over range */

void Copy_Qword2Range(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// 0089fcb0  Entry32_CopyBackward

/* AI name (med): copies 0x20-byte entries backward */

void Entry32_CopyBackward(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x20) {
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -8;
  }
  return;
}



// 0089fdc0  Record32_Swap

/* AI name (med): Swaps two thirty-two-byte records field by field */

void Record32_Swap(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar3 = param_1[7];
  uVar1 = *param_1;
  uVar4 = param_1[1];
  uVar2 = param_1[6];
  uVar5 = param_1[5];
  uVar6 = param_1[2];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  uVar7 = param_1[4];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_2[1] = uVar4;
  param_2[2] = uVar6;
  *param_2 = uVar1;
  param_2[4] = uVar7;
  param_2[5] = uVar5;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  return;
}



// 0089fe40  Sort_Median3Records16

/* AI name (med): Orders three 16-byte records by first float */

void Sort_Median3Records16(float *param_1,float *param_2,float *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (*param_1 < *param_2) {
    uVar1 = *(undefined8 *)param_2;
    uVar2 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_2 = *(undefined8 *)param_1;
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)param_1 = uVar1;
    *(undefined8 *)(param_1 + 2) = uVar2;
  }
  if (*param_2 < *param_3) {
    uVar1 = *(undefined8 *)param_3;
    uVar2 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)param_3 = *(undefined8 *)param_2;
    *(undefined8 *)(param_3 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_2 = uVar1;
    *(undefined8 *)(param_2 + 2) = uVar2;
  }
  if (*param_1 < *param_2) {
    uVar1 = *(undefined8 *)param_2;
    uVar2 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_2 = *(undefined8 *)param_1;
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)param_1 = uVar1;
    *(undefined8 *)(param_1 + 2) = uVar2;
  }
  return;
}



// 0089ff00  Record32_CopyForwardB

/* AI name (med): Copies 0x20-byte records forward with fields */

void Record32_CopyForwardB(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
      param_3[6] = param_1[6];
      param_3[7] = param_1[7];
    }
    param_3 = param_3 + 8;
  }
  return;
}



// 0089ff50  Util_MoveBackRecord32

/* AI name (med): copies 0x20-byte records backward in range */

void Util_MoveBackRecord32(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_4;
  if (param_2 != param_3) {
    do {
      iVar1 = param_3 + -0x20;
      puVar2 = param_4 + -8;
      *puVar2 = *(undefined4 *)(param_3 + -0x20);
      param_4[-7] = *(undefined4 *)(param_3 + -0x1c);
      param_4[-6] = *(undefined4 *)(param_3 + -0x18);
      param_4[-4] = *(undefined4 *)(param_3 + -0x10);
      param_4[-3] = *(undefined4 *)(param_3 + -0xc);
      param_4[-2] = *(undefined4 *)(param_3 + -8);
      param_4[-1] = *(undefined4 *)(param_3 + -4);
      param_3 = iVar1;
      param_4 = puVar2;
    } while (iVar1 != param_2);
  }
  *param_1 = puVar2;
  return;
}



// 0089ffe0  Class_SerializeFields

/* AI name (med): writes fields through stream vtable by version */

void Class_SerializeFields(int *param_1)

{
  int in_ECX;
  int unaff_ESI;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,8);
  if (2 < unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 4,4);
  }
  if (7 < unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 8,4);
  }
  if (6 < unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c,4);
  }
  return;
}



// 008a0060  Serialize_ArchiveRecord

/* AI name (med): Writes five fields through archive vtable */

void Serialize_ArchiveRecord(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 4,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x1c,4);
  return;
}



// 008a0180  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 << 5,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104db8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008a01d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 << 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104db8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008a0280  Array_CopyBackward16

/* AI name (med): Backward copy of 16-byte elements, memmove style */

void Array_CopyBackward16(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// 008a02e0  Array_CopyRecords32

/* AI name (med): Copies 32-byte records between ranges */

void Array_CopyRecords32(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3[6] = param_1[6];
    param_3[7] = param_1[7];
    param_3 = param_3 + 8;
  }
  return;
}



// 008a0330  Array32_CopyRange

/* AI name (med): Copies 32-byte entries between ranges */

void Array32_CopyRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[4] = param_3[4];
    param_1[5] = param_3[5];
    param_1[6] = param_3[6];
    param_1[7] = param_3[7];
  }
  return;
}



// 008a03a0  Array_CopyStructs32

/* AI name (med): Copies 32-byte structs with stride */

void Array_CopyStructs32(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[4] = param_3[4];
        param_1[5] = param_3[5];
        param_1[6] = param_3[6];
        param_1[7] = param_3[7];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 8;
    } while (param_2 != 0);
  }
  return;
}



// 008a0460  Sort_MedianPartition

/* AI name (med): splits 16-byte range by median for sorting */

void Sort_MedianPartition(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 4;
  if (iVar1 < 0x29) {
    Sort_Median3Records16(param_1,param_2,param_3);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 0x10 + param_1;
  Sort_Median3Records16(param_1,iVar1,iVar2 * 0x20 + param_1);
  Sort_Median3Records16(param_2 + iVar2 * -0x10,param_2,iVar2 * 0x10 + param_2);
  iVar3 = param_3 + iVar2 * -0x10;
  Sort_Median3Records16(param_3 + iVar2 * -0x20,iVar3,param_3);
  Sort_Median3Records16(iVar1,param_2,iVar3);
  return;
}



// 008a0610  PQueue_InsertSiftUp

/* AI name (med): Inserts 0x20-byte entry into heap by key */

void PQueue_InsertSiftUp(int param_1,int param_2,int param_3,float param_4,float param_5,
                        float param_6,undefined4 param_7,float param_8,float param_9,float param_10,
                        float param_11)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 *puVar4;
  
  if (param_3 < param_2) {
    do {
      iVar1 = (param_2 + -1) / 2;
      puVar4 = (undefined4 *)(iVar1 * 0x20 + param_1);
      if (*(float *)(iVar1 * 0x20 + param_1) <= param_4) break;
      puVar2 = (undefined4 *)(param_2 * 0x20 + param_1);
      *puVar2 = *puVar4;
      puVar2[1] = puVar4[1];
      puVar2[2] = puVar4[2];
      puVar2[4] = puVar4[4];
      puVar2[5] = puVar4[5];
      puVar2[6] = puVar4[6];
      puVar2[7] = puVar4[7];
      param_2 = iVar1;
    } while (param_3 < iVar1);
  }
  pfVar3 = (float *)(param_2 * 0x20 + param_1);
  pfVar3[1] = param_5;
  *pfVar3 = param_4;
  pfVar3[2] = param_6;
  pfVar3[4] = param_8;
  pfVar3[5] = param_9;
  pfVar3[6] = param_10;
  pfVar3[7] = param_11;
  return;
}



// 008a06c0  Heap_PushFloatKey

/* AI name (med): sift-up insertion into float-keyed heap */

void Heap_PushFloatKey(int param_1,int param_2,int param_3,float param_4,undefined4 param_5,
                      undefined8 param_6)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  
  while (param_3 < param_2) {
    iVar1 = (param_2 + -1) / 2;
    iVar3 = iVar1 * 0x10;
    puVar4 = (undefined8 *)(iVar3 + param_1);
    if (*(float *)(iVar3 + param_1) <= param_4) break;
    puVar2 = (undefined8 *)(param_2 * 0x10 + param_1);
    *puVar2 = *puVar4;
    puVar2[1] = puVar4[1];
    param_2 = iVar1;
  }
  puVar4 = (undefined8 *)(param_2 * 0x10 + param_1);
  *puVar4 = CONCAT44(param_5,param_4);
  puVar4[1] = param_6;
  return;
}



// 008a0740  sr::LoadOutPref::vf02

void __thiscall sr::LoadOutPref::vf02(LoadOutPref *this,int *param_2,int param_3)

{
  int *piVar1;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int iVar2;
  int iVar3;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  int iVar4;
  undefined4 uStack_4;
  
  iVar2 = param_3;
  piVar1 = param_2;
  iStack_18 = param_3;
  piStack_1c = param_2;
  piStack_20 = (int *)0x8a0756;
  uStack_4 = this;
  Serialize_WriteSizeWord();
  if (*(int *)(iVar2 + 0xc) < 1) {
    if (*(int *)(this + 0x1c) == 0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)(*(int *)(this + 0x20) - *(int *)(this + 0x1c) >> 5);
    }
    iStack_18 = 4;
    piStack_1c = (int *)&param_2;
    piStack_20 = (int *)0x8a078a;
    (**(code **)(*piVar1 + 0x1c))();
    iVar2 = 0;
    if (0 < (int)uStack_4) {
      do {
        piStack_20 = piVar1;
        Serialize_ArchiveRecord();
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)uStack_4);
    }
    iVar2 = 0;
    if (*(int *)(this + 0x34) == 0) {
      uStack_4 = (LoadOutPref *)0x0;
    }
    else {
      uStack_4 = (LoadOutPref *)(*(int *)(this + 0x38) - *(int *)(this + 0x34) >> 4);
    }
    piStack_20 = (int *)0x4;
    (**(code **)(*piVar1 + 0x1c))(&uStack_4);
    if (0 < unaff_EBP) {
      iVar4 = 0;
      do {
        iVar3 = *(int *)(this + 0x34) + iVar4;
        (**(code **)(*piVar1 + 0x1c))(iVar3,4);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 0xc,4);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 4,4);
        (**(code **)(*piVar1 + 0x1c))(iVar3 + 8,4);
        iVar4 = iVar4 + 0x10;
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBP);
    }
    (**(code **)(*piVar1 + 0x1c))((int)register0x00000010 + -0xc,4);
    iVar2 = *(int *)(this + 0x4c);
    if (iVar2 != *(int *)(this + 0x50)) {
      do {
        Serialize_WriteRange(piVar1,unaff_ESI);
        iVar2 = iVar2 + 4;
      } while (iVar2 != *(int *)(this + 0x50));
    }
    (**(code **)(*piVar1 + 0x1c))(this + 0x58,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x5c,1);
    piStack_20 = *(int **)(this + 0x60);
    (**(code **)(*piVar1 + 0x1c))(&piStack_20,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x68,8);
    (**(code **)(*piVar1 + 0x1c))(this + 0x5d,1);
    (**(code **)(*piVar1 + 0x1c))(this + 0x5e,1);
    (**(code **)(*piVar1 + 0x1c))(this + 100,4);
  }
  return;
}



// 008a09b0  Array_GetSlotAddr_008a09b0

/* AI name (med): helper call then base plus index*0x10 */

int Array_GetSlotAddr_008a09b0(int param_1,int param_2,undefined4 param_3)

{
  Copy_Qword2Range(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 008a0a30  Thunk_Entry32CopyBackward

/* AI guess (low): Thunk_0089fcb0 - Forwards to FUN_0089fcb0 with repeated arg
   AI name (med): forwards to backward entry copy helper */

void Thunk_Entry32CopyBackward(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Entry32_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 008a0ac0  Vec_QuickSortPass

/* AI guess (low): Vec_TransformHelper - Transforms vectors via helper
   AI name (med): median partition quicksort pass over 16-byte entries */

void Vec_QuickSortPass(undefined4 *param_1,float *param_2,float *param_3)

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
        pfVar9 = pfVar3 + -4;
        if (pfVar7 == param_3) {
          pfVar5 = pfVar4 + -4;
          if (pfVar9 != pfVar5) {
            uVar1 = *(undefined8 *)pfVar9;
            uVar2 = *(undefined8 *)(pfVar3 + -2);
            *(undefined8 *)pfVar9 = *(undefined8 *)pfVar5;
            *(undefined8 *)(pfVar3 + -2) = *(undefined8 *)(pfVar4 + -2);
            *(undefined8 *)pfVar5 = uVar1;
            *(undefined8 *)(pfVar4 + -2) = uVar2;
          }
          uVar1 = *(undefined8 *)pfVar5;
          uVar2 = *(undefined8 *)(pfVar4 + -2);
          *(undefined8 *)pfVar5 = *(undefined8 *)(pfVar8 + -4);
          *(undefined8 *)(pfVar4 + -2) = *(undefined8 *)(pfVar8 + -2);
          *(undefined8 *)(pfVar8 + -4) = uVar1;
          *(undefined8 *)(pfVar8 + -2) = uVar2;
          pfVar8 = pfVar8 + -4;
          pfVar4 = pfVar5;
        }
        else {
          uVar1 = *(undefined8 *)pfVar7;
          uVar2 = *(undefined8 *)(pfVar7 + 2);
          *(undefined8 *)pfVar7 = *(undefined8 *)pfVar9;
          *(undefined8 *)(pfVar7 + 2) = *(undefined8 *)(pfVar3 + -2);
          *(undefined8 *)pfVar9 = uVar1;
          pfVar7 = pfVar7 + 4;
          *(undefined8 *)(pfVar3 + -2) = uVar2;
        }
      }
      goto joined_r0x008a0b62;
    }
    if (*pfVar4 <= *pfVar7) {
      if (*pfVar4 < *pfVar7) goto joined_r0x008a0bb6;
      uVar1 = *(undefined8 *)pfVar8;
      uVar2 = *(undefined8 *)(pfVar8 + 2);
      *(undefined8 *)pfVar8 = *(undefined8 *)pfVar7;
      *(undefined8 *)(pfVar8 + 2) = *(undefined8 *)(pfVar7 + 2);
      *(undefined8 *)pfVar7 = uVar1;
      pfVar8 = pfVar8 + 4;
      *(undefined8 *)(pfVar7 + 2) = uVar2;
    }
    pfVar7 = pfVar7 + 4;
  } while( true );
}



// 008a0d40  Vec_SortNetwork32

/* AI guess (low): Vec_CopyBlocks32 - copies 32-byte vector blocks in a loop, body cut
   AI name (med): sorts small 32-byte record groups by compare swaps */

void Vec_SortNetwork32(float *param_1,float *param_2,float *param_3)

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



// 008a0f70  Sort_InsertByKey

/* AI name (med): insertion sort over 0x20-byte records by key */

void Sort_InsertByKey(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined1 local_24 [4];
  float local_20;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar4 = param_1;
  pfVar3 = param_1;
  if (param_1 != param_2) {
    while (pfVar3 = pfVar3 + 8, pfVar3 != param_2) {
      local_10 = pfVar3[4];
      local_20 = *pfVar3;
      local_8 = pfVar3[6];
      fVar1 = pfVar3[1];
      fVar2 = pfVar3[2];
      local_c = pfVar3[5];
      local_4 = pfVar3[7];
      pfVar5 = pfVar3;
      pfVar6 = pfVar3 + 2;
      if (local_20 <= *pfVar4) {
        while( true ) {
          if (local_20 <= pfVar6[-10]) break;
          *pfVar5 = pfVar6[-10];
          pfVar5[1] = pfVar6[-9];
          pfVar5[2] = pfVar6[-8];
          pfVar5[4] = pfVar6[-6];
          pfVar5[5] = pfVar6[-5];
          pfVar5[6] = pfVar6[-4];
          pfVar5[7] = pfVar6[-3];
          pfVar5 = pfVar6 + -10;
          pfVar6 = pfVar6 + -8;
        }
        *pfVar5 = local_20;
        pfVar5[1] = fVar1;
        pfVar5[2] = fVar2;
        pfVar5[4] = local_10;
        pfVar5[5] = local_c;
        pfVar5[6] = local_8;
        pfVar5[7] = local_4;
      }
      else {
        param_1 = (float *)((uint)param_1 & 0xffffff00);
        Util_MoveBackRecord32(local_24,pfVar4,pfVar3,pfVar3 + 8,param_2,param_2,param_1);
        *pfVar4 = local_20;
        pfVar4[1] = fVar1;
        pfVar4[2] = fVar2;
        pfVar4[4] = local_10;
        pfVar4[5] = local_c;
        pfVar4[6] = local_8;
        pfVar4[7] = local_4;
      }
    }
  }
  return;
}



// 008a10b0  Sort_InsertionByFloat16

/* AI name (med): insertion sort on 16-byte float records */

void Sort_InsertionByFloat16(float *param_1,float *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float *pfVar3;
  float *pfVar4;
  float local_10;
  
  pfVar3 = param_1;
  if (param_1 != param_2) {
    while (pfVar4 = pfVar3 + 4, pfVar4 != param_2) {
      uVar1 = *(undefined8 *)pfVar4;
      uVar2 = *(undefined8 *)(pfVar3 + 6);
      local_10 = (float)uVar1;
      pfVar3 = pfVar4;
      if (local_10 <= *param_1) {
        while (pfVar4[-4] < local_10) {
          *(undefined8 *)pfVar4 = *(undefined8 *)(pfVar4 + -4);
          *(undefined8 *)(pfVar4 + 2) = *(undefined8 *)(pfVar4 + -2);
          pfVar4 = pfVar4 + -4;
        }
        *(undefined8 *)pfVar4 = uVar1;
        *(undefined8 *)(pfVar4 + 2) = uVar2;
      }
      else {
        for (; param_1 != pfVar4; pfVar4 = pfVar4 + -4) {
          *(undefined8 *)pfVar4 = *(undefined8 *)(pfVar4 + -4);
          *(undefined8 *)(pfVar4 + 2) = *(undefined8 *)(pfVar4 + -2);
        }
        *(undefined8 *)param_1 = uVar1;
        *(undefined8 *)(param_1 + 2) = uVar2;
      }
    }
  }
  return;
}



// 008a1180  Heap_SiftDown32ByteEntries

/* AI name (med): Sifts 32-byte heap entries down, then re-sifts up */

void Heap_SiftDown32ByteEntries
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = param_2;
  while( true ) {
    iVar4 = iVar2 * 2 + 2;
    if (param_3 <= iVar4) break;
    if (*(float *)(iVar4 * 0x20 + -0x20 + param_1) < *(float *)(iVar4 * 0x20 + param_1)) {
      iVar4 = iVar2 * 2 + 1;
    }
    iVar1 = iVar4 * 0x20 + param_1;
    puVar3 = (undefined4 *)(iVar2 * 0x20 + param_1);
    *puVar3 = *(undefined4 *)(iVar4 * 0x20 + param_1);
    puVar3[1] = *(undefined4 *)(iVar1 + 4);
    puVar3[2] = *(undefined4 *)(iVar1 + 8);
    puVar3[4] = *(undefined4 *)(iVar1 + 0x10);
    puVar3[5] = *(undefined4 *)(iVar1 + 0x14);
    puVar3[6] = *(undefined4 *)(iVar1 + 0x18);
    puVar3[7] = *(undefined4 *)(iVar1 + 0x1c);
    iVar2 = iVar4;
  }
  if (iVar4 == param_3) {
    iVar4 = param_3 * 0x20 + -0x20 + param_1;
    *(undefined4 *)(iVar2 * 0x20 + param_1) = *(undefined4 *)(param_3 * 0x20 + -0x20 + param_1);
    iVar2 = iVar2 * 0x20 + param_1;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c);
    iVar2 = param_3 + -1;
  }
  PQueue_InsertSiftUp(param_1,iVar2,param_2,param_4,param_5,param_6);
  return;
}



// 008a1290  Heap_SiftDownPairs

/* AI guess (low): Unk_CopyPairs_008a1290 - Copies 8-byte pairs via helper
   AI name (med): sift-down over pairs, then push key helper */

void Heap_SiftDownPairs(int param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5)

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



// 008a1350  Array_CopyHeaderThenHeapInit

/* AI guess (low): Array_CopyHeaderThenInit - copies header fields, calls init helper
   AI name (med): copies header fields then sift-down initialization */

void Array_CopyHeaderThenHeapInit
               (undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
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



// 008a1450  Class_ResetBuffer

/* AI name (med): frees buffer and zeroes three fields */

void Class_ResetBuffer(void)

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



// 008a1480  Class_FreeMemberIfSet4

/* AI guess (low): Class_FreeMemberIfSet4 - Frees member via FUN_00466680
   AI name (med): frees member pointer if set, clears fields */

void Class_FreeMemberIfSet4(void)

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



// 008a14b0  Field_AssignUintRealloc

/* AI guess (low): Field_AssignUintRealloc - Conditional reassignment with helper, stores value
   AI name (med): conditional reassignment via helper, stores value */

void Field_AssignUintRealloc(uint *param_1,uint param_2,uint param_3)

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



// 008a14f0  Algo_CopyPairsToEnd

/* AI name (med): Copies 8-byte pairs to end, updates end pointer */

void Algo_CopyPairsToEnd(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 008a1540  Vec_IndexPointer32

/* AI name (med): helper then index math */

int Vec_IndexPointer32(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyStructs32(param_1,param_2,param_3);
  return param_2 * 0x20 + param_1;
}



// 008a1580  Wrap_ForwardThreeArgs

/* AI guess (low): Wrap_ForwardThreeArgs - Forwards three arguments to helper
   AI name (med): forwards three arguments to pair copy helper */

void Wrap_ForwardThreeArgs(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_PairRange(param_1,param_2,param_3);
  return;
}



// 008a15e0  Sort_PartitionRecords

/* AI name (med): Partitions stride-32 records by sort key */

void Sort_PartitionRecords(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  
  pfVar13 = param_2 + (((int)param_3 - (int)param_2 >> 5) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                      1) * 8;
  Vec_SortNetwork32(param_2,pfVar13,param_3 + -8);
  pfVar11 = pfVar13 + 8;
  for (; param_2 < pfVar13; pfVar13 = pfVar13 + -8) {
    if ((*pfVar13 < pfVar13[-8]) || (pfVar13[-8] < *pfVar13)) break;
  }
  pfVar12 = pfVar11;
  pfVar9 = pfVar13;
  if (pfVar11 < param_3) {
    do {
      pfVar12 = pfVar11;
      if ((*pfVar13 < *pfVar11) || (*pfVar11 < *pfVar13)) break;
      pfVar11 = pfVar11 + 8;
      pfVar12 = pfVar11;
    } while (pfVar11 < param_3);
  }
joined_r0x008a1687:
  do {
    if (param_3 <= pfVar11) {
LAB_008a1757:
      if (param_2 < pfVar13) {
        pfVar10 = pfVar13 + -6;
        pfVar8 = pfVar9;
        do {
          pfVar9 = pfVar8;
          if (pfVar10[-2] <= *pfVar8) {
            if (pfVar10[-2] < *pfVar8) break;
            fVar3 = pfVar8[-6];
            fVar1 = pfVar8[-8];
            pfVar8[-8] = pfVar10[-2];
            fVar4 = pfVar8[-7];
            fVar2 = pfVar8[-2];
            pfVar9 = pfVar8 + -8;
            fVar5 = pfVar8[-4];
            fVar6 = pfVar8[-3];
            fVar7 = pfVar8[-1];
            pfVar8[-7] = pfVar10[-1];
            pfVar8[-6] = *pfVar10;
            pfVar8[-4] = pfVar10[2];
            pfVar8[-3] = pfVar10[3];
            pfVar8[-2] = pfVar10[4];
            pfVar8[-1] = pfVar10[5];
            pfVar10[-1] = fVar4;
            *pfVar10 = fVar3;
            pfVar10[-2] = fVar1;
            pfVar10[2] = fVar5;
            pfVar10[3] = fVar6;
            pfVar10[4] = fVar2;
            pfVar10[5] = fVar7;
          }
          pfVar13 = pfVar13 + -8;
          pfVar10 = pfVar10 + -8;
          pfVar8 = pfVar9;
        } while (param_2 < pfVar13);
      }
      if (pfVar13 == param_2) {
        if (pfVar11 == param_3) {
          param_1[1] = pfVar12;
          *param_1 = pfVar9;
          return;
        }
        if (pfVar12 != pfVar11) {
          fVar3 = pfVar9[4];
          fVar1 = *pfVar9;
          *pfVar9 = *pfVar12;
          fVar4 = pfVar9[1];
          fVar5 = pfVar9[2];
          fVar2 = pfVar9[6];
          fVar6 = pfVar9[5];
          fVar7 = pfVar9[7];
          pfVar9[1] = pfVar12[1];
          pfVar9[2] = pfVar12[2];
          pfVar9[4] = pfVar12[4];
          pfVar9[5] = pfVar12[5];
          pfVar9[6] = pfVar12[6];
          pfVar9[7] = pfVar12[7];
          pfVar12[1] = fVar4;
          *pfVar12 = fVar1;
          pfVar12[2] = fVar5;
          pfVar12[4] = fVar3;
          pfVar12[5] = fVar6;
          pfVar12[6] = fVar2;
          pfVar12[7] = fVar7;
        }
        fVar3 = pfVar9[1];
        fVar1 = *pfVar9;
        fVar2 = pfVar9[6];
        fVar4 = pfVar9[2];
        fVar5 = pfVar9[4];
        *pfVar9 = *pfVar11;
        fVar6 = pfVar9[5];
        fVar7 = pfVar9[7];
        pfVar9[1] = pfVar11[1];
        pfVar9[2] = pfVar11[2];
        pfVar9[4] = pfVar11[4];
        pfVar9[5] = pfVar11[5];
        pfVar9[6] = pfVar11[6];
        pfVar9[7] = pfVar11[7];
        pfVar11[1] = fVar3;
        pfVar11[2] = fVar4;
        *pfVar11 = fVar1;
        pfVar11[4] = fVar5;
        pfVar11[5] = fVar6;
        pfVar11[6] = fVar2;
        pfVar11[7] = fVar7;
        pfVar11 = pfVar11 + 8;
        pfVar12 = pfVar12 + 8;
        pfVar9 = pfVar9 + 8;
      }
      else {
        pfVar10 = pfVar13 + -8;
        if (pfVar11 == param_3) {
          pfVar8 = pfVar9 + -8;
          if (pfVar10 != pfVar8) {
            fVar3 = pfVar13[-4];
            fVar1 = *pfVar10;
            *pfVar10 = *pfVar8;
            fVar4 = pfVar13[-7];
            fVar5 = pfVar13[-6];
            fVar2 = pfVar13[-2];
            fVar6 = pfVar13[-3];
            fVar7 = pfVar13[-1];
            pfVar13[-7] = pfVar9[-7];
            pfVar13[-6] = pfVar9[-6];
            pfVar13[-4] = pfVar9[-4];
            pfVar13[-3] = pfVar9[-3];
            pfVar13[-2] = pfVar9[-2];
            pfVar13[-1] = pfVar9[-1];
            pfVar9[-7] = fVar4;
            *pfVar8 = fVar1;
            pfVar9[-6] = fVar5;
            pfVar9[-4] = fVar3;
            pfVar9[-3] = fVar6;
            pfVar9[-2] = fVar2;
            pfVar9[-1] = fVar7;
          }
          fVar3 = pfVar9[-4];
          fVar1 = *pfVar8;
          *pfVar8 = pfVar12[-8];
          fVar4 = pfVar9[-7];
          fVar5 = pfVar9[-6];
          fVar2 = pfVar9[-2];
          fVar6 = pfVar9[-3];
          fVar7 = pfVar9[-1];
          pfVar9[-7] = pfVar12[-7];
          pfVar9[-6] = pfVar12[-6];
          pfVar9[-4] = pfVar12[-4];
          pfVar9[-3] = pfVar12[-3];
          pfVar9[-2] = pfVar12[-2];
          pfVar9[-1] = pfVar12[-1];
          pfVar12[-7] = fVar4;
          pfVar12[-8] = fVar1;
          pfVar12[-6] = fVar5;
          pfVar12[-4] = fVar3;
          pfVar12[-3] = fVar6;
          pfVar12[-2] = fVar2;
          pfVar12[-1] = fVar7;
          pfVar12 = pfVar12 + -8;
          pfVar13 = pfVar10;
          pfVar9 = pfVar8;
        }
        else {
          fVar3 = pfVar11[2];
          fVar1 = *pfVar11;
          *pfVar11 = *pfVar10;
          fVar4 = pfVar11[1];
          fVar2 = pfVar11[6];
          fVar5 = pfVar11[4];
          fVar6 = pfVar11[5];
          fVar7 = pfVar11[7];
          pfVar11[1] = pfVar13[-7];
          pfVar11[2] = pfVar13[-6];
          pfVar11[4] = pfVar13[-4];
          pfVar11[5] = pfVar13[-3];
          pfVar11[6] = pfVar13[-2];
          pfVar11[7] = pfVar13[-1];
          pfVar13[-6] = fVar3;
          *pfVar10 = fVar1;
          pfVar13[-7] = fVar4;
          pfVar13[-4] = fVar5;
          pfVar13[-3] = fVar6;
          pfVar11 = pfVar11 + 8;
          pfVar13[-2] = fVar2;
          pfVar13[-1] = fVar7;
          pfVar13 = pfVar10;
        }
      }
      goto joined_r0x008a1687;
    }
    if (*pfVar9 <= *pfVar11) {
      if (*pfVar9 < *pfVar11) goto LAB_008a1757;
      fVar3 = pfVar12[2];
      fVar1 = *pfVar12;
      *pfVar12 = *pfVar11;
      fVar4 = pfVar12[1];
      fVar2 = pfVar12[6];
      fVar5 = pfVar12[4];
      fVar6 = pfVar12[5];
      fVar7 = pfVar12[7];
      pfVar12[1] = pfVar11[1];
      pfVar12[2] = pfVar11[2];
      pfVar12[4] = pfVar11[4];
      pfVar12[5] = pfVar11[5];
      pfVar12[6] = pfVar11[6];
      pfVar12[7] = pfVar11[7];
      pfVar11[2] = fVar3;
      *pfVar11 = fVar1;
      pfVar11[1] = fVar4;
      pfVar11[4] = fVar5;
      pfVar11[5] = fVar6;
      pfVar12 = pfVar12 + 8;
      pfVar11[6] = fVar2;
      pfVar11[7] = fVar7;
    }
    pfVar11 = pfVar11 + 8;
  } while( true );
}



// 008a1b60  PQueue_MakeHeap

/* AI name (med): Builds heap from 0x20-byte entries */

void PQueue_MakeHeap(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 5;
  iVar3 = iVar1 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar3) {
    puVar2 = (undefined4 *)(iVar3 * 0x20 + 8 + param_1);
    do {
      iVar3 = iVar3 + -1;
      Heap_SiftDown32ByteEntries(param_1,iVar3,iVar1,puVar2[-10],puVar2[-9],puVar2[-8]);
      puVar2 = puVar2 + -8;
    } while (0 < iVar3);
  }
  return;
}



// 008a1bd0  Sort_HeapBuild

/* AI name (med): heap build loop over 16-byte elements */

void Sort_HeapBuild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 4;
  iVar2 = iVar1 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar2) {
    iVar3 = iVar2 * 0x10 + param_1;
    do {
      iVar2 = iVar2 + -1;
      Heap_SiftDownPairs(param_1,iVar2,iVar1,*(undefined8 *)(iVar3 + -0x10),
                         *(undefined8 *)(iVar3 + -8));
      iVar3 = iVar3 + -0x10;
    } while (0 < iVar2);
  }
  return;
}



// 008a1cd0  Class_ResetBufferB

/* AI name (med): frees member pointer and zeroes three fields */

void Class_ResetBufferB(void)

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



// 008a1d00  Buffer_ResetFields_G

/* AI name (med): frees buffer and zeroes three fields, duplicate */

void Buffer_ResetFields_G(void)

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



// 008a1d30  Vec16_InsertFill

/* AI name (med): inserts 0x10-stride elements with growth and copy */

void Vec16_InsertFill(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e62b20;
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
      iVar5 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = Copy_PairRange(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Array_GetSlotAddr_008a09b0(uVar3,param_2,&local_24);
      Copy_PairRange(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      Wrap_ForwardThreeArgs(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Array_GetSlotAddr_008a09b0
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Array_FillRange8(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Wrap_ForwardThreeArgs(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Array_CopyBackward16(param_1,iVar5,iVar2);
    Array_FillRange8(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 008a1eb4  Catch_All@008a1eb4

void Catch_All_008a1eb4(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008a1ec3  Catch_All@008a1ec3

void Catch_All_008a1ec3(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008a1f90  Wrap_0089ff00

/* AI name (med): Calls FUN_0089ff00 only */

void Wrap_0089ff00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Record32_CopyForwardB(param_1,param_2,param_3);
  return;
}



// 008a2100  Buffer_ResetFields_H

/* AI name (med): frees buffer and zeroes three fields, duplicate */

void Buffer_ResetFields_H(void)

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



// 008a2150  Vec_FreeAndZeroThreeB

/* AI name (med): frees buffer, zeroes three fields */

void Vec_FreeAndZeroThreeB(void)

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



// 008a2180  Vector16_Resize

/* AI name (med): resizes array of 0x10-byte elements */

void Vector16_Resize(uint param_1,undefined1 param_2)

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
    Vec16_InsertFill(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    Algo_CopyPairsToEnd(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// 008a21f0  Vec_InsertLengthCheck

/* AI guess (low): Vec_InsertLengthCheck - Inserts with length check
   AI name (med): inserts with length check and growth */

void Vec_InsertLengthCheck(int param_1,uint param_2,undefined4 *param_3)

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
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 5;
        }
        uVar6 = iVar2 + param_2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = Record32_CopyForwardB(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Vec_IndexPointer32(uVar3,param_2,&local_34);
      Record32_CopyForwardB(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 5;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x20 + iVar5;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x20 + iVar5;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 5) < param_2) {
      Wrap_0089ff00(param_1,iVar2,param_2 * 0x20 + param_1);
      local_8 = 2;
      Vec_IndexPointer32(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 5),
                         &local_34);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x20;
      Array32_CopyRange(param_1,*(int *)(in_ECX + 8) + param_2 * -0x20,&local_34);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x20;
    uVar3 = Wrap_0089ff00(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Thunk_Entry32CopyBackward(param_1,iVar5,iVar2);
    Array32_CopyRange(param_1,param_2 * 0x20 + param_1,&local_34);
  }
  ExceptionList = local_10;
  return;
}



// 008a2392  Catch_All@008a2392

void Catch_All_008a2392(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008a23a1  Catch_All@008a23a1

void Catch_All_008a23a1(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008a2470  Sort_HeapifyRecords32

/* AI name (med): heap-style sift over 32-byte records */

void Sort_HeapifyRecords32(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_2 - param_1 >> 5;
  if (1 < iVar1) {
    puVar2 = (undefined4 *)(param_2 + -0x18);
    if (iVar1 < 2) goto LAB_008a24d3;
    do {
      Array_CopyHeaderThenHeapInit(param_1,puVar2 + -2,puVar2 + -2,puVar2[-2],puVar2[-1],*puVar2);
LAB_008a24d3:
      puVar2 = puVar2 + -8;
    } while (1 < (0x18 - param_1) + (int)puVar2 >> 5);
  }
  return;
}



// 008a24f0  Sort_HeapSort16

/* AI name (med): heap-style sort step over 16-byte elements */

void Sort_HeapSort16(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 4; param_2 = param_2 + -0x10) {
    uVar1 = *(undefined8 *)((int)param_1 + param_2 + -0x10);
    uVar2 = *(undefined8 *)((int)param_1 + param_2 + -8);
    *(undefined8 *)((int)param_1 + param_2 + -0x10) = *param_1;
    *(undefined8 *)((int)param_1 + param_2 + -8) = param_1[1];
    Heap_SiftDownPairs(param_1,0,param_2 + -0x10 >> 4,uVar1,uVar2);
  }
  return;
}



// 008a2560  sr::LoadOutPref::ctor_dtor

LoadOutPref * __thiscall sr::LoadOutPref::ctor_dtor(LoadOutPref *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62b89;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  local_4 = 3;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  Class_SetHandle(0xfe);
  *(undefined4 *)(this + 0x60) = param_2;
  ExceptionList = local_c;
  return this;
}



// 008a2620  sr::LoadOutPref::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x008a2694) */

void __thiscall sr::LoadOutPref::ctor_dtor(LoadOutPref *this)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_00e62bd9;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  puVar1 = *(undefined4 **)(this + 0x50);
  puVar3 = *(undefined4 **)(this + 0x4c);
  local_4 = 3;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 1) {
    (**(code **)(*(int *)*puVar3 + 0x1c))(uVar2);
  }
  if (*(int *)(this + 0x4c) != *(int *)(this + 0x50)) {
    *(int *)(this + 0x50) = *(int *)(this + 0x4c);
  }
  if (*(int *)(this + 0x4c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x4c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  if (*(int *)(this + 0x34) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x34),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  if (*(int *)(this + 0x1c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 008a2720  Wrap_Vector16ResizeA

/* AI guess (low): Wrap_CallWithFlags - forwards with constant arguments
   AI guess (low): Wrap_Vector16ResizeA - resize helper with constant arguments
   AI name (med): resize helper with constant arguments */

void Wrap_Vector16ResizeA(undefined4 param_1)

{
  Vector16_Resize(param_1,0x270f00000000,0xffffffff00000000);
  return;
}



// 008a2770  Vec32_ResizeTo

/* AI name (med): resizes 32-byte element vector */

void Vec32_ResizeTo(uint param_1,undefined1 param_2)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 5;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    Vec_InsertLengthCheck(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 5))) {
    Field_AssignUintRealloc(&param_1,param_1 * 0x20 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// 008a2830  sr::LoadOutPref::vf00

LoadOutPref * __thiscall sr::LoadOutPref::vf00(LoadOutPref *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008a2860  Wrap_Vector16ResizeB

/* AI guess (low): Wrap_WaitDefaultTimeout - calls FUN_008a2180 with fixed timeout
   AI guess (low): Wrap_Vector16ResizeB - same constant resize as 008a2720
   AI name (med): same constant resize as 008a2720 */

void Wrap_Vector16ResizeB(undefined4 param_1)

{
  Vector16_Resize(param_1,0x270f00000000,0xffffffff00000000);
  return;
}



// 008a2900  Sort_IntrosortRange

/* AI name (high): introsort recursion with heap fallback */

void Sort_IntrosortRange(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 5;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (0x20 < (int)(param_2 - param_1 & 0xffffffe0U)) {
            PQueue_MakeHeap(param_1,param_2,0,0);
          }
          Sort_HeapifyRecords32(param_1,param_2);
          return;
        }
        break;
      }
      Sort_PartitionRecords(&local_8,param_1,param_2);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xffffffe0U) < (int)(param_2 - local_4 & 0xffffffe0U)) {
        Sort_IntrosortRange(param_1,local_8,param_3);
        param_1 = iVar1;
      }
      else {
        Sort_IntrosortRange(local_4,param_2,param_3);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 5;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    Sort_InsertByKey(param_1,param_2,0);
  }
  return;
}



// 008a29d0  Sort_IntroSortRecords16

/* AI name (med): introsort recursion on 16-byte records */

void Sort_IntroSortRecords16(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 4;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (0x10 < (int)(param_2 - param_1 & 0xfffffff0U)) {
            Sort_HeapBuild(param_1,param_2,0,0);
          }
          Sort_HeapSort16(param_1,param_2);
          return;
        }
        break;
      }
      Vec_QuickSortPass(&local_8,param_1,param_2);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffff0U) < (int)(param_2 - local_4 & 0xfffffff0U)) {
        Sort_IntroSortRecords16(param_1,local_8,param_3);
        param_1 = iVar1;
      }
      else {
        Sort_IntroSortRecords16(local_4,param_2,param_3);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 4;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    Sort_InsertionByFloat16(param_1,param_2,0);
  }
  return;
}



// 008a2aa0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e62c24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104db8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::LoadOutPref");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x1d5,10,&DAT_00f5a9d8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008a2800;
  DAT_01959de4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008a2ba0  Wrap_CallWithRange9999

/* AI guess (low): Wrap_CallWithRange9999 - calls helper with fixed range 0 to 9999
   AI name (med): calls helper with fixed range 0 to 9999 */

void Wrap_CallWithRange9999(undefined4 param_1)

{
  Vec32_ResizeTo(param_1,0,9999,0);
  return;
}



// 008a2c70  sr::LoadOutPref::vf01

/* WARNING: Removing unreachable block (ram,0x008a2e7d) */
/* WARNING: Removing unreachable block (ram,0x008a2e80) */
/* WARNING: Removing unreachable block (ram,0x008a2e9c) */

void __thiscall sr::LoadOutPref::vf01(LoadOutPref *this,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  LoadOutPref *pLVar4;
  uint *puVar5;
  int unaff_EBP;
  int unaff_EDI;
  int iVar6;
  uint *unaff_retaddr;
  int iVar7;
  uint *puStack_5c;
  LoadOutPref *pLStack_58;
  undefined4 uStack_54;
  undefined4 local_40;
  LoadOutPref *pLStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  float fStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  int iStack_14;
  uint *puStack_10;
  uint *puStack_8;
  
  uStack_54 = param_4;
  pLStack_58 = DAT_01959de4;
  puStack_5c = param_3;
  pLStack_58 = (LoadOutPref *)Table_FindIndexBinary();
  puStack_5c = param_2;
  iVar7 = 0x8a2c9f;
  Stub_NoOp_46d8a0();
  if (0 < *(int *)(param_4 + 0xc)) {
    return;
  }
  uStack_54 = 4;
  if ((*param_3 & 0xfff00000) < 0x100000) {
    pLStack_58 = (LoadOutPref *)&local_40;
    puStack_5c = (uint *)0x8a2cce;
    (**(code **)(*param_2 + 0x18))();
    pLStack_3c = this + 0x18;
    Wrap_CallWithRange9999();
    iVar7 = 0;
    if (0 < unaff_EBP) {
      do {
        puStack_5c = (uint *)(*unaff_retaddr >> 0x14);
        Class_SerializeFields(param_2);
        iVar7 = iVar7 + 1;
      } while (iVar7 < unaff_EBP);
      param_3 = unaff_retaddr;
    }
    puStack_5c = (uint *)0x4;
    iVar7 = (int)register0x00000010 + -0x48;
    (**(code **)(*param_2 + 0x18))();
    iVar6 = 0;
    uStack_28 = 0;
    uStack_30 = 0x270f00000000;
    fStack_20 = DAT_01277b08;
    puStack_1c = (uint *)DAT_01277b0c;
    puStack_18 = (uint *)0x0;
    iStack_14 = 0;
    if (0 < unaff_EDI) {
      do {
        Class_SerializeFields(param_2,*param_3 >> 0x14);
        iVar6 = iVar6 + 1;
      } while (iVar6 < unaff_EDI);
    }
  }
  else {
    pLStack_58 = (LoadOutPref *)&local_40;
    puStack_5c = (uint *)0x8a2d8a;
    (**(code **)(*param_2 + 0x18))();
    Wrap_CallWithRange9999(unaff_EDI);
    iVar6 = 0;
    if (0 < unaff_EDI) {
      do {
        Class_SerializeFields(param_2,*puStack_8 >> 0x14);
        iVar6 = iVar6 + 1;
      } while (iVar6 < unaff_EDI);
    }
  }
  (**(code **)(*param_2 + 0x18))((int)register0x00000010 + -0x50,4);
  iVar6 = *(int *)(this + 0x34);
  local_40 = 0;
  pLStack_3c = (LoadOutPref *)0xffffffff;
  uStack_38 = 0x270f00000000;
  uStack_30 = 0xffffffff00000000;
  if (iVar6 == 0) {
    pLVar4 = (LoadOutPref *)0x0;
  }
  else {
    pLVar4 = (LoadOutPref *)(*(int *)(this + 0x38) - iVar6 >> 4);
  }
  if (pLVar4 < pLStack_58) {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(this + 0x38) - iVar6 >> 4;
    }
    Vec16_InsertFill(*(undefined4 *)(this + 0x38),(int)pLStack_58 - iVar6,&uStack_38);
  }
  else if (((iVar6 != 0) && (pLStack_58 < (LoadOutPref *)(*(int *)(this + 0x38) - iVar6 >> 4))) &&
          (iVar6 = (int)pLStack_58 * 0x10 + iVar6, iVar6 != *(int *)(this + 0x38))) {
    *(int *)(this + 0x38) = iVar6;
  }
  uStack_54 = 0;
  if (0 < (int)pLStack_58) {
    iStack_14 = 0;
    do {
      iVar6 = *(int *)(this + 0x34) + iStack_14;
      uVar1 = *puStack_10;
      (**(code **)(*param_2 + 0x18))(iVar6,4);
      (**(code **)(*param_2 + 0x18))(iVar6 + 0xc,4);
      if (2 < uVar1 >> 0x14) {
        (**(code **)(*param_2 + 0x18))(iVar6 + 4,4);
      }
      if (7 < uVar1 >> 0x14) {
        (**(code **)(*param_2 + 0x18))(iVar6 + 8,4);
      }
      iStack_14 = iStack_14 + 0x10;
      uStack_54 = uStack_54 + 1;
    } while (uStack_54 < (int)pLStack_58);
  }
  (**(code **)(*param_2 + 0x18))(&pLStack_58,4);
  puStack_1c = (uint *)0x0;
  pLVar4 = this + 0x30;
  if (0 < iVar7) {
    do {
      puStack_5c = (uint *)Serial_CreateObjectFromClass(param_2,iStack_14,4,DAT_01279d74);
      iVar6 = *(int *)(this + 0x4c);
      if ((iVar6 == 0) ||
         ((uint)(*(int *)(this + 0x54) - iVar6 >> 2) <= (uint)(*(int *)(this + 0x50) - iVar6 >> 2)))
      {
        Vector_InsertRangeDword(*(undefined4 *)(this + 0x50),1,&puStack_5c);
      }
      else {
        puVar2 = *(undefined4 **)(this + 0x50);
        *puVar2 = puStack_5c;
        *(undefined4 **)(this + 0x50) = puVar2 + 1;
      }
      puStack_1c = (uint *)((int)puStack_1c + 1);
    } while ((int)puStack_1c < iVar7);
    pLVar4 = pLStack_58;
  }
  puVar3 = puStack_18;
  if (*puStack_18 >> 0x14 < 2) {
    *(undefined4 *)(this + 0x58) = 1;
    this[0x5c] = (LoadOutPref)0x0;
    Class_SetHandle(0xfe);
    puVar5 = puStack_18;
LAB_008a3092:
    *(uint **)(this + 0x60) = puVar5;
  }
  else {
    if (*puStack_18 >> 0x14 < 4) {
      (**(code **)(*param_2 + 0x18))(&puStack_18,4);
      *(int *)(this + 0x58) = (int)fStack_20;
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0x58,4);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x5c,1);
    if (0x8fffff < (*puVar3 & 0xfff00000)) goto LAB_008a3095;
    (**(code **)(*param_2 + 0x18))(&iStack_14,1);
    (**(code **)(*param_2 + 0x18))(&fStack_20,1);
    if ((char)iStack_14 == '\0') {
      if ((char)puStack_18 != '\0') {
        Class_SetHandle(0);
        *(uint **)(this + 0x60) = puStack_1c;
        goto LAB_008a3095;
      }
    }
    else if ((char)puStack_18 == '\0') {
      Class_SetHandle(1);
      puVar5 = puStack_1c;
      goto LAB_008a3092;
    }
    Class_SetHandle(0xfe);
    *(uint **)(this + 0x60) = puStack_1c;
  }
LAB_008a3095:
  if (0x8fffff < (*puVar3 & 0xfff00000)) {
    FUN_004e9230(param_2,this + 0x60);
  }
  if (0x4fffff < (*puVar3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(this + 0x68,8);
  }
  if (0x5fffff < (*puVar3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(this + 0x5d,1);
    (**(code **)(*param_2 + 0x18))(this + 0x5e,1);
  }
  if ((*puVar3 & 0xfff00000) < 0xa00000) {
    *(undefined4 *)(this + 100) = 0;
  }
  else {
    (**(code **)(*param_2 + 0x18))(this + 100,4);
  }
  Sort_IntrosortRange(*(int *)(uStack_54 + 4),*(int *)(uStack_54 + 8),
                      *(int *)(uStack_54 + 8) - *(int *)(uStack_54 + 4) >> 5);
  Sort_IntroSortRecords16
            (*(int *)(pLVar4 + 4),*(int *)(pLVar4 + 8),
             *(int *)(pLVar4 + 8) - *(int *)(pLVar4 + 4) >> 4);
  return;
}



// 008a3160  Global_GetDat01959DE8

/* AI guess (low): Getter_GlobalValue_008a3160 - returns global DAT_01959de8
   AI name (med): returns global DAT_01959de8 */

undefined4 Global_GetDat01959DE8(void)

{
  return DAT_01959de8;
}



// 008a3190  Global_Release_01959DEC

/* AI guess (low): Global_ReleaseObj1959dec - Releases global pointer via vtable slot 0
   AI name (med): releases global pointer via vtable slot 0 */

void Global_Release_01959DEC(void)

{
  if (DAT_01959dec != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dec)(1);
  }
  DAT_01959dec = (undefined4 *)0x0;
  return;
}



// 008a31d0  Vec_CountRecords24

/* AI name (high): returns record count with 24-byte stride */

int Vec_CountRecords24(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x18;
}



// 008a3230  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62c49;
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



// 008a3330  Vec0x34_Count

/* AI name (med): Returns element count of 0x34-byte vector */

int Vec0x34_Count(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x34;
}



// 008a34c0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62c79;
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



// 008a3530  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62ca9;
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



// 008a35c0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62cd9;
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



// 008a3630  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62d09;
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



// 008a3d00  sr::Dialogue::vf01

void __thiscall
sr::Dialogue::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959dec);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 008a3d30  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 008a3d40  Slot_DecrementRefAt

/* AI name (med): decrements refcount at indexed slot */

int Slot_DecrementRefAt(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 != -1) {
    iVar2 = *(int *)(in_ECX + 0x3c);
    piVar1 = (int *)(iVar2 + 0x10 + param_1 * 0x18);
    *piVar1 = *piVar1 + -1;
    param_1 = iVar2 + 0x10 + param_1 * 0x18;
  }
  return param_1;
}



// 008a3d60  Table_AddRefEntry

/* AI name (med): increments count at indexed table entry, returns entry pointer */

int Table_AddRefEntry(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 != -1) {
    iVar2 = *(int *)(in_ECX + 0x3c);
    piVar1 = (int *)(iVar2 + 0x10 + param_1 * 0x18);
    *piVar1 = *piVar1 + 1;
    param_1 = iVar2 + 0x10 + param_1 * 0x18;
  }
  return param_1;
}



// 008a3d80  Handle_ResolveObjectC

/* AI name (med): validates handle table entry, returns object pointer */

undefined4 Handle_ResolveObjectC(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008a3dd0  Lookup_GetValueByHandle

/* AI guess (low): Unk_ReturnZero_008a3dd0 - Tiny body, no callees
   AI guess (low): Lookup_GetValueByHandleB - same handle lookup as 008832b0
   AI name (med): handle table lookup returns stored value or zero */

undefined4 Lookup_GetValueByHandle(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008a3e20  Table_LookupValueById_008a3e20

/* AI name (med): Indexes table by low 16 bits of key, returns value */

undefined4 Table_LookupValueById_008a3e20(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 008a4360  Fill_DwordRange

/* AI name (med): fills dword range with one value */

void Fill_DwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 008a4440  Array_CopyPairs8

/* AI name (med): copies 8-byte pairs */

void Array_CopyPairs8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 008a4470  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104ddc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008a4500  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x34) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x34,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104ddc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008a46d0  Array_MoveBackward18

/* AI name (med): Moves 0x18-byte records backward */

void Array_MoveBackward18(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x18) {
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3 = param_3 + -6;
  }
  return;
}



// 008a4770  Array_CopyRangeNullable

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



// 008a47a0  Array_CopyRange24

/* AI name (med): copies 0x18-byte element range */

void Array_CopyRange24(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 6;
  }
  return;
}



// 008a47e0  Copy_QwordPairRange

/* AI name (med): copies 8-byte pairs to output */

void Copy_QwordPairRange(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 008a4820  Vec_SizeDwords

/* AI name (med): returns element count from pointer span */

int Vec_SizeDwords(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10) >> 2;
}



// 008a4880  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e62d54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104ddc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Dialogue");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x12d,0,&DAT_00f5aa50);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01959dec = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008a4980  Str_ParseFormatAndResolve

/* AI guess (low): Str_ParseFormatAndResolve - parses format specifiers and resolves values
   AI name (med): parses format specifiers and resolves values, truncated */

int Str_ParseFormatAndResolve(undefined4 *param_1,int param_2,int *param_3,int param_4,int *param_5)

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
    return param_4;
  case (undefined4 *)0x9:
    piVar8 = param_5;
  }
  if (piVar8 == (int *)0x0) {
switchD_008a4a93_caseD_2:
    iVar6 = 0;
  }
  else {
    iVar6 = *piVar8;
    uVar5 = Handle_ResolveObject();
    iVar6 = (**(code **)(iVar6 + 0x124))(uVar5);
    iVar6 = Handle_FindMatchingEntry(iVar6 + 0x24,0,0);
    if (iVar6 == 0) {
      iVar6 = *piVar8;
      uVar5 = Handle_ResolveObject();
      iVar6 = (**(code **)(iVar6 + 0x124))(uVar5);
      iVar6 = Handle_FindMatchingEntry(iVar6 + 0x24,0x3f800000,0);
      return iVar6;
    }
  }
  return iVar6;
}



// 008a4b80  String_ReleaseRefAt30

/* AI name (high): Decrements refcount at offset 0x30 and frees on zero */

void String_ReleaseRefAt30(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x30) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x30) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 008a4c70  Vec_ClearAndFreeD

/* AI name (med): Frees array buffer and zeroes pointers */

void Vec_ClearAndFreeD(void)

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



// 008a4ca0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104ddc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008a4cf0  Vector_AssignRangeMemmove

/* AI name (med): memmove of dword range and updates end pointer */

void Vector_AssignRangeMemmove(undefined4 *param_1,void *param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8) - (int)param_3 >> 2;
    _DstSize = iVar1 * 4;
    if (0 < iVar1) {
      memmove_s(param_2,_DstSize,param_3,_DstSize);
    }
    *(void **)(in_ECX + 8) = (void *)(_DstSize + (int)param_2);
  }
  *param_1 = param_2;
  return;
}



// 008a4d40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 0x18,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104ddc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008a4e90  Struct_CopyWithRef

/* AI name (med): Copies struct and increments interlocked refcount */

void Struct_CopyWithRef(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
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
  iVar1 = param_1[0xc];
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 008a4f00  w_memmove_s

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



// 008a4f40  Copy_BackwardRecords16

/* AI guess (low): Copy_BackwardRecords16 - Copies 16-byte records backward through range
   AI name (med): copies 16-byte records backward through range */

void Copy_BackwardRecords16(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// 008a4f70  Array_FillCopy16

/* AI guess (low): Array_FillCopy16 - Copies four-field records across a range
   AI name (med): copies four-field records across a range */

void Array_FillCopy16(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 008a5020  Array_Copy16ByteN

/* AI name (med): copies count 16-byte pairs from source to destination */

void Array_Copy16ByteN(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// 008a5090  Record_AssignWithRefcountedStr

/* AI name (med): copies 12-dword record, swaps refcounted string pointer */

void Record_AssignWithRefcountedStr(undefined4 *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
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
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[0xc];
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 008a51e0  RefBuf_ReleaseAt30AndFree

/* AI name (med): releases buffer at +0x30, optional free */

void RefBuf_ReleaseAt30AndFree(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x30) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x30) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008a52c0  Class_InitFromSharedRefs

/* AI name (med): sets pointers and refcounted fields from parameters */

void Class_InitFromSharedRefs
               (int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
               int param_11,int param_12,int *param_13)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  if (param_1 == 0) {
    *in_ECX = 0;
  }
  else {
    *in_ECX = *(undefined4 *)(param_1 + 4);
  }
  in_ECX[1] = param_2;
  if (param_3 == 0) {
    in_ECX[4] = 0;
  }
  else {
    in_ECX[4] = *(undefined4 *)(param_3 + 4);
  }
  in_ECX[2] = param_4;
  in_ECX[6] = param_7;
  in_ECX[3] = param_5;
  in_ECX[5] = param_6;
  if (param_8 == 0) {
    in_ECX[7] = 0;
  }
  else {
    in_ECX[7] = *(undefined4 *)(param_8 + 4);
  }
  if (param_9 == 0) {
    in_ECX[9] = 0;
  }
  else {
    in_ECX[9] = *(undefined4 *)(param_9 + 4);
  }
  in_ECX[0xb] = param_10;
  if (param_11 == 0) {
    in_ECX[8] = 0;
  }
  else {
    in_ECX[8] = *(undefined4 *)(param_11 + 4);
  }
  if (param_12 == 0) {
    in_ECX[10] = 0;
  }
  else {
    in_ECX[10] = *(undefined4 *)(param_12 + 4);
  }
  if (in_ECX[0xc] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0xc] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(in_ECX[0xc] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_13;
  in_ECX[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 008a53c0  Obj_CanProcessTimedRequest

/* AI guess (low): Unk_TryProcess - Returns success via helper chain
   AI name (med): returns success via timed and state helper checks */

undefined4 Obj_CanProcessTimedRequest(int param_1,int param_2)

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
        if ((((iVar3 == param_2) && (iVar3 = Lookup_GetValueByHandle(), iVar3 != 0)) &&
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



// 008a54b0  List_ReplaceMatchingRef

/* AI name (med): walks 0x14-stride list replacing matching id pointers */

void List_ReplaceMatchingRef(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x4c);
  if (puVar1 != *(undefined4 **)(in_ECX + 0x50)) {
    do {
      if (puVar1[2] == param_1) {
        if (param_2 == 0) {
          *puVar1 = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(param_2 + 4);
        }
        puVar1[2] = 0;
      }
      puVar1 = puVar1 + 5;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0x50));
  }
  return;
}



// 008a54f0  Text_ExpandFormatTokens

/* AI name (med): Expands percent-codes in token list into text */

void Text_ExpandFormatTokens
               (int param_1,int param_2,int param_3,undefined4 param_4,int *param_5,int param_6,
               int *param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  size_t sVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  int iVar10;
  wchar_t *pwVar11;
  int *piStack_c;
  
  piVar2 = DAT_0127905c;
  (**(code **)(*DAT_0127905c + 0x100))();
  piStack_c = (int *)0x0;
  if (param_2 != 0) {
    piStack_c = (int *)HandleTable_ResolvePtr();
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  puVar9 = *(undefined4 **)(param_1 + 4);
  do {
    if (puVar9 == puVar1) {
      return;
    }
    if (*(wchar_t *)*puVar9 == L'%') {
      iVar10 = 0;
      sVar4 = wcsnlen((wchar_t *)*puVar9,0x7fffffff);
      if (1 < (int)sVar4) {
        puVar8 = (ushort *)*puVar9;
        iVar5 = sVar4 - 1;
        do {
          puVar8 = puVar8 + 1;
          iVar5 = iVar5 + -1;
          iVar10 = (*puVar8 - 0x30) + iVar10 * 10;
        } while (iVar5 != 0);
      }
      switch(iVar10) {
      case 1:
        if (piStack_c != (int *)0x0) {
          iVar10 = *piStack_c;
          uVar7 = Handle_ResolveObject();
          iVar10 = (**(code **)(iVar10 + 0x124))(uVar7);
          iVar10 = Handle_FindMatchingEntry(iVar10 + 0x24,0,0);
          if (iVar10 == 0) {
            iVar10 = *piStack_c;
            uVar7 = Handle_ResolveObject();
            iVar10 = (**(code **)(iVar10 + 0x124))(uVar7);
            iVar10 = Handle_FindMatchingEntry(iVar10 + 0x24,0x3f800000,0);
            if (iVar10 == 0) break;
          }
          cVar3 = Str_IsBlankWide();
          if (cVar3 == '\0') {
            SmartPtr_AssignRefcounted(iVar10 + 0x14);
            goto switchD_008a559e_caseD_2;
          }
        }
        break;
      default:
        goto switchD_008a559e_caseD_2;
      case 3:
      case 4:
        switch(param_3) {
        case 1:
          pwVar11 = L"one_";
          break;
        case 2:
          pwVar11 = L"two_";
          break;
        case 3:
          pwVar11 = L"three_";
          break;
        case 4:
          pwVar11 = L"four_";
          break;
        default:
          goto switchD_008a5649_default;
        }
        std::bad_alloc::ctor_dtor(pwVar11);
switchD_008a5649_default:
        switch(param_4) {
        case 1:
          if (param_3 == 1) {
            SharedStr_Assign(L"human");
          }
          else {
            SharedStr_Assign(L"humans");
          }
          break;
        case 2:
          if (param_3 == 1) {
            SharedStr_Assign(L"dwarf");
          }
          else {
            SharedStr_Assign(L"dwarves");
          }
          break;
        case 3:
          if (param_3 == 1) {
            SharedStr_Assign(&DAT_00f5ad6c);
          }
          else {
            SharedStr_Assign(L"elves");
          }
          break;
        case 4:
          if (param_3 == 1) {
            SharedStr_Assign(L"troll");
          }
          else {
            SharedStr_Assign(L"trolls");
          }
        }
        goto switchD_008a559e_caseD_2;
      case 5:
        if (param_5 != (int *)0x0) {
          iVar10 = *param_5;
          uVar7 = Handle_ResolveObject();
          iVar10 = (**(code **)(iVar10 + 0x124))(uVar7);
          iVar10 = Handle_FindMatchingEntry(iVar10 + 0x24,0,0);
          if (iVar10 == 0) {
            iVar10 = *param_5;
            uVar7 = Handle_ResolveObject();
            iVar10 = (**(code **)(iVar10 + 0x124))(uVar7);
            iVar10 = Handle_FindMatchingEntry(iVar10 + 0x24,0x3f800000,0);
            if (iVar10 == 0) break;
          }
          cVar3 = Str_IsBlankWide();
          if (cVar3 == '\0') {
            SmartPtr_AssignRefcounted(iVar10 + 0x14);
            goto switchD_008a559e_caseD_2;
          }
        }
        break;
      case 7:
        (**(code **)(*piVar2 + 0x25c))(0);
        piVar6 = (int *)HandleTable_Lookup();
        if (piVar6 != (int *)0x0) {
          iVar10 = *piVar6;
          uVar7 = Handle_ResolveObject();
          iVar10 = (**(code **)(iVar10 + 0x124))(uVar7);
          iVar10 = Handle_FindMatchingEntry(iVar10 + 0x24,0,0);
          if (iVar10 == 0) {
            iVar10 = *piVar6;
            uVar7 = Handle_ResolveObject();
            iVar10 = (**(code **)(iVar10 + 0x124))(uVar7);
            iVar10 = Handle_FindMatchingEntry(iVar10 + 0x24,0x3f800000,0);
            if (iVar10 == 0) break;
          }
          cVar3 = Str_IsBlankWide();
          if (cVar3 == '\0') {
            SmartPtr_AssignRefcounted(iVar10 + 0x14);
            goto switchD_008a559e_caseD_2;
          }
        }
        break;
      case 8:
        iVar10 = param_6;
        if (param_6 != 0) goto LAB_008a58ee;
        break;
      case 9:
        if (param_7 != (int *)0x0) {
          iVar10 = *param_7;
          uVar7 = Handle_ResolveObject();
          iVar10 = (**(code **)(iVar10 + 0x124))(uVar7);
          iVar10 = Handle_FindMatchingEntry(iVar10 + 0x24,0,0);
          if (iVar10 == 0) {
            iVar10 = *param_7;
            uVar7 = Handle_ResolveObject();
            iVar10 = (**(code **)(iVar10 + 0x124))(uVar7);
            iVar10 = Handle_FindMatchingEntry(iVar10 + 0x24,0x3f800000,0);
            if (iVar10 == 0) break;
          }
LAB_008a58ee:
          cVar3 = Str_IsBlankWide();
          if (cVar3 == '\0') {
            SmartPtr_AssignRefcounted(iVar10 + 0x14);
            goto switchD_008a559e_caseD_2;
          }
        }
      }
      std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    }
switchD_008a559e_caseD_2:
    puVar9 = puVar9 + 1;
  } while( true );
}



// 008a5970  Vector_ClearAndFreeB

/* AI name (med): Frees buffer pointer, zeroes three vector fields */

void Vector_ClearAndFreeB(void)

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



// 008a5b80  Struct24_FillRange

/* AI name (med): fills six-dword structs over range */

void Struct24_FillRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_1 = *param_3;
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
  }
  return;
}



// 008a5bb0  Wrap_Array18MoveBackward

/* AI guess (low): Wrap_Forward8A46D0 - Forwards arguments to helper with repeated value
   AI name (med): forwards arguments to backward array move helper */

void Wrap_Array18MoveBackward(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_MoveBackward18(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 008a5c20  Copy_Records0x14

/* AI name (med): copies 0x14-byte records to output */

void Copy_Records0x14(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3 = param_3 + 5;
  }
  return;
}



// 008a5e90  Class_ResetBuffer

/* AI name (med): frees buffer and zeroes three fields */

void Class_ResetBuffer(void)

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



// 008a5ec0  Vec_EmplaceIndex18

/* AI guess (low): Vec_EmplaceIndex0x18 - helper call then base plus index times 0x18
   AI name (med): helper call then base plus index times 0x18 */

int Vec_EmplaceIndex18(int param_1,int param_2,undefined4 param_3)

{
  Array_FillCopy16(param_1,param_2,param_3);
  return param_1 + param_2 * 0x18;
}



// 008a5f10  Vec_ClearAndFreeBuffer_008a5f10

/* AI name (med): frees buffer and zeroes vector fields */

void Vec_ClearAndFreeBuffer_008a5f10(void)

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



// 008a5f50  Wrap_Copy16ByteN

/* AI guess (low): Wrap_Forward8a5020 - single forwarding call with two args
   AI name (med): forwards to 16-byte copy then returns end pointer */

int Wrap_Copy16ByteN(int param_1,int param_2,undefined4 param_3)

{
  Array_Copy16ByteN(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 008a6020  w_memmove_s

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



// 008a6060  Record_AssignRangeRefcounted

/* AI guess (low): Wrap_8a5090 - Forwards to FUN_008a5090
   AI name (med): assigns each 0x34-byte record with refcounted string */

void Record_AssignRangeRefcounted(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    Record_AssignWithRefcountedStr(param_3);
  }
  return;
}



// 008a6090  Array_DestroyRangeBackward0x34

/* AI name (med): destroys 0x34-byte records backward until start */

int Array_DestroyRangeBackward0x34(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x34;
    param_3 = param_3 + -0x34;
    Record_AssignWithRefcountedStr(param_2);
  }
  return param_3;
}



// 008a6180  Class_MoveRangeElements

/* AI name (med): copies or moves 0x34-byte elements over range */

int Class_MoveRangeElements(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != 0) {
      Struct_CopyWithRef(param_1);
    }
    param_1 = param_1 + 0x34;
    param_3 = param_3 + 0x34;
  } while (param_1 != param_2);
  return param_3;
}



// 008a61c0  Vector_FreeAndClearE

/* AI name (med): frees buffer, zeroes three fields */

void Vector_FreeAndClearE(void)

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



// 008a61f0  Obj_ReleaseAndClearMember

/* AI guess (low): Obj_ReleaseOrFail2 - Releases object, fails on error
   AI name (med): frees member pointer if set, clears fields */

void Obj_ReleaseAndClearMember(void)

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



// 008a6260  Mem_FillDwordNB

/* AI name (med): Writes three-dword value N times, returns end pointer */

undefined4 * Mem_FillDwordNB(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 008a6290  Vec_FreeAndClearH

/* AI name (med): frees buffer and zeroes three fields */

void Vec_FreeAndClearH(void)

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



// 008a62c0  Vec_InsertRange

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
      uVar3 = Mem_FillDwordNB(uVar3,param_2,&param_3);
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
      Mem_FillDwordNB(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3)
      ;
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Fill_DwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Fill_DwordRange(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 008a6480  Vec_CopyRangeAppend

/* AI guess (low): Vec_CopyRangeAppend - copies element range, updates end pointer
   AI name (med): copies element range, updates end pointer */

void Vec_CopyRangeAppend(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 008a6500  Wrap_CopyRange24

/* AI guess (low): Wrap_8a47a0 - Forwards to FUN_008a47a0
   AI name (med): forwards to 24-byte range copy helper */

void Wrap_CopyRange24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRange24(param_1,param_2,param_3);
  return;
}



// 008a6530  Wrap_Forward008a47e0

/* AI name (med): forwards to FUN_008a47e0 */

void Wrap_Forward008a47e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_QwordPairRange(param_1,param_2,param_3);
  return;
}



// 008a6560  Array_ReleaseRangeRefs

/* AI name (med): Releases refcounted members across 0x34-byte range */

void Array_ReleaseRangeRefs(int param_1,int param_2)

{
  LONG LVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    if ((*(int *)(param_1 + 0x30) != 0) &&
       (LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x30) + -4)), LVar1 == 0)) {
      Mem_FreeOrRelease(*(int *)(param_1 + 0x30) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 008a65b0  Struct_CopyRangeWithRef

/* AI guess (low): Wrap_8a4e90 - Forwards to FUN_008a4e90
   AI name (med): copies 0x34-byte structs with reference handling */

void Struct_CopyRangeWithRef(int param_1,int param_2,undefined4 param_3)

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



// 008a6610  Obj_CompactEntryList

/* AI name (med): Compacts entry list, removing entries with zero refs */

void Obj_CompactEntryList(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int in_ECX;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *local_18;
  uint uStack_14;
  
  puVar5 = *(uint **)(in_ECX + 0x4c);
  if (puVar5 != *(uint **)(in_ECX + 0x50)) {
    local_18 = puVar5 + 2;
    puVar4 = puVar5 + 5;
    do {
      if (puVar5[2] == 0) {
        if (((&g_HandleTable_check)[(puVar5[1] & 0xffff) * 2] == puVar5[1]) &&
           ((&g_HandleTable)[(puVar5[1] & 0xffff) * 2] != 0)) {
          if ((((&g_HandleTable_check)[(*puVar5 & 0xffff) * 2] != *puVar5) ||
              ((int *)(&g_HandleTable)[(*puVar5 & 0xffff) * 2] == (int *)0x0)) ||
             ((&g_HandleTable)[(puVar5[1] & 0xffff) * 2] != param_1)) goto LAB_008a6741;
          (**(code **)(*(int *)(&g_HandleTable)[(*puVar5 & 0xffff) * 2] + 0x54))();
          *(undefined8 *)(param_1 + 0x280) = *(undefined8 *)(DAT_0126deec + 0x30);
          uStack_14 = uStack_14 & 0xffffff00;
          *(undefined4 *)(param_1 + 0x288) = 0;
          Copy_Records0x14(puVar4,*(undefined4 *)(in_ECX + 0x50),puVar5,param_1,param_1,uStack_14);
          *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -0x14;
        }
        else {
          puVar1 = *(uint **)(in_ECX + 0x50);
          if (puVar4 != puVar1) {
            puVar2 = local_18;
            puVar3 = puVar4;
            do {
              puVar2[-2] = *puVar3;
              puVar2[-1] = puVar2[4];
              *puVar2 = puVar2[5];
              puVar2[1] = puVar2[6];
              puVar2[2] = puVar2[7];
              puVar3 = puVar3 + 5;
              puVar2 = puVar2 + 5;
            } while (puVar3 != puVar1);
          }
          *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -0x14;
        }
      }
      else {
LAB_008a6741:
        puVar5 = puVar5 + 5;
        puVar4 = puVar4 + 5;
        local_18 = local_18 + 5;
      }
    } while (puVar5 != *(uint **)(in_ECX + 0x50));
  }
  return;
}



// 008a6760  Vec4_Reserve2

/* AI name (med): capacity reserve for dword array */

void Vec4_Reserve2(uint param_1)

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
  puStack_c = &LAB_00e62d70;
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



// 008a682a  Catch_All@008a682a

void Catch_All_008a682a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008a6850  Obj_FreeMember4ResetCounts

/* AI name (med): frees member at offset 4 then zeroes three fields */

void Obj_FreeMember4ResetCounts(void)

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



// 008a6880  Vec4_ResizeFill

/* AI name (med): resizes four-byte vector and fills new slots */

void Vec4_ResizeFill(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    Vector_AssignRangeMemmove(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 008a68f0  Vec4_PtrToIndexReserveB

/* AI guess (low): Vec4_PtrToIndexReserveB - converts pointer to index, reserves element
   AI name (med): converts pointer to index, reserves element */

void Vec4_PtrToIndexReserveB(int *param_1,int param_2,undefined4 param_3)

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



// 008a6940  Vector24_InsertRangeGrow

/* AI name (med): inserts 0x18-byte range with growth */

void Vector24_InsertRangeGrow(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_3c;
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e62d90;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 10);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_2c[0] = *param_3;
  local_24 = param_3[2];
  local_20 = param_3[3];
  iVar3 = *(int *)(in_ECX + 4);
  local_1c = param_3[4];
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x18;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
    }
    puVar1 = &uStack_3c;
    if (0xaaaaaaaU - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0xaaaaaaa - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = Vec_CountRecords24();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar4 = Array_CopyRange24(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Vec_EmplaceIndex18(uVar4,param_2,local_2c);
      Array_CopyRange24(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
      }
      if (iVar3 != 0) {
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0x18;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 0x18;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0x18) < param_2) {
      Wrap_CopyRange24(param_1,iVar3,param_2 * 0x18 + param_1);
      local_8 = 2;
      Vec_EmplaceIndex18(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x18,
                         local_2c);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x18;
      Struct24_FillRange(param_1,*(int *)(in_ECX + 8) + param_2 * -0x18,local_2c);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0x18;
    uVar4 = Wrap_CopyRange24(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Wrap_Array18MoveBackward(param_1,iVar2,iVar3);
    Struct24_FillRange(param_1,param_2 * 0x18 + param_1,local_2c);
  }
  ExceptionList = local_10;
  return;
}



// 008a6b08  Catch_All@008a6b08

void Catch_All_008a6b08(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008a6b17  Catch_All@008a6b17

void Catch_All_008a6b17(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008a6c10  Vec_InsertRange16

/* AI name (med): Grows 16-byte record vector and inserts range */

void Vec_InsertRange16(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e62db0;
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
      uVar3 = Copy_QwordPairRange(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Wrap_Copy16ByteN(uVar3,param_2,&local_24);
      Copy_QwordPairRange(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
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
      Wrap_Forward008a47e0(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Wrap_Copy16ByteN(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),
                       &local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      Array_CopyPairs8(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Wrap_Forward008a47e0(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Copy_BackwardRecords16(param_1,iVar5,iVar2);
    Array_CopyPairs8(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 008a6d93  Catch_All@008a6d93

void Catch_All_008a6d93(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008a6da2  Catch_All@008a6da2

void Catch_All_008a6da2(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008a6ef0  Vec4_PushBack

/* AI name (med): push_back for 4-byte elements */

void Vec4_PushBack(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 008a6f40  Vector_IndexOfStride24

/* AI name (med): returns element pointer by index, stride 0x18 */

void Vector_IndexOfStride24(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x18 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x18;
  }
  Vector24_InsertRangeGrow(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x18;
  return;
}



// 008a6fb0  Vec_ResizeEntries16

/* AI name (med): resizes array of 16-byte entries */

void Vec_ResizeEntries16(uint param_1,undefined1 param_2)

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
    Vec_InsertRange16(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    Vec_CopyRangeAppend(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// 008a7020  Thunk_ReleaseRangeRefs

/* AI guess (low): Thunk_ReleaseRange - Single forwarding call to FUN_008a6560
   AI name (med): single forward to range release helper */

void Thunk_ReleaseRangeRefs(undefined4 param_1,undefined4 param_2)

{
  Array_ReleaseRangeRefs(param_1,param_2);
  return;
}



// 008a7090  Vec_CopyStructRangeEnd

/* AI guess (low): Wrap_8a65b0 - Forwards to FUN_008a65b0
   AI name (med): copies 0x34-byte struct range, returns end pointer */

int Vec_CopyStructRangeEnd(int param_1,int param_2,undefined4 param_3)

{
  Struct_CopyRangeWithRef(param_1,param_2,param_3);
  return param_2 * 0x34 + param_1;
}



// 008a7100  Vector24_PushBack

/* AI name (med): appends 0x18-byte element, grows if needed */

void Vector24_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x18) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x18))) {
    Vector_IndexOfStride24(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_FillCopy16(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x18;
  return;
}



// 008a71c0  Obj_DestroyRangeThenFree

/* AI name (med): destroys range via helper then frees member */

void Obj_DestroyRangeThenFree(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Array_ReleaseRangeRefs(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 008a7210  Vector52_PopBack

/* AI name (med): destroys last 0x34 element, shrinks end */

void Vector52_PopBack(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = param_2;
  while (iVar2 = iVar2 + 0x34, iVar2 != iVar1) {
    Record_AssignWithRefcountedStr(iVar2);
  }
  Array_ReleaseRangeRefs(*(int *)(in_ECX + 8) + -0x34,*(int *)(in_ECX + 8));
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x34;
  *param_1 = param_2;
  return;
}



// 008a7270  Vector_AssignRange34

/* AI guess (low): Vector_AssignRange34 - Assigns 0x34-byte elements, adjusts end pointer
   AI name (med): assigns 0x34-byte elements, adjusts end pointer */

void Vector_AssignRange34(int *param_1,int param_2,int param_3)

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



// 008a72e0  Thunk_MoveRangeElements

/* AI guess (low): Thunk_008a6180 - tail-calls FUN_008a6180 only
   AI name (med): tail-calls range element move helper */

void Thunk_MoveRangeElements(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Class_MoveRangeElements(param_1,param_2,param_3);
  return;
}



// 008a7310  sr::Dialogue::ctor_dtor

Dialogue * __thiscall sr::Dialogue::ctor_dtor(Dialogue *this,undefined4 param_2)

{
  int iVar1;
  Dialogue *pDVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e62e12;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  DAT_01959de8 = this;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  pDVar2 = this + 0xa8;
  for (iVar1 = 0x6c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pDVar2 = 0;
    pDVar2 = pDVar2 + 4;
  }
  *(undefined4 *)(this + 0x10) = DAT_01277b08;
  *(undefined4 *)(this + 0x14) = DAT_01277b0c;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x6c));
  ExceptionList = local_c;
  return this;
}



// 008a73f0  sr::Dialogue::ctor_dtor

void __thiscall sr::Dialogue::ctor_dtor(Dialogue *this)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e62e80;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 6;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x6c));
  DAT_01959de8 = 0;
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 0x1c))(uVar2);
  }
  if (*(int *)(this + 0x18) != -1) {
    piVar1 = (int *)(*(int *)(this + 0x3c) + 0x10 + *(int *)(this + 0x18) * 0x18);
    *piVar1 = *piVar1 + -1;
  }
  puVar3 = *(undefined4 **)(this + 0x3c);
  if (puVar3 != *(undefined4 **)(this + 0x40)) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x1c))();
      puVar3 = puVar3 + 6;
    } while (puVar3 != *(undefined4 **)(this + 0x40));
  }
  if (*(int *)(this + 0x98) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x98),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  if (*(int *)(this + 0x88) != 0) {
    Array_ReleaseRangeRefs(*(int *)(this + 0x88),*(undefined4 *)(this + 0x8c),this + 0x84,this);
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x88),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  if (*(int *)(this + 0x5c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x5c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  if (*(int *)(this + 0x4c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x4c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  if (*(int *)(this + 0x3c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x3c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x1c));
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 008a7570  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_667c [3];
  int local_6670;
  int local_666c;
  undefined4 local_6668;
  Resource local_6660 [56];
  undefined **local_6628;
  void *local_6624;
  undefined4 local_6620;
  undefined4 local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62ec1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_667c;
  uVar1 = DAT_01106d90 ^ (uint)(local_667c + -4);
  ExceptionList = &local_c;
  local_667c[0] = 0;
  if ((*param_2 != DAT_01277b08) || (param_2[1] != DAT_01277b0c)) {
    for (iVar3 = *(int *)(this + 0x3c); iVar3 != *(int *)(this + 0x40); iVar3 = iVar3 + 0x18) {
      if ((*(int *)(iVar3 + 8) == *param_2) && (*(int *)(iVar3 + 0xc) == param_2[1])) {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
        goto LAB_008a7719;
      }
      local_667c[0] = local_667c[0] + 1;
    }
    if (*(int *)(this + 0x3c) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(this + 0x40) - *(int *)(this + 0x3c)) / 0x18;
    }
    local_6670 = *param_2;
    local_666c = param_2[1];
    local_667c[1] = 0;
    local_6668 = 0;
    Vector24_PushBack(local_667c + 1);
    local_6628 = vftable;
    local_6624 = (void *)0x0;
    local_6620 = 0;
    local_4 = 0;
    local_661c = 0;
    Class_ResetFlags(uVar1);
    local_4 = 1;
    IO::Resource::ctor_dtor(local_6660,param_2,1,1);
    local_4._0_1_ = 2;
    uVar2 = Serial_CreateObjectFromClass(local_6660,&local_6628,4,DAT_01959e00);
    *(undefined4 *)(iVar3 * 0x18 + *(int *)(this + 0x3c)) = uVar2;
    *(undefined4 *)(iVar3 * 0x18 + 0x10 + *(int *)(this + 0x3c)) = 1;
    local_4 = CONCAT31(local_4._1_3_,1);
    IO::Stream::ctor_dtor((Stream *)local_6660);
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      iVar3 = (int)local_6624 + -4;
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease(iVar3,DAT_011e86d8);
    }
  }
LAB_008a7719:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_667c);
  return;
}



// 008a7770  Vector52_InsertRange

/* AI name (med): reserves and inserts 0x34-byte elements */

void Vector52_InsertRange(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_60;
  undefined1 local_50 [48];
  int local_20;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e62ef8;
  local_10 = ExceptionList;
  uStack_60 = DAT_01106d90 ^ (uint)(local_50 + 0x4c);
  local_14 = (undefined1 *)&uStack_60;
  ExceptionList = &local_10;
  Struct_CopyWithRef(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  uVar6 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x34;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x34;
    }
    if (0x4ec4ec4U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x34;
    }
    if (uVar6 < iVar1 + param_2) {
      if (0x4ec4ec4 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x34;
      }
      if (uVar6 < iVar2 + param_2) {
        iVar2 = Vec0x34_Count();
        uVar6 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = Class_MoveRangeElements(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Vec_CopyStructRangeEnd(uVar3,param_2,local_50);
      local_1c = local_1c & 0xffffff00;
      Class_MoveRangeElements(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0x34;
      }
      if (iVar2 != 0) {
        Array_ReleaseRangeRefs(iVar2,*(undefined4 *)(in_ECX + 8));
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x34 + iVar1;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x34 + iVar1;
      *(int *)(in_ECX + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8);
      if ((uint)((iVar2 - param_1) / 0x34) < param_2) {
        Thunk_MoveRangeElements(param_1,iVar2,param_2 * 0x34 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Vec_CopyStructRangeEnd
                  (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x34,local_50);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x34;
        Record_AssignRangeRefcounted(param_1,*(int *)(in_ECX + 8) + param_2 * -0x34,local_50);
      }
      else {
        iVar1 = iVar2 + param_2 * -0x34;
        uVar3 = Thunk_MoveRangeElements(iVar1,iVar2,iVar2);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Array_DestroyRangeBackward0x34(param_1,iVar1,iVar2);
        Record_AssignRangeRefcounted(param_1,param_2 * 0x34 + param_1,local_50);
      }
    }
  }
  if (local_20 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_20 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease((LONG *)(local_20 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = local_10;
  return;
}



// 008a7938  Catch_All@008a7938

void Catch_All_008a7938(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  Thunk_ReleaseRangeRefs(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008a79da  Catch_All@008a79da

void Catch_All_008a79da(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x34;
  Thunk_ReleaseRangeRefs
            (iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008a7a70  Factory_CreateDialogue600

/* AI name (med): allocates 600 bytes then constructs sr::Dialogue */

undefined4 Factory_CreateDialogue600(undefined4 param_1)

{
  Dialogue *pDVar1;
  undefined4 uVar2;
  
  pDVar1 = (Dialogue *)std::bad_alloc::ctor_dtor(600,param_1);
  if (pDVar1 == (Dialogue *)0x0) {
    return 0;
  }
  uVar2 = sr::Dialogue::ctor_dtor(pDVar1,DAT_01959dec);
  return uVar2;
}



// 008a7aa0  sr::Dialogue::vf00

Dialogue * __thiscall sr::Dialogue::vf00(Dialogue *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008a7ad0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_6668;
  int local_6664;
  Resource local_6660 [56];
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e62f36;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6668;
  uVar1 = DAT_01106d90 ^ (uint)(local_6660 + -0x10);
  ExceptionList = &local_c;
  iVar2 = *param_2;
  if (((iVar2 != DAT_01277b08) || (param_2[1] != DAT_01277b0c)) && (*(int *)(this + 0xc) == 0)) {
    *(int *)(this + 0x14) = param_2[1];
    *(int *)(this + 0x10) = iVar2;
    ctor_dtor((ParamErrorBase *)&local_6628,uVar1);
    local_4 = 0;
    IO::Resource::ctor_dtor(local_6660);
    local_4 = CONCAT31(local_4._1_3_,1);
    iVar2 = Serial_CreateObjectFromClass(local_6660,&local_6628,4,DAT_01959dfc);
    *(int *)(this + 0xc) = iVar2;
    if (*(int *)(iVar2 + 0x10) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) >> 2;
    }
    *(int *)(this + 0x68) = iVar2 * 6;
    Vec_ResizeEntries16(iVar2 * 6,0,0);
    Vec4_Reserve2();
    if ((*(int *)(DAT_0127905c + 0x370) != DAT_01277b08) ||
       (*(int *)(DAT_0127905c + 0x374) != DAT_01277b0c)) {
      local_6668 = *(int *)(DAT_0127905c + 0x370);
      local_6664 = *(int *)(DAT_0127905c + 0x374);
      uVar3 = ctor_dtor(this);
      *(undefined4 *)(this + 0x18) = uVar3;
    }
    local_4 = local_4 & 0xffffff00;
    IO::Stream::ctor_dtor((Stream *)local_6660);
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6668);
  return;
}



// 008a7c80  FUN_008a7c80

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
/* AI guess (low): Ctx_ProcessPendingRequests - Very large routine with vtable calls and locals
   AI guess (low): Ctx_ProcessPendingRequests - very large routine with vtable calls, dead blocks
   removed
   AI guess (low): Unk_ProcessPendingLarge - very large routine with vtable calls, structure only */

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
  iStack_2b4 = (**(code **)(*DAT_0127905c + 0x100))(DAT_01106d90 ^ (uint)(aiStack_2a8 + -0xc));
  piVar6 = (int *)0x0;
  if (param_3 != 0) {
    piVar6 = (int *)HandleTable_ResolvePtr();
  }
  iStack_4 = 0;
  Vec_ReserveRecord2C(0x14);
  uVar1 = Obj_InitFromString();
  iStack_4._0_1_ = 1;
  Vec_EmplaceBack0x2c(uVar1);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  StrRef_ReleasePair();
  if (piVar6 == (int *)0x0) {
    WString_Assign(&DAT_00f0d35c);
    iStack_4._0_1_ = 4;
    Buf_SetSharedStorage(&iStack_25c);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if ((iStack_25c != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_25c + -4)), LVar3 == 0))
    {
      goto LAB_008a7eff;
    }
  }
  else {
    iVar2 = *piVar6;
    uVar1 = Handle_ResolveObject();
    iVar2 = (**(code **)(iVar2 + 0x124))(uVar1);
    iVar2 = Handle_FindMatchingEntry(iVar2 + 0x24,0,0);
    if (iVar2 == 0) {
      iVar2 = *piVar6;
      uVar1 = Handle_ResolveObject();
      iVar2 = (**(code **)(iVar2 + 0x124))(uVar1);
      iVar2 = Handle_FindMatchingEntry(iVar2 + 0x24,0x3f800000,0);
      if (iVar2 == 0) {
        WString_Assign(&DAT_00f0d35c);
        iStack_4._0_1_ = 3;
        Buf_SetSharedStorage(&iStack_264);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        if ((iStack_264 != 0) &&
           (LVar3 = InterlockedDecrement((LONG *)(iStack_264 + -4)), LVar3 == 0)) {
          iStack_25c = iStack_264;
          goto LAB_008a7eff;
        }
        goto LAB_008a7f0f;
      }
    }
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    iStack_4._0_1_ = 2;
    Buf_SetSharedStorage(aiStack_288);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if ((aiStack_288[0] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(aiStack_288[0] + -4)), LVar3 == 0)) {
      iStack_25c = aiStack_288[0];
LAB_008a7eff:
      Mem_FreeOrRelease(iStack_25c + -4,DAT_011e86d8);
    }
  }
LAB_008a7f0f:
  uVar1 = Obj_InitFromString();
  iStack_4._0_1_ = 5;
  Vec_EmplaceBack0x2c(uVar1);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  StrRef_ReleasePair();
  if (param_3 == 0) {
    WString_Assign(&DAT_00f0d35c);
    iStack_4._0_1_ = 7;
    Buf_SetSharedStorage(aiStack_2a0);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if ((aiStack_2a0[0] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(aiStack_2a0[0] + -4)), LVar3 == 0)) {
      iVar2 = aiStack_2a0[0];
      goto LAB_008a802d;
    }
  }
  else {
    WString_Assign(*(undefined4 *)(param_3 + 0x224));
    iStack_4._0_1_ = 6;
    Buf_SetSharedStorage(aiStack_280);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if ((aiStack_280[0] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(aiStack_280[0] + -4)), LVar3 == 0)) {
      iVar2 = aiStack_280[0];
LAB_008a802d:
      Mem_FreeOrRelease(iVar2 + -4,DAT_011e86d8);
    }
  }
  uVar1 = Obj_InitFromString();
  iStack_4._0_1_ = 8;
  Vec_EmplaceBack0x2c(uVar1);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  StrRef_ReleasePair();
  switch(param_4) {
  case 0:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puVar7 = auStack_240;
    iStack_4._0_1_ = 9;
    Vec_CountStride44(puVar7);
    Buf_SetSharedStorage(puVar7);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    break;
  case 1:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puVar7 = auStack_228;
    iStack_4._0_1_ = 10;
    Vec_CountStride44(puVar7);
    Buf_SetSharedStorage(puVar7);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    break;
  case 2:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puVar7 = auStack_250;
    iStack_4._0_1_ = 0xb;
    Vec_CountStride44(puVar7);
    Buf_SetSharedStorage(puVar7);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    break;
  case 3:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puVar7 = auStack_224;
    iStack_4._0_1_ = 0xc;
    Vec_CountStride44(puVar7);
    Buf_SetSharedStorage(puVar7);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    break;
  case 4:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puVar7 = auStack_248;
    iStack_4._0_1_ = 0xd;
    Vec_CountStride44(puVar7);
    Buf_SetSharedStorage(puVar7);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    break;
  case 5:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puVar7 = auStack_21c;
    iStack_4._0_1_ = 0xe;
    Vec_CountStride44(puVar7);
    Buf_SetSharedStorage(puVar7);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    break;
  case 6:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puVar7 = auStack_258;
    iStack_4._0_1_ = 0xf;
    Vec_CountStride44(puVar7);
    Buf_SetSharedStorage(puVar7);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    break;
  case 7:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puVar7 = auStack_214;
    iStack_4._0_1_ = 0x10;
    Vec_CountStride44(puVar7);
    Buf_SetSharedStorage(puVar7);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    break;
  case 8:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    piVar6 = aiStack_238;
    iStack_4._0_1_ = 0x11;
    Vec_CountStride44(piVar6);
    Buf_SetSharedStorage(piVar6);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    break;
  case 9:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puVar7 = auStack_20c;
    iStack_4._0_1_ = 0x12;
    Vec_CountStride44(puVar7);
    Buf_SetSharedStorage(puVar7);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    break;
  case 10:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puVar7 = auStack_230;
    iStack_4._0_1_ = 0x13;
    Vec_CountStride44(puVar7);
    Buf_SetSharedStorage(puVar7);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    StrBuf_Release();
    break;
  default:
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    iStack_4._0_1_ = 0x14;
    Buf_SetSharedStorage(&local_2b8);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if ((local_2b8 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_2b8 + -4)), LVar3 == 0)) {
      Mem_FreeOrRelease(local_2b8 + -4,DAT_011e86d8);
    }
  }
  uVar1 = Obj_InitFromString();
  iStack_4._0_1_ = 0x15;
  Vec_EmplaceBack0x2c(uVar1);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  StrRef_ReleasePair();
  switch(param_5) {
  case 1:
    if (param_4 == 1) {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      puVar7 = auStack_204;
      iStack_4._0_1_ = 0x16;
      Vec_CountStride44(puVar7);
      Buf_SetSharedStorage(puVar7);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    else {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      ppiVar8 = &piStack_1fc;
      iStack_4._0_1_ = 0x17;
      Vec_CountStride44(ppiVar8);
      Buf_SetSharedStorage(ppiVar8);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    break;
  case 2:
    if (param_4 == 1) {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      puVar7 = auStack_210;
      iStack_4._0_1_ = 0x18;
      Vec_CountStride44(puVar7);
      Buf_SetSharedStorage(puVar7);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    else {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      puVar7 = auStack_220;
      iStack_4._0_1_ = 0x19;
      Vec_CountStride44(puVar7);
      Buf_SetSharedStorage(puVar7);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    break;
  case 3:
    if (param_4 == 1) {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      puVar7 = auStack_200;
      iStack_4._0_1_ = 0x1a;
      Vec_CountStride44(puVar7);
      Buf_SetSharedStorage(puVar7);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    else {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      puVar7 = auStack_218;
      iStack_4._0_1_ = 0x1b;
      Vec_CountStride44(puVar7);
      Buf_SetSharedStorage(puVar7);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    break;
  case 4:
    if (param_4 == 1) {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      puVar7 = auStack_208;
      iStack_4._0_1_ = 0x1c;
      Vec_CountStride44(puVar7);
      Buf_SetSharedStorage(puVar7);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    else {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      puVar7 = auStack_22c;
      iStack_4._0_1_ = 0x1d;
      Vec_CountStride44(puVar7);
      Buf_SetSharedStorage(puVar7);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    break;
  case 5:
    if (param_4 == 1) {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      puVar7 = auStack_254;
      iStack_4._0_1_ = 0x1e;
      Vec_CountStride44(puVar7);
      Buf_SetSharedStorage(puVar7);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    else {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      puVar7 = auStack_24c;
      iStack_4._0_1_ = 0x1f;
      Vec_CountStride44(puVar7);
      Buf_SetSharedStorage(puVar7);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    break;
  case 6:
    if (param_4 == 1) {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      puVar7 = auStack_244;
      iStack_4._0_1_ = 0x20;
      Vec_CountStride44(puVar7);
      Buf_SetSharedStorage(puVar7);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    else {
      uVar1 = Obf_DecodeFieldValue();
      WString_Assign(uVar1);
      puVar7 = auStack_23c;
      iStack_4._0_1_ = 0x21;
      Vec_CountStride44(puVar7);
      Buf_SetSharedStorage(puVar7);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      StrBuf_Release();
    }
    break;
  default:
    WString_Assign(&DAT_00f0d35c);
    iStack_4._0_1_ = 0x22;
    Buf_SetSharedStorage(&iStack_260);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if ((iStack_260 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_260 + -4)), LVar3 == 0))
    {
      Mem_FreeOrRelease(iStack_260 + -4,DAT_011e86d8);
    }
  }
  uVar1 = Obj_InitFromString();
  iStack_4._0_1_ = 0x23;
  Vec_EmplaceBack0x2c(uVar1);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  StrRef_ReleasePair();
  if (param_6 == (int *)0x0) {
    WString_Assign(&DAT_00f0d35c);
    iStack_4._0_1_ = 0x26;
    Buf_SetSharedStorage(aiStack_290);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if ((aiStack_290[0] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(aiStack_290[0] + -4)), LVar3 == 0)) {
      iVar2 = aiStack_290[0];
      goto LAB_008a8c02;
    }
  }
  else {
    iVar2 = *param_6;
    uVar1 = Handle_ResolveObject();
    iVar2 = (**(code **)(iVar2 + 0x124))(uVar1);
    iVar2 = Handle_FindMatchingEntry(iVar2 + 0x24,0,0);
    if (iVar2 == 0) {
      iVar2 = *param_6;
      uVar1 = Handle_ResolveObject();
      iVar2 = (**(code **)(iVar2 + 0x124))(uVar1);
      iVar2 = Handle_FindMatchingEntry(iVar2 + 0x24,0x3f800000,0);
      if (iVar2 == 0) {
        WString_Assign(&DAT_00f0d35c);
        iStack_4._0_1_ = 0x25;
        Buf_SetSharedStorage(&iStack_278);
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        if ((iStack_278 != 0) &&
           (LVar3 = InterlockedDecrement((LONG *)(iStack_278 + -4)), LVar3 == 0)) {
          iVar2 = iStack_278;
          goto LAB_008a8c02;
        }
        goto LAB_008a8c12;
      }
    }
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    iStack_4._0_1_ = 0x24;
    Buf_SetSharedStorage(aiStack_298);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if ((aiStack_298[0] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(aiStack_298[0] + -4)), LVar3 == 0)) {
      iVar2 = aiStack_298[0];
LAB_008a8c02:
      Mem_FreeOrRelease(iVar2 + -4,DAT_011e86d8);
    }
  }
LAB_008a8c12:
  uVar1 = Obj_InitFromString();
  iStack_4._0_1_ = 0x27;
  Vec_EmplaceBack0x2c(uVar1);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  StrRef_ReleasePair();
  if (param_7 == 0) {
    WString_Assign(&DAT_00f0d35c);
    iStack_4._0_1_ = 0x29;
    Buf_SetSharedStorage(&iStack_2ac);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if ((iStack_2ac != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_2ac + -4)), LVar3 == 0))
    {
      iStack_268 = iStack_2ac;
      goto LAB_008a8d30;
    }
  }
  else {
    WString_Assign(*(undefined4 *)(param_7 + 0x224));
    iStack_4._0_1_ = 0x28;
    Buf_SetSharedStorage(&iStack_268);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if ((iStack_268 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_268 + -4)), LVar3 == 0))
    {
LAB_008a8d30:
      Mem_FreeOrRelease(iStack_268 + -4,DAT_011e86d8);
    }
  }
  uVar1 = Obj_InitFromString();
  iStack_4._0_1_ = 0x2a;
  Vec_EmplaceBack0x2c(uVar1);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  StrRef_ReleasePair();
  puVar4 = (uint *)(**(code **)(*local_2b0 + 0x25c))(0);
  piVar6 = (int *)(&g_HandleTable)[(*puVar4 & 0xffff) * 2];
  uStack_1f8 = (&g_HandleTable_check)[(*puVar4 & 0xffff) * 2];
  piStack_1fc = piVar6;
  if ((uStack_1f8 == *puVar4) && (piVar6 != (int *)0x0)) {
    iVar2 = *piVar6;
    uVar1 = Handle_ResolveObject();
    iVar2 = (**(code **)(iVar2 + 0x124))(uVar1);
    iVar2 = Handle_FindMatchingEntry(iVar2 + 0x24,0,0);
    if (iVar2 == 0) {
      iVar2 = *piVar6;
      uVar1 = Handle_ResolveObject();
      iVar2 = (**(code **)(iVar2 + 0x124))(uVar1);
      iVar2 = Handle_FindMatchingEntry(iVar2 + 0x24,0x3f800000,0);
      if (iVar2 == 0) {
        WString_Assign(&DAT_00f0d35c);
        puStack_8._0_1_ = 0x2c;
        Buf_SetSharedStorage(&iStack_2ac);
        puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
        if ((iStack_2ac != 0) &&
           (LVar3 = InterlockedDecrement((LONG *)(iStack_2ac + -4)), LVar3 == 0)) {
          iStack_274 = iStack_2ac;
          goto LAB_008a8f8e;
        }
        goto LAB_008a8f9e;
      }
    }
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puStack_8._0_1_ = 0x2b;
    Buf_SetSharedStorage(&iStack_274);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    if ((iStack_274 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_274 + -4)), LVar3 == 0))
    goto LAB_008a8f8e;
  }
  else {
    WString_Assign(&DAT_00f0d35c);
    puStack_8._0_1_ = 0x2d;
    Buf_SetSharedStorage(aiStack_2a8);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    if ((aiStack_2a8[0] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(aiStack_2a8[0] + -4)), LVar3 == 0)) {
      iStack_274 = aiStack_2a8[0];
LAB_008a8f8e:
      Mem_FreeOrRelease(iStack_274 + -4,DAT_011e86d8);
    }
  }
LAB_008a8f9e:
  uVar1 = Obj_InitFromString();
  puStack_8._0_1_ = 0x2e;
  Vec_EmplaceBack0x2c(uVar1);
  puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
  StrRef_ReleasePair();
  if (param_7 == 0) {
    WString_Assign(&DAT_00f0d35c);
    puStack_8._0_1_ = 0x30;
    Buf_SetSharedStorage(aiStack_298);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    if ((aiStack_298[0] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(aiStack_298[0] + -4)), LVar3 == 0)) {
      aiStack_2a0[0] = aiStack_298[0];
      goto LAB_008a90be;
    }
  }
  else {
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puStack_8._0_1_ = 0x2f;
    Buf_SetSharedStorage(aiStack_2a0);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    if ((aiStack_2a0[0] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(aiStack_2a0[0] + -4)), LVar3 == 0)) {
LAB_008a90be:
      Mem_FreeOrRelease(aiStack_2a0[0] + -4,DAT_011e86d8);
    }
  }
  uVar1 = Obj_InitFromString();
  puStack_8._0_1_ = 0x31;
  Vec_EmplaceBack0x2c(uVar1);
  puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
  StrRef_ReleasePair();
  if (param_8 == (int *)0x0) {
    WString_Assign(&DAT_00f0d35c);
    puStack_8._0_1_ = 0x34;
    Buf_SetSharedStorage(aiStack_280);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    if ((aiStack_280[0] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(aiStack_280[0] + -4)), LVar3 == 0)) {
      aiStack_290[0] = aiStack_280[0];
      goto LAB_008a92c5;
    }
  }
  else {
    iVar2 = *param_8;
    uVar1 = Handle_ResolveObject();
    iVar2 = (**(code **)(iVar2 + 0x124))(uVar1);
    iVar2 = Handle_FindMatchingEntry(iVar2 + 0x24,0,0);
    if (iVar2 == 0) {
      iVar2 = *param_8;
      uVar1 = Handle_ResolveObject();
      iVar2 = (**(code **)(iVar2 + 0x124))(uVar1);
      iVar2 = Handle_FindMatchingEntry(iVar2 + 0x24,0x3f800000,0);
      if (iVar2 == 0) {
        WString_Assign(&DAT_00f0d35c);
        puStack_8._0_1_ = 0x33;
        Buf_SetSharedStorage(aiStack_288);
        puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
        if ((aiStack_288[0] != 0) &&
           (LVar3 = InterlockedDecrement((LONG *)(aiStack_288[0] + -4)), LVar3 == 0)) {
          aiStack_290[0] = aiStack_288[0];
          goto LAB_008a92c5;
        }
        goto LAB_008a92d5;
      }
    }
    uVar1 = Obf_DecodeFieldValue();
    WString_Assign(uVar1);
    puStack_8._0_1_ = 0x32;
    Buf_SetSharedStorage(aiStack_290);
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    if ((aiStack_290[0] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(aiStack_290[0] + -4)), LVar3 == 0)) {
LAB_008a92c5:
      Mem_FreeOrRelease(aiStack_290[0] + -4,DAT_011e86d8);
    }
  }
LAB_008a92d5:
  uVar1 = Obj_InitFromString();
  puStack_8._0_1_ = 0x35;
  Vec_EmplaceBack0x2c(uVar1);
  puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
  StrRef_ReleasePair();
  if (param_9 == 0) {
    WString_Assign(&DAT_00f0d35c);
    puStack_8._0_1_ = 0x37;
    Buf_SetSharedStorage(aiStack_270);
    pcVar5 = InterlockedDecrement_exref;
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    if (aiStack_270[0] == 0) goto LAB_008a9410;
    LVar3 = InterlockedDecrement((LONG *)(aiStack_270[0] + -4));
    if (LVar3 != 0) goto LAB_008a9416;
    iStack_278 = aiStack_270[0];
  }
  else {
    WString_Assign(*(undefined4 *)(param_9 + 0x224));
    puStack_8._0_1_ = 0x36;
    Buf_SetSharedStorage(&iStack_278);
    pcVar5 = InterlockedDecrement_exref;
    puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
    if (iStack_278 == 0) {
LAB_008a9410:
      pcVar5 = InterlockedDecrement_exref;
      goto LAB_008a9416;
    }
    LVar3 = InterlockedDecrement((LONG *)(iStack_278 + -4));
    if (LVar3 != 0) goto LAB_008a9416;
  }
  Mem_FreeOrRelease(iStack_278 + -4,DAT_011e86d8);
LAB_008a9416:
  uVar1 = Obj_InitFromString();
  puStack_8._0_1_ = 0x38;
  Vec_EmplaceBack0x2c(uVar1);
  puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
  StrRef_ReleasePair();
  WString_Assign(*param_10);
  puStack_8._0_1_ = 0x39;
  Buf_SetSharedStorage(&iStack_2b4);
  puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
  if ((iStack_2b4 != 0) && (iVar2 = (*pcVar5)(iStack_2b4 + -4), iVar2 == 0)) {
    Mem_FreeOrRelease(iStack_2b4 + -4,DAT_011e86d8);
  }
  piVar6 = (int *)Text_ExpandTimeTokens(aiStack_238,unaff_retaddr,aiStack_2a8 + -9,0);
  if ((*param_1 != 0) && (iVar2 = (*pcVar5)(*param_1 + -4), iVar2 == 0)) {
    Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
  }
  iVar2 = *piVar6;
  *param_1 = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  if ((aiStack_238[0] != 0) && (iVar2 = (*pcVar5)(aiStack_238[0] + -4), iVar2 == 0)) {
    Mem_FreeOrRelease(aiStack_238[0] + -4,DAT_011e86d8);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  Vec_ClearStride2C();
  ExceptionList = pvStack_10;
  return;
}



// 008a95c0  Vec52_InsertPtrReserve

/* AI guess (low): Wrap_Call_008a7770 - Thin wrapper around one helper
   AI name (med): inserts range into 0x34-byte vector, reserves slot */

void Vec52_InsertPtrReserve(int *param_1,int param_2,undefined4 param_3)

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



// 008a9630  Vector_PushBack52

/* AI name (med): appends 0x34-byte element, grows when full */

void Vector_PushBack52(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x34) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x34))) {
    Vec52_InsertPtrReserve(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Struct_CopyRangeWithRef(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x34;
  return;
}



// 008a96c0  Cache_EnsureEntryCapacity

/* AI name (med): Locks cache and grows entry to required size */

void Cache_EnsureEntryCapacity(uint *param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x6c);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = param_1;
  puVar3 = *(uint **)(in_ECX + 0x88);
  if (puVar3 != *(uint **)(in_ECX + 0x8c)) {
    do {
      iVar5 = (&g_HandleTable)[(*puVar3 & 0xffff) * 2];
      if ((&g_HandleTable_check)[(*puVar3 & 0xffff) * 2] != *puVar3) {
        iVar5 = 0;
      }
      iVar4 = (&g_HandleTable)[(*puVar1 & 0xffff) * 2];
      if ((&g_HandleTable_check)[(*puVar1 & 0xffff) * 2] != *puVar1) {
        iVar4 = 0;
      }
      if (((iVar5 == iVar4) && ((&g_HandleTable_check)[(puVar3[4] & 0xffff) * 2] == puVar3[4])) &&
         ((&g_HandleTable)[(puVar3[4] & 0xffff) * 2] != 0)) {
        if (param_2 <= *(int *)((&g_HandleTable)[(puVar3[4] & 0xffff) * 2] + 0x10)) {
          LeaveCriticalSection(lpCriticalSection);
          return;
        }
        puVar2 = (undefined4 *)Vector52_PopBack(&param_1,puVar3);
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = puVar3 + 0xd;
      }
    } while (puVar3 != *(uint **)(in_ECX + 0x8c));
  }
  Vector_PushBack52(puVar1);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 008a9820  Cmd_SplitAndDispatch

/* AI name (med): splits space-separated string, dispatches parts */

void Cmd_SplitAndDispatch(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  short *psVar5;
  short *psVar6;
  undefined1 auStackY_1b4 [128];
  short *local_118;
  int local_114;
  short local_110 [128];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e63231;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_118;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_1b4 + 0x8c);
  ExceptionList = &local_c;
  local_118 = (short *)0x0;
  local_4 = 0;
  Table_GetDwordAt(param_2);
  if (((param_3 == 0) || (param_3 == 1)) || (param_3 == 2)) {
    uVar3 = Obf_DecodeFieldValue(uVar2);
    std::bad_alloc::ctor_dtor(uVar3);
  }
  psVar5 = local_110;
  sVar1 = *local_118;
  psVar6 = local_118;
  while (sVar1 != 0) {
    if (*psVar6 == 0x20) {
      *psVar5 = 0;
      uVar3 = WString_Assign(local_110);
      local_4._0_1_ = 1;
      Vec_PushBack(uVar3);
      local_4 = (uint)local_4._1_3_ << 8;
      if ((local_114 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_114 + -4)), LVar4 == 0))
      {
        Mem_FreeOrRelease(local_114 + -4,DAT_011e86d8);
      }
      psVar5 = local_110;
    }
    else {
      *psVar5 = *psVar6;
      psVar5 = psVar5 + 1;
    }
    psVar6 = psVar6 + 1;
    sVar1 = *psVar6;
  }
  *psVar5 = 0;
  uVar3 = WString_Assign(local_110);
  local_4 = CONCAT31(local_4._1_3_,2);
  Vec_PushBack(uVar3);
  if ((local_114 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_114 + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(local_114 + -4,DAT_011e86d8);
  }
  if ((local_118 != (short *)0x0) &&
     (LVar4 = InterlockedDecrement((LONG *)(local_118 + -2)), LVar4 == 0)) {
    Mem_FreeOrRelease(local_118 + -2,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_118);
  return;
}



// 008a99e0  Order_HandleEventDispatch

/* AI guess (low): Order_HandleEventDispatch - large order event dispatcher with callbacks
   AI name (med): order event dispatcher with callbacks */

void Order_HandleEventDispatch
               (undefined4 param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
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
  OrderFormsrEvent *pOStack_68;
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
  piVar4 = (int *)Obj_CopyCoordinates(local_60,param_2,param_4);
  if ((*piVar4 != DAT_01277b08) || (piVar4[1] != DAT_01277b0c)) {
    cVar2 = Pool_AnyEntryPassesCallback();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*param_3 + 0x4c))(uVar3);
      if (cVar2 == '\0') {
        cVar2 = Tree_IsAncestorOf();
        if (cVar2 != '\0') {
          puVar5 = (undefined4 *)Handle_ResolveAndQuery();
          local_64 = *puVar5;
        }
        pOStack_68 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor();
        uStack_14 = 0;
        if (pOStack_68 == (OrderFormsrEvent *)0x0) {
          pOStack_68 = (OrderFormsrEvent *)0x0;
        }
        else {
          uVar13 = 0x7fc34000000000;
          uVar12 = 0;
          uVar11 = 0;
          uVar10 = 3;
          puVar5 = &local_64;
          uVar6 = Obj_CopyCoordinates(local_60,param_2,param_4);
          pOStack_68 = (OrderFormsrEvent *)
                       sr::OrderFormsrEvent::ctor_dtor
                                 (pOStack_68,uVar6,puVar5,uVar10,uVar11,uVar12,uVar13);
        }
        uStack_14 = 0xffffffff;
        (**(code **)(*(int *)pOStack_68 + 0x20))();
        piStack_78[6] = (int)param_3;
        pcVar1 = *(code **)(*piStack_78 + 8);
        piStack_78[7] = (int)&LAB_008a5e10;
        (*pcVar1)();
      }
    }
  }
  cVar2 = Check_ModeAllowedByFlag(param_2,param_4);
  if (cVar2 != '\0') {
    cVar2 = Pool_AnyEntryPassesCallback();
    if (cVar2 == '\0') {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_14 = 1;
      Cmd_SplitAndDispatch();
      Text_ExpandFormatTokens(&uStack_30,param_3,param_6,param_7,param_8,param_10,param_11);
      if (DAT_01279030 != 0) {
        Vec_CopyAndPlaySound();
      }
      uStack_14 = 0xffffffff;
      Class_ReleaseHandles();
    }
  }
  cVar2 = Check_TruthyHelper(param_2,param_4);
  if (cVar2 != '\0') {
    iVar7 = Table_GetDwordAt();
    piStack_78 = (int *)0x0;
    pOStack_68 = (OrderFormsrEvent *)0x0;
    uStack_14 = 3;
    if (param_4 == 1) {
      uStack_40 = *(undefined4 *)(iVar7 + 0x60);
      uStack_3c = *(undefined4 *)(iVar7 + 100);
      uStack_38 = *(undefined4 *)(iVar7 + 0x68);
      uStack_34 = *(undefined4 *)(iVar7 + 0x6c);
      uStack_30 = *(undefined4 *)(iVar7 + 0x70);
      uStack_2c = *(undefined4 *)(iVar7 + 0x74);
      uStack_28 = *(undefined4 *)(iVar7 + 0x78);
      uStack_24 = *(undefined4 *)(iVar7 + 0x7c);
    }
    else if (param_4 == 2) {
      uStack_40 = *(undefined4 *)(iVar7 + 0x40);
      uStack_3c = *(undefined4 *)(iVar7 + 0x44);
      uStack_38 = *(undefined4 *)(iVar7 + 0x48);
      uStack_34 = *(undefined4 *)(iVar7 + 0x4c);
      uStack_30 = *(undefined4 *)(iVar7 + 0x50);
      uStack_2c = *(undefined4 *)(iVar7 + 0x54);
      uStack_28 = *(undefined4 *)(iVar7 + 0x58);
      uStack_24 = *(undefined4 *)(iVar7 + 0x5c);
    }
    else {
      uStack_40 = *(undefined4 *)(iVar7 + 0x80);
      uStack_3c = *(undefined4 *)(iVar7 + 0x84);
      uStack_38 = *(undefined4 *)(iVar7 + 0x88);
      uStack_34 = *(undefined4 *)(iVar7 + 0x8c);
      uStack_30 = *(undefined4 *)(iVar7 + 0x90);
      uStack_2c = *(undefined4 *)(iVar7 + 0x94);
      uStack_28 = *(undefined4 *)(iVar7 + 0x98);
      uStack_24 = *(undefined4 *)(iVar7 + 0x9c);
    }
    Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor();
    FUN_008a7c80(&piStack_78,&pOStack_68,param_3,param_6,param_7,param_8,param_9,param_10,param_11,
                 param_12,param_13);
    Scene_ForEachNotifyState
              (param_3,0,&pOStack_68,&uStack_40,&uStack_30,(double)*(float *)(iVar7 + 0x38),0,
               0xbff0000000000000);
    if (*(int *)(iVar7 + 0x34) != 0) {
      iVar8 = Str_ParseFormatAndResolve(&piStack_78,param_3,param_8,param_10,param_11);
      if (iVar8 != 0) {
        iStack_74 = 0;
        iStack_6c = 0;
        uStack_14 = CONCAT31(uStack_14._1_3_,5);
        puVar5 = (undefined4 *)Vec3_CopyIfChanged();
        uStack_58 = *puVar5;
        uStack_54 = puVar5[1];
        uStack_50 = puVar5[2];
        Obf_DecodeFieldValue();
        std::bad_alloc::ctor_dtor();
        cVar2 = Str_IsBlankWide();
        if (cVar2 == '\0') {
          FUN_008a7c80(&iStack_74,&iStack_6c,param_3,param_6,param_7,param_8,param_9,param_10,
                       param_11,param_12,param_13);
        }
        Class_QueueSlotEvents
                  (param_3,*(undefined4 *)(iVar7 + 0x34),&iStack_6c,&uStack_58,&uStack_40);
        if (iStack_6c != 0) {
          LVar9 = InterlockedDecrement((LONG *)(iStack_6c + -4));
          if (LVar9 == 0) {
            Mem_FreeOrRelease(iStack_6c + -4,DAT_011e86d8);
          }
        }
        if (iStack_74 != 0) {
          LVar9 = InterlockedDecrement((LONG *)(iStack_74 + -4));
          if (LVar9 == 0) {
            Mem_FreeOrRelease(iStack_74 + -4,DAT_011e86d8);
          }
        }
      }
    }
    if (pOStack_68 != (OrderFormsrEvent *)0x0) {
      LVar9 = InterlockedDecrement((LONG *)(pOStack_68 + -4));
      if (LVar9 == 0) {
        Mem_FreeOrRelease(pOStack_68 + -4,DAT_011e86d8);
      }
    }
    if (piStack_78 != (int *)0x0) {
      LVar9 = InterlockedDecrement(piStack_78 + -1);
      if (LVar9 == 0) {
        Mem_FreeOrRelease(piStack_78 + -1,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 008a9f70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  LONG LVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  int iStack_64;
  OrderFormsrEvent *local_60;
  undefined4 local_5c;
  OrderFormsrEvent *local_58 [4];
  undefined1 local_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e632d3;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_58 + -6);
  ExceptionList = &local_1c;
  local_5c = 3;
  piVar3 = (int *)Obj_CopyCoordinates(local_58,param_2,param_3);
  if ((*piVar3 != DAT_01277b08) || (piVar3[1] != DAT_01277b0c)) {
    local_60 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (local_60 == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)local_58,&PTR_s_bad_allocation_01104ddc,1);
      local_58[0] = (OrderFormsrEvent *)vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_58,(ThrowInfo *)&DAT_01050758);
    }
    uVar11 = 0x7fc34000000000;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 3;
    puVar7 = &local_5c;
    local_14 = 0;
    local_58[0] = local_60;
    uVar4 = Obj_CopyCoordinates(local_48,param_2,param_3);
    piVar3 = (int *)sr::OrderFormsrEvent::ctor_dtor(local_60,uVar4,puVar7,uVar8,uVar9,uVar10,uVar11)
    ;
    local_14 = 0xffffffff;
    (**(code **)(*piVar3 + 8))(uVar2);
  }
  cVar1 = Check_ModeAllowedByFlag(param_2,param_3);
  if (cVar1 != '\0') {
    iStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    local_14 = 1;
    Cmd_SplitAndDispatch();
    Text_ExpandFormatTokens(&uStack_30,0,param_4,param_5,param_6,param_8,param_9);
    Vec_CopyAndPlaySound();
    local_14 = 0xffffffff;
    if (iStack_2c != 0) {
      ReleaseRefArrayRange();
      Mem_FreeOrRelease(iStack_2c,DAT_011e86d8);
    }
  }
  cVar1 = Check_TruthyHelper(param_2,param_3);
  if (cVar1 != '\0') {
    local_58[0] = DAT_01959e38;
    iVar5 = Table_GetDwordAt();
    iStack_64 = 0;
    local_60 = (OrderFormsrEvent *)0x0;
    local_14 = 3;
    if (param_3 == 1) {
      uStack_30 = *(undefined4 *)(iVar5 + 0x60);
      iStack_2c = *(undefined4 *)(iVar5 + 100);
      uStack_28 = *(undefined4 *)(iVar5 + 0x68);
      uStack_24 = *(undefined4 *)(iVar5 + 0x6c);
      uStack_40 = *(undefined4 *)(iVar5 + 0x70);
      uStack_3c = *(undefined4 *)(iVar5 + 0x74);
      uStack_38 = *(undefined4 *)(iVar5 + 0x78);
      uStack_34 = *(undefined4 *)(iVar5 + 0x7c);
    }
    else if (param_3 == 2) {
      uStack_30 = *(undefined4 *)(iVar5 + 0x40);
      iStack_2c = *(undefined4 *)(iVar5 + 0x44);
      uStack_28 = *(undefined4 *)(iVar5 + 0x48);
      uStack_24 = *(undefined4 *)(iVar5 + 0x4c);
      uStack_40 = *(undefined4 *)(iVar5 + 0x50);
      uStack_3c = *(undefined4 *)(iVar5 + 0x54);
      uStack_38 = *(undefined4 *)(iVar5 + 0x58);
      uStack_34 = *(undefined4 *)(iVar5 + 0x5c);
    }
    else {
      uStack_30 = *(undefined4 *)(iVar5 + 0x80);
      iStack_2c = *(undefined4 *)(iVar5 + 0x84);
      uStack_28 = *(undefined4 *)(iVar5 + 0x88);
      uStack_24 = *(undefined4 *)(iVar5 + 0x8c);
      uStack_40 = *(undefined4 *)(iVar5 + 0x90);
      uStack_3c = *(undefined4 *)(iVar5 + 0x94);
      uStack_38 = *(undefined4 *)(iVar5 + 0x98);
      uStack_34 = *(undefined4 *)(iVar5 + 0x9c);
    }
    Obf_DecodeFieldValue();
    ctor_dtor();
    FUN_008a7c80(&iStack_64,&local_60,0,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11);
    Scene_ForEachNotifyState
              (0,0,&local_60,&uStack_30,&uStack_40,(double)*(float *)(iVar5 + 0x38),0,
               0xbff0000000000000);
    if (local_60 != (OrderFormsrEvent *)0x0) {
      LVar6 = InterlockedDecrement((LONG *)(local_60 + -4));
      if (LVar6 == 0) {
        Mem_FreeOrRelease(local_60 + -4,DAT_011e86d8);
      }
    }
    if (iStack_64 != 0) {
      LVar6 = InterlockedDecrement((LONG *)(iStack_64 + -4));
      if (LVar6 == 0) {
        Mem_FreeOrRelease(iStack_64 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 008aa390  Scene_CullExpiredEntries

/* AI name (med): locks list, culls expired entries by timer */

void Scene_CullExpiredEntries(float param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint3 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  LONG LVar7;
  int in_ECX;
  int iVar8;
  float fVar9;
  undefined1 auStackY_ec [128];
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
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar8 = DAT_01959e38;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e63300;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_ec + 0x8c);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  local_4 = 0;
  if ((iVar8 != 0) && (*(int *)(in_ECX + 0xc) != 0)) {
    Vec4_ResizeFill(0,0);
    piVar6 = *(int **)(*(int *)(in_ECX + 0xc) + 0x10);
    if (piVar6 != *(int **)(*(int *)(in_ECX + 0xc) + 0x14)) {
      do {
        iVar8 = *piVar6;
        if (((((float)*(int *)(iVar8 + 0xc) == param_1) && (*(float *)(iVar8 + 0x1c) != 0.0)) &&
            (*(int *)(iVar8 + 0x18) == 4)) && (*(int *)(in_ECX + 0x18) != -1)) {
          uVar4 = Registry_GetFieldAt0x128(param_2);
          cVar1 = Lookup_PairMatchesMapped(*(undefined4 *)(*piVar6 + 0x14),uVar4);
          if (cVar1 != '\0') {
            iVar8 = *piVar6;
            fVar9 = *(float *)(iVar8 + 0x40);
            if ((fVar9 <= 0.0) ||
               (iVar5 = Vec_SizeDwords(),
               (double)fVar9 +
               *(double *)((iVar5 * 5 + *(int *)(iVar8 + 0x50)) * 0x10 + *(int *)(in_ECX + 0x5c)) <=
               *(double *)(DAT_0126deec + 0x30))) {
              Vec4_PushBack(piVar6);
            }
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)(*(int *)(in_ECX + 0xc) + 0x14));
    }
    iVar8 = *(int *)(in_ECX + 0x98);
    if ((iVar8 != 0) && (*(int *)(in_ECX + 0x9c) - iVar8 >> 2 != 0)) {
      if ((iVar8 == 0) || (*(int *)(in_ECX + 0x9c) - iVar8 >> 2 != 1)) {
        piVar6 = *(int **)(in_ECX + 0x98);
        fVar9 = 0.0;
        param_1 = 0.0;
        if (piVar6 != *(int **)(in_ECX + 0x9c)) {
          do {
            iVar8 = *piVar6;
            piVar6 = piVar6 + 1;
            fVar9 = *(float *)(iVar8 + 0x1c) + fVar9;
          } while (piVar6 != *(int **)(in_ECX + 0x9c));
          param_1 = fVar9;
        }
        uVar2 = Rand_NextWord(uVar3);
        piVar6 = *(int **)(in_ECX + 0x98);
        param_1 = (float)uVar2 * DAT_0126e4b8 * param_1;
        while ((piVar6 != *(int **)(in_ECX + 0x9c) &&
               (param_1 = param_1 - *(float *)(*piVar6 + 0x1c), 0.0 < param_1))) {
          piVar6 = piVar6 + 1;
        }
        iVar8 = *piVar6;
      }
      else {
        iVar8 = **(int **)(in_ECX + 0x98);
      }
      if (iVar8 != 0) {
        local_34 = Registry_GetFieldAt0x128(param_2);
        local_3c = *(undefined4 *)(in_ECX + 0x18);
        iVar5 = *param_3;
        local_30 = *(undefined4 *)(iVar8 + 4);
        local_40 = 0;
        local_38 = 5;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_1c = 0;
        local_14 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = iVar5;
        if (iVar5 != 0) {
          InterlockedIncrement((LONG *)(iVar5 + -4));
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        Cache_EnsureEntryCapacity(&local_40,*(undefined4 *)(iVar8 + 0x10));
        if (iVar5 != 0) {
          LVar7 = InterlockedDecrement((LONG *)(iVar5 + -4));
          if (LVar7 == 0) {
            Mem_FreeOrRelease((LONG *)(iVar5 + -4),DAT_011e86d8);
          }
        }
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  ExceptionList = local_c;
  return;
}



// 008aa690  Stream_ProcessPendingLocked

/* AI guess (low): Stream_ProcessPendingLocked - Critical section plus timing; large state update,
   no clear API
   AI name (med): critical section plus timing state update */

void Stream_ProcessPendingLocked
               (int param_1,int param_2,int param_3,int *param_4,int *param_5,uint param_6,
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
  local_c = 0;
  if ((iVar7 == 0) || (*(int *)(in_ECX + 0xc) == 0)) {
    goto LAB_008aafbd;
  }
  local_238 = 0;
  (**(code **)(*DAT_0127905c + 0x25c))(0,uVar6);
  iVar7 = HandleTable_Lookup();
  if (iVar7 != 0) {
    cVar4 = (**(code **)(*piVar18 + 0x260))();
    if (cVar4 == '\0') {
      cVar4 = (**(code **)(*piVar18 + 0x274))();
      local_238 = (-(uint)(cVar4 != '\0') & 0xfffffffe) + 3;
    }
    else {
      local_238 = 2;
    }
  }
  memset(acStack_54,1,0x36);
  dVar3 = local_60;
  piVar18 = local_24c;
  dVar19 = 0.0;
  iVar7 = 0;
  pdVar8 = adStack_208;
  pdVar14 = (double *)(in_ECX + 0xb0);
  do {
    iVar9 = 3;
    do {
      dVar20 = dVar3 - pdVar14[-1];
      if (dVar3 - pdVar14[-1] < 0.0) {
        dVar20 = dVar19;
      }
      pdVar8[-1] = dVar20;
      dVar20 = dVar3 - *pdVar14;
      if (dVar3 - *pdVar14 < 0.0) {
        dVar20 = dVar19;
      }
      *pdVar8 = dVar20;
      dVar20 = dVar3 - pdVar14[1];
      if (dVar3 - pdVar14[1] < 0.0) {
        dVar20 = dVar19;
      }
      pdVar8[1] = dVar20;
      pdVar14 = pdVar14 + 3;
      pdVar8 = pdVar8 + 3;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    pcVar16 = acStack_54 + iVar7 + 1;
    acStack_54[iVar7] = '\x01';
    pdVar15 = (double *)&DAT_00f5aaf0;
    do {
      dVar20 = pdVar15[-9];
      cVar4 = '\0';
      if ((0.0 < dVar20) && (adStack_208[iVar7] <= dVar20 && dVar20 != adStack_208[iVar7])) {
        cVar4 = '\x01';
      }
      dVar20 = *pdVar15;
      if ((0.0 < dVar20) && (adStack_208[iVar7 + 1] <= dVar20 && dVar20 != adStack_208[iVar7 + 1]))
      {
        cVar4 = '\x01';
      }
      dVar20 = pdVar15[9];
      if ((0.0 < dVar20) && (adStack_208[iVar7 + 2] <= dVar20 && dVar20 != adStack_208[iVar7 + 2]))
      {
        cVar4 = '\x01';
      }
      dVar20 = pdVar15[0x12];
      if ((0.0 < dVar20) && (adStack_208[iVar7 + 3] <= dVar20 && dVar20 != adStack_208[iVar7 + 3]))
      {
        cVar4 = '\x01';
      }
      dVar20 = pdVar15[0x1b];
      if ((0.0 < dVar20) && (adStack_208[iVar7 + 4] <= dVar20 && dVar20 != adStack_208[iVar7 + 4]))
      {
        cVar4 = '\x01';
      }
      dVar20 = pdVar15[0x24];
      if ((0.0 < dVar20) && (adStack_208[iVar7 + 5] <= dVar20 && dVar20 != adStack_208[iVar7 + 5]))
      {
        cVar4 = '\x01';
      }
      dVar20 = pdVar15[0x2d];
      if ((0.0 < dVar20) && (adStack_208[iVar7 + 6] <= dVar20 && dVar20 != adStack_208[iVar7 + 6]))
      {
        cVar4 = '\x01';
      }
      dVar20 = pdVar15[0x36];
      if ((0.0 < dVar20) && (adStack_208[iVar7 + 7] <= dVar20 && dVar20 != adStack_208[iVar7 + 7]))
      {
        cVar4 = '\x01';
      }
      *pcVar16 = cVar4;
      pdVar15 = pdVar15 + 1;
      pcVar16 = pcVar16 + 1;
    } while ((int)pdVar15 < 0xf5ab30);
    auStack_4c[iVar7] = 0;
    iVar7 = iVar7 + 9;
  } while (iVar7 < 0x36);
  piStack_250 = local_24c;
  uVar2 = (ulonglong)local_60 >> 8;
  local_60 = (double)CONCAT71((uint7)uVar2 & 0xffffff00000000,1);
  iStack_234 = 0;
  iStack_248 = 0;
  iStack_23c = 0;
  if ((local_244 != 0) || (local_24c != (int *)0x0)) {
    if (local_24c == (int *)0x0) {
      iStack_234 = (*(int *)(local_244 + 0x80) != 0) + 3;
    }
    else {
      cVar4 = (**(code **)(*local_24c + 0x80))();
      if (piVar18[0x4a] == 0) {
        iStack_234 = (uint)(cVar4 == '\0') * 2 + 1;
      }
      else {
        iStack_234 = (uint)(cVar4 == '\0') * 2 + 2;
      }
    }
  }
  iVar7 = local_224;
  piVar18 = local_230;
  if ((local_224 != 0) || (local_230 != (int *)0x0)) {
    bVar1 = 1;
    if ((local_230 != (int *)0x0) && (cVar4 = (**(code **)(*local_230 + 0x80))(), cVar4 != '\0')) {
      bVar1 = 0;
    }
    if (iVar7 == 0) {
      if (piVar18[0x4a] == 0) {
        iStack_248 = (uint)bVar1 * 2 + 1;
      }
      else {
        iStack_248 = (uint)bVar1 * 2 + 2;
      }
    }
    else if (*(int *)(iVar7 + 0x80) == 0) {
      iStack_248 = (uint)bVar1 * 2 + 1;
    }
    else {
      iStack_248 = (uint)bVar1 * 2 + 2;
    }
  }
  fVar17 = local_240;
  if (local_240 == -NAN) {
    if ((local_24c == (int *)0x0) || (piVar18 == (int *)0x0)) {
      if ((local_244 == 0) || (iVar7 == 0)) {
        fVar17 = 0.0;
      }
      else {
        if (local_244 != iVar7) {
          piVar18 = (int *)(iVar7 + 0x80);
          goto LAB_008aaa66;
        }
        fVar17 = 1.4013e-45;
      }
    }
    else if (local_24c == piVar18) {
      fVar17 = 1.4013e-45;
    }
    else {
      piVar18 = piVar18 + 0x4a;
LAB_008aaa66:
      iVar7 = Map_LookupTwoByteKey(piVar18);
      if (iVar7 == 0) {
        fVar17 = 5.60519e-45;
      }
      else if (iVar7 == 1) {
        fVar17 = 4.2039e-45;
      }
      else if (iVar7 == 2) {
        fVar17 = 2.8026e-45;
      }
    }
  }
  iVar7 = local_254;
  local_240 = (float)(local_254 + 0x94);
  *(undefined1 *)((int)adStack_208 + (int)fVar17 + 0x1a8) = 1;
  Vec4_ResizeFill(0,0);
  piVar18 = *(int **)(*(int *)(iVar7 + 0xc) + 0x10);
  if (piVar18 != *(int **)(*(int *)(iVar7 + 0xc) + 0x14)) {
    do {
      iVar7 = *piVar18;
      if ((*(int *)(iVar7 + 0xc) != param_1) || (*(float *)(iVar7 + 0x1c) == 0.0))
      goto LAB_008aad1a;
      iVar9 = *(int *)(iVar7 + 0x18);
      piStack_250 = (int *)0x0;
      if (iVar9 == 0) {
        piVar12 = local_24c;
        iVar9 = iStack_234;
LAB_008aabcc:
        piStack_250 = piVar12;
        iStack_23c = iVar9;
        if (piVar12 == (int *)0x0) {
LAB_008aabf8:
          piVar12 = piStack_250;
          if (iStack_23c != 5) goto LAB_008aad1a;
          goto LAB_008aab3a;
        }
        if (*(char *)(iVar7 + 0x25) != '\0') {
          cVar4 = Handle_GetState();
          if ((cVar4 != '\0') && (piVar12 != param_13)) goto LAB_008aad1a;
LAB_008aac1c:
          if (iVar9 == 5) goto LAB_008aab3a;
          iVar7 = piVar12[0x9e];
          goto LAB_008aab41;
        }
        cVar4 = HandleTable_QueryObject();
        if ((cVar4 == '\0') && (piVar12 != param_13)) goto LAB_008aac1c;
      }
      else {
        if (iVar9 == 1) {
          piVar12 = local_230;
          iVar9 = iStack_248;
          goto LAB_008aabcc;
        }
        if (iVar9 != 4) {
          goto LAB_008aabf8;
        }
        piStack_250 = (int *)0x0;
        iStack_23c = 5;
        piVar12 = (int *)0x0;
LAB_008aab3a:
        iVar7 = *(int *)(local_254 + 0x18);
LAB_008aab41:
        if (iVar7 != -1) {
          uVar10 = Getter_LookupMapValueByHandle(local_24c);
          cVar4 = Lookup_PairMatchesMapped(*(undefined4 *)(*piVar18 + 0x14),uVar10);
          if (((cVar4 != '\0') &&
              (iVar7 = *piVar18, acStack_54[iStack_23c * 9 + *(int *)(iVar7 + 0x10)] == '\0')) &&
             (param_9 == *(int *)(iVar7 + 0x44))) {
            uVar6 = *(uint *)(iVar7 + 0x20);
            if ((int)uVar6 < 0) {
              if ((-2 < (int)uVar6) ||
                 ((int)(((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) + -2) < (int)param_6))
              goto LAB_008aac46;
            }
            else if (param_6 == uVar6) {
LAB_008aac46:
              if (((((*(int *)(iVar7 + 0x2c) == 0) || (local_238 == *(int *)(iVar7 + 0x2c))) &&
                   ((*(char *)(iVar7 + 0x24) == '\0' || (param_7 != 0)))) &&
                  ((*(int *)(iVar7 + 0x28) == 0 || (param_7 == *(int *)(iVar7 + 0x28))))) &&
                 ((*(int *)(iVar7 + 0x4c) == 0 || (param_10 == *(int *)(iVar7 + 0x4c))))) {
                cVar4 = Obj_CanProcessTimedRequest(iVar7,piVar12);
                iVar7 = local_254;
                if (((((cVar4 != '\0') &&
                      (iVar9 = *piVar18,
                      *(char *)((int)adStack_208 + *(int *)(iVar9 + 0x30) + 0x1a8) != '\0')) &&
                     ((*(int *)(iVar9 + 0x38) == 0 || (*(int *)(iVar9 + 0x38) == iStack_234)))) &&
                    ((*(int *)(iVar9 + 0x3c) == 0 || (*(int *)(iVar9 + 0x3c) == iStack_248)))) &&
                   ((fStack_220 = *(float *)(iVar9 + 0x40), fStack_220 <= 0.0 ||
                    (iVar11 = Vec_SizeDwords(),
                    (double)fStack_220 +
                    *(double *)
                     ((iVar11 * iStack_23c + *(int *)(iVar9 + 0x50)) * 0x10 + *(int *)(iVar7 + 0x5c)
                     ) <= *(double *)(DAT_0126deec + 0x30))))) {
                  Vec4_PushBack(piVar18);
                }
              }
            }
          }
        }
      }
LAB_008aad1a:
      piVar18 = piVar18 + 1;
    } while (piVar18 != *(int **)(*(int *)(local_254 + 0xc) + 0x14));
  }
  iVar9 = local_254;
  iVar7 = *(int *)((int)local_240 + 4);
  if ((iVar7 == 0) || (*(int *)((int)local_240 + 8) - iVar7 >> 2 == 0)) {
    lpCriticalSection = local_228;
  }
  else {
    local_238 = 0;
    if ((iVar7 == 0) || (*(int *)((int)local_240 + 8) - iVar7 >> 2 != 1)) {
      piVar18 = *(int **)(local_254 + 0x98);
      fVar17 = 0.0;
      iVar7 = 0;
      local_240 = 0.0;
      piVar12 = piVar18;
      if (piVar18 != *(int **)(local_254 + 0x9c)) {
        do {
          if (*(int *)(*piVar12 + 0x10) != 8) {
            fVar17 = *(float *)(*piVar12 + 0x1c) + fVar17;
            iVar7 = iVar7 + 1;
          }
          piVar12 = piVar12 + 1;
        } while (piVar12 != *(int **)(local_254 + 0x9c));
        local_240 = fVar17;
        if (iVar7 != 0) {
          uVar5 = Rand_NextWord();
          piVar18 = *(int **)(iVar9 + 0x98);
          fVar17 = (float)uVar5 * DAT_0126e4b8 * local_240;
          piVar12 = piVar18;
          while ((piVar12 != *(int **)(iVar9 + 0x9c) &&
                 ((*(int *)(*piVar12 + 0x10) == 8 ||
                  (fVar17 = fVar17 - *(float *)(*piVar12 + 0x1c), 0.0 < fVar17))))) {
            piVar12 = piVar12 + 1;
          }
          local_238 = *piVar12;
        }
      }
    }
    else {
      piVar18 = *(int **)(local_254 + 0x98);
      local_238 = *piVar18;
    }
    if (piVar18 != *(int **)(iVar9 + 0x9c)) {
      iVar7 = iStack_23c;
      do {
        iVar11 = *piVar18;
        if ((local_238 == iVar11) || (*(int *)(iVar11 + 0x10) == 8)) {
          iVar11 = *(int *)(iVar11 + 0x18);
          if (iVar11 == 0) {
            piStack_250 = local_24c;
            iVar7 = iStack_234;
LAB_008aaed3:
            if (piStack_250 == (int *)0x0) {
              if (iVar7 != 5) goto LAB_008aafa9;
              goto LAB_008aae9b;
            }
            iVar9 = piStack_250[0x9e];
          }
          else {
            if (iVar11 == 1) {
              piStack_250 = local_230;
              iVar7 = iStack_248;
              goto LAB_008aaed3;
            }
            if (iVar11 != 4) goto LAB_008aaed3;
            iVar7 = 5;
            piStack_250 = (int *)0x0;
LAB_008aae9b:
            iVar9 = *(int *)(local_254 + 0x18);
          }
          if (local_244 == 0) {
            uVar10 = Getter_LookupMapValueByHandle(local_24c);
          }
          else {
            uVar10 = Obj_GetChildValue(local_244);
          }
          uVar10 = Class_InitFromSharedRefs
                             (piStack_250,iVar9,*piVar18,iVar7,uVar10,param_6,param_7,local_224,
                              local_230,local_21c,local_244,local_24c,local_218);
          local_c._0_1_ = 1;
          Cache_EnsureEntryCapacity(uVar10,*(undefined4 *)(*piVar18 + 0x10));
          local_c = (uint)local_c._1_3_ << 8;
          if ((iStack_24 != 0) &&
             (LVar13 = InterlockedDecrement((LONG *)(iStack_24 + -4)), LVar13 == 0)) {
            Mem_FreeOrRelease(iStack_24 + -4,DAT_011e86d8);
          }
          *(undefined8 *)(local_254 + 0xa8 + (iVar7 * 9 + *(int *)(*piVar18 + 0x10)) * 8) =
               *(undefined8 *)(DAT_0126deec + 0x30);
          iVar9 = local_254;
        }
LAB_008aafa9:
        piVar18 = piVar18 + 1;
      } while (piVar18 != *(int **)(iVar9 + 0x9c));
    }
    lpCriticalSection = local_228;
  }
LAB_008aafbd:
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&local_254);
  return;
}



// 008aaff0  Pipeline_UpdateEntries

/* AI guess (low): Pipeline_UpdateEntries - Locks section, updates entry timestamps and state
   AI name (med): locks section, updates entry timestamps and state */

void Pipeline_UpdateEntries(void)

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
      local_20 = (&g_HandleTable)[(*puVar13 & 0xffff) * 2];
      local_1c = (&g_HandleTable_check)[(*puVar13 & 0xffff) * 2];
      if (local_1c == *puVar13) {
        iVar11 = local_20;
      }
      else {
        iVar11 = 0;
      }
      if ((iVar11 != 0) || (puVar13[2] == 5)) {
        piVar9 = (int *)(&g_HandleTable)[(puVar13[4] & 0xffff) * 2];
        local_14 = (&g_HandleTable_check)[(puVar13[4] & 0xffff) * 2];
        local_18 = piVar9;
        if ((local_14 == puVar13[4]) && (piVar9 != (int *)0x0)) {
          local_34 = (uint *)0x0;
          if (iVar11 == 0) {
LAB_008ab114:
            if (puVar13[2] != 5) goto LAB_008ab243;
          }
          else {
            uVar2 = *(uint *)(iVar11 + 0x11c) & 0xffff;
            local_10 = (&g_HandleTable)[uVar2 * 2];
            local_c = (&g_HandleTable_check)[uVar2 * 2];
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
              puVar12 = puVar13 + 0xc;
              uVar4 = Handle_ResolveObjectC(puVar12);
              uVar5 = Table_LookupValueById_008a3e20(uVar4);
              uVar2 = puVar13[0xb];
              uVar6 = Handle_ResolveObjectC(uVar2,uVar5);
              uVar7 = Table_LookupValueById_008a3e20(uVar6);
              std::bad_alloc::ctor_dtor
                        (puVar13[1],piVar9[5],puVar13[3],puVar13[5],puVar13[6],uVar7,uVar6,uVar2,
                         uVar5,uVar4,puVar12);
            }
            else {
              puVar12 = puVar13 + 0xc;
              uVar4 = Handle_ResolveObjectC(puVar12);
              uVar5 = Table_LookupValueById_008a3e20(uVar4);
              uVar2 = puVar13[0xb];
              uVar6 = Handle_ResolveObjectC(uVar2,uVar5);
              uVar7 = Table_LookupValueById_008a3e20(uVar6);
              Order_HandleEventDispatch
                        (puVar13[1],piVar9[5],iVar11,puVar13[3],local_34,puVar13[5],puVar13[6],uVar7
                         ,uVar6,uVar2,uVar5,uVar4,puVar12);
            }
          }
        }
      }
LAB_008ab243:
      puVar13 = puVar13 + 0xd;
    } while (puVar13 != *(uint **)(in_ECX + 0x8c));
  }
  Vector_AssignRange34(local_24,*(undefined4 *)(in_ECX + 0x88),*(undefined4 *)(in_ECX + 0x8c));
  puVar13 = *(uint **)(in_ECX + 0x4c);
  if (puVar13 != *(uint **)(in_ECX + 0x50)) {
    local_34 = puVar13 + 2;
    puVar12 = puVar13 + 5;
    do {
      if (puVar13[2] == 0) {
        local_10 = (&g_HandleTable)[(puVar13[1] & 0xffff) * 2];
        local_c = (&g_HandleTable_check)[(puVar13[1] & 0xffff) * 2];
        if (local_c == puVar13[1]) {
          iVar11 = local_10;
        }
        else {
          iVar11 = 0;
        }
        local_18 = (int *)(&g_HandleTable)[(*puVar13 & 0xffff) * 2];
        local_14 = (&g_HandleTable_check)[(*puVar13 & 0xffff) * 2];
        if (local_14 == *puVar13) {
          piVar9 = local_18;
        }
        else {
          piVar9 = (int *)0x0;
        }
        if (iVar11 == 0) {
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 0x54))();
          }
          puVar1 = *(uint **)(in_ECX + 0x50);
          if (puVar12 != puVar1) {
            puVar8 = local_34;
            puVar10 = puVar12;
            do {
              puVar8[-2] = *puVar10;
              puVar8[-1] = puVar8[4];
              *puVar8 = puVar8[5];
              puVar8[1] = puVar8[6];
              puVar8[2] = puVar8[7];
              puVar10 = puVar10 + 5;
              puVar8 = puVar8 + 5;
            } while (puVar10 != puVar1);
          }
          *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -0x14;
        }
        else {
          if (piVar9 != (int *)0x0) goto LAB_008ab3bc;
          *(undefined8 *)(iVar11 + 0x280) = *(undefined8 *)(DAT_0126deec + 0x30);
          *(undefined4 *)(iVar11 + 0x288) = 0;
          puVar1 = *(uint **)(in_ECX + 0x50);
          if (puVar12 != puVar1) {
            puVar8 = local_34;
            puVar10 = puVar12;
            do {
              puVar8[-2] = *puVar10;
              puVar8[-1] = puVar8[4];
              *puVar8 = puVar8[5];
              puVar8[1] = puVar8[6];
              puVar8[2] = puVar8[7];
              puVar10 = puVar10 + 5;
              puVar8 = puVar8 + 5;
            } while (puVar10 != puVar1);
          }
          *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + -0x14;
        }
      }
      else {
LAB_008ab3bc:
        puVar13 = puVar13 + 5;
        puVar12 = puVar12 + 5;
        local_34 = local_34 + 5;
      }
    } while (puVar13 != *(uint **)(in_ECX + 0x50));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x6c));
  return;
}



// 008ab3f0  Event_BuildAndDispatch

/* AI guess (low): Event_BuildAndDispatch - resolves handles and dispatches event
   AI name (med): resolves optional handles and dispatches event */

void Event_BuildAndDispatch
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
  Stream_ProcessPendingLocked
            (param_1,uVar2,uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             param_10,param_11,uVar3);
  return;
}



// 008ab490  Order_ResolveAndForward

/* AI guess (low): Order_ResolveAndForward - resolves three optional ids then forwards
   AI name (med): resolves three optional ids then forwards */

void Order_ResolveAndForward
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
  Stream_ProcessPendingLocked
            (param_1,param_2,param_3,uVar2,uVar1,param_4,param_5,param_6,param_7,param_8,param_9,
             param_10,uVar3,param_11);
  return;
}



// 008ab530  AI_FindNearestTargetDistance

/* AI guess (low): AI_FindNearestTargetDistance - scans players for closest enemy distance
   AI name (med): scans entries for closest enemy distance */

void AI_FindNearestTargetDistance(int param_1,float param_2,char param_3)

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
            pcVar6 = (char *)Lookup_FindPtrByHandle(param_2);
            if (pcVar6 != (char *)0x0) {
              if (*pcVar6 != '\0') {
                uVar7 = *(uint *)(iVar5 + 0x11c) & 0xffff;
                iVar2 = (&g_HandleTable)[uVar7 * 2];
                iStack_18 = (&g_HandleTable_check)[uVar7 * 2];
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
                  }
                }
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iStack_28);
          iVar5 = iStack_38;
        }
        iStack_38 = iVar5 + 1;
      } while (iStack_38 < iStack_48);
      if (iStack_50 != 0) {
        WString_Assign(&DAT_00f0d35c);
        uStack_4 = 0;
        Order_ResolveAndForward
                  (0x71,iStack_50,param_2,0xffffffff,0,0xffffffff,0,0,0,&iStack_4c,param_1);
        uStack_4 = 0xffffffff;
        if ((iStack_4c != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_4c + -4)), LVar8 == 0)
           ) {
          Mem_FreeOrRelease(iStack_4c + -4,DAT_011e86d8);
        }
      }
    }
    fStack_20 = *(float *)(DAT_01959e38 + 0x30);
    iStack_50 = 0;
    fStack_54 = 3.4028235e+38;
    param_1 = 0;
    param_2 = 3.4028235e+38;
    iStack_2c = 0;
    if (0 < iStack_48) {
      do {
        iVar5 = iStack_2c;
        iStack_28 = HandleTable_ResolveIndexed(iStack_2c);
        iStack_28 = iStack_28 + 0x1c;
        iStack_1c = Pool_ReleaseInactiveNodes();
        iStack_38 = 0;
        if (0 < iStack_1c) {
          do {
            iVar5 = List_GetNthValidEntry(iStack_38);
            pcVar6 = (char *)Lookup_FindPtrByHandle(iVar3);
            if (pcVar6 != (char *)0x0) {
              if (*pcVar6 != '\0') {
                uVar7 = *(uint *)(iVar5 + 0x11c) & 0xffff;
                iVar10 = (&g_HandleTable)[uVar7 * 2];
                iStack_10 = (&g_HandleTable_check)[uVar7 * 2];
                iStack_14 = iVar10;
                if ((iStack_10 == *(int *)(iVar5 + 0x11c)) && (iVar10 != 0)) {
                  cVar4 = HandleTable_QueryObject();
                  if (cVar4 == '\0') {
                    fStack_24 = *(float *)(pcVar6 + 0x2c);
                    if (fStack_24 <= fStack_34) {
                      if (fStack_24 < fStack_54) {
                        fStack_54 = fStack_24;
                        iStack_50 = iVar10;
                      }
                    }
                    cVar4 = Cache_IsEntryTypeTwo(iVar3 + 0x80);
                    if (((cVar4 != '\0') && (fStack_24 <= fStack_20)) && (fStack_24 < param_2)) {
                      param_2 = fStack_24;
                      param_1 = iVar10;
                    }
                  }
                }
              }
            }
            iStack_38 = iStack_38 + 1;
          } while (iStack_38 < iStack_1c);
          iVar5 = iStack_2c;
        }
        iStack_2c = iVar5 + 1;
      } while (iStack_2c < iStack_48);
      if (iStack_50 != 0) {
        uVar11 = 0x72;
        if (param_3 != '\0') {
          uVar11 = 0x74;
        }
        WString_Assign(&DAT_00f0d35c);
        uStack_4 = 1;
        Order_ResolveAndForward(uVar11,iStack_50,iVar3,0,0,0xffffffff,0,0,0,aiStack_44,iVar3);
        uStack_4 = 0xffffffff;
        if ((aiStack_44[0] != 0) &&
           (LVar8 = InterlockedDecrement((LONG *)(aiStack_44[0] + -4)), LVar8 == 0)) {
          Mem_FreeOrRelease(aiStack_44[0] + -4,DAT_011e86d8);
        }
      }
      if (param_1 != 0) {
        WString_Assign(&DAT_00f0d35c);
        uVar7 = *(uint *)(param_1 + 0xf90) & 0xffff;
        iStack_14 = (&g_HandleTable)[uVar7 * 2];
        iStack_10 = (&g_HandleTable_check)[uVar7 * 2];
        uVar11 = 0;
        uStack_4 = 2;
        if (iStack_10 == *(int *)(param_1 + 0xf90)) {
          uVar12 = iStack_14;
        }
        else {
          uVar12 = 0;
        }
        uVar9 = 0;
        if (iVar3 != 0) {
          uVar7 = *(uint *)(iVar3 + 0xf90) & 0xffff;
          uVar11 = (&g_HandleTable)[uVar7 * 2];
          if ((&g_HandleTable_check)[uVar7 * 2] != *(uint *)(iVar3 + 0xf90)) {
            uVar11 = 0;
          }
          uVar7 = *(uint *)(iVar3 + 0xf90) & 0xffff;
          iStack_14 = (&g_HandleTable)[uVar7 * 2];
          iStack_10 = (&g_HandleTable_check)[uVar7 * 2];
          if (iStack_10 == *(int *)(iVar3 + 0xf90)) {
            uVar9 = iStack_14;
          }
          else {
            uVar9 = 0;
          }
        }
        Stream_ProcessPendingLocked
                  (0x76,param_1,iVar3,uVar12,uVar11,0,0,0xffffffff,0,0,0,&iStack_3c,uVar9,iVar3);
        if ((iStack_3c != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_3c + -4)), LVar8 == 0)
           ) {
          Mem_FreeOrRelease(iStack_3c + -4,DAT_011e86d8);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 008aba90  Target_FindNearestCandidate

/* AI name (med): finds nearest candidate within distance threshold */

void Target_FindNearestCandidate(int param_1)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  LONG LVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_38;
  int iStack_34;
  float fStack_30;
  int iStack_2c;
  float fStack_28;
  int iStack_24;
  int *local_20;
  int iStack_1c;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e633b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_20 = DAT_0127905c;
  iStack_1c = (**(code **)(*DAT_0127905c + 0xd0))(DAT_01106d90 ^ (int)register0x00000010 - 0x48U);
  uStack_38 = 0;
  fStack_30 = 3.4028235e+38;
  if (DAT_01959e38 != 0) {
    fStack_28 = *(float *)(DAT_01959e38 + 0x30);
    iStack_2c = 0;
    if (0 < iStack_1c) {
      do {
        iVar2 = iStack_2c;
        HandleTable_ResolveIndexed(iStack_2c);
        iStack_24 = Pool_ReleaseInactiveNodes();
        iVar7 = 0;
        if (0 < iStack_24) {
          do {
            iVar2 = List_GetNthValidEntry(iVar7);
            pcVar3 = (char *)Lookup_FindPtrByHandle(param_1);
            if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
              uVar5 = *(uint *)(iVar2 + 0x11c) & 0xffff;
              iStack_14 = (&g_HandleTable)[uVar5 * 2];
              iStack_10 = (&g_HandleTable_check)[uVar5 * 2];
              if ((iStack_10 == *(int *)(iVar2 + 0x11c)) &&
                 (((iStack_14 != 0 && (fVar1 = *(float *)(pcVar3 + 0x2c), fVar1 <= fStack_28)) &&
                  (fVar1 < fStack_30)))) {
                uStack_38 = iStack_14;
                fStack_30 = fVar1;
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iStack_24);
          iVar2 = iStack_2c;
        }
        iStack_2c = iVar2 + 1;
      } while (iStack_2c < iStack_1c);
      if (uStack_38 != 0) {
        WString_Assign(&DAT_00f0d35c);
        uVar5 = *(uint *)(uStack_38 + 0xf90) & 0xffff;
        iStack_14 = (&g_HandleTable)[uVar5 * 2];
        iStack_10 = (&g_HandleTable_check)[uVar5 * 2];
        uStack_4 = 0;
        if (iStack_10 == *(int *)(uStack_38 + 0xf90)) {
          uVar8 = iStack_14;
        }
        else {
          uVar8 = 0;
        }
        uVar6 = 0;
        if (param_1 != 0) {
          uVar5 = *(uint *)(param_1 + 0xf90) & 0xffff;
          iStack_14 = (&g_HandleTable)[uVar5 * 2];
          iStack_10 = (&g_HandleTable_check)[uVar5 * 2];
          if (iStack_10 == *(int *)(param_1 + 0xf90)) {
            uVar6 = iStack_14;
          }
          else {
            uVar6 = 0;
          }
        }
        Stream_ProcessPendingLocked
                  (0x73,uStack_38,param_1,uVar8,uVar6,0xffffffff,0,0xffffffff,0,0,0,&iStack_34,0,0);
        if ((iStack_34 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_34 + -4)), LVar4 == 0)
           ) {
          Mem_FreeOrRelease(iStack_34 + -4,DAT_011e86d8);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 008abd80  Singleton_Release

/* AI name (med): Releases global object via vtable slot 0 */

void Singleton_Release(void)

{
  if (DAT_01959df0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959df0)(1);
  }
  DAT_01959df0 = (undefined4 *)0x0;
  return;
}



// 008abe00  Global_ReleaseSingleton

/* AI name (med): releases global holder then nulls it */

void Global_ReleaseSingleton(void)

{
  if (DAT_01959df4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959df4)(1);
  }
  DAT_01959df4 = (undefined4 *)0x0;
  return;
}



// 008ac1f0  sr::ReplyControlEntry::vf00

ReplyControlEntry * __thiscall sr::ReplyControlEntry::vf00(ReplyControlEntry *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008ac2a0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e633e9;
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



// 008ac410  Array_FillDwords

/* AI name (med): fills dwords with value */

void Array_FillDwords(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 008ac430  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104dfc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008ac550  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e63434;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104dfc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ReplyControlEntry");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x16b,0,&PTR_00f5ae1c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008ac190;
  DAT_01959df0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008ac650  sr::ReplyControlEntry::vf01

void __thiscall
sr::ReplyControlEntry::vf01(ReplyControlEntry *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959df0);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0xc,4);
    (**(code **)(*param_2 + 0x18))(this + 0x10,4);
    (**(code **)(*param_2 + 0x18))(this + 0x14,4);
    (**(code **)(*param_2 + 0x18))(this + 0x18,4);
    (**(code **)(*param_2 + 0x18))(this + 0x1c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x20,4);
    (**(code **)(*param_2 + 0x18))(this + 0x24,4);
    (**(code **)(*param_2 + 0x18))(this + 0x28,4);
  }
  return;
}



// 008ac700  sr::ReplyControlEntry::vf02

void __thiscall sr::ReplyControlEntry::vf02(ReplyControlEntry *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0xc,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x10,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x14,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x18,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x20,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x24,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x28,4);
  }
  return;
}



// 008ac7a0  sr::ReplyControl::vf02

void __thiscall sr::ReplyControl::vf02(ReplyControl *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  
  iVar1 = param_3;
  Serialize_WriteSizeWord(param_2,param_3);
  iVar2 = 0;
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (*(int *)(this + 0x10) == 0) {
      param_3 = 0;
    }
    else {
      param_3 = *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2;
    }
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    if (0 < unaff_retaddr) {
      do {
        Serialize_WriteRange(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_retaddr);
    }
  }
  return;
}



// 008ac880  w_memmove_s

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



// 008ac960  Class_FreeMemberIfSet5

/* AI guess (low): Class_FreeMemberIfSet5 - Frees member via FUN_00466680
   AI name (med): frees member pointer if set, clears fields */

void Class_FreeMemberIfSet5(void)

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



// 008aca00  Vec_ResetAndFreeD

/* AI name (med): frees buffer pointer and zeroes three fields */

void Vec_ResetAndFreeD(void)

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



// 008aca60  w_memmove_s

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



// 008acaa0  sr::ReplyControl::ctor_dtor

ReplyControl * __thiscall sr::ReplyControl::ctor_dtor(ReplyControl *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e63458;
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



// 008acb00  sr::ReplyControl::ctor_dtor

void __thiscall sr::ReplyControl::ctor_dtor(ReplyControl *this)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e63493;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  puVar2 = *(undefined4 **)(this + 0x10);
  local_4 = 1;
  if (puVar2 != *(undefined4 **)(this + 0x14)) {
    do {
      (**(code **)(*(int *)*puVar2 + 0x1c))(uVar1);
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(this + 0x14));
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



// 008acbb0  Std_FillNDwords

/* AI name (med): copies value into n consecutive dwords */

undefined4 * Std_FillNDwords(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 008acbe0  Vec4_InsertRange

/* AI name (med): inserts dword range with growth and memmove */

void Vec4_InsertRange(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Std_FillNDwords(uVar2,param_2,&param_3);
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
      Std_FillNDwords(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3)
      ;
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Array_FillDwords(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Array_FillDwords(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 008acdd0  sr::ReplyControl::vf00

ReplyControl * __thiscall sr::ReplyControl::vf00(ReplyControl *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008ace00  Vec4_GetPointerAt

/* AI name (med): computes dword element pointer, ensures capacity */

void Vec4_GetPointerAt(int *param_1,int param_2,undefined4 param_3)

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
  Vec4_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 008ace50  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e634d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104dfc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ReplyControl");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x169,0,&DAT_00f5ae20);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008acda0;
  DAT_01959df4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008acfa0  sr::ReplyControl::vf01

void __thiscall
sr::ReplyControl::vf01(ReplyControl *this,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_retaddr;
  undefined1 auStackY_a8 [128];
  int iVar6;
  
  iVar3 = param_4;
  piVar2 = param_2;
  iVar6 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01959df4);
  Stub_NoOp_46d8a0(param_2,uVar4,iVar6);
  if (*(int *)(iVar3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_3,4);
    param_2 = (int *)0x0;
    if (0 < unaff_retaddr) {
      do {
        iVar5 = Serial_CreateObjectFromClass(piVar2,iVar3,4,DAT_01959df0);
        iVar6 = *(int *)(this + 0x10);
        if ((iVar6 == 0) ||
           ((uint)(*(int *)(this + 0x18) - iVar6 >> 2) <= (uint)(*(int *)(this + 0x14) - iVar6 >> 2)
           )) {
          Vec4_InsertRange(*(undefined4 *)(this + 0x14),1,auStackY_a8 + 0xa4);
        }
        else {
          piVar1 = *(int **)(this + 0x14);
          *piVar1 = iVar5;
          *(int **)(this + 0x14) = piVar1 + 1;
        }
        *(int **)(iVar5 + 0x2c) = param_2;
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < unaff_retaddr);
    }
  }
  return;
}



// 008ad070  Singleton_Release_01959df8

/* AI name (med): Deletes global object via vtable slot 0, clears pointer */

void Singleton_Release_01959df8(void)

{
  if (DAT_01959df8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959df8)(1);
  }
  DAT_01959df8 = (undefined4 *)0x0;
  return;
}



// 008ad0a0  sr::DialogueControlEntry::ctor_dtor

DialogueControlEntry * __thiscall
sr::DialogueControlEntry::ctor_dtor(DialogueControlEntry *this,undefined4 param_2)

{
  Obj_SetField8(param_2);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x24] = (DialogueControlEntry)0x0;
  this[0x25] = (DialogueControlEntry)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 0;
  return this;
}



// 008ad110  Singleton_ReleaseH

/* AI name (med): If global object set, calls virtual release(1), clears it */

void Singleton_ReleaseH(void)

{
  if (DAT_01959dfc != (undefined4 *)0x0) {
    (**(code **)*DAT_01959dfc)(1);
  }
  DAT_01959dfc = (undefined4 *)0x0;
  return;
}



// 008ad380  sr::DialogueControlEntry::vf00

DialogueControlEntry * __thiscall
sr::DialogueControlEntry::vf00(DialogueControlEntry *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008ad5b0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e63514;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104e44,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::DialogueControlEntry");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,300,3,&DAT_00f5aeec);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008ad350;
  DAT_01959df8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008ad6b0  sr::DialogueControlEntry::vf01

void __thiscall
sr::DialogueControlEntry::vf01(DialogueControlEntry *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959df8);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0xc,4);
    (**(code **)(*param_2 + 0x18))(this + 0x10,4);
    (**(code **)(*param_2 + 0x18))(this + 0x14,4);
    (**(code **)(*param_2 + 0x18))(this + 0x18,4);
    (**(code **)(*param_2 + 0x18))(this + 0x1c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x20,4);
    (**(code **)(*param_2 + 0x18))(this + 0x28,4);
    (**(code **)(*param_2 + 0x18))(this + 0x30,4);
    (**(code **)(*param_2 + 0x18))(this + 0x34,4);
    (**(code **)(*param_2 + 0x18))(this + 0x38,4);
    (**(code **)(*param_2 + 0x18))(this + 0x3c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x40,4);
    (**(code **)(*param_2 + 0x18))(this + 0x48,4);
    (**(code **)(*param_2 + 0x18))(this + 0x44,4);
    (**(code **)(*param_2 + 0x18))(this + 0x4c,4);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x2c,4);
      (**(code **)(*param_2 + 0x18))(this + 0x24,1);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x25,1);
    }
  }
  return;
}



// 008ad820  sr::DialogueControlEntry::vf02

void __thiscall sr::DialogueControlEntry::vf02(DialogueControlEntry *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0xc,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x10,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x14,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x18,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x20,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x28,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x30,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x34,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x38,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x3c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x40,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x44,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x4c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x2c,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x24,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x25,1);
  }
  return;
}



// 008ad960  sr::DialogueControl::vf02

void __thiscall sr::DialogueControl::vf02(DialogueControl *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  
  iVar1 = param_3;
  Serialize_WriteSizeWord(param_2,param_3);
  iVar2 = 0;
  if (*(int *)(iVar1 + 0xc) < 1) {
    Stream_WritePairArray(param_2,this + 0x1c);
    Stream_WriteU32(param_2,this + 0x24);
    Stream_WriteU32(param_2,this + 0x28);
    Stream_WriteU32(param_2,this + 0x2c);
    Stream_WriteU32(param_2,this + 0x30);
    Stream_WriteU32(param_2,this + 0x34);
    Stream_WriteU32(param_2,this + 0x38);
    Stream_WriteU32(param_2,this + 0x3c);
    Stream_WriteU32(param_2,this + 0x40);
    Stream_WriteU32(param_2,this + 0x44);
    Stream_WriteU32(param_2,this + 0x48);
    Stream_WriteU32(param_2,this + 0x4c);
    Stream_WriteU32(param_2,this + 0x50);
    Stream_WriteU32(param_2,this + 0x54);
    Stream_WriteU32(param_2,this + 0x58);
    Stream_WriteU32(param_2,this + 0x5c);
    Stream_WriteU32(param_2,this + 0x60);
    Stream_WriteU32(param_2,this + 100);
    Stream_WriteU32(param_2,this + 0x68);
    Stream_WriteU32(param_2,this + 0x6c);
    Stream_WriteU32(param_2,this + 0x70);
    Stream_WriteU32(param_2,this + 0x74);
    Stream_WriteU32(param_2,this + 0x78);
    Stream_WriteU32(param_2,this + 0x7c);
    Stream_WriteU32(param_2,this + 0x80);
    Stream_WriteU32(param_2,this + 0x84);
    Stream_WriteU32(param_2,this + 0x88);
    Stream_WriteU32(param_2,this + 0x8c);
    Stream_WriteU32(param_2,this + 0x90);
    if (*(int *)(this + 0x10) == 0) {
      param_3 = 0;
    }
    else {
      param_3 = *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2;
    }
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    if (0 < unaff_retaddr) {
      do {
        Serialize_WriteRange(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_retaddr);
    }
  }
  return;
}



// 008adb10  sr::DialogueControl::ctor_dtor

DialogueControl * __thiscall
sr::DialogueControl::ctor_dtor(DialogueControl *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e63683;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  local_4 = 2;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 3;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 4;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 5;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 6;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 7;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 8;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 9;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 10;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xb;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xc;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xd;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xe;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0xf;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x10;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x11;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x12;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x13;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x14;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x15;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x16;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x17;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x18;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x19;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x1a;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x1b;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 0x1c;
  Obf_StoreEncodedValue(0);
  local_4 = CONCAT31(local_4._1_3_,0x1d);
  Obf_StoreEncodedValue(0);
  ExceptionList = local_c;
  return this;
}



// 008add10  sr::DialogueControl::ctor_dtor

void __thiscall sr::DialogueControl::ctor_dtor(DialogueControl *this)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e63801;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  puVar2 = *(undefined4 **)(this + 0x10);
  local_4 = 0x1e;
  if (puVar2 != *(undefined4 **)(this + 0x14)) {
    do {
      (**(code **)(*(int *)*puVar2 + 0x1c))(uVar1);
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(this + 0x14));
  }
  local_4._0_1_ = 0x1d;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x1c;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x1b;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x1a;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x19;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x18;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x17;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x16;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x15;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x14;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x13;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x12;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x11;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x10;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xf;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xe;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xd;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xc;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xb;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 10;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 9;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 8;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 7;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 6;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 5;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 4;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 3;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4 = CONCAT31(local_4._1_3_,2);
  Obj_ClearPoisonAAAA_004eaa00();
  if (*(int *)(this + 0x1c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1c),DAT_011e86d8);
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



// 008adf80  sr::DialogueControl::vf00

DialogueControl * __thiscall sr::DialogueControl::vf00(DialogueControl *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008adfb0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e63844;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104e44,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::DialogueControl");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x12a,3,&DAT_00f5aef4);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008adf50;
  DAT_01959dfc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008ae0b0  sr::DialogueControl::vf01

void __thiscall
sr::DialogueControl::vf01(DialogueControl *this,int *param_2,uint *param_3,int param_4)

{
  DialogueControl *pDVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  int unaff_EBP;
  int iVar7;
  undefined1 uStack00000000;
  undefined1 local_8 [8];
  
  iVar7 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01959dfc);
  Stub_NoOp_46d8a0(param_2,uVar4,iVar7);
  if (*(int *)(param_4 + 0xc) < 1) {
    pDVar1 = this + 0x1c;
    if ((*param_3 & 0xfff00000) < 0x200000) {
      if (*(int *)(this + 0x20) != 0xb) {
        pvVar5 = (void *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0);
        if (pvVar5 == (void *)0x0) {
          pvVar5 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar5,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*(int *)pDVar1 != 0) {
          iVar7 = *(int *)(this + 0x20);
          if (iVar7 < 0xc) goto joined_r0x008ae166;
          iVar7 = 0xb;
          do {
            iVar6 = *(int *)pDVar1;
            iVar2 = iVar7 * 8;
            iVar7 = iVar7 + -1;
            *(undefined4 *)((int)pvVar5 + iVar7 * 8) = *(undefined4 *)(iVar6 + -8 + iVar2);
            *(undefined4 *)((int)pvVar5 + iVar7 * 8 + 4) = *(undefined4 *)(iVar6 + 4 + iVar7 * 8);
joined_r0x008ae166:
          } while (iVar7 != 0);
          Mem_FreeOrRelease(*(int *)pDVar1,DAT_011e86d8);
        }
        *(void **)pDVar1 = pvVar5;
        *(undefined4 *)(this + 0x20) = 0xb;
      }
      (**(code **)(*param_2 + 0x18))(*(int *)pDVar1,8);
    }
    else {
      Vec_Resize8Byte(param_2,pDVar1);
    }
    FUN_004eaa20(param_2,this + 0x24);
    FUN_004eaa20(param_2,this + 0x28);
    FUN_004eaa20(param_2,this + 0x2c);
    FUN_004eaa20(param_2,this + 0x30);
    FUN_004eaa20(param_2,this + 0x34);
    FUN_004eaa20(param_2,this + 0x38);
    FUN_004eaa20(param_2,this + 0x3c);
    FUN_004eaa20(param_2,this + 0x40);
    FUN_004eaa20(param_2,this + 0x44);
    FUN_004eaa20(param_2,this + 0x48);
    FUN_004eaa20(param_2,this + 0x4c);
    FUN_004eaa20(param_2,this + 0x50);
    FUN_004eaa20(param_2,this + 0x54);
    FUN_004eaa20(param_2,this + 0x58);
    FUN_004eaa20(param_2,this + 0x5c);
    FUN_004eaa20(param_2,this + 0x60);
    FUN_004eaa20(param_2,this + 100);
    FUN_004eaa20(param_2,this + 0x68);
    FUN_004eaa20(param_2,this + 0x6c);
    FUN_004eaa20(param_2,this + 0x70);
    FUN_004eaa20(param_2,this + 0x74);
    FUN_004eaa20(param_2,this + 0x78);
    FUN_004eaa20(param_2,this + 0x7c);
    FUN_004eaa20(param_2,this + 0x80);
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      FUN_004eaa20(param_2,this + 0x84);
      FUN_004eaa20(param_2,this + 0x88);
      FUN_004eaa20(param_2,this + 0x8c);
      FUN_004eaa20(param_2,this + 0x90);
    }
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    Value_DecodeXorAndForward(pDVar1);
    (**(code **)(*param_2 + 0x18))(local_8,4);
    iVar7 = 0;
    if (0 < unaff_EBP) {
      do {
        iVar6 = Serial_CreateObjectFromClass(param_2,param_2,4,DAT_01959df8);
        iVar2 = *(int *)(this + 0x10);
        if ((iVar2 == 0) ||
           ((uint)(*(int *)(this + 0x18) - iVar2 >> 2) <= (uint)(*(int *)(this + 0x14) - iVar2 >> 2)
           )) {
          Vec_InsertRange(*(undefined4 *)(this + 0x14),1,&uStack00000000);
        }
        else {
          piVar3 = *(int **)(this + 0x14);
          *piVar3 = iVar6;
          *(int **)(this + 0x14) = piVar3 + 1;
        }
        *(int *)(iVar6 + 0x50) = iVar7;
        iVar7 = iVar7 + 1;
      } while (iVar7 < unaff_EBP);
    }
  }
  return;
}



// 008ae4e0  Global_ReleaseSingletonL

/* AI name (med): deletes global object via vtable slot 0 */

void Global_ReleaseSingletonL(void)

{
  if (DAT_01959e00 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e00)(1);
  }
  DAT_01959e00 = (undefined4 *)0x0;
  return;
}



// 008ae510  Obj_DestroySixMembers

/* AI name (med): runs destructor on six member sub-objects */

void Obj_DestroySixMembers(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e638a2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 5;
  Obj_ClearPoisonAAAA_004eaa00(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4._0_1_ = 4;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 3;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 2;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 1;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4 = (uint)local_4._1_3_ << 8;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4 = 0xffffffff;
  Obj_ClearPoisonAAAA_004eaa00();
  ExceptionList = local_c;
  return;
}



// 008ae860  Obj_ScalarDeletingDtorF

/* AI name (med): calls cleanup helper then frees object when flagged */

void Obj_ScalarDeletingDtorF(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_DestroySixMembers();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008ae890  Obj_ResetEncodedSlots

/* AI guess (low): Unk_CallsOne_008ae890 - Calls one helper, no strings
   AI name (med): zeroes six fields, stores encoded zero values */

void Obj_ResetEncodedSlots(void)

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



// 008ae940  Table_GetDwordAt

/* AI name (med): returns dword at index from table */

undefined4 Table_GetDwordAt(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x10) + param_1 * 4);
}



// 008ae950  Check_TruthyHelper

/* AI guess (low): Check_TruthyHelper - Calls same helper for three codes; returns nonzero result
   AI name (med): calls same decode helper per code, returns nonzero */

bool Check_TruthyHelper(undefined4 param_1,int param_2)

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



// 008ae9c0  Check_ModeAllowedByFlag

/* AI guess (low): Check_ModeAllowedByFlag - Bool via helper for modes 1 and 2, body cut
   AI name (med): bool via helper for modes 1 and 2 */

bool Check_ModeAllowedByFlag(undefined4 param_1,int param_2)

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



// 008aea30  Obj_CopyCoordinates

/* AI guess (low): Obj_CopyCoordinates - Copies coordinate fields
   AI name (med): copies coordinate pair from indexed object by mode */

void Obj_CopyCoordinates(undefined4 *param_1,int param_2,int param_3)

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



// 008aeaa0  Lookup_PairMatchesMapped

/* AI guess (low): Lookup_PairMatchesMapped - checks mapped pair against stored globals
   AI name (med): checks mapped pair against stored globals */

bool Lookup_PairMatchesMapped(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined1 local_8 [8];
  
  piVar2 = (int *)Obj_CopyCoordinates(local_8,param_1,param_2);
  if ((*piVar2 == DAT_01277b08) && (piVar2[1] == DAT_01277b0c)) {
    cVar1 = Check_TruthyHelper(param_1,param_2);
    if (cVar1 == '\0') {
      cVar1 = Check_ModeAllowedByFlag(param_1,param_2);
      return cVar1 != '\0';
    }
  }
  return true;
}



// 008aebf0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e63929;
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



// 008aed10  Fill_DwordRangeFromSource

/* AI name (med): copies one source dword across destination range */

void Fill_DwordRangeFromSource(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 008aedc0  Array_CopyDwordsOut

/* AI name (med): copies dwords to output */

void Array_CopyDwordsOut(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 008aedf0  Serialize_WriteRecordFields

/* AI name (med): writes record fields through archive vtable calls */

void Serialize_WriteRecordFields(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 8,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,8);
  FUN_004eaa20(param_1,in_ECX + 0x18);
  FUN_004eaa20(param_1,in_ECX + 0x1c);
  FUN_004eaa20(param_1,in_ECX + 0x20);
  if (0xfffff < (uRam00000008 & 0xfff00000)) {
    FUN_004eaa20(param_1,in_ECX + 0x24);
    FUN_004eaa20(param_1,in_ECX + 0x28);
    FUN_004eaa20(param_1,in_ECX + 0x2c);
  }
  if (0x2fffff < (uRam00000008 & 0xfff00000)) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x34,4);
    FUN_004eaa20(param_1,in_ECX + 0x30);
  }
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x38,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x60,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,0x10);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xa4,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xa8,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xac,4);
  return;
}



// 008aef60  Archive_WriteStateBlock

/* AI name (med): Serializes many fields via vtable write calls */

void Archive_WriteStateBlock(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,8);
  Stream_WriteU32(param_1,in_ECX + 0x18);
  Stream_WriteU32(param_1,in_ECX + 0x1c);
  Stream_WriteU32(param_1,in_ECX + 0x20);
  Stream_WriteU32(param_1,in_ECX + 0x24);
  Stream_WriteU32(param_1,in_ECX + 0x28);
  Stream_WriteU32(param_1,in_ECX + 0x2c);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34,4);
  Stream_WriteU32(param_1,in_ECX + 0x30);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,0x10);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa4,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa8,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xac,4);
  return;
}



// 008af0e0  Obj_ResetOwnedBuffer

/* AI name (med): Frees owned buffer at +4 and zeroes fields */

void Obj_ResetOwnedBuffer(void)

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



// 008af110  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104e94,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008af180  w_memmove_s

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



// 008af240  sr::VocalizationTable::vf02

void __thiscall sr::VocalizationTable::vf02(VocalizationTable *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3;
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    Stream_WritePairArray(param_2,this + 0x1c);
    param_3 = 0xf6;
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar2 = 0;
    do {
      if (*(int *)(*(int *)(this + 0x10) + iVar2) != 0) {
        Archive_WriteStateBlock(param_2,iVar1);
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 < 0x3d8);
  }
  return;
}



// 008af2b0  Vector_ClearAndFreeB

/* AI name (med): Frees element buffer if set, zeroes fields */

void Vector_ClearAndFreeB(void)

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



// 008af3b0  sr::VocalizationTable::ctor_dtor

void __thiscall sr::VocalizationTable::ctor_dtor(VocalizationTable *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_00e6396e;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  piVar1 = *(int **)(this + 0x14);
  piVar4 = *(int **)(this + 0x10);
  local_4 = 2;
  for (; piVar4 != piVar1; piVar4 = piVar4 + 1) {
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      Obj_DestroySixMembers(uVar3);
      Mem_FreeOrRelease(iVar2,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x1c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1c),DAT_011e86d8);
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



// 008af4b0  w_memmove_s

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



// 008af520  sr::VocalizationTable::ctor_dtor

VocalizationTable * __thiscall
sr::VocalizationTable::ctor_dtor(VocalizationTable *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e63998;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}



// 008af580  sr::VocalizationTable::vf00

VocalizationTable * __thiscall sr::VocalizationTable::vf00(VocalizationTable *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008af5b0  Array_CopyDwordsN

/* AI name (med): Copies N dwords and returns end pointer */

undefined4 * Array_CopyDwordsN(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 008af5e0  Vec4_InsertFillRange

/* AI name (med): vector range insert of four-byte values with growth */

void Vec4_InsertFillRange(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Array_CopyDwordsN(uVar3,param_2,&param_3);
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
      Array_CopyDwordsN(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                        &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Fill_DwordRangeFromSource(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Fill_DwordRangeFromSource(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 008af800  VectorDword_Reserve

/* AI name (med): reserves capacity for dword array */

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
  puStack_c = &LAB_00e639c0;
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
    Array_CopyDwordsOut(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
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



// 008af8ca  Catch_All@008af8ca

void Catch_All_008af8ca(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 008af8f0  Vec_IndexFromIterator

/* AI guess (low): Vec_IndexFromIterator - Computes element index from iterator then helper call
   AI name (med): computes element index from iterator then helper call */

void Vec_IndexFromIterator(int *param_1,int param_2,undefined4 param_3)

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



// 008af940  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e63a04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104e94,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::VocalizationTable");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x128,3,&DAT_00f5afd0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008af7d0;
  DAT_01959e00 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008afa90  sr::VocalizationTable::vf01

void __thiscall
sr::VocalizationTable::vf01(VocalizationTable *this,int *param_2,uint *param_3,int param_4)

{
  VocalizationTable *pVVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  VocalizationTable *pVVar11;
  int local_24;
  VocalizationTable *local_20;
  int local_1c;
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar5 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e63a2b;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(appuStack_18 + -7);
  ExceptionList = &local_c;
  iVar9 = param_4;
  local_20 = this;
  uVar7 = Table_FindIndexBinary(param_3,DAT_01959e00);
  Stub_NoOp_46d8a0(param_2,uVar7,iVar9);
  if (0 < *(int *)(param_4 + 0xc)) {
    ExceptionList = local_c;
    return;
  }
  pVVar1 = this + 0x1c;
  pVVar11 = this;
  if (0x1fffff < (*param_3 & 0xfff00000)) {
    Vec_Resize8Byte(param_2,pVVar1);
    goto LAB_008afbba;
  }
  if (*(int *)(this + 0x20) != 0xb) {
    pvVar8 = (void *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0,uVar6);
    if (pvVar8 == (void *)0x0) {
      pvVar8 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar8,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
    }
    if (*(int *)pVVar1 != 0) {
      iVar9 = *(int *)(this + 0x20);
      if (iVar9 < 0xc) {
        if (iVar9 != 0) goto LAB_008afb70;
      }
      else {
        iVar9 = 0xb;
LAB_008afb70:
        do {
          iVar2 = *(int *)pVVar1;
          iVar9 = iVar9 + -1;
          iVar10 = iVar9 * 8;
          *(undefined4 *)(iVar10 + (int)pvVar8) = *(undefined4 *)(iVar2 + iVar10);
          *(undefined4 *)(iVar10 + 4 + (int)pvVar8) = *(undefined4 *)(iVar2 + iVar10 + 4);
        } while (iVar9 != 0);
        pVVar11 = local_20;
      }
      Mem_FreeOrRelease(*(int *)pVVar1,DAT_011e86d8);
    }
    *(void **)pVVar1 = pvVar8;
    *(undefined4 *)(this + 0x20) = 0xb;
  }
  (**(code **)(*param_2 + 0x18))(*(int *)pVVar1,8);
LAB_008afbba:
  (**(code **)(*param_2 + 0x18))(&local_24,4);
  VectorDword_Reserve(local_24);
  param_2 = (int *)0x0;
  if (0 < local_24) {
    do {
      iVar9 = Mem_AllocWithTlsHeap(0xb0,DAT_011e86d8);
      if (iVar9 == 0) {
        std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_01104e94,1);
        appuStack_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
      }
      uStack_4 = 0;
      local_1c = iVar9;
      iVar10 = Obj_ResetEncodedSlots();
      uStack_4 = 0xffffffff;
      local_1c = iVar10;
      Serialize_WriteRecordFields(piVar5,param_3,param_4);
      Value_DecodeXorAndForward(pVVar1);
      Value_DecodeXorAndForward(pVVar1);
      Value_DecodeXorAndForward(pVVar1);
      Value_DecodeXorAndForward(pVVar1);
      Value_DecodeXorAndForward(pVVar1);
      Value_DecodeXorAndForward(pVVar1);
      Value_DecodeXorAndForward(pVVar1);
      iVar9 = *(int *)(pVVar11 + 0x10);
      if ((iVar9 == 0) ||
         ((uint)(*(int *)(pVVar11 + 0x18) - iVar9 >> 2) <=
          (uint)(*(int *)(pVVar11 + 0x14) - iVar9 >> 2))) {
        Vec4_InsertFillRange(*(undefined4 *)(pVVar11 + 0x14),1,&local_1c);
      }
      else {
        piVar3 = *(int **)(pVVar11 + 0x14);
        *piVar3 = iVar10;
        *(int **)(pVVar11 + 0x14) = piVar3 + 1;
      }
      param_2 = (int *)((int)param_2 + 1);
    } while ((int)param_2 < local_24);
  }
  puVar4 = (undefined4 *)**(int **)(local_20 + 0x10);
  *puVar4 = DAT_01277b08;
  puVar4[1] = DAT_01277b0c;
  iVar9 = **(int **)(local_20 + 0x10);
  *(undefined4 *)(iVar9 + 8) = DAT_01277b08;
  *(undefined4 *)(iVar9 + 0xc) = DAT_01277b0c;
  iVar9 = **(int **)(local_20 + 0x10);
  *(undefined4 *)(iVar9 + 0x10) = DAT_01277b08;
  *(undefined4 *)(iVar9 + 0x14) = DAT_01277b0c;
  ExceptionList = local_c;
  return;
}



// 008afda0  Global_ReleaseSingletonL

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonL(void)

{
  if (DAT_01959e04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e04)(1);
  }
  DAT_01959e04 = (undefined4 *)0x0;
  return;
}



// 008afdd0  Adept::Cinema::vf17
// (thunk/external - skipped)

// 008afde0  sr::srCinema::vf13

void __thiscall sr::srCinema::vf13(srCinema *this)

{
                    /* WARNING: Could not recover jumptable at 0x008afde5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x3c))();
  return;
}



// 008afe10  Wrap_Forward00480d20

/* AI name (med): forwards to FUN_00480d20 */

void Wrap_Forward00480d20(void)

{
  Pool_ReleaseNodes();
  return;
}



// 008aff80  TreeIter_WalkToFlaggedLeft

/* AI guess (low): Unk_RecurseNoopB - Recursive self-call
   AI guess (low): Tree_WalkLeftToSentinelB - same sentinel walk as 00888130
   AI name (med): walks links until flag at +0x15 is set */

void TreeIter_WalkToFlaggedLeft(int *param_1)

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



// 008affb0  Tree_RemoveAndRelink

/* AI guess (low): Tree_RemoveAndRelink - relinks tree node on removal
   AI name (med): relinks tree node on removal */

void Tree_RemoveAndRelink(int *param_1)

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



// 008b0050  TreeIter_SeekFlaggedRight

/* AI guess (low): TreeIter_SeekFlaggedB - walks links until flag at +0x15 is set
   AI guess (low): TreeIter_SeekFlaggedB - walks links until flag at +0x15 set
   AI name (med): walks links until flag at +0x15 is set */

void TreeIter_SeekFlaggedRight(int param_1)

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



// 008b00a0  Tree_IteratorIncrement

/* AI name (med): Moves tree iterator to successor node */

void Tree_IteratorIncrement(void)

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



// 008b0150  Obj_InitViaHelper

/* AI guess (low): Obj_InitViaHelper - Calls helper and fails on error
   AI name (med): calls helper, frees member if flag bit set */

void Obj_InitViaHelper(byte param_1)

{
  undefined4 in_ECX;
  
  Stub_ReturnVoid3();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008b0200  WStrMap_LowerBound

/* AI name (med): Wide-string tree lower_bound search */

undefined4 * WStrMap_LowerBound(undefined4 *param_1)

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
LAB_008b0246:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_008b024b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_008b0246;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_008b024b:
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



// 008b0280  Tree_IteratorDecrement

/* AI name (high): tree iterator step to in-order predecessor */

void Tree_IteratorDecrement(void)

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



// 008b02e0  Tree_RotateNodeLinks

/* AI guess (low): Tree_RotateNodeLinks - relinks tree node pointers
   AI name (med): relinks tree node pointers, rotation style */

void Tree_RotateNodeLinks(int param_1)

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



// 008b0330  Wrap_TreeIterIncrementC

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_008b00a0
   AI guess (low): Wrap_TreeIterIncrementD - single forward to tree iterator increment
   AI name (high): forwards directly to Tree_IteratorIncrement */

void Wrap_TreeIterIncrementC(void)

{
  Tree_IteratorIncrement();
  return;
}



// 008b03d0  Ref_ReleaseString

/* AI name (med): releases refcounted string buffer when non-null */

void Ref_ReleaseString(void)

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



// 008b0440  Wrap_TreeIterDecrementC

/* AI guess (low): Wrap_Unk008b0280 - single call wrapper
   AI guess (low): Wrap_TreeIterDecrementE - single forward to tree iterator decrement
   AI name (high): forwards directly to Tree_IteratorDecrement */

void Wrap_TreeIterDecrementC(void)

{
  Tree_IteratorDecrement();
  return;
}



// 008b0480  Wrap_TreeIterIncrementD

/* AI guess (low): Wrap_Unk008b00a0 - Tiny wrapper around unnamed helper
   AI guess (low): Wrap_TreeIterIncrementE - tiny wrapper around tree iterator increment
   AI name (high): forwards directly to Tree_IteratorIncrement */

void Wrap_TreeIterIncrementD(void)

{
  Tree_IteratorIncrement();
  return;
}



// 008b0520  Obj_ReleaseRefcountedMember

/* AI name (med): decrements refcount and frees member when zero */

void Obj_ReleaseRefcountedMember(void)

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



// 008b05d0  Wrap_TreeIterDecrementD

/* AI guess (low): Wrap_Unk008b0280 - single forwarding call
   AI guess (low): Wrap_TreeIterDecrementF - single forward to tree iterator decrement
   AI name (high): forwards directly to Tree_IteratorDecrement */

void Wrap_TreeIterDecrementD(void)

{
  Tree_IteratorDecrement();
  return;
}



// 008b05f0  WStrMap_FindLowerBound

/* AI guess (low): Wrap_008b0200 - Forwards to FUN_008b0200
   AI name (med): wide-string lower bound compare, stores iterator result */

void WStrMap_FindLowerBound(int *param_1,undefined4 *param_2)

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



// 008b0680  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104ebc,1);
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



// 008b0760  Obj_ReleaseRefAndDelete

/* AI name (med): releases refcount member, deletes when flagged */

void Obj_ReleaseRefAndDelete(byte param_1)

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



// 008b07b0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  LONG LVar9;
  undefined4 *puVar10;
  undefined4 uStack_6650;
  int *local_664c;
  int *local_6648;
  int local_6644;
  undefined4 uStack_6640;
  int iStack_663c;
  int *local_6638;
  undefined1 local_6634 [8];
  int *local_662c;
  undefined **local_6628;
  void *pvStack_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e63a66;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6650;
  uVar4 = DAT_01106d90 ^ (uint)(local_6634 + -0x2c);
  ExceptionList = &local_c;
  local_6638 = DAT_012790c4;
  piVar1 = *(int **)(*param_2 + 0x10);
  piVar1[0x1a] = piVar1[0x1a] + 1;
  local_6648 = (int *)(&g_HandleTable)[(piVar1[0xe] & 0xffffU) * 2];
  local_6644 = (&g_HandleTable_check)[(piVar1[0xe] & 0xffffU) * 2];
  local_662c = param_2;
  if (local_6644 == piVar1[0xe]) {
    local_664c = local_6648;
  }
  else {
    local_664c = (int *)0x0;
  }
  piVar8 = local_664c;
  ctor_dtor((ParamErrorBase *)&local_6628,uVar4);
  local_4 = 0;
  piVar5 = (int *)Serial_CreateObjectFromClass
                            (*(undefined4 *)(*param_2 + 8),&local_6628,4,DAT_012793f0);
  local_6648 = piVar5;
  if (0 < local_661c) {
    Stub_ReturnVoid();
    iVar6 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
    if (iVar6 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  Obj_GetNameRefByMode(local_6634);
  piVar7 = (int *)Cache_FindNextEntry();
  if (piVar7 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      piVar5 = (int *)(**(code **)(*local_6638 + 0x14c))(piVar7,0);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x40))(piVar5);
        iVar6 = (**(code **)(*piVar7 + 0x20))();
        if (iVar6 != 0) {
          (**(code **)(*piVar7 + 0x20))();
          cVar3 = Str_IsBlankWide();
          if (cVar3 == '\0') {
            uStack_6650 = 0;
            local_4 = CONCAT31(local_4._1_3_,1);
            piVar8 = (int *)(**(code **)(*piVar8 + 0x20))();
            if ((uStack_6650 != 0) &&
               (LVar9 = InterlockedDecrement((LONG *)(uStack_6650 + -4)), LVar9 == 0)) {
              Mem_FreeOrRelease(uStack_6650 + -4,DAT_011e86d8);
            }
            uStack_6650 = *piVar8;
            if (uStack_6650 != 0) {
              InterlockedIncrement((LONG *)(uStack_6650 + -4));
            }
            SharedStr_Assign(&DAT_00f29dd8);
            puVar10 = (undefined4 *)(**(code **)(*piVar7 + 0x20))();
            SharedStr_Assign(*puVar10);
            Obj_ReplaceRefField(piVar5,&uStack_6650);
            local_4 = local_4 & 0xffffff00;
            if ((uStack_6650 != 0) &&
               (LVar9 = InterlockedDecrement((LONG *)(uStack_6650 + -4)), LVar9 == 0)) {
              Mem_FreeOrRelease(uStack_6650 + -4,DAT_011e86d8);
            }
            piVar8 = local_664c;
          }
        }
        cVar3 = Tree_IsAncestorOf(DAT_01279db4);
        if (cVar3 == '\0') {
          cVar3 = Tree_IsAncestorOf(DAT_01959f38);
          if (cVar3 != '\0') {
            (**(code **)(*piVar5 + 0x188))();
          }
        }
        else {
          (**(code **)(*piVar8 + 0x13c))(piVar5);
          cVar3 = Tree_IsAncestorOf(DAT_01279d84);
          if (cVar3 != '\0') {
            uVar4 = *(uint *)(piVar5[0x76] + 0x10) & 0xffff;
            uStack_6640 = (&g_HandleTable)[uVar4 * 2];
            iStack_663c = (&g_HandleTable_check)[uVar4 * 2];
            if (iStack_663c == *(int *)(piVar5[0x76] + 0x10)) {
              (**(code **)(*piVar1 + 0x40))(uStack_6640);
            }
            else {
              (**(code **)(*piVar1 + 0x40))(0);
            }
          }
        }
      }
      piVar7 = (int *)Cache_FindNextEntry();
    } while (piVar7 != (int *)0x0);
    piVar5 = local_6648;
  }
  (**(code **)(*piVar5 + 0x1c))();
  FreeList_ReleaseSlot();
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (pvStack_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6650);
  return;
}



// 008b0b20  sr::srCinema::vf15

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall sr::srCinema::vf15(srCinema *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_ccb4;
  Resource aRStack_ccb0 [56];
  Resource aRStack_cc78 [56];
  undefined **ppuStack_cc40;
  void *pvStack_cc3c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e63acc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_ccb4;
  ExceptionList = &local_c;
  gaia::gaiaCinema::vf15((gaiaCinema *)this,DAT_01106d90 ^ (uint)(aRStack_ccb0 + -0x10));
  this[0xd8] = (srCinema)0x0;
  TestNode_ReleasePair();
  uStack_ccb4 = 0;
  iVar2 = Class_GetSlotValue(&uStack_ccb4);
  if (0 < *(int *)(iVar2 + 0x108)) {
    iVar2 = HandleTable_Resolve();
    if (iVar2 != 0) {
      cVar1 = Tree_IsAncestorOf(DAT_01942fa4);
      if (cVar1 != '\0') {
        Obj_CopyStateFromSource(iVar2 + 0x450);
      }
    }
  }
  if ((*(int *)(this + 0xb0) != DAT_01277b08) || (*(int *)(this + 0xb4) != DAT_01277b0c)) {
    Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)&ppuStack_cc40);
    iStack_4 = 0;
    IO::Resource::ctor_dtor(aRStack_cc78,this + 0xb0,1,1);
    iStack_4._0_1_ = 1;
    uVar3 = Serial_CreateObjectFromClass(aRStack_cc78,&ppuStack_cc40,4,DAT_01279b64);
    Handle_AssignNodeRef(uVar3);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    IO::Stream::ctor_dtor((Stream *)aRStack_cc78);
    iStack_4 = 0xffffffff;
    ppuStack_cc40 = Connect::ParamErrorBase::vftable;
    if (pvStack_cc3c != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_cc3c,4,*(int *)((int)pvStack_cc3c + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)pvStack_cc3c + -4,DAT_011e86d8);
    }
  }
  if ((*(int *)(this + 0xb8) != DAT_01277b08) || (*(int *)(this + 0xbc) != DAT_01277b0c)) {
    Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)&ppuStack_6628);
    iStack_4 = 2;
    IO::Resource::ctor_dtor(aRStack_ccb0,this + 0xb8,1,1);
    iStack_4._0_1_ = 3;
    uVar3 = Serial_CreateObjectFromClass(aRStack_ccb0,&ppuStack_6628,4,DAT_01279b64);
    Handle_AssignNodeRef(uVar3);
    iStack_4 = CONCAT31(iStack_4._1_3_,2);
    IO::Stream::ctor_dtor((Stream *)aRStack_ccb0);
    iStack_4 = 0xffffffff;
    ppuStack_6628 = Connect::ParamErrorBase::vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_ccb4);
  return;
}



// 008b0d90  Set_EntityGroupState

/* AI guess (low): Set_EntityGroupState - sets group pointer, updates entity state values
   AI name (med): sets group pointer, updates entity state values */

void Set_EntityGroupState(int param_1)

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
          if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(iVar2 + 0x11c)) &&
             ((&g_HandleTable)[uVar3 * 2] != 0)) {
            *(undefined4 *)((&g_HandleTable)[uVar3 * 2] + 0xf9c) = 2;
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
        if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(iVar2 + 0x11c)) &&
           ((&g_HandleTable)[uVar3 * 2] != 0)) {
          *(undefined4 *)((&g_HandleTable)[uVar3 * 2] + 0xf9c) = 4;
        }
      }
      iVar2 = Cache_FindNextEntry();
    }
  }
  return;
}



// 008b0fd0  Obj_ResetFlagsForList

/* AI guess (low): Obj_ResetFlagsForList - clears flag, updates matching list entries
   AI name (med): clears flag, updates matching list entries */

void Obj_ResetFlagsForList(void)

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
        if (((&g_HandleTable_check)[uVar3 * 2] == *(int *)(iVar2 + 0x11c)) &&
           ((&g_HandleTable)[uVar3 * 2] != 0)) {
          *(undefined4 *)((&g_HandleTable)[uVar3 * 2] + 0xf9c) = 2;
        }
      }
      iVar2 = Cache_FindNextEntry();
    }
  }
  *(undefined4 *)(in_ECX + 0x84) = 0;
  return;
}



// 008b1100  sr::srCinema::vf0E

void __thiscall sr::srCinema::vf0E(srCinema *this)

{
  uint uVar1;
  int iVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e63b08;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar2 = 0;
  local_10 = this;
  if (0 < *(int *)(this + 0x14)) {
    do {
      Obj_AllocInitFourFields(&local_10,0,Connect::ParamErrorBase::ctor_dtor,this,0,0,uVar1);
      local_4 = 0;
      std::bad_alloc::ctor_dtor(*(int *)(this + 0x10) + iVar2 * 8,&local_10);
      local_4 = 0xffffffff;
      RefTable_ReleaseThis();
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x14));
  }
  ExceptionList = local_c;
  return;
}



// 008b1190  sr::srCinema::vf0F

void __thiscall sr::srCinema::vf0F(srCinema *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = DAT_01942c1c;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    cVar2 = Tree_IsAncestorOf(DAT_01957a30);
    if ((cVar2 != '\0') && (this[0xd8] != (srCinema)0x0)) {
      Obj_SetPoseFromQuaternion(this + 0xc0,this + 0xcc,1);
      this[0xd8] = (srCinema)0x0;
    }
    iVar3 = Cache_FindNextEntry();
  }
  Cache_ReclaimStaleNodes();
  piVar4 = (int *)Cache_FindNextEntry();
  do {
    if (piVar4 == (int *)0x0) {
      List_UnlinkAll();
      return;
    }
    Pool_ReleaseNodes();
    cVar2 = Tree_IsAncestorOf(DAT_01279618);
    if (cVar2 == '\0') {
      cVar2 = Tree_IsAncestorOf(DAT_01279a78);
      if (cVar2 == '\0') {
        cVar2 = Tree_IsAncestorOf(DAT_0195a0e0);
        if (cVar2 == '\0') {
          cVar2 = Tree_IsAncestorOf(DAT_01279db4);
          if (cVar2 == '\0') {
            cVar2 = Tree_IsAncestorOf(DAT_01279c24);
            if (cVar2 != '\0') goto LAB_008b130b;
          }
          else {
            cVar2 = Tree_IsAncestorOf(DAT_01279d84);
            if (cVar2 == '\0') {
              (**(code **)(*piVar4 + 0xd4))();
            }
            else {
              piVar5 = (int *)Table_LookupIdValue_2();
              (**(code **)(*piVar5 + 0x140))(piVar4);
            }
          }
        }
        else {
LAB_008b130b:
          (**(code **)(*piVar4 + 0x1c))();
        }
      }
      else {
        (**(code **)(*piVar1 + 0x54))(piVar4);
      }
    }
    else {
      (**(code **)(*piVar4 + 0x54))();
    }
    piVar4 = (int *)Cache_FindNextEntry();
  } while( true );
}



// 008b1340  Iter_InitFromListHead

/* AI name (med): initializes iterator from list head node */

void Iter_InitFromListHead(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// 008b1360  Wrap_TreeIterDecrementE

/* AI guess (low): Wrap_Unk_008b0280 - forwards to 008b0280
   AI guess (low): Wrap_TreeIterDecrementG - forwards to tree iterator decrement
   AI name (high): forwards directly to Tree_IteratorDecrement */

void Wrap_TreeIterDecrementE(void)

{
  Tree_IteratorDecrement();
  return;
}



// 008b1370  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)WStrMap_FindLowerBound(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 008b13b0  Tree_InitSentinelC

/* AI name (med): allocates head node, self-links, flag at +0x15 */

void Tree_InitSentinelC(void)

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



// 008b13e0  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104ebc,1);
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



// 008b14a0  sr::srCinema::vf02

void __thiscall sr::srCinema::vf02(srCinema *this,int *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_a [10];
  
  iVar4 = param_3;
  gaia::gaiaCinema::vf02((gaiaCinema *)this,param_2,param_3);
  if (*(int *)(iVar4 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x78);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    piVar6 = (int *)Iter_InitFromListHead(auStack_a + -10);
    if (*piVar6 != 0) {
      piVar2 = (int *)piVar6[1];
      piVar6 = *(int **)(*piVar6 + 4);
      while (piVar2 != piVar6) {
        Archive_WriteWString(param_2,piVar2 + 3);
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          piVar3 = (int *)piVar2[2];
          if (*(char *)((int)piVar3 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x15);
            piVar2 = piVar3;
            piVar3 = (int *)*piVar3;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar3 + 0x15);
              piVar2 = piVar3;
              piVar3 = (int *)*piVar3;
            }
          }
          else {
            cVar1 = *(char *)(piVar2[1] + 0x15);
            piVar5 = (int *)piVar2[1];
            piVar3 = piVar2;
            while ((piVar2 = piVar5, cVar1 == '\0' && (piVar3 == (int *)piVar2[2]))) {
              cVar1 = *(char *)(piVar2[1] + 0x15);
              piVar5 = (int *)piVar2[1];
              piVar3 = piVar2;
            }
          }
        }
      }
    }
    (**(code **)(*param_2 + 0x1c))(this + 0xb0,8);
    (**(code **)(*param_2 + 0x1c))(this + 0xb8,8);
  }
  return;
}



// 008b1580  sr::srCinema::vf18

void __thiscall sr::srCinema::vf18(srCinema *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  float10 fVar8;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  int *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  undefined1 local_c [12];
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  piVar6 = (int *)Iter_InitFromListHead(local_c);
  local_18 = *piVar6;
  if (local_18 != 0) {
    piVar6 = (int *)piVar6[1];
    piVar1 = *(int **)(local_18 + 4);
    local_14 = piVar6;
    local_10 = piVar1;
    while (piVar6 != piVar1) {
      if (piVar6[4] != 0) {
        Timer_AdvanceFloatFields();
      }
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar2 = (int *)piVar6[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar5 = *(char *)(*piVar2 + 0x15);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
          while (local_14 = piVar6, cVar5 == '\0') {
            cVar5 = *(char *)(*piVar2 + 0x15);
            piVar6 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar5 = *(char *)(piVar6[1] + 0x15);
          piVar4 = (int *)piVar6[1];
          piVar2 = piVar6;
          while ((piVar6 = piVar4, local_14 = piVar6, cVar5 == '\0' && (piVar2 == (int *)piVar6[2]))
                ) {
            cVar5 = *(char *)(piVar6[1] + 0x15);
            piVar4 = (int *)piVar6[1];
            piVar2 = piVar6;
          }
        }
      }
    }
  }
  iVar3 = DAT_01277b7c;
  if ((*(int *)(this + 0x84) != 0) && (cVar5 = Check_OwnedFlagNonZero(), cVar5 == '\0')) {
    uVar7 = *(uint *)(iVar3 + 0x40) & 0xffff;
    local_20 = (int *)(&g_HandleTable)[uVar7 * 2];
    local_1c = (&g_HandleTable_check)[uVar7 * 2];
    if (local_1c == *(int *)(iVar3 + 0x40)) {
      piVar6 = local_20;
    }
    else {
      piVar6 = (int *)0x0;
    }
    Obj_SetMatrix3x4FromArray(*(int *)(this + 0x84) + 0x170);
    Table_GetRecordFields(&local_2c,&local_30,local_24,local_28,0);
    fVar8 = (float10)Getter_FloatAt2D0();
    local_34 = (float)fVar8;
    Camera_BuildPerspective
              (local_2c,local_30,&local_34,*(undefined4 *)(*(int *)(this + 0x84) + 0x32c),0);
    (**(code **)(*piVar6 + 0x5c))(0xffffffff);
  }
  Adept::Cinema::vf18((Cinema *)this);
  return;
}



// 008b1700  sr::srCinema::vf16

void __thiscall sr::srCinema::vf16(srCinema *this)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  TestNode *pTVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  LONG LVar9;
  undefined4 uVar10;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  int local_30;
  undefined4 local_2c;
  TestNode *local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  undefined1 local_14 [16];
  
  if (*(int *)(this + 0x84) != 0) {
    local_30 = DAT_01279074 + 0x9c;
    local_2c = 0;
    Cache_ReclaimStaleNodes();
    iVar6 = Cache_FindNextEntry();
    while (iVar6 != 0) {
      Pool_ReleaseNodes();
      Class_ClearPendingFlag();
      uVar7 = *(uint *)(iVar6 + 0x11c) & 0xffff;
      local_28 = (TestNode *)(&g_HandleTable)[uVar7 * 2];
      local_24 = (&g_HandleTable_check)[uVar7 * 2];
      if ((local_24 == *(int *)(iVar6 + 0x11c)) && (local_28 != (TestNode *)0x0)) {
        *(undefined4 *)((int)local_28 + 0xf9c) = 2;
      }
      iVar6 = Cache_FindNextEntry();
    }
  }
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  piVar8 = (int *)Iter_InitFromListHead(local_14);
  local_20 = *piVar8;
  if (local_20 != 0) {
    piVar8 = (int *)piVar8[1];
    piVar2 = *(int **)(local_20 + 4);
    local_1c = piVar8;
    local_18 = piVar2;
    while (piVar8 != piVar2) {
      if (piVar8[4] != 0) {
        Flags_ClearThreeBytes();
        Class_ClearPendingFlag();
      }
      if (*(char *)((int)piVar8 + 0x15) == '\0') {
        piVar3 = (int *)piVar8[2];
        if (*(char *)((int)piVar3 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar3 + 0x15);
          piVar8 = piVar3;
          piVar3 = (int *)*piVar3;
          while (local_1c = piVar8, cVar1 == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x15);
            piVar8 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
        else {
          cVar1 = *(char *)(piVar8[1] + 0x15);
          piVar5 = (int *)piVar8[1];
          piVar3 = piVar8;
          while ((piVar8 = piVar5, local_1c = piVar8, cVar1 == '\0' && (piVar3 == (int *)piVar8[2]))
                ) {
            cVar1 = *(char *)(piVar8[1] + 0x15);
            piVar5 = (int *)piVar8[1];
            piVar3 = piVar8;
          }
        }
      }
    }
  }
  iVar6 = DAT_01277b7c;
  uVar7 = *(uint *)(DAT_01277b7c + 0x40) & 0xffff;
  local_28 = (TestNode *)(&g_HandleTable)[uVar7 * 2];
  local_24 = (&g_HandleTable_check)[uVar7 * 2];
  if (*(char *)(DAT_01277b7c + 0x21c) == '\0') {
    uVar10 = 0x3faaaaab;
  }
  else {
    uVar10 = 0x3fe38e39;
  }
  Table_GetRecordFields(&local_3c,&local_40,local_34,local_38,0);
  Camera_BuildPerspective(local_3c,local_40,iVar6 + 0x218,uVar10,0);
  pTVar4 = (TestNode *)(&g_HandleTable)[(*(uint *)(this + 0xa8) & 0xffff) * 2];
  local_24 = (&g_HandleTable_check)[(*(uint *)(this + 0xa8) & 0xffff) * 2];
  if (((local_24 == *(int *)(this + 0xa8)) && (pTVar4 != (TestNode *)0x0)) &&
     (local_28 = pTVar4, LVar9 = InterlockedDecrement((LONG *)(pTVar4 + 0xc)), LVar9 == 0)) {
    ::TestNode::vf07(pTVar4);
  }
  *(undefined4 *)(this + 0xa8) = 0;
  pTVar4 = (TestNode *)(&g_HandleTable)[(*(uint *)(this + 0xac) & 0xffff) * 2];
  local_24 = (&g_HandleTable_check)[(*(uint *)(this + 0xac) & 0xffff) * 2];
  local_28 = pTVar4;
  if (((local_24 == *(int *)(this + 0xac)) && (pTVar4 != (TestNode *)0x0)) &&
     (LVar9 = InterlockedDecrement((LONG *)(pTVar4 + 0xc)), LVar9 == 0)) {
    ::TestNode::vf07(pTVar4);
  }
  *(undefined4 *)(this + 0xac) = 0;
  gaia::gaiaCinema::vf16((gaiaCinema *)this);
  return;
}



// 008b1a00  Pair_ConstructFromSource

/* AI guess (low): Pair_ConstructFromSource - initializes pair fields from helper result
   AI name (med): initializes pair fields from helper result */

int * Pair_ConstructFromSource(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)WStrMap_FindLowerBound(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 008b1a40  List_InitSentinelWithFlagB

/* AI name (med): allocates sentinel node with flag and self-links */

void List_InitSentinelWithFlagB(void)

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



// 008b1a70  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e63b39;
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
          Tree_RotateNodeLinks(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_RemoveAndRelink(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RemoveAndRelink(piVar2);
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



// 008b1c60  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x008b1d6b) */
/* WARNING: Removing unreachable block (ram,0x008b1d7c) */
/* WARNING: Removing unreachable block (ram,0x008b1d85) */
/* WARNING: Removing unreachable block (ram,0x008b1d88) */
/* WARNING: Removing unreachable block (ram,0x008b1d78) */
/* WARNING: Removing unreachable block (ram,0x008b1d96) */
/* WARNING: Removing unreachable block (ram,0x008b1da3) */
/* WARNING: Removing unreachable block (ram,0x008b1dae) */
/* WARNING: Removing unreachable block (ram,0x008b1daa) */
/* WARNING: Removing unreachable block (ram,0x008b1d9e) */
/* WARNING: Removing unreachable block (ram,0x008b1db1) */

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
  puStack_8 = &LAB_00e63b69;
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
  Tree_IteratorDecrement(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)TreeIter_WalkToFlaggedLeft(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = TreeIter_SeekFlaggedRight(piVar7);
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
            Tree_RotateNodeLinks(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_008b1e84;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_RemoveAndRelink(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            Tree_RotateNodeLinks(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RemoveAndRelink(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                Tree_RotateNodeLinks(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_RemoveAndRelink(piVar3);
              break;
            }
LAB_008b1e84:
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



// 008b1f40  Tree_DestroyRecursive

/* AI name (med): recursively destroys tree nodes and frees them */

void Tree_DestroyRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    Tree_DestroyRecursive(param_1[2]);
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



// 008b1fb0  Cache_GetOrCreateLargeObject

/* AI guess (low): Cache_GetOrCreateLargeObject - Lazily creates 0x340-byte object stored in cache
   slot
   AI name (med): lazily creates 0x340-byte object in cache slot */

undefined4 Cache_GetOrCreateLargeObject(undefined4 param_1)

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
  piVar2 = (int *)Pair_ConstructFromSource(local_18,param_1);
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
    Ctrl_InitOnceState();
  }
  ExceptionList = local_c;
  return *(undefined4 *)(iVar5 + 0x10);
}



// 008b2090  Map_InsertWideString

/* AI name (med): wide string tree insert, returns node */

void Map_InsertWideString(undefined4 *param_1,undefined4 *param_2)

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
LAB_008b20e6:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_008b20eb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_008b20e6;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_008b20eb:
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
    Tree_IteratorIncrement();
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



// 008b21a0  List_ClearAndResetSentinel

/* AI name (med): Frees list nodes and resets sentinel head */

void List_ClearAndResetSentinel(void)

{
  int in_ECX;
  
  Tree_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 008b21d0  WStrMap_Insert

/* AI name (med): Ordered insert with duplicate and length checks */

undefined4 * WStrMap_Insert(undefined4 *param_1,int *param_2,undefined4 param_3)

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
      Tree_IteratorDecrement();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_008b234b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_008b234b:
  puVar4 = (undefined4 *)Map_InsertWideString(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 008b2370  RBTree_EraseRange

/* AI name (med): Erases tree range, throws out_of_range on invalid node */

void RBTree_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroyRecursive(piVar6[1]);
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



// 008b2430  StrMap_FindValuePtr

/* AI name (med): looks up wide-string key in map, returns value offset */

int StrMap_FindValuePtr(int *param_1)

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
  puStack_8 = &LAB_00e63bc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = WStrMap_LowerBound(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_008b2496:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_008b249b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_008b2496;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_008b249b:
    if (-1 < iVar4) goto LAB_008b24f6;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)WStrMap_Insert(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_008b24f6:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 008b25b0  sr::srCinema::vf01

void __thiscall sr::srCinema::vf01(srCinema *this,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int unaff_EBP;
  int iVar6;
  int iVar7;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar6 = param_4;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e63bf8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  iVar7 = param_4;
  local_10 = this;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01959e04);
  piVar1 = param_2;
  gaia::gaiaCinema::vf01((gaiaCinema *)this,param_2,uVar3,iVar7);
  if (*(int *)(iVar6 + 0xc) < 1) {
    (**(code **)(*piVar1 + 0x18))(&local_10,4,uVar2);
    iVar6 = 0;
    if (0 < unaff_EBP) {
      do {
        param_2 = (int *)0x0;
        local_c = (void *)0x0;
        Stream_ReadWString(piVar1,&param_2);
        puVar4 = (undefined4 *)StrMap_FindValuePtr(&param_2);
        *puVar4 = 0;
        local_c = (void *)0xffffffff;
        if ((param_2 != (int *)0x0) && (LVar5 = InterlockedDecrement(param_2 + -1), LVar5 == 0)) {
          Mem_FreeOrRelease(param_2 + -1,DAT_011e86d8);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < unaff_EBP);
    }
    (**(code **)(*piVar1 + 0x18))(this + 0xb0,8);
    (**(code **)(*piVar1 + 0x18))(this + 0xb8,8);
  }
  ExceptionList = local_c;
  return;
}



// 008b2710  List_InitSentinelC

/* AI name (med): allocs sentinel, self-links */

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



// 008b2740  List_InitSentinel15c

/* AI name (med): initializes circular list head, flag at +0x15 */

void List_InitSentinel15c(void)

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
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 008b2770  List_DestroyHead

/* AI name (med): destroys list head and frees node */

void List_DestroyHead(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  RBTree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 008b27b0  sr::srCinema::ctor_dtor

srCinema * __thiscall sr::srCinema::ctor_dtor(srCinema *this,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e63c33;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  gaia::gaiaCinema::ctor_dtor((gaiaCinema *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(int *)(this + 0x74) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(this + 0x74) + 4) = *(int *)(this + 0x74);
  *(undefined4 *)*(undefined4 *)(this + 0x74) = *(undefined4 *)(this + 0x74);
  *(int *)(*(int *)(this + 0x74) + 8) = *(int *)(this + 0x74);
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  Tonemap_Init();
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0xb0) = DAT_01277b08;
  *(undefined4 *)(this + 0xb4) = DAT_01277b0c;
  *(undefined4 *)(this + 0xb8) = DAT_01277b08;
  *(undefined4 *)(this + 0xbc) = DAT_01277b0c;
  this[0xd8] = (srCinema)0x0;
  ExceptionList = local_c;
  return this;
}



// 008b28b0  sr::srCinema::vf19

void __thiscall sr::srCinema::vf19(srCinema *this,undefined4 *param_2,undefined4 *param_3)

{
  *(undefined4 *)(this + 0xc0) = *param_2;
  *(undefined4 *)(this + 0xc4) = param_2[1];
  *(undefined4 *)(this + 200) = param_2[2];
  *(undefined4 *)(this + 0xcc) = *param_3;
  *(undefined4 *)(this + 0xd0) = param_3[1];
  *(undefined4 *)(this + 0xd4) = param_3[2];
  this[0xd8] = (srCinema)0x1;
  return;
}



// 008b2900  sr::srCinema::ctor_dtor

void __thiscall sr::srCinema::ctor_dtor(srCinema *this)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  TestNode *pTVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  LONG LVar8;
  int *piVar9;
  undefined4 local_34;
  srCinema *local_30;
  TestNode *local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e63c8d;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(local_18 + -0x2c);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 4;
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_30 = this;
  piVar7 = (int *)Iter_InitFromListHead(local_18);
  local_24 = *piVar7;
  if (local_24 != 0) {
    piVar9 = *(int **)(local_24 + 4);
    piVar7 = (int *)piVar7[1];
    local_34 = piVar9;
    local_20 = piVar7;
    local_1c = piVar9;
    if (piVar7 != piVar9) {
      do {
        iVar2 = piVar7[4];
        if (iVar2 != 0) {
          Stub_ReturnVoid3(uVar6);
          Mem_FreeOrRelease(iVar2,DAT_011e86d8);
          piVar9 = local_34;
        }
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          piVar3 = (int *)piVar7[2];
          if (*(char *)((int)piVar3 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x15);
            piVar7 = piVar3;
            piVar3 = (int *)*piVar3;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar3 + 0x15);
              piVar7 = piVar3;
              piVar3 = (int *)*piVar3;
            }
          }
          else {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar5 = (int *)piVar7[1];
            piVar3 = piVar7;
            while ((piVar7 = piVar5, cVar1 == '\0' && (piVar3 == (int *)piVar7[2]))) {
              cVar1 = *(char *)(piVar7[1] + 0x15);
              piVar5 = (int *)piVar7[1];
              piVar3 = piVar7;
            }
          }
          local_20 = piVar7;
        }
      } while (piVar7 != piVar9);
    }
  }
  TestNode_ReleasePair();
  pTVar4 = (TestNode *)(&g_HandleTable)[(*(uint *)(this + 0xac) & 0xffff) * 2];
  local_28 = (&g_HandleTable_check)[(*(uint *)(this + 0xac) & 0xffff) * 2];
  local_4._0_1_ = 3;
  if ((local_28 == *(int *)(this + 0xac)) && (pTVar4 != (TestNode *)0x0)) {
    local_2c = pTVar4;
    LVar8 = InterlockedDecrement((LONG *)(pTVar4 + 0xc));
    if (LVar8 == 0) {
      ::TestNode::vf07(pTVar4);
    }
  }
  pTVar4 = (TestNode *)(&g_HandleTable)[(*(uint *)(this + 0xa8) & 0xffff) * 2];
  local_28 = (&g_HandleTable_check)[(*(uint *)(this + 0xa8) & 0xffff) * 2];
  local_4._0_1_ = 2;
  local_2c = pTVar4;
  if (((local_28 == *(int *)(this + 0xa8)) && (pTVar4 != (TestNode *)0x0)) &&
     (LVar8 = InterlockedDecrement((LONG *)(pTVar4 + 0xc)), LVar8 == 0)) {
    ::TestNode::vf07(pTVar4);
  }
  local_4._0_1_ = 1;
  Pair_ResetAndRelease();
  local_4 = (uint)local_4._1_3_ << 8;
  RBTree_EraseRange(&local_34,**(undefined4 **)(this + 0x74),*(undefined4 **)(this + 0x74));
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x74),DAT_011e86d8);
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  local_4 = 0xffffffff;
  gaia::gaiaCinema::ctor_dtor((gaiaCinema *)this);
  ExceptionList = local_c;
  return;
}



// 008b2b30  sr::srCinema::vf00

srCinema * __thiscall sr::srCinema::vf00(srCinema *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008b2b60  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e63cd4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104ebc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srCinema");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279c30,0x11,0x111,2,&DAT_00f5b044);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008b2b00;
  DAT_01959e04 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008b2c60  Global_ReleaseSingletonH

/* AI name (med): Calls global release vtable slot and nulls pointer */

void Global_ReleaseSingletonH(void)

{
  if (DAT_01959e08 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e08)(1);
  }
  DAT_01959e08 = (undefined4 *)0x0;
  return;
}



// 008b2cc0  Anim_FractionalPart

/* AI name (med): fmod-based fractional position */

float10 Anim_FractionalPart(void)

{
  int in_ECX;
  float10 fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(in_ECX + 0x3c);
  if (*(float *)(in_ECX + 0x2c) < fVar2) {
    fVar3 = 0.0;
  }
  else {
    fVar1 = (float10)_CIfmod(fVar2,*(float *)(in_ECX + 0x2c));
    fVar3 = (float)fVar1;
  }
  return (float10)(fVar3 / fVar2 - (float)(int)(fVar3 / fVar2));
}



// 008b2df0  Obj_DeleteWithFlag

/* AI name (med): destroys object, frees memory when flag set */

void Obj_DeleteWithFlag(byte param_1)

{
  undefined4 in_ECX;
  
  Dtor_ClearObjectArrays();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008b2e20  Class_SetScaledField

/* AI name (med): stores field scaled by factor from member */

void Class_SetScaledField(float param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x3c) * param_1;
  }
  return;
}



// 008b2e70  FUN_008b2e70

/* AI guess (low): Unk_ConstructWithAllocs - Constructs object with allocation and helper calls
   AI guess (low): Obj_ConstructWithAllocs - constructs with allocation and helper calls, truncated
   AI guess (low): Obj_CopyFieldsAfterAlloc - allocation helpers then copies fields, body truncated
    */

void FUN_008b2e70(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    Array_GrowAndPush(0x3f800000);
    Queue_EnqueueType2(0x3f800000,*(undefined4 *)(in_ECX + 0x18));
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



// 008b3050  sr::CameraPath::vf02

void __thiscall sr::CameraPath::vf02(CameraPath *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x10,8);
  }
  return;
}



// 008b3080  sr::CameraApplyCallback::vf00

void __thiscall sr::CameraApplyCallback::vf00(CameraApplyCallback *this,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(this + 4);
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x24);
  uVar1 = *(undefined4 *)(iVar4 + 4 + iVar5);
  uVar2 = *(undefined4 *)(iVar4 + 8 + iVar5);
  iVar6 = *(int *)(param_2 + 0x2c);
  *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar4 + iVar5);
  *(undefined4 *)(iVar3 + 0x54) = uVar1;
  *(undefined4 *)(iVar3 + 0x58) = uVar2;
  *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar6 + iVar5);
  *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar6 + 4 + iVar5);
  *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(iVar6 + iVar5 + 8);
  *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar6 + iVar5 + 0xc);
  return;
}



// 008b31d0  TestNode_Release

/* AI name (med): Decrements refcount on TestNode */

void TestNode_Release(void)

{
  TestNode *pTVar1;
  uint uVar2;
  LONG LVar3;
  uint *in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e63d03;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 1) = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  pTVar1 = (TestNode *)(&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  local_4 = 1;
  if ((((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) && (pTVar1 != (TestNode *)0x0))
     && (LVar3 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar3 == 0)) {
    TestNode::vf07(pTVar1,uVar2);
  }
  *in_ECX = 0;
  in_ECX[2] = 0;
  pTVar1 = (TestNode *)(&g_HandleTable)[(in_ECX[3] & 0xffff) * 2];
  if ((((&g_HandleTable_check)[(in_ECX[3] & 0xffff) * 2] == in_ECX[3]) &&
      (pTVar1 != (TestNode *)0x0)) &&
     (LVar3 = InterlockedDecrement((LONG *)(pTVar1 + 0xc)), LVar3 == 0)) {
    TestNode::vf07(pTVar1,uVar2);
  }
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  ExceptionList = local_c;
  return;
}



// 008b32e0  Timer_AdvanceAndWrap

/* AI name (med): advances timer by scaled step, wraps at period */

void Timer_AdvanceAndWrap(float param_1,char param_2)

{
  int iVar1;
  float fVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  if (((iVar1 != 0) &&
      (fVar2 = *(float *)(iVar1 + 0x3c) * param_1 + *(float *)(iVar1 + 0x2c),
      *(float *)(iVar1 + 0x2c) = fVar2, *(float *)(iVar1 + 0x3c) <= fVar2)) && (param_2 != '\0')) {
    iVar1 = *(int *)(in_ECX + 0x18);
    fVar3 = (float10)Anim_FractionalPart();
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    iVar1 = *(int *)(in_ECX + 0x18);
    *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x3c) * (float)fVar3 + *(float *)(iVar1 + 0x2c);
  }
  return;
}



// 008b3370  Class_AdvanceTimerWrap

/* AI name (med): advances timer and wraps by period using fmod */

void Class_AdvanceTimerWrap(float param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  bool bVar2;
  float10 fVar3;
  float fVar4;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  if (iVar1 != 0) {
    if (param_1 <= 0.0) {
      if (0.0 <= param_1) {
        return;
      }
      param_1 = *(float *)(iVar1 + 0x2c) + param_1;
      *(float *)(iVar1 + 0x2c) = param_1;
      bVar2 = 0.0 < param_1;
    }
    else {
      param_1 = *(float *)(iVar1 + 0x2c) + param_1;
      *(float *)(iVar1 + 0x2c) = param_1;
      bVar2 = param_1 < *(float *)(iVar1 + 0x3c);
    }
    if ((!bVar2) && (param_2 != '\0')) {
      iVar1 = *(int *)(in_ECX + 0x18);
      if (*(float *)(iVar1 + 0x2c) < *(float *)(iVar1 + 0x3c)) {
        fVar4 = 0.0;
      }
      else {
        fVar3 = (float10)_CIfmod();
        fVar4 = (float)fVar3;
      }
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      if ((0.0 < fVar4) || (fVar4 < 0.0)) {
        *(float *)(*(int *)(in_ECX + 0x18) + 0x2c) =
             *(float *)(*(int *)(in_ECX + 0x18) + 0x2c) + fVar4;
      }
    }
  }
  return;
}



// 008b34b0  sr::CameraPath::ctor_dtor

void __thiscall sr::CameraPath::ctor_dtor(CameraPath *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e63d54;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 4;
  if (*(int *)(this + 0x18) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x18),DAT_011e86d8);
  }
  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 != 0) {
    Dtor_ClearObjectArrays(uVar3);
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  local_4._0_1_ = 3;
  TableRef_ReleaseEntry();
  local_4 = CONCAT31(local_4._1_3_,2);
  TableRef_ReleaseEntry();
  if (*(int *)(this + 0x38) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x38),DAT_011e86d8);
  }
  pvVar2 = *(void **)(this + 0x28);
  local_4 = local_4 & 0xffffff00;
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar2,0x18,*(int *)((int)pvVar2 + -4),Dtor_ReleaseMemberAndRefs);
    Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 008b35a0  Vec_ResizeRecords0x18

/* AI name (med): Resizes 0x18-byte record array with element copy */

void Vec_ResizeRecords0x18(uint param_1,int param_2)

{
  void *pvVar1;
  uint *puVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar3 = -(uint)((int)((ulonglong)param_1 * 0x18 >> 0x20) != 0) |
              (uint)((ulonglong)param_1 * 0x18);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar2 + 1;
        *puVar2 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,0x18,param_1,TestNode_Release,Dtor_ReleaseMemberAndRefs);
      }
      if (*in_ECX != 0) {
        if (in_ECX[1] <= param_2) {
          param_2 = in_ECX[1];
        }
        if (param_2 != 0) {
          puVar2 = local_8 + param_2 * 6 + 2;
          do {
            puVar5 = puVar2 + -6;
            iVar4 = (int)puVar5 + *in_ECX + (-8 - (int)local_8);
            param_2 = param_2 + -1;
            Handle_AssignNodeRefChecked(iVar4);
            *(undefined1 *)(puVar2 + -7) = *(undefined1 *)(iVar4 + 4);
            *puVar5 = *(uint *)(iVar4 + 8);
            Handle_AssignNodeRefChecked(iVar4 + 0xc);
            *(undefined1 *)(puVar2 + -4) = *(undefined1 *)(iVar4 + 0x10);
            puVar2[-3] = *(uint *)(iVar4 + 0x14);
            puVar2 = puVar5;
          } while (param_2 != 0);
        }
        pvVar1 = (void *)*in_ECX;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0x18,*(int *)((int)pvVar1 + -4),Dtor_ReleaseMemberAndRefs);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      *in_ECX = (int)local_8;
      in_ECX[1] = param_1;
      return;
    }
    pvVar1 = (void *)*in_ECX;
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar1,0x18,*(int *)((int)pvVar1 + -4),Dtor_ReleaseMemberAndRefs);
      Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 008b3710  sr::CameraApplyCallback::ctor_dtor

CameraApplyCallback * __thiscall
sr::CameraApplyCallback::ctor_dtor(CameraApplyCallback *this,undefined4 param_2)

{
  Obj_SetField8(param_2);
  *(undefined ***)this = CameraPath::vftable;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined ***)(this + 0x48) = vftable;
  *(CameraApplyCallback **)(this + 0x4c) = this;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}



// 008b3760  sr::CameraPath::vf00

CameraPath * __thiscall sr::CameraPath::vf00(CameraPath *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008b3790  Vec24_GrowAndMoveEntries

/* AI guess (low): Unk_Alloc_008b3790 - Allocation and fatal path, no other evidence
   AI name (med): grows 0x18-byte entry vector, moves existing entries */

void Vec24_GrowAndMoveEntries(int param_1)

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
      _eh_vector_destructor_iterator_
                (pvVar2,0x18,*(int *)((int)pvVar2 + -4),Dtor_ReleaseMemberAndRefs);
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
    _eh_vector_constructor_iterator_(local_c,0x18,uVar1,TestNode_Release,Dtor_ReleaseMemberAndRefs);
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
        Handle_AssignNodeRefChecked(iVar6);
        *(undefined1 *)(puVar3 + -7) = *(undefined1 *)(iVar6 + 4);
        *puVar7 = *(uint *)(iVar6 + 8);
        Handle_AssignNodeRefChecked(iVar6 + 0xc);
        *(undefined1 *)(puVar3 + -4) = *(undefined1 *)(iVar6 + 0x10);
        puVar3[-3] = *(uint *)(iVar6 + 0x14);
        if (iVar5 == 0) break;
        puVar3 = puVar7;
      }
    }
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar2,0x18,*(int *)((int)pvVar2 + -4),Dtor_ReleaseMemberAndRefs);
      Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = (int)local_c;
  in_ECX[3] = uVar1;
  *in_ECX = param_1;
  return;
}



// 008b3970  sr::CameraPath::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall sr::CameraPath::vf01(CameraPath *this,int *param_2,uint *param_3,int param_4)

{
  CameraPath *pCVar1;
  CameraPath *pCVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  CameraPath *pCVar13;
  CameraPath *pCVar14;
  undefined4 uStack_6640;
  uint uStack_663c;
  uint *puStack_6638;
  int local_6634;
  CameraPath *local_6630;
  int iStack_662c;
  ParamErrorBase aPStack_6628 [12];
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e63d97;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6640;
  uVar5 = DAT_01106d90 ^ (uint)(aPStack_6628 + -0x28);
  ExceptionList = &local_c;
  iVar7 = param_4;
  local_6630 = this;
  uVar6 = Table_FindIndexBinary(param_3,DAT_01959e08);
  Stub_NoOp_46d8a0(param_2,uVar6,iVar7);
  if (*(int *)(param_4 + 0xc) < 1) {
    pCVar1 = this + 0x10;
    (**(code **)(*param_2 + 0x18))(pCVar1,8,uVar5);
    if ((0x1fffff < (*param_3 & 0xfff00000)) &&
       ((*(int *)pCVar1 != DAT_01277b08 || (*(int *)(this + 0x14) != DAT_01277b0c)))) {
      Connect::ParamErrorBase::ctor_dtor(aPStack_6628);
      iStack_4 = 0;
      iVar7 = Resource_LoadAndPublish(pCVar1,aPStack_6628);
      local_6634 = iVar7;
      if (iStack_661c < 1) {
        Handle_AssignNodeRef(iVar7);
        iVar7 = Resource_LoadAndPublish(iVar7 + 0x40,aPStack_6628);
        iStack_662c = iVar7;
        Handle_AssignNodeRef(iVar7);
        pCVar1 = this + 0x20;
        if (*(int *)(this + 0x24) < 1) {
          *(undefined4 *)(this + 0x24) = 1;
        }
        pCVar13 = this;
        if (*(int *)(this + 0x2c) < 1) {
          uVar5 = *(uint *)(this + 0x24);
          uStack_6640 = *(int **)pCVar1;
          uStack_663c = uVar5;
          if (uVar5 != *(uint *)(this + 0x2c)) {
            if ((int)uVar5 < 1) {
              pvVar3 = *(void **)(this + 0x28);
              if (pvVar3 != (void *)0x0) {
                uStack_6640 = (int *)((int)pvVar3 + -4);
                _eh_vector_destructor_iterator_(pvVar3,0x18,*uStack_6640,Dtor_ReleaseMemberAndRefs);
                Mem_FreeOrRelease(uStack_6640,DAT_011e86d8);
              }
              *(undefined4 *)(this + 0x28) = 0;
            }
            else {
              uVar10 = -(uint)((int)((ulonglong)uVar5 * 0x18 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar5 * 0x18);
              puVar8 = (uint *)std::bad_alloc::ctor_dtor
                                         (-(uint)(0xfffffffb < uVar10) | uVar10 + 4,&DAT_011e86e0);
              if (puVar8 == (uint *)0x0) {
                puStack_6638 = (uint *)0x0;
              }
              else {
                *puVar8 = uVar5;
                _eh_vector_constructor_iterator_
                          (puVar8 + 1,0x18,uVar5,TestNode_Release,Dtor_ReleaseMemberAndRefs);
                puStack_6638 = puVar8 + 1;
              }
              puVar8 = puStack_6638;
              if (*(int *)(this + 0x28) != 0) {
                piVar11 = uStack_6640;
                if ((int)*(int **)(this + 0x2c) <= (int)uStack_6640) {
                  piVar11 = *(int **)(this + 0x2c);
                }
                if (piVar11 != (int *)0x0) {
                  uStack_6640 = (int *)(-8 - (int)puStack_6638);
                  puVar8 = puStack_6638 + (int)piVar11 * 6 + 2;
                  while( true ) {
                    puVar12 = puVar8 + -6;
                    iVar7 = (int)uStack_6640 + (int)puVar12 + *(int *)(this + 0x28);
                    piVar11 = (int *)((int)piVar11 + -1);
                    Handle_AssignNodeRefChecked(iVar7);
                    *(undefined1 *)(puVar8 + -7) = *(undefined1 *)(iVar7 + 4);
                    *puVar12 = *(uint *)(iVar7 + 8);
                    Handle_AssignNodeRefChecked(iVar7 + 0xc);
                    *(undefined1 *)(puVar8 + -4) = *(undefined1 *)(iVar7 + 0x10);
                    puVar8[-3] = *(uint *)(iVar7 + 0x14);
                    if (piVar11 == (int *)0x0) break;
                    puVar8 = puVar12;
                  }
                }
                puVar8 = puStack_6638;
                pvVar3 = *(void **)(this + 0x28);
                if (pvVar3 != (void *)0x0) {
                  _eh_vector_destructor_iterator_
                            (pvVar3,0x18,*(int *)((int)pvVar3 + -4),Dtor_ReleaseMemberAndRefs);
                  Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
                }
              }
              *(uint **)(this + 0x28) = puVar8;
              iVar7 = iStack_662c;
              uVar5 = uStack_663c;
              pCVar13 = local_6630;
            }
            *(uint *)(this + 0x2c) = uVar5;
          }
        }
        *(int *)pCVar1 = 1;
        Handle_AssignNodeRef(iVar7);
        Handle_AssignNodeRef(iVar7);
        pCVar2 = pCVar13 + 0x30;
        if (*(int *)(pCVar13 + 0x34) < 1) {
          *(undefined4 *)(pCVar13 + 0x34) = 1;
        }
        pCVar14 = pCVar13;
        if (*(int *)(pCVar13 + 0x3c) < 1) {
          uStack_663c = *(uint *)(pCVar13 + 0x34);
          uStack_6640 = *(int **)pCVar2;
          if (uStack_663c != *(uint *)(pCVar13 + 0x3c)) {
            if ((int)uStack_663c < 1) {
              Mem_FreeOrRelease(*(undefined4 *)(pCVar13 + 0x38),DAT_011e86d8);
              *(undefined4 *)(pCVar13 + 0x38) = 0;
            }
            else {
              iVar7 = std::bad_alloc::ctor_dtor
                                (-(uint)((int)((ulonglong)uStack_663c * 8 >> 0x20) != 0) |
                                 (uint)((ulonglong)uStack_663c * 8),&DAT_011e86e0);
              if (*(int *)(pCVar13 + 0x38) != 0) {
                piVar11 = *(int **)(pCVar13 + 0x3c);
                if ((int)uStack_6640 < (int)*(int **)(pCVar13 + 0x3c)) {
                  piVar11 = uStack_6640;
                }
                while (piVar11 != (int *)0x0) {
                  iVar4 = *(int *)(pCVar13 + 0x38);
                  piVar9 = (int *)((int)piVar11 + -1);
                  *(undefined4 *)(iVar7 + (int)piVar9 * 8) =
                       *(undefined4 *)(iVar4 + -8 + (int)piVar11 * 8);
                  *(undefined4 *)(iVar7 + 4 + (int)piVar9 * 8) =
                       *(undefined4 *)(iVar4 + 4 + (int)piVar9 * 8);
                  piVar11 = piVar9;
                }
                Mem_FreeOrRelease(*(undefined4 *)(pCVar13 + 0x38),DAT_011e86d8);
              }
              *(int *)(pCVar13 + 0x38) = iVar7;
              iVar7 = iStack_662c;
              pCVar14 = local_6630;
            }
            *(uint *)(pCVar13 + 0x3c) = uStack_663c;
          }
        }
        *(int *)pCVar2 = 1;
        piVar11 = *(int **)(pCVar14 + 0x38);
        piVar11[1] = iVar7;
        *piVar11 = (int)(pCVar14 + 0x48);
        uStack_6640 = (int *)std::bad_alloc::ctor_dtor(0x50);
        iStack_4._0_1_ = 1;
        if (uStack_6640 == (int *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = Init_ZeroAndInvoke(local_6634,pCVar2,pCVar1);
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        *(undefined4 *)(pCVar14 + 0x18) = uVar6;
        local_6634 = std::bad_alloc::ctor_dtor(0x3c);
        iStack_4 = CONCAT31(iStack_4._1_3_,2);
        if (local_6634 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = std::bad_alloc::ctor_dtor(pCVar2);
        }
        *(undefined4 *)(pCVar14 + 0x1c) = uVar6;
      }
      iStack_4 = 0xffffffff;
      Connect::ParamErrorBase::ctor_dtor(aPStack_6628);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6640);
  return;
}



// 008b3da0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e63df4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104edc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::CameraPath");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x131,2,&DAT_00f5b0e0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008b3940;
  DAT_01959e08 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008b3ea0  Global_ReleaseObj01959e0c

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj01959e0c(void)

{
  if (DAT_01959e0c != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e0c)(1);
  }
  DAT_01959e0c = (undefined4 *)0x0;
  return;
}



// 008b3ee0  sr::srMissionDeathMatch::vf1A

void __thiscall sr::srMissionDeathMatch::vf1A(void)

{
  return;
}



// 008b3ef0  sr::srMissionDeathMatch::vf1B

void __thiscall sr::srMissionDeathMatch::vf1B(void)

{
  return;
}



// 008b3f00  sr::srMissionDeathMatch::vf1C

void __thiscall sr::srMissionDeathMatch::vf1C(void)

{
  return;
}



// 008b3f10  sr::srMissionDeathMatch::ctor_dtor

srMissionDeathMatch * __thiscall
sr::srMissionDeathMatch::ctor_dtor(srMissionDeathMatch *this,undefined4 param_2)

{
  srMission::ctor_dtor((srMission *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 0x208) = DAT_01279040;
  *(undefined4 *)(this + 0x20c) = DAT_01279044;
  *(undefined4 *)(this + 0x210) = DAT_01279048;
  return this;
}



// 008b3fa0  sr::srMissionDeathMatch::vf00

srMissionDeathMatch * __thiscall
sr::srMissionDeathMatch::vf00(srMissionDeathMatch *this,byte param_2)

{
  *(undefined ***)this = vftable;
  srMission::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008b4000  sr::srMissionDeathMatch::vf01

void __thiscall
sr::srMissionDeathMatch::vf01(srMissionDeathMatch *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e0c);
  srMission::vf01((srMission *)this,param_2,uVar1,iVar2);
  if ((*(int *)(param_4 + 0xc) < 1) && (&UNK_00efffff < (undefined *)(*param_3 & 0xfff00000))) {
    (**(code **)(*param_2 + 0x18))(this + 0x200,8);
    (**(code **)(*param_2 + 0x18))(this + 0x208,0xc);
  }
  return;
}



// 008b4070  sr::srMissionDeathMatch::vf02

void __thiscall sr::srMissionDeathMatch::vf02(srMissionDeathMatch *this,int *param_2,int param_3)

{
  srMission::vf02((srMission *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x200,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x208,0xc);
  }
  return;
}



// 008b40c0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e63e34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104f24,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srMissionDeathMatch");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01959e18,0x11,0x20c,0x13,&DAT_00f5b14c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008b3fd0;
  DAT_01959e0c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008b41c0  Global_ReleaseObj_01959e10

/* AI name (med): Vtable release on global then null */

void Global_ReleaseObj_01959e10(void)

{
  if (DAT_01959e10 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e10)(1);
  }
  DAT_01959e10 = (undefined4 *)0x0;
  return;
}



// 008b41f0  sr::srMissionExtraction::ctor_dtor

void __thiscall sr::srMissionExtraction::ctor_dtor(srMissionExtraction *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e63e58;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x280) + 0x1c))(uVar1);
  (**(code **)(**(int **)(this + 0x284) + 0x1c))();
  (**(code **)(**(int **)(this + 0x288) + 0x1c))();
  local_4 = 0xffffffff;
  srMission::ctor_dtor((srMission *)this);
  ExceptionList = local_c;
  return;
}



// 008b4290  sr::srMissionExtraction::vf00

srMissionExtraction * __thiscall
sr::srMissionExtraction::vf00(srMissionExtraction *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008b42c0  sr::srMissionExtraction::ctor_dtor

srMissionExtraction * __thiscall
sr::srMissionExtraction::ctor_dtor(srMissionExtraction *this,undefined4 param_2)

{
  srMission::ctor_dtor((srMission *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x23c) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x278) = 0;
  *(undefined4 *)(this + 0x27c) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 0x28c) = DAT_01279040;
  *(undefined4 *)(this + 0x290) = DAT_01279044;
  *(undefined4 *)(this + 0x294) = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 0x260) = DAT_01279040;
  *(undefined4 *)(this + 0x264) = DAT_01279044;
  *(undefined4 *)(this + 0x268) = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 0x26c) = DAT_01279040;
  *(undefined4 *)(this + 0x270) = DAT_01279044;
  *(undefined4 *)(this + 0x274) = DAT_01279048;
  *(undefined4 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = 0;
  return this;
}



// 008b4490  sr::srMissionExtraction::vf01

void __thiscall
sr::srMissionExtraction::vf01(srMissionExtraction *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e10);
  srMission::vf01((srMission *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x278,8);
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01279cbc);
    *(undefined4 *)(this + 0x280) = uVar1;
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01279cbc);
    *(undefined4 *)(this + 0x284) = uVar1;
    (**(code **)(*param_2 + 0x18))(this + 0x28c,0xc);
    if ((*param_3 & 0xfff00000) < 0xc00000) {
      uVar1 = Gaia_CreateAreaOfOperation(4);
    }
    else {
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01279cbc);
    }
    *(undefined4 *)(this + 0x288) = uVar1;
    if (0x11fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x200,8);
      (**(code **)(*param_2 + 0x18))(this + 0x210,8);
      (**(code **)(*param_2 + 0x18))(this + 0x220,8);
      (**(code **)(*param_2 + 0x18))(this + 0x260,0xc);
      (**(code **)(*param_2 + 0x18))(this + 0x208,8);
      (**(code **)(*param_2 + 0x18))(this + 0x218,8);
      (**(code **)(*param_2 + 0x18))(this + 0x228,8);
      (**(code **)(*param_2 + 0x18))(this + 0x26c,0xc);
    }
  }
  return;
}



// 008b4600  sr::srMissionExtraction::vf02

void __thiscall sr::srMissionExtraction::vf02(srMissionExtraction *this,int *param_2,int param_3)

{
  srMission::vf02((srMission *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x278,8);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0x28c,0xc);
    Serialize_WriteRange(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0x200,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x210,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x220,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x260,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x208,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x218,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x228,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x26c,0xc);
  }
  return;
}



// 008b4700  Obj_ClearMatchingSlots

/* AI name (med): clears matching pointer slots, updates list heads */

void Obj_ClearMatchingSlots(int param_1,int param_2,int param_3)

{
  Entity_CloneFromTemplate(param_1,param_2,param_3);
  if (param_1 == *(int *)(param_3 + 0x248)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x230) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x230) = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_3 + 0x248) = 0;
  }
  if (param_1 == *(int *)(param_3 + 0x24c)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x234) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x234) = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_3 + 0x24c) = 0;
  }
  if (param_1 == *(int *)(param_3 + 0x250)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x238) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x238) = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_3 + 0x250) = 0;
  }
  if (param_1 == *(int *)(param_3 + 0x254)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x23c) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x23c) = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_3 + 0x254) = 0;
  }
  if (param_1 == *(int *)(param_3 + 600)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x240) = 0;
    }
    else {
      *(undefined4 *)(param_3 + 0x240) = *(undefined4 *)(param_2 + 4);
    }
    *(undefined4 *)(param_3 + 600) = 0;
  }
  if (param_1 == *(int *)(param_3 + 0x25c)) {
    if (param_2 != 0) {
      *(undefined4 *)(param_3 + 0x244) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_3 + 0x25c) = 0;
      return;
    }
    *(undefined4 *)(param_3 + 0x244) = 0;
    *(undefined4 *)(param_3 + 0x25c) = 0;
  }
  return;
}



// 008b4800  sr::srMissionExtraction::vf1A

void __thiscall sr::srMissionExtraction::vf1A(srMissionExtraction *this)

{
  uint uVar1;
  OrderFormsrEvent *pOVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  srMissionExtraction *psVar6;
  undefined4 unaff_ESI;
  srMissionExtraction *psVar7;
  undefined1 auStack_a4 [4];
  srMissionExtraction *local_88;
  int local_84;
  undefined4 local_7c [2];
  OrderFormsrEvent *local_74;
  int local_70;
  uint local_6c;
  int local_68;
  uint local_64;
  undefined **local_5c [3];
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
  puStack_18 = &LAB_00e63e8b;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_a4 + 4);
  ExceptionList = &local_1c;
  psVar7 = this + 0x250;
  psVar6 = this + 0x210;
  local_88 = this + 0x268;
  local_84 = 0;
  do {
    local_70 = (&g_HandleTable)[(*(uint *)(psVar7 + -0x18) & 0xffff) * 2];
    local_6c = (&g_HandleTable_check)[(*(uint *)(psVar7 + -0x18) & 0xffff) * 2];
    if ((((local_6c != *(uint *)(psVar7 + -0x18)) || (local_70 == 0)) && (*(int *)psVar7 == 0)) &&
       ((*(int *)psVar6 != DAT_01277b08 || (*(int *)(psVar6 + 4) != DAT_01277b0c)))) {
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_2c = *(undefined4 *)(local_88 + -8);
      local_28 = *(undefined4 *)(local_88 + -4);
      local_24 = *(undefined4 *)local_88;
      local_50 = 0x3f800000;
      local_40 = 0x3f800000;
      local_30 = 0x3f800000;
      pOVar2 = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
      if (pOVar2 == (OrderFormsrEvent *)0x0) {
        std::exception::exception((exception *)local_5c,&PTR_s_bad_allocation_01104f6c,1);
        local_5c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_5c,(ThrowInfo *)&DAT_01050758);
      }
      local_14 = 0;
      local_7c[0] = 3;
      local_74 = pOVar2;
      iVar3 = OrderFormsrEvent::ctor_dtor
                        (pOVar2,psVar6,local_7c,3,0,&local_50,0,0,Entity_CloneFromTemplate);
      *(int *)psVar7 = iVar3;
      uVar5 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
      local_68 = (&g_HandleTable)[uVar5 * 2];
      local_64 = (&g_HandleTable_check)[uVar5 * 2];
      local_14 = 0xffffffff;
      if (local_64 == *(int *)(DAT_012790c4 + 0x9c)) {
        uVar4 = local_68;
      }
      else {
        uVar4 = 0;
      }
      (**(code **)(**(int **)psVar7 + 0x18))(uVar4,0,0,0,0,0,0,1,0);
      Class_SetHandle(0xfe);
      *(undefined4 *)(*(int *)psVar7 + 0x84) = unaff_ESI;
      *(code **)(*(int *)psVar7 + 0x1c) = Obj_ClearMatchingSlots;
      *(uint *)(*(int *)psVar7 + 0x18) = uVar1;
      (**(code **)(**(int **)psVar7 + 8))();
    }
    local_88 = local_88 + 0xc;
    local_84 = local_84 + 1;
    psVar6 = psVar6 + 8;
    psVar7 = psVar7 + 4;
  } while (local_84 < 2);
  this = this + 0x240;
  iVar3 = 2;
  do {
    local_68 = (&g_HandleTable)[(*(uint *)(this + -0x10) & 0xffff) * 2];
    local_64 = (&g_HandleTable_check)[(*(uint *)(this + -0x10) & 0xffff) * 2];
    if (((local_64 == *(uint *)(this + -0x10)) && (local_68 != 0)) &&
       (*(int *)(local_68 + 0x78) == 6)) {
      Class_VCallDC_Mode5();
      *(uint *)(this + -0x10) = 0;
    }
    local_70 = (&g_HandleTable)[(*(uint *)this & 0xffff) * 2];
    local_6c = (&g_HandleTable_check)[(*(uint *)this & 0xffff) * 2];
    if (((local_6c == *(uint *)this) && (local_70 != 0)) && (*(int *)(local_70 + 0x78) == 6)) {
      Class_VCallDC_Mode5();
      *(uint *)this = 0;
    }
    this = this + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  ExceptionList = local_1c;
  return;
}



// 008b4b30  sr::srMissionExtraction::vf1B

void __thiscall sr::srMissionExtraction::vf1B(srMissionExtraction *this,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  srMissionExtraction *psVar6;
  undefined4 unaff_EDI;
  undefined4 uVar7;
  undefined1 auStack_a2 [6];
  int iStack_9c;
  undefined4 local_98 [2];
  undefined4 uStack_90;
  OrderFormsrEvent *local_8c;
  int iStack_88;
  uint uStack_84;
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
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
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e63ec6;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  uVar1 = *param_2;
  if (uVar1 < 2) {
    iVar3 = Handle_GetValueIfValid(uVar2);
    if (((iVar3 == 0) && (*(int *)(this + uVar1 * 4 + 0x248) == 0)) &&
       ((*(int *)(this + uVar1 * 8 + 0x200) != DAT_01277b08 ||
        (*(int *)(this + uVar1 * 8 + 0x200 + 4) != DAT_01277b0c)))) {
      local_7c = 0;
      local_78 = 0;
      local_74 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_5c = *(undefined4 *)(this + uVar1 * 0xc + 0x260);
      local_58 = *(undefined4 *)(this + uVar1 * 0xc + 0x264);
      local_54 = *(undefined4 *)(this + uVar1 * 0xc + 0x268);
      local_80 = 0x3f800000;
      local_70 = 0x3f800000;
      local_60 = 0x3f800000;
      local_8c = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_14 = 0;
      if (local_8c == (OrderFormsrEvent *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        local_98[0] = 3;
        piVar4 = (int *)OrderFormsrEvent::ctor_dtor
                                  (local_8c,this + uVar1 * 8 + 0x200,local_98,3,0,&local_80,0,0,
                                   Entity_CloneFromTemplate);
      }
      uVar7 = 0;
      *(int **)(this + uVar1 * 4 + 0x248) = piVar4;
      iVar3 = *piVar4;
      local_14 = 0xffffffff;
      uVar5 = IdTable_GetValue_Dup(0,0,0,0,0,0,1);
      (**(code **)(iVar3 + 0x18))(uVar5);
      Class_SetHandle(0xfe);
      *(undefined4 *)(*(int *)(this + uVar1 * 4 + 0x248) + 0x84) = uVar7;
      *(code **)(*(int *)(this + uVar1 * 4 + 0x248) + 0x1c) = Obj_ClearMatchingSlots;
      *(srMissionExtraction **)(*(int *)(this + uVar1 * 4 + 0x248) + 0x18) = this;
      (**(code **)(**(int **)(this + uVar1 * 4 + 0x248) + 8))();
    }
    iVar3 = Handle_GetValueIfValid(uVar2);
    if (((iVar3 == 0) &&
        (psVar6 = this + (0x95 - uVar1) * 4, *(int *)(this + (0x95 - uVar1) * 4) == 0)) &&
       ((*(int *)(this + (0x43 - uVar1) * 8) != DAT_01277b08 ||
        (*(int *)(this + (0x43 - uVar1) * 8 + 4) != DAT_01277b0c)))) {
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_2c = *(undefined4 *)(this + uVar1 * -0xc + 0x26c);
      uStack_28 = *(undefined4 *)(this + uVar1 * -0xc + 0x270);
      uStack_24 = *(undefined4 *)(this + uVar1 * -0xc + 0x274);
      uStack_50 = 0x3f800000;
      uStack_40 = 0x3f800000;
      uStack_30 = 0x3f800000;
      local_8c = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_14 = 1;
      if (local_8c == (OrderFormsrEvent *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        uStack_90 = 3;
        piVar4 = (int *)OrderFormsrEvent::ctor_dtor
                                  (local_8c,this + (0x43 - uVar1) * 8,&uStack_90,3,0,&uStack_50,0,0,
                                   Entity_CloneFromTemplate);
      }
      *(int **)psVar6 = piVar4;
      iVar3 = *piVar4;
      local_14 = 0xffffffff;
      uVar5 = IdTable_GetValue_Dup(0,0,0,0,0,0,1,0);
      (**(code **)(iVar3 + 0x18))(uVar5);
      Class_SetHandle(0xfe);
      *(undefined4 *)(*(int *)psVar6 + 0x84) = unaff_EDI;
      *(code **)(*(int *)psVar6 + 0x1c) = Obj_ClearMatchingSlots;
      *(srMissionExtraction **)(*(int *)psVar6 + 0x18) = this;
      (**(code **)(**(int **)psVar6 + 8))();
    }
    psVar6 = this + 0x240;
    iStack_9c = 2;
    do {
      iStack_88 = (&g_HandleTable)[(*(uint *)psVar6 & 0xffff) * 2];
      uStack_84 = (&g_HandleTable_check)[(*(uint *)psVar6 & 0xffff) * 2];
      if (((uStack_84 == *(uint *)psVar6) && (iStack_88 != 0)) && (*(int *)(iStack_88 + 0x78) == 6))
      {
        Class_VCallDC_Mode5();
        *(uint *)psVar6 = 0;
      }
      psVar6 = psVar6 + 4;
      iStack_9c = iStack_9c + -1;
    } while (iStack_9c != 0);
    iStack_88 = (&g_HandleTable)[(*(uint *)(this + (0x8d - uVar1) * 4) & 0xffff) * 2];
    uStack_84 = (&g_HandleTable_check)[(*(uint *)(this + (0x8d - uVar1) * 4) & 0xffff) * 2];
    if (((uStack_84 == *(int *)(this + (0x8d - uVar1) * 4)) && (iStack_88 != 0)) &&
       (*(int *)(iStack_88 + 0x78) == 6)) {
      Class_VCallDC_Mode5();
      *(int *)(this + (0x8d - uVar1) * 4) = 0;
    }
    iStack_88 = (&g_HandleTable)[(*(uint *)(this + uVar1 * 4 + 0x238) & 0xffff) * 2];
    uStack_84 = (&g_HandleTable_check)[(*(uint *)(this + uVar1 * 4 + 0x238) & 0xffff) * 2];
    if (((uStack_84 == *(int *)(this + uVar1 * 4 + 0x238)) && (iStack_88 != 0)) &&
       (*(int *)(iStack_88 + 0x78) == 6)) {
      Class_VCallDC_Mode5();
      *(undefined4 *)(this + uVar1 * 4 + 0x238) = 0;
    }
  }
  ExceptionList = local_1c;
  return;
}



// 008b4fd0  sr::srMissionExtraction::vf1C

void __thiscall sr::srMissionExtraction::vf1C(srMissionExtraction *this,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  srMissionExtraction *psVar6;
  undefined4 unaff_EDI;
  undefined4 uVar7;
  undefined1 auStack_a2 [6];
  int iStack_9c;
  undefined4 local_98 [2];
  undefined4 uStack_90;
  OrderFormsrEvent *local_8c;
  int iStack_88;
  uint uStack_84;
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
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
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e63f06;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  uVar1 = *param_2;
  if (uVar1 < 2) {
    iVar3 = Handle_GetValueIfValid(uVar2);
    if (((iVar3 == 0) && (*(int *)(this + uVar1 * 4 + 600) == 0)) &&
       ((*(int *)(this + uVar1 * 8 + 0x220) != DAT_01277b08 ||
        (*(int *)(this + uVar1 * 8 + 0x220 + 4) != DAT_01277b0c)))) {
      local_7c = 0;
      local_78 = 0;
      local_74 = 0;
      local_6c = 0;
      local_68 = 0;
      local_64 = 0;
      local_5c = *(undefined4 *)(this + uVar1 * 0xc + 0x260);
      local_58 = *(undefined4 *)(this + uVar1 * 0xc + 0x264);
      local_54 = *(undefined4 *)(this + uVar1 * 0xc + 0x268);
      local_80 = 0x3f800000;
      local_70 = 0x3f800000;
      local_60 = 0x3f800000;
      local_8c = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_14 = 0;
      if (local_8c == (OrderFormsrEvent *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        local_98[0] = 3;
        piVar4 = (int *)OrderFormsrEvent::ctor_dtor
                                  (local_8c,this + uVar1 * 8 + 0x220,local_98,3,0,&local_80,0,0,
                                   Entity_CloneFromTemplate);
      }
      uVar7 = 0;
      *(int **)(this + uVar1 * 4 + 600) = piVar4;
      iVar3 = *piVar4;
      local_14 = 0xffffffff;
      uVar5 = IdTable_GetValue_Dup(0,0,0,0,0,0,1);
      (**(code **)(iVar3 + 0x18))(uVar5);
      Class_SetHandle(0xfe);
      *(undefined4 *)(*(int *)(this + uVar1 * 4 + 600) + 0x84) = uVar7;
      *(code **)(*(int *)(this + uVar1 * 4 + 600) + 0x1c) = Obj_ClearMatchingSlots;
      *(srMissionExtraction **)(*(int *)(this + uVar1 * 4 + 600) + 0x18) = this;
      (**(code **)(**(int **)(this + uVar1 * 4 + 600) + 8))();
    }
    iVar3 = Handle_GetValueIfValid(uVar2);
    if (((iVar3 == 0) &&
        (psVar6 = this + (0x95 - uVar1) * 4, *(int *)(this + (0x95 - uVar1) * 4) == 0)) &&
       ((*(int *)(this + (0x43 - uVar1) * 8) != DAT_01277b08 ||
        (*(int *)(this + (0x43 - uVar1) * 8 + 4) != DAT_01277b0c)))) {
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_2c = *(undefined4 *)(this + uVar1 * -0xc + 0x26c);
      uStack_28 = *(undefined4 *)(this + uVar1 * -0xc + 0x270);
      uStack_24 = *(undefined4 *)(this + uVar1 * -0xc + 0x274);
      uStack_50 = 0x3f800000;
      uStack_40 = 0x3f800000;
      uStack_30 = 0x3f800000;
      local_8c = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
      local_14 = 1;
      if (local_8c == (OrderFormsrEvent *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        uStack_90 = 3;
        piVar4 = (int *)OrderFormsrEvent::ctor_dtor
                                  (local_8c,this + (0x43 - uVar1) * 8,&uStack_90,3,0,&uStack_50,0,0,
                                   Entity_CloneFromTemplate);
      }
      *(int **)psVar6 = piVar4;
      iVar3 = *piVar4;
      local_14 = 0xffffffff;
      uVar5 = IdTable_GetValue_Dup(0,0,0,0,0,0,1,0);
      (**(code **)(iVar3 + 0x18))(uVar5);
      Class_SetHandle(0xfe);
      *(undefined4 *)(*(int *)psVar6 + 0x84) = unaff_EDI;
      *(code **)(*(int *)psVar6 + 0x1c) = Obj_ClearMatchingSlots;
      *(srMissionExtraction **)(*(int *)psVar6 + 0x18) = this;
      (**(code **)(**(int **)psVar6 + 8))();
    }
    psVar6 = this + 0x230;
    iStack_9c = 2;
    do {
      iStack_88 = (&g_HandleTable)[(*(uint *)psVar6 & 0xffff) * 2];
      uStack_84 = (&g_HandleTable_check)[(*(uint *)psVar6 & 0xffff) * 2];
      if (((uStack_84 == *(uint *)psVar6) && (iStack_88 != 0)) && (*(int *)(iStack_88 + 0x78) == 6))
      {
        Class_VCallDC_Mode5();
        *(uint *)psVar6 = 0;
      }
      psVar6 = psVar6 + 4;
      iStack_9c = iStack_9c + -1;
    } while (iStack_9c != 0);
    iStack_88 = (&g_HandleTable)[(*(uint *)(this + (0x91 - uVar1) * 4) & 0xffff) * 2];
    uStack_84 = (&g_HandleTable_check)[(*(uint *)(this + (0x91 - uVar1) * 4) & 0xffff) * 2];
    if (((uStack_84 == *(int *)(this + (0x91 - uVar1) * 4)) && (iStack_88 != 0)) &&
       (*(int *)(iStack_88 + 0x78) == 6)) {
      Class_VCallDC_Mode5();
      *(int *)(this + (0x91 - uVar1) * 4) = 0;
    }
    iStack_88 = (&g_HandleTable)[(*(uint *)(this + uVar1 * 4 + 0x238) & 0xffff) * 2];
    uStack_84 = (&g_HandleTable_check)[(*(uint *)(this + uVar1 * 4 + 0x238) & 0xffff) * 2];
    if (((uStack_84 == *(int *)(this + uVar1 * 4 + 0x238)) && (iStack_88 != 0)) &&
       (*(int *)(iStack_88 + 0x78) == 6)) {
      Class_VCallDC_Mode5();
      *(undefined4 *)(this + uVar1 * 4 + 0x238) = 0;
    }
  }
  ExceptionList = local_1c;
  return;
}



// 008b54a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e63f54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104f6c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srMissionExtraction");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01959e18,0x11,0x21a,0x14,&DAT_00f5b1f8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008b5470;
  DAT_01959e10 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008b55a0  Global_ReleasePtr_01959e14

/* AI name (med): Releases global object via vtable then nulls */

void Global_ReleasePtr_01959e14(void)

{
  if (DAT_01959e14 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e14)(1);
  }
  DAT_01959e14 = (undefined4 *)0x0;
  return;
}



// 008b55d0  sr::srMissionCTF::ctor_dtor

void __thiscall sr::srMissionCTF::ctor_dtor(srMissionCTF *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e63f78;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  (**(code **)(**(int **)(this + 0x248) + 0x1c))(uVar1);
  (**(code **)(**(int **)(this + 0x24c) + 0x1c))();
  local_4 = 0xffffffff;
  srMission::ctor_dtor((srMission *)this);
  ExceptionList = local_c;
  return;
}



// 008b5650  sr::srMissionCTF::vf00

srMissionCTF * __thiscall sr::srMissionCTF::vf00(srMissionCTF *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 008b5680  sr::srMissionCTF::ctor_dtor

srMissionCTF * __thiscall sr::srMissionCTF::ctor_dtor(srMissionCTF *this,undefined4 param_2)

{
  srMission::ctor_dtor((srMission *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x244) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 0x250) = DAT_01279040;
  *(undefined4 *)(this + 0x254) = DAT_01279044;
  *(undefined4 *)(this + 600) = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 0x230) = DAT_01279040;
  *(undefined4 *)(this + 0x234) = DAT_01279044;
  *(undefined4 *)(this + 0x238) = DAT_01279048;
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  return this;
}



// 008b57b0  sr::srMissionCTF::vf01

void __thiscall sr::srMissionCTF::vf01(srMissionCTF *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01959e14);
  srMission::vf01((srMission *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x240,8);
    (**(code **)(*param_2 + 0x18))(this + 0x250,0xc);
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01279cbc);
    *(undefined4 *)(this + 0x248) = uVar1;
    if ((*param_3 & 0xfff00000) < 0xe00000) {
      uVar1 = Gaia_CreateAreaOfOperation(4);
    }
    else {
      uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01279cbc);
    }
    *(undefined4 *)(this + 0x24c) = uVar1;
    if (0x13fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x200,8);
      (**(code **)(*param_2 + 0x18))(this + 0x208,8);
      (**(code **)(*param_2 + 0x18))(this + 0x210,8);
      (**(code **)(*param_2 + 0x18))(this + 0x230,0xc);
    }
  }
  return;
}



// 008b58c0  sr::srMissionCTF::vf02

void __thiscall sr::srMissionCTF::vf02(srMissionCTF *this,int *param_2,int param_3)

{
  srMission::vf02((srMission *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x240,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x250,0xc);
    Serialize_WriteRange(param_2,param_3);
    Serialize_WriteRange(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0x200,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x208,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x210,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x230,0xc);
  }
  return;
}



// 008b5970  Slots_UpdateOnRemove

/* AI name (med): updates slot pointers when an entry is removed */

void Slots_UpdateOnRemove(int param_1,int param_2,int param_3)

{
  Entity_CloneFromTemplate(param_1,param_2,param_3);
  if (param_1 == *(int *)(param_3 + 0x224)) {
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x218) = 0;
      *(undefined4 *)(param_3 + 0x224) = 0;
      return;
    }
    *(undefined4 *)(param_3 + 0x218) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_3 + 0x224) = 0;
    return;
  }
  if (param_1 != *(int *)(param_3 + 0x228)) {
    if (param_1 == *(int *)(param_3 + 0x22c)) {
      if (param_2 != 0) {
        *(undefined4 *)(param_3 + 0x220) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)(param_3 + 0x22c) = 0;
        return;
      }
      *(undefined4 *)(param_3 + 0x220) = 0;
      *(undefined4 *)(param_3 + 0x22c) = 0;
    }
    return;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_3 + 0x21c) = 0;
    *(undefined4 *)(param_3 + 0x228) = 0;
    return;
  }
  *(undefined4 *)(param_3 + 0x21c) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_3 + 0x228) = 0;
  return;
}



// 008b5a20  sr::srMissionCTF::vf1A

void __thiscall sr::srMissionCTF::vf1A(srMissionCTF *this,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_58;
  OrderFormsrEvent *local_54;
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
  puStack_18 = &LAB_00e63fab;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (param_2 == '\0') {
    Class_SetHandle(0);
    (**(code **)(*(int *)this + 0x6c))(&local_58);
    ExceptionList = pvStack_20;
    return;
  }
  iVar1 = Handle_GetValueIfValid(DAT_01106d90 ^ (int)register0x00000010 - 0x60U);
  if (((iVar1 == 0) && (*(int *)(this + 0x228) == 0)) &&
     ((*(int *)(this + 0x208) != DAT_01277b08 || (*(int *)(this + 0x20c) != DAT_01277b0c)))) {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_2c = *(undefined4 *)(this + 0x230);
    local_28 = *(undefined4 *)(this + 0x234);
    local_24 = *(undefined4 *)(this + 0x238);
    local_50 = 0x3f800000;
    local_40 = 0x3f800000;
    local_30 = 0x3f800000;
    local_54 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor(0x100);
    local_14 = 0;
    if (local_54 == (OrderFormsrEvent *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      local_58 = 3;
      piVar2 = (int *)OrderFormsrEvent::ctor_dtor
                                (local_54,this + 0x208,&local_58,3,0,&local_50,0,0,
                                 Entity_CloneFromTemplate);
    }
    uVar4 = 0;
    *(int **)(this + 0x228) = piVar2;
    iVar1 = *piVar2;
    local_14 = 0xffffffff;
    uVar3 = IdTable_GetValue_Dup(0,0,0,0,0,0,1,0);
    (**(code **)(iVar1 + 0x18))(uVar3);
    Class_SetHandle(0xfe);
    *(undefined4 *)(*(int *)(this + 0x228) + 0x84) = uVar4;
    *(code **)(*(int *)(this + 0x228) + 0x1c) = Slots_UpdateOnRemove;
    *(srMissionCTF **)(*(int *)(this + 0x228) + 0x18) = this;
    (**(code **)(**(int **)(this + 0x228) + 8))();
  }
  iVar1 = Handle_GetValueIfValid();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x78) == 6)) {
    Class_VCallDC_Mode5();
    *(undefined4 *)(this + 0x218) = 0;
  }
  iVar1 = Handle_GetValueIfValid();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x78) == 6)) {
    Class_VCallDC_Mode5();
    *(undefined4 *)(this + 0x220) = 0;
  }
  ExceptionList = local_1c;
  return;
}



// 008b5c60  sr::srMissionCTF::vf1B

void __thiscall sr::srMissionCTF::vf1B(srMissionCTF *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_66 [6];
  undefined4 local_60 [2];
  OrderFormsrEvent *local_58;
  int local_54;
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
  puStack_18 = &LAB_00e63fdb;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_58 = (OrderFormsrEvent *)(&g_HandleTable)[(*(uint *)(this + 0x218) & 0xffff) * 2];
  local_54 = (&g_HandleTable_check)[(*(uint *)(this + 0x218) & 0xffff) * 2];
  if ((((local_54 != *(int *)(this + 0x218)) || (local_58 == (OrderFormsrEvent *)0x0)) &&
      (*(int *)(this + 0x224) == 0)) &&
     ((*(int *)(this + 0x200) != DAT_01277b08 || (*(int *)(this + 0x204) != DAT_01277b0c)))) {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_2c = *(undefined4 *)(this + 0x230);
    local_28 = *(undefined4 *)(this + 0x234);
    local_24 = *(undefined4 *)(this + 0x238);
    local_50 = 0x3f800000;
    local_40 = 0x3f800000;
    local_30 = 0x3f800000;
    local_58 = (OrderFormsrEvent *)
               std::bad_alloc::ctor_dtor(0x100,DAT_01106d90 ^ (uint)(auStack_66 + -10));
    local_14 = 0;
    if (local_58 == (OrderFormsrEvent *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      local_60[0] = 3;
      piVar2 = (int *)OrderFormsrEvent::ctor_dtor
                                (local_58,this + 0x200,local_60,3,0,&local_50,0,0,
                                 Entity_CloneFromTemplate);
    }
    uVar4 = 0;
    *(int **)(this + 0x224) = piVar2;
    iVar1 = *piVar2;
    local_14 = 0xffffffff;
    uVar3 = IdTable_GetValue_Dup(0,0,0,0,0,0,1,0);
    (**(code **)(iVar1 + 0x18))(uVar3);
    Class_SetHandle(0xfe);
    *(undefined4 *)(*(int *)(this + 0x224) + 0x84) = uVar4;
    *(code **)(*(int *)(this + 0x224) + 0x1c) = Slots_UpdateOnRemove;
    *(srMissionCTF **)(*(int *)(this + 0x224) + 0x18) = this;
    (**(code **)(**(int **)(this + 0x224) + 8))();
  }
  local_58 = (OrderFormsrEvent *)(&g_HandleTable)[(*(uint *)(this + 0x21c) & 0xffff) * 2];
  local_54 = (&g_HandleTable_check)[(*(uint *)(this + 0x21c) & 0xffff) * 2];
  if (((local_54 == *(int *)(this + 0x21c)) && (local_58 != (OrderFormsrEvent *)0x0)) &&
     (*(int *)((int)local_58 + 0x78) == 6)) {
    Class_VCallDC_Mode5();
    *(undefined4 *)(this + 0x21c) = 0;
  }
  local_58 = (OrderFormsrEvent *)(&g_HandleTable)[(*(uint *)(this + 0x220) & 0xffff) * 2];
  local_54 = (&g_HandleTable_check)[(*(uint *)(this + 0x220) & 0xffff) * 2];
  if (((local_54 == *(int *)(this + 0x220)) && (local_58 != (OrderFormsrEvent *)0x0)) &&
     (*(int *)((int)local_58 + 0x78) == 6)) {
    Class_VCallDC_Mode5();
    *(undefined4 *)(this + 0x220) = 0;
  }
  ExceptionList = local_1c;
  return;
}



// 008b5f00  sr::srMissionCTF::vf1C

void __thiscall sr::srMissionCTF::vf1C(srMissionCTF *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_66 [6];
  undefined4 local_60 [2];
  OrderFormsrEvent *local_58;
  int local_54;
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
  puStack_18 = &LAB_00e6400b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_58 = (OrderFormsrEvent *)(&g_HandleTable)[(*(uint *)(this + 0x220) & 0xffff) * 2];
  local_54 = (&g_HandleTable_check)[(*(uint *)(this + 0x220) & 0xffff) * 2];
  if ((((local_54 != *(int *)(this + 0x220)) || (local_58 == (OrderFormsrEvent *)0x0)) &&
      (*(int *)(this + 0x22c) == 0)) &&
     ((*(int *)(this + 0x210) != DAT_01277b08 || (*(int *)(this + 0x214) != DAT_01277b0c)))) {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_2c = *(undefined4 *)(this + 0x230);
    local_28 = *(undefined4 *)(this + 0x234);
    local_24 = *(undefined4 *)(this + 0x238);
    local_50 = 0x3f800000;
    local_40 = 0x3f800000;
    local_30 = 0x3f800000;
    local_58 = (OrderFormsrEvent *)
               std::bad_alloc::ctor_dtor(0x100,DAT_01106d90 ^ (uint)(auStack_66 + -10));
    local_14 = 0;
    if (local_58 == (OrderFormsrEvent *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      local_60[0] = 3;
      piVar2 = (int *)OrderFormsrEvent::ctor_dtor
                                (local_58,this + 0x210,local_60,3,0,&local_50,0,0,
                                 Entity_CloneFromTemplate);
    }
    uVar4 = 0;
    *(int **)(this + 0x22c) = piVar2;
    iVar1 = *piVar2;
    local_14 = 0xffffffff;
    uVar3 = IdTable_GetValue_Dup(0,0,0,0,0,0,1,0);
    (**(code **)(iVar1 + 0x18))(uVar3);
    Class_SetHandle(0xfe);
    *(undefined4 *)(*(int *)(this + 0x22c) + 0x84) = uVar4;
    *(code **)(*(int *)(this + 0x22c) + 0x1c) = Slots_UpdateOnRemove;
    *(srMissionCTF **)(*(int *)(this + 0x22c) + 0x18) = this;
    (**(code **)(**(int **)(this + 0x22c) + 8))();
  }
  local_58 = (OrderFormsrEvent *)(&g_HandleTable)[(*(uint *)(this + 0x218) & 0xffff) * 2];
  local_54 = (&g_HandleTable_check)[(*(uint *)(this + 0x218) & 0xffff) * 2];
  if (((local_54 == *(int *)(this + 0x218)) && (local_58 != (OrderFormsrEvent *)0x0)) &&
     (*(int *)((int)local_58 + 0x78) == 6)) {
    Class_VCallDC_Mode5();
    *(undefined4 *)(this + 0x218) = 0;
  }
  local_58 = (OrderFormsrEvent *)(&g_HandleTable)[(*(uint *)(this + 0x21c) & 0xffff) * 2];
  local_54 = (&g_HandleTable_check)[(*(uint *)(this + 0x21c) & 0xffff) * 2];
  if (((local_54 == *(int *)(this + 0x21c)) && (local_58 != (OrderFormsrEvent *)0x0)) &&
     (*(int *)((int)local_58 + 0x78) == 6)) {
    Class_VCallDC_Mode5();
    *(undefined4 *)(this + 0x21c) = 0;
  }
  ExceptionList = local_1c;
  return;
}



// 008b61d0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e64054;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01104f98,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srMissionCTF");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01959e18,0x11,0xa4,0x16,&DAT_00f5b2a8);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_008b61a0;
  DAT_01959e14 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 008b62e0  Global_ReleaseSlot9e18

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlot9e18(void)

{
  if (DAT_01959e18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959e18)(1);
  }
  DAT_01959e18 = (undefined4 *)0x0;
  return;
}



// 008b6310  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 008b6330  sr::ProjectileCache::ctor_dtor

ProjectileCache * __thiscall sr::ProjectileCache::ctor_dtor(ProjectileCache *this)

{
  std::bad_alloc::ctor_dtor();
  *(undefined ***)this = vftable;
  return this;
}



// 008b64c0  Connect_NodeCacheDestroy

/* AI name (high): Calls Connect NodeCache destructor, frees storage */

void Connect_NodeCacheDestroy(byte param_1)

{
  undefined4 in_ECX;
  
  Connect::NodeCache::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 008b64f0  Vec3Array_ClearNearPoint

/* AI name (med): clears 3-float entries within 0.5 of a point */

void Vec3Array_ClearNearPoint(float *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x1d4)) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(in_ECX + 0x1d0) + iVar3;
      if (((ABS(*(float *)(*(int *)(in_ECX + 0x1d0) + iVar3) - *param_1) < 0.5) &&
          (ABS(*(float *)(iVar1 + 4) - param_1[1]) < 0.5)) &&
         (ABS(*(float *)(iVar1 + 8) - param_1[2]) < 0.5)) {
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 0x7f7fffff;
          DAT_01279ce0 = 0x7f7fffff;
          DAT_01279ce4 = 0x7f7fffff;
        }
        puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x1d0) + iVar3);
        *puVar2 = DAT_01279cdc;
        puVar2[1] = DAT_01279ce0;
        puVar2[2] = DAT_01279ce4;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < *(int *)(in_ECX + 0x1d4));
  }
  return;
}



// 008b66d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64079;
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



// 008b6770  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01104fbc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 008b6850  sr::srMission::vf02

void __thiscall sr::srMission::vf02(srMission *this,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_10;
  
  uStack_10 = param_3;
  gaia::gaiaMission::vf02((gaiaMission *)this,param_2);
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_10 = 0x30;
    (**(code **)(*param_2 + 0x1c))(this + 0x180);
    (**(code **)(*param_2 + 0x1c))(this + 0x1b0,8);
    (**(code **)(*param_2 + 0x1c))((int)register0x00000010 + -0xc,4);
    iVar1 = *(int *)(this + 0x1dc);
    if (iVar1 != *(int *)(this + 0x1e0)) {
      do {
        (**(code **)(*param_2 + 0x1c))(iVar1,8);
        (**(code **)(*param_2 + 0x1c))(iVar1 + 8,4);
        iVar1 = iVar1 + 0x10;
      } while (iVar1 != *(int *)(this + 0x1e0));
    }
    if (*(int *)(this + 0x1ec) == 0) {
      uStack_10 = (uint)uStack_10._1_3_ << 8;
      (**(code **)(*param_2 + 0x1c))(&uStack_10,1);
    }
    else {
      uStack_10 = CONCAT31(uStack_10._1_3_,1);
      (**(code **)(*param_2 + 0x1c))(&uStack_10,1);
      Serialize_WriteRange(param_2,param_3);
    }
    (**(code **)(*param_2 + 0x1c))(this + 0x1f0,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x178,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x1f1,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x1f2,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x1b8,8);
  }
  return;
}



// 008b6990  Obj_FlushIfPending

/* AI guess (low): Obj_FlushIfPending - calls helper and notifies when field set
   AI name (med): calls helper and notifies when pending field set */

void Obj_FlushIfPending(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1ec) != 0) {
    uVar1 = Table_LookupIdValue_2();
    Collection_ForEachSubset(uVar1);
  }
  return;
}



// 008b69c0  Ai_FindNearestSafePoint

/* AI name (med): searches nearby points with 900 squared distance threshold */

undefined4 Ai_FindNearestSafePoint(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int in_ECX;
  uint uVar9;
  undefined4 uVar10;
  float local_70;
  uint local_6c;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [12];
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(int *)(in_ECX + 0x124) != 0) &&
     (*(int *)(in_ECX + 0x128) - *(int *)(in_ECX + 0x124) >> 2 != 0)) {
    local_70 = 0.0;
    local_6c = 0;
    iVar5 = Vec_GetCount();
    if (iVar5 != 0) {
      do {
        uVar9 = *(uint *)(*(int *)(in_ECX + 0x124) + local_6c * 4) & 0xffff;
        if (((&g_HandleTable_check)[uVar9 * 2] == *(int *)(*(int *)(in_ECX + 0x124) + local_6c * 4))
           && ((&g_HandleTable)[uVar9 * 2] != 0)) {
          uVar9 = 0;
          iVar5 = Pool_ReleaseInactiveNodes();
          if (iVar5 != 0) {
            do {
              piVar6 = (int *)List_GetNthValidEntry(uVar9);
              if (piVar6 != (int *)0x0) {
                uVar10 = (&g_HandleTable)[(piVar6[0x18] & 0xffffU) * 2];
                if ((&g_HandleTable_check)[(piVar6[0x18] & 0xffffU) * 2] != piVar6[0x18]) {
                  uVar10 = 0;
                }
                iVar5 = (**(code **)(*piVar6 + 0x124))(uVar10);
                fStack_38 = *(float *)(iVar5 + 0x24);
                fStack_34 = *(float *)(iVar5 + 0x28);
                fStack_30 = *(float *)(iVar5 + 0x2c);
                if ((param_1[1] - fStack_34) * (param_1[1] - fStack_34) +
                    (*param_1 - fStack_38) * (*param_1 - fStack_38) +
                    (param_1[2] - fStack_30) * (param_1[2] - fStack_30) < 900.0) goto LAB_008b6ccd;
                cVar4 = Obj_TestRadiusSubobject84(&fStack_38,0);
                if (cVar4 != '\0') goto LAB_008b6ccd;
              }
              uVar9 = uVar9 + 1;
              uVar7 = Pool_ReleaseInactiveNodes();
            } while (uVar9 < uVar7);
          }
          fVar1 = *param_1;
          fVar2 = param_1[1];
          fVar3 = param_1[2];
          Pool_PopVec3(&local_44);
          fStack_40 = fStack_40 * 3.0;
          fVar2 = fStack_40 - fVar2 * 3.0;
          fVar1 = (local_44 - fVar1) * (local_44 - fVar1) + fVar2 * fVar2 +
                  (fStack_3c - fVar3) * (fStack_3c - fVar3);
          if ((fVar1 < local_70) || (local_70 == 0.0)) {
            puVar8 = (undefined4 *)Pool_PopVec3(auStack_2c);
            *param_2 = *puVar8;
            param_2[1] = puVar8[1];
            param_2[2] = puVar8[2];
            local_70 = fVar1;
          }
        }
LAB_008b6ccd:
        local_6c = local_6c + 1;
        uVar9 = Vec_GetCount();
      } while (local_6c < uVar9);
      if (0.0 < local_70) {
        Bounds_ResetMinMax();
        Obj_SlotClaimIfValid(param_2,4,auStack_20,1,1);
        if (iStack_1c != -1) {
          *param_2 = uStack_c;
          param_2[1] = uStack_8;
          param_2[2] = uStack_4;
          return 1;
        }
      }
    }
  }
  return 0;
}



// 008b6d70  Wrap_CallPoolCleanup

/* AI guess (low): Wrap_CallCleanup_008b6d70 - forwards to cleanup helper
   AI name (med): forwards to pool release-by-key helper */

void Wrap_CallPoolCleanup(void)

{
  Pool_ReleaseNodeByKey();
  return;
}



// 008b6d80  Check_FewNearbyPoints

/* AI name (med): Counts points within radius 3 of input, returns under three */

bool Check_FewNearbyPoints(float *param_1)

{
  float *pfVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int local_4;
  
  iVar4 = 0;
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0x1d4)) {
    iVar3 = 0;
    uVar2 = DAT_01279ce8;
    fVar5 = DAT_01279cdc;
    fVar6 = DAT_01279ce0;
    do {
      if ((uVar2 & 1) == 0) {
        uVar2 = uVar2 | 1;
        fVar5 = 3.4028235e+38;
        fVar6 = 3.4028235e+38;
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce0 = 3.4028235e+38;
        DAT_01279ce4 = 3.4028235e+38;
        DAT_01279ce8 = uVar2;
      }
      pfVar1 = (float *)(*(int *)(in_ECX + 0x1d0) + iVar3);
      if ((((*(float *)(*(int *)(in_ECX + 0x1d0) + iVar3) != fVar5) || (pfVar1[1] != fVar6)) ||
          (pfVar1[2] != DAT_01279ce4)) &&
         ((param_1[1] - pfVar1[1]) * (param_1[1] - pfVar1[1]) +
          (*param_1 - *pfVar1) * (*param_1 - *pfVar1) +
          (param_1[2] - pfVar1[2]) * (param_1[2] - pfVar1[2]) < 9.0)) {
        local_4 = local_4 + 1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < *(int *)(in_ECX + 0x1d4));
  }
  return local_4 < 3;
}



// 008b6ef0  Query_FindNearestEntryInRange

/* AI name (med): Finds closest entry within range and returns position */

undefined4 * Query_FindNearestEntryInRange(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  uint uVar8;
  uint uVar9;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [12];
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar4 = param_1;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *param_1 = DAT_01279cdc;
  param_1[1] = DAT_01279ce0;
  param_1[2] = DAT_01279ce4;
  if ((*(int *)(in_ECX + 0xf4) == 0) ||
     (*(int *)(in_ECX + 0xf8) - *(int *)(in_ECX + 0xf4) >> 2 == 0)) {
    return param_1;
  }
  param_1 = (undefined4 *)0x0;
  uVar9 = 0;
  iVar6 = Vec_GetCount();
  if (iVar6 != 0) {
    do {
      uVar8 = *(uint *)(*(int *)(in_ECX + 0xf4) + uVar9 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar8 * 2] == *(int *)(*(int *)(in_ECX + 0xf4) + uVar9 * 4)) &&
         ((&g_HandleTable)[uVar8 * 2] != 0)) {
        fVar1 = *param_2;
        fVar2 = param_2[1];
        fVar3 = param_2[2];
        Pool_PopVec3(&local_38);
        local_34 = local_34 * 3.0;
        fVar2 = local_34 - fVar2 * 3.0;
        fVar1 = (local_38 - fVar1) * (local_38 - fVar1) + fVar2 * fVar2 +
                (local_30 - fVar3) * (local_30 - fVar3);
        if (((fVar1 < (float)param_1) || ((float)param_1 == 0.0)) &&
           (cVar5 = Check_FewNearbyPoints(&local_38), cVar5 != '\0')) {
          puVar7 = (undefined4 *)Pool_PopVec3(local_2c);
          *puVar4 = *puVar7;
          puVar4[1] = puVar7[1];
          puVar4[2] = puVar7[2];
          param_1 = (undefined4 *)fVar1;
        }
      }
      uVar9 = uVar9 + 1;
      uVar8 = Vec_GetCount();
    } while (uVar9 < uVar8);
    if (0.0 < (float)param_1) {
      Bounds_ResetMinMax();
      Obj_SlotClaimIfValid(puVar4,0,local_20,1,1);
      if (local_1c != -1) {
        *puVar4 = local_c;
        puVar4[1] = local_8;
        puVar4[2] = local_4;
        return puVar4;
      }
    }
  }
  return puVar4;
}



// 008b71e0  Vec_ResizeRecords0xC

/* AI name (med): Grows 0xc-byte record array, copies old entries */

void Vec_ResizeRecords0xC(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  
  if ((in_ECX[1] <= param_1) && (uVar1 = param_1 + 1, uVar1 != in_ECX[1])) {
    if (0 < (int)uVar1) {
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0xc),&DAT_011e86e0);
      if (*in_ECX != 0) {
        uVar6 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar6 = uVar1;
        }
        if (uVar6 != 0) {
          puVar4 = (undefined4 *)(iVar2 + 8 + uVar6 * 0xc);
          do {
            puVar5 = puVar4 + -3;
            puVar3 = (undefined4 *)((int)puVar5 + *in_ECX + (-8 - iVar2));
            uVar6 = uVar6 - 1;
            puVar4[-5] = *puVar3;
            puVar4[-4] = puVar3[1];
            *puVar5 = puVar3[2];
            puVar4 = puVar5;
          } while (uVar6 != 0);
        }
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
      *in_ECX = iVar2;
      in_ECX[1] = uVar1;
      return;
    }
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    *in_ECX = 0;
    in_ECX[1] = uVar1;
  }
  return;
}



// 008b72e0  Array_CopyVec4Out

/* AI name (med): copies 16-byte elements */

void Array_CopyVec4Out(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 008b7320  Range_CopyRecords16

/* AI name (med): copies 16-byte records across a range */

void Range_CopyRecords16(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 008b74a0  Copy_Dword3Count

/* AI name (med): copies count of three-dword elements */

void Copy_Dword3Count(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 008b7540  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined **local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0x1d4)) {
    iVar9 = 0;
    uVar8 = DAT_01279ce8;
    fVar10 = DAT_01279cdc;
    fVar11 = DAT_01279ce0;
    fVar12 = DAT_01279ce4;
    do {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        fVar10 = 3.4028235e+38;
        fVar11 = 3.4028235e+38;
        fVar12 = 3.4028235e+38;
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce0 = 3.4028235e+38;
        DAT_01279ce4 = 3.4028235e+38;
        DAT_01279ce8 = uVar8;
      }
      iVar3 = *(int *)(in_ECX + 0x1d0) + iVar9;
      if (((*(float *)(*(int *)(in_ECX + 0x1d0) + iVar9) == fVar10) &&
          (*(float *)(iVar3 + 4) == fVar11)) && (*(float *)(iVar3 + 8) == fVar12)) {
        puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x1d0) + iVar6 * 0xc);
        *puVar4 = *param_1;
        puVar4[1] = param_1[1];
        puVar4[2] = param_1[2];
        return;
      }
      iVar6 = iVar6 + 1;
      iVar9 = iVar9 + 0xc;
    } while (iVar6 < *(int *)(in_ECX + 0x1d4));
  }
  local_c = (undefined **)*param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  uVar1 = *(uint *)(in_ECX + 0x1d4);
  uVar8 = uVar1 + 1;
  if (uVar8 != uVar1) {
    if ((int)uVar8 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1d0),DAT_011e86d8);
      *(undefined4 *)(in_ECX + 0x1d0) = 0;
    }
    else {
      iVar6 = Mem_AllocWithTlsHeap
                        (-(uint)((int)((ulonglong)uVar8 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar8 * 0xc),DAT_011e86e0);
      if (iVar6 == 0) {
        std::exception::exception((exception *)&local_c,&PTR_s_bad_allocation_01104fbc,1);
        local_c = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_c,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(in_ECX + 0x1d0) != 0) {
        uVar7 = *(uint *)(in_ECX + 0x1d4);
        if ((int)uVar8 < (int)*(uint *)(in_ECX + 0x1d4)) {
          uVar7 = uVar8;
        }
        if (uVar7 != 0) {
          puVar4 = (undefined4 *)(iVar6 + 8 + uVar7 * 0xc);
          do {
            puVar5 = puVar4 + -3;
            puVar2 = (undefined4 *)((int)puVar5 + *(int *)(in_ECX + 0x1d0) + (-8 - iVar6));
            uVar7 = uVar7 - 1;
            puVar4[-5] = *puVar2;
            puVar4[-4] = puVar2[1];
            *puVar5 = puVar2[2];
            puVar4 = puVar5;
          } while (uVar7 != 0);
        }
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1d0),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x1d0) = iVar6;
    }
    *(uint *)(in_ECX + 0x1d4) = uVar8;
  }
  puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x1d0) + uVar1 * 0xc);
  *puVar4 = local_c;
  puVar4[1] = local_8;
  puVar4[2] = local_4;
  return;
}



// 008b77b0  Buf_FreeAndZero12

/* AI name (med): Frees buffer pointer and zeroes three fields */

void Buf_FreeAndZero12(void)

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



// 008b7850  Array_FreeAndReset

/* AI name (med): Frees buffer and zeroes three pointers */

void Array_FreeAndReset(void)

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



// 008b7880  Vec_EmplaceIndex10

/* AI guess (low): Vec_EmplaceIndex0x10 - helper call then base plus index times 0x10
   AI name (med): helper call then base plus index times 0x10 */

int Vec_EmplaceIndex10(int param_1,int param_2,undefined4 param_3)

{
  Copy_Dword3Count(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 008b7920  sr::srMission::ctor_dtor

void __thiscall sr::srMission::ctor_dtor(srMission *this)

{
  NodeCache *pNVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e640d2;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  pNVar1 = *(NodeCache **)(this + 0x1e8);
  local_4 = 3;
  if (pNVar1 != (NodeCache *)0x0) {
    Connect::NodeCache::ctor_dtor(pNVar1,uVar2);
    Mem_FreeOrRelease(pNVar1,DAT_011e86d8);
  }
  if (*(int **)(this + 0x1ec) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1ec) + 0x1c))();
  }
  if (*(int *)(this + 0x1dc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1e4) = 0;
  if (*(int *)(this + 0x1d0) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1d0),DAT_011e86d8);
  }
  local_4 = local_4 & 0xffffff00;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  gaia::CSoundArea::ctor_dtor((CSoundArea *)this);
  ExceptionList = local_c;
  return;
}



// 008b7a00  Obj_InitWithSentinelMinusOne2

/* AI name (med): allocates, zeroes, sets field to -1 */

void Obj_InitWithSentinelMinusOne2(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 008b7aa0  Wrap_CopyRecords16

/* AI guess (low): Wrap_Unk008b7320 - single forwarding call
   AI name (med): forwards to 16-byte record copy helper */

void Wrap_CopyRecords16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Range_CopyRecords16(param_1,param_2,param_3);
  return;
}



// 008b7ad0  sr::srMission::ctor_dtor

srMission * __thiscall sr::srMission::ctor_dtor(srMission *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e64114;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  gaia::gaiaMission::ctor_dtor((gaiaMission *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  local_4 = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x1c4) = uVar2;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0xffffffff;
  *(undefined4 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined4 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  this[0x1f0] = (srMission)0x1;
  this[0x1f1] = (srMission)0x0;
  this[0x1f2] = (srMission)0x0;
  ExceptionList = local_c;
  return this;
}



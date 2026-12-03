// Ghidra decompile of Shadowrun.exe - chunk 7

// 0049b150  CritSection_ReleaseGuard

/* AI name (med): InterlockedDecrement then LeaveCriticalSection */

void CritSection_ReleaseGuard(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  InterlockedDecrement((LONG *)(iVar1 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 0049b1a0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 0049b1b0  Handle_ResolveObject

/* AI name (med): validates handle index table entry, returns object */

undefined4 Handle_ResolveObject(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0049b210  Thunk_TableRef_Release

/* AI guess (low): Thunk_Forward00402cf0 - thunk forwarding to FUN_00402cf0
   AI name (med): Single tail call to TableRef_ReleaseEntry */

void Thunk_TableRef_Release(void)

{
  TableRef_ReleaseEntry();
  return;
}



// 0049b240  Tree_SpliceNodeA

/* AI name (med): relinks tree node using color byte at offset 0x21 */

void Tree_SpliceNodeA(int param_1)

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



// 0049b290  Compare_PairLessThan

/* AI name (med): compares two 64-bit values for ordering */

undefined4 Compare_PairLessThan(uint *param_1,uint *param_2)

{
  if ((param_2[1] < param_1[1]) || ((param_2[1] <= param_1[1] && (*param_2 <= *param_1)))) {
    return 0;
  }
  return 1;
}



// 0049b2f0  Wrap_ForwardDrain

/* AI name (med): forwards to FUN_0049add0 */

void Wrap_ForwardDrain(void)

{
  Tree_IteratorIncrement();
  return;
}



// 0049b330  Tree_LowerBoundPair

/* AI name (med): Tree search comparing two keyed fields */

undefined4 * Tree_LowerBoundPair(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar2[1] + 0x21) == '\0') {
    puVar1 = puVar2;
    puVar3 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar3;
      if ((param_1[1] < (uint)puVar2[5]) ||
         ((param_1[1] <= (uint)puVar2[5] && (*param_1 <= (uint)puVar2[4])))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[2];
        puVar2 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  return puVar2;
}



// 0049b410  Wrap_TreeIterAdvance_49b410

/* AI guess (low): Wrap_CallAecVoid - single call to helper, no other logic
   AI name (med): Single call wrapper to Tree_IteratorIncrement */

void Wrap_TreeIterAdvance_49b410(void)

{
  Tree_IteratorIncrement();
  return;
}



// 0049b4b0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1364,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0049b540  Handle_AssignNodeRefChecked

/* AI guess (low): Unk_CallCleanupIfValid - Calls 0047C770 on both branches, table check
   AI guess (low): Handle_AssignNodeRefChecked - Table check then Handle_AssignNodeRef on both paths
   AI name (med): table check then handle node-ref assign on both paths */

void Handle_AssignNodeRefChecked(uint *param_1)

{
  if ((&g_HandleTable_check)[(*param_1 & 0xffff) * 2] == *param_1) {
    Handle_AssignNodeRef();
    return;
  }
  Handle_AssignNodeRef();
  return;
}



// 0049b620  Wrap_TreeIterAdvance_49b620

/* AI guess (low): Thunk_ForwardInit - single tail call to FUN_0049add0
   AI name (med): Single call wrapper to Tree_IteratorIncrement */

void Wrap_TreeIterAdvance_49b620(void)

{
  Tree_IteratorIncrement();
  return;
}



// 0049b6c0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30ee9;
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



// 0049b750  Obj_ScalarDelete

/* AI name (med): helper call, deletes object when bit0 set */

void Obj_ScalarDelete(byte param_1)

{
  undefined4 in_ECX;
  
  TableRef_ReleaseEntry();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0049b780  FUN_0049b780

/* AI guess (low): Wrap_HeapRelease - single call wrapper to heap helper
   AI guess (low): Wrap_TreeIterAdvance_49b780 - Single call wrapper, purpose unclear
   AI guess (low): Wrap_TreeIterAdvanceA - single call wrapper to tree iterator increment */

void FUN_0049b780(void)

{
  Tree_IteratorIncrement();
  return;
}



// 0049b880  Iter_InitLocked

/* AI name (med): critical section, refcount increment, initial iterator */

void Iter_InitLocked(int param_1)

{
  int *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  InterlockedIncrement((LONG *)(param_1 + 0x24));
  in_ECX[1] = **(int **)(param_1 + 4);
  return;
}



// 0049b8d0  FUN_0049b8d0

/* AI guess (low): Wrap_ResetSubsystem - thin wrapper around reset helper
   AI guess (low): Wrap_TreeIterAdvance_49b8d0 - Single call wrapper, purpose unclear
   AI guess (low): Wrap_TreeIterAdvanceB - single call wrapper to tree iterator increment */

void FUN_0049b8d0(void)

{
  Tree_IteratorIncrement();
  return;
}



// 0049b970  Node_Create3Fields

/* AI guess (low): Node_Create3Fields - allocates one node, stores three fields
   AI name (med): Allocates node and stores three fields */

void Node_Create3Fields(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// 0049b9c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1364,1);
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
  *(undefined1 *)(puVar1 + 8) = 1;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 0049ba30  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1364,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *puVar1 = param_1;
  puVar1[4] = *param_4;
  puVar1[5] = param_4[1];
  HandleTable_AddRef(param_4 + 2);
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return puVar1;
}



// 0049bac0  Tree_DestroySubtree

/* AI name (high): recursive tree destroy with handle release */

void Tree_DestroySubtree(int *param_1)

{
  char cVar1;
  int *piVar2;
  TestNode *pTVar3;
  LONG LVar4;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Tree_DestroySubtree(param_1[2]);
    piVar2 = (int *)*param_1;
    pTVar3 = (TestNode *)(&g_HandleTable)[(param_1[6] & 0xffffU) * 2];
    if ((((&g_HandleTable_check)[(param_1[6] & 0xffffU) * 2] == param_1[6]) &&
        (pTVar3 != (TestNode *)0x0)) &&
       (LVar4 = InterlockedDecrement((LONG *)(pTVar3 + 0xc)), LVar4 == 0)) {
      TestNode::vf07(pTVar3);
    }
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 0049bb60  Class_InitDefaults

/* AI guess (low): Class_InitDefaults - zeroes fields then sets two default globals
   AI name (med): Zeroes fields then sets two default globals */

void Class_InitDefaults(undefined4 param_1)

{
  int in_ECX;
  
  Obj_SetField8(param_1);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x10) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0x14) = DAT_01277b0c;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0049bbb0  Class_ClearTwoArraysRelease

/* AI guess (low): Unk_CleanupTwoStep - stack buffer, two calls then cleanup, purpose unclear
   AI guess (low): Class_ClearTwoArraysRelease - Two array clears then pool slot release
   AI name (med): queue drain, two array clears, pool slot release */

void Class_ClearTwoArraysRelease(void)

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



// 0049bc20  Cache_LookupLocked

/* AI name (med): locked lookup with interlocked ref count */

void Cache_LookupLocked(int param_1,uint *param_2)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  InterlockedIncrement((LONG *)(param_1 + 0x24));
  iVar1 = Tree_LowerBoundPair(param_2);
  if (iVar1 != *(int *)(param_1 + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      in_ECX[1] = iVar1;
      return;
    }
  }
  in_ECX[1] = *(int *)(param_1 + 4);
  return;
}



// 0049bca0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0049bdab) */
/* WARNING: Removing unreachable block (ram,0x0049bdbc) */
/* WARNING: Removing unreachable block (ram,0x0049bdc5) */
/* WARNING: Removing unreachable block (ram,0x0049bdc8) */
/* WARNING: Removing unreachable block (ram,0x0049bdb8) */
/* WARNING: Removing unreachable block (ram,0x0049bdd6) */
/* WARNING: Removing unreachable block (ram,0x0049bde3) */
/* WARNING: Removing unreachable block (ram,0x0049bdee) */
/* WARNING: Removing unreachable block (ram,0x0049bdea) */
/* WARNING: Removing unreachable block (ram,0x0049bdde) */
/* WARNING: Removing unreachable block (ram,0x0049bdf1) */

void std::out_of_range::ctor_dtor(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  TestNode *pTVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  LONG LVar7;
  int in_ECX;
  int *piVar8;
  undefined1 auStackY_f8 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30f59;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x21) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  Tree_IteratorIncrement(DAT_01106d90 ^ (uint)(auStackY_f8 + 0x8c));
  piVar8 = (int *)*param_2;
  if (*(char *)((int)piVar8 + 0x21) == '\0') {
    if (*(char *)(param_2[2] + 0x21) == '\0') {
      piVar8 = (int *)param_2[2];
    }
  }
  else {
    piVar8 = (int *)param_2[2];
  }
  piVar6 = (int *)param_2[1];
  if (*(char *)((int)piVar8 + 0x21) == '\0') {
    piVar8[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar8;
  }
  else if ((int *)*piVar6 == param_2) {
    *piVar6 = (int)piVar8;
  }
  else {
    piVar6[2] = (int)piVar8;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar8 + 0x21) == '\0') {
      piVar4 = (int *)Tree_FindLeftmost(piVar8);
    }
    else {
      piVar4 = piVar6;
    }
    *puVar1 = piVar4;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar8 + 0x21) == '\0') {
      uVar5 = List_WalkToSentinel_0049ac20(piVar8);
      *(undefined4 *)(iVar2 + 8) = uVar5;
    }
    else {
      *(int **)(iVar2 + 8) = piVar6;
    }
  }
  if ((char)param_2[8] == '\x01') {
    if (piVar8 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar4 = piVar6;
        if ((char)piVar8[8] != '\x01') break;
        piVar6 = (int *)*piVar4;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar4[2];
          if ((char)piVar6[8] == '\0') {
            *(undefined1 *)(piVar6 + 8) = 1;
            *(undefined1 *)(piVar4 + 8) = 0;
            Tree_SpliceNodeA(piVar4);
            piVar6 = (int *)piVar4[2];
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            if ((*(char *)(*piVar6 + 0x20) == '\x01') && (*(char *)(piVar6[2] + 0x20) == '\x01'))
            goto LAB_0049bec4;
            if (*(char *)(piVar6[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar6 + 0x20) = 1;
              *(undefined1 *)(piVar6 + 8) = 0;
              Tree_RotateLeft(piVar6);
              piVar6 = (int *)piVar4[2];
            }
            *(char *)(piVar6 + 8) = (char)piVar4[8];
            *(undefined1 *)(piVar4 + 8) = 1;
            *(undefined1 *)(piVar6[2] + 0x20) = 1;
            Tree_SpliceNodeA(piVar4);
            break;
          }
        }
        else {
          if ((char)piVar6[8] == '\0') {
            *(undefined1 *)(piVar6 + 8) = 1;
            *(undefined1 *)(piVar4 + 8) = 0;
            Tree_RotateLeft(piVar4);
            piVar6 = (int *)*piVar4;
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            if ((*(char *)(piVar6[2] + 0x20) != '\x01') || (*(char *)(*piVar6 + 0x20) != '\x01')) {
              if (*(char *)(*piVar6 + 0x20) == '\x01') {
                *(undefined1 *)(piVar6[2] + 0x20) = 1;
                *(undefined1 *)(piVar6 + 8) = 0;
                Tree_SpliceNodeA(piVar6);
                piVar6 = (int *)*piVar4;
              }
              *(char *)(piVar6 + 8) = (char)piVar4[8];
              *(undefined1 *)(piVar4 + 8) = 1;
              *(undefined1 *)(*piVar6 + 0x20) = 1;
              Tree_RotateLeft(piVar4);
              break;
            }
LAB_0049bec4:
            *(undefined1 *)(piVar6 + 8) = 0;
          }
        }
        piVar6 = (int *)piVar4[1];
        piVar8 = piVar4;
      } while (piVar4 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar8 + 8) = 1;
  }
  pTVar3 = (TestNode *)(&g_HandleTable)[(param_2[6] & 0xffffU) * 2];
  if ((((&g_HandleTable_check)[(param_2[6] & 0xffffU) * 2] == param_2[6]) &&
      (pTVar3 != (TestNode *)0x0)) &&
     (LVar7 = InterlockedDecrement((LONG *)(pTVar3 + 0xc)), LVar7 == 0)) {
    TestNode::vf07(pTVar3);
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 0049bfe0  List_InitSentinel

/* AI name (med): Allocates and initialises circular list sentinel */

void List_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0049c010  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e30f89;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xffffffd < *(uint *)(in_ECX + 8)) {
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
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          Tree_SpliceNodeA(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        Tree_RotateLeft(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          Tree_RotateLeft(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x21) == '\0') {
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
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x20) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 0049c200  List_ClearSentinel

/* AI name (med): resets list to empty sentinel node */

void List_ClearSentinel(void)

{
  int in_ECX;
  
  Tree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0049c300  Tree_InitSentinelNode

/* AI name (med): allocs sentinel, self-links */

void Tree_InitSentinelNode(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0049c330  Map_FindLowerBoundKey

/* AI name (med): tree lower-bound search on pair key */

void Map_FindLowerBoundKey(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 local_4;
  
  puVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  local_4 = 1;
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      if (((uint)puVar5[5] < param_2[1]) ||
         (((uint)puVar5[5] <= param_2[1] && ((uint)puVar5[4] <= *param_2)))) {
        puVar4 = (undefined4 *)puVar5[2];
        bVar2 = false;
        local_4 = 0;
      }
      else {
        puVar4 = (undefined4 *)*puVar5;
        bVar2 = true;
        local_4 = 1;
      }
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,puVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_IteratorIncrement();
  }
  if ((puVar3[1] < param_2[5]) || ((puVar3[1] <= param_2[5] && (*puVar3 <= param_2[4])))) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = param_2;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,local_4,puVar5,puVar3);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 0049c410  Map_EraseRange

/* AI name (med): Erases tree node range, throws out_of_range */

void Map_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroySubtree(piVar6[1]);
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



// 0049c4d0  Cache_FindOrCreateLocked

/* AI name (med): Takes critical section, looks up entry, creates or throws out_of_range */

undefined4
Cache_FindOrCreateLocked
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [2];
  undefined4 local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30fd9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_20 + -0xc);
  ExceptionList = &local_c;
  local_1c = 0;
  Cache_LookupLocked(DAT_0127795c,param_2);
  local_4 = 1;
  if (local_10 != *(int *)(local_14 + 4)) {
    iVar2 = Handle_ResolveObject(uVar1);
    if (iVar2 != 0) {
      Handle_AssignNodeRef(iVar2);
      Obj_ClearPtrField();
      InterlockedDecrement((LONG *)(local_14 + 0x24));
      LeaveCriticalSection((LPCRITICAL_SECTION)(local_14 + 0xc));
      ExceptionList = local_c;
      return param_1;
    }
    std::out_of_range::ctor_dtor(local_18,local_10);
  }
  local_4 = local_4 & 0xffffff00;
  InterlockedDecrement((LONG *)(local_14 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(local_14 + 0xc));
  if (param_6 == 0) {
    Obj_ClearPtrField();
    ExceptionList = local_c;
    return param_1;
  }
  Init_SetField1C(auStack_20,param_3,param_6,param_4,param_5,0);
  local_4 = 2;
  std::bad_alloc::ctor_dtor(param_2,auStack_20);
  Wrap_InterlockedCmpXchg(auStack_20);
  local_1c = 1;
  local_4 = local_4 & 0xffffff00;
  RefTable_ReleaseThis();
  ExceptionList = local_c;
  return param_1;
}



// 0049c630  Cache_ReleaseAll

/* AI name (high): Starts cache release, logs Start Release Caches */

void Cache_ReleaseAll(int param_1)

{
  LPCRITICAL_SECTION p_Var1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  LONG LVar9;
  int *piVar10;
  TestNode *pTVar11;
  undefined1 auStack_72 [2];
  undefined1 local_70 [4];
  int local_6c;
  int *local_68;
  int local_64;
  int *local_60;
  int local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  TestNode *local_4c;
  uint local_48;
  Resource local_44 [56];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3102c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar10 = DAT_01277988;
  if (DAT_01277988 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_72 + -0x12));
    if (DAT_01277988 == (int *)0x0) {
      if ((DAT_01277984 & 1) == 0) {
        DAT_01277984 = DAT_01277984 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"cacheclean");
        local_4 = 0xffffffff;
      }
      DAT_01277988 = &DAT_01277978;
    }
    piVar10 = DAT_01277988;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar10;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar10[1])) {
    Log_PrintFormatted(piVar10,"Start Release Caches");
  }
  DAT_01277964 = 1;
  do {
    iVar4 = DAT_0127795c;
    p_Var1 = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    local_6c = DAT_0127795c;
    EnterCriticalSection(p_Var1);
    InterlockedIncrement((LONG *)(iVar4 + 0x24));
    local_68 = (int *)**(int **)(iVar4 + 4);
    local_4 = 1;
    bVar5 = true;
    if (local_68 != *(int **)(iVar4 + 4)) {
      do {
        puVar2 = (uint *)(local_68 + 6);
        local_5c = (&g_HandleTable)[(*puVar2 & 0xffff) * 2];
        local_58 = (&g_HandleTable_check)[(*puVar2 & 0xffff) * 2];
        if ((local_58 == *puVar2) && (local_5c != 0)) {
          uVar7 = *puVar2 & 0xffff;
          local_54 = (&g_HandleTable)[uVar7 * 2];
          local_50 = (&g_HandleTable_check)[uVar7 * 2];
          if (local_50 == *puVar2) {
            iVar8 = local_54;
          }
          else {
            iVar8 = 0;
          }
          if ((param_1 == 0) ||
             (iVar8 = Map_FindRecordByKey64
                                (*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14),0),
             iVar8 != 0)) {
            local_4c = (TestNode *)(&g_HandleTable)[(*puVar2 & 0xffff) * 2];
            local_48 = (&g_HandleTable_check)[(*puVar2 & 0xffff) * 2];
            if (local_48 == *puVar2) {
              pTVar11 = local_4c;
            }
            else {
              pTVar11 = (TestNode *)0x0;
            }
            LVar9 = InterlockedDecrement((LONG *)(pTVar11 + 0xc));
            if (LVar9 == 0) {
              TestNode::vf07(pTVar11);
              *puVar2 = 0;
              bVar5 = false;
              goto LAB_0049c877;
            }
            if (*(char *)((int)local_68 + 0x21) == '\0') {
              piVar10 = (int *)local_68[2];
              if (*(char *)((int)piVar10 + 0x21) == '\0') {
                piVar6 = (int *)*piVar10;
                if (*(char *)(*piVar10 + 0x21) == '\0') {
                  do {
                    local_68 = piVar6;
                    piVar6 = (int *)*local_68;
                  } while (*(char *)(*local_68 + 0x21) == '\0');
                  bVar5 = false;
                  goto LAB_0049c890;
                }
              }
              else {
                cVar3 = *(char *)(local_68[1] + 0x21);
                piVar6 = (int *)local_68[1];
                while ((piVar10 = piVar6, cVar3 == '\0' && (local_68 == (int *)piVar10[2]))) {
                  cVar3 = *(char *)(piVar10[1] + 0x21);
                  piVar6 = (int *)piVar10[1];
                  local_68 = piVar10;
                }
              }
              local_68 = piVar10;
            }
            bVar5 = false;
          }
          else if (*(char *)((int)local_68 + 0x21) == '\0') {
            piVar10 = (int *)local_68[2];
            if (*(char *)((int)piVar10 + 0x21) == '\0') {
              cVar3 = *(char *)(*piVar10 + 0x21);
              local_68 = piVar10;
              piVar10 = (int *)*piVar10;
              while (cVar3 == '\0') {
                cVar3 = *(char *)(*piVar10 + 0x21);
                local_68 = piVar10;
                piVar10 = (int *)*piVar10;
              }
            }
            else {
              cVar3 = *(char *)(local_68[1] + 0x21);
              piVar6 = (int *)local_68[1];
              piVar10 = local_68;
              while ((local_68 = piVar6, cVar3 == '\0' && (piVar10 == (int *)local_68[2]))) {
                cVar3 = *(char *)(local_68[1] + 0x21);
                piVar6 = (int *)local_68[1];
                piVar10 = local_68;
              }
            }
          }
        }
        else {
LAB_0049c877:
          local_68 = (int *)std::out_of_range::ctor_dtor(local_70,local_68);
          local_68 = (int *)*local_68;
        }
LAB_0049c890:
      } while (local_68 != *(int **)(iVar4 + 4));
    }
    InterlockedDecrement((LONG *)(iVar4 + 0x24));
    LeaveCriticalSection(p_Var1);
    iVar4 = DAT_0127795c;
    if (bVar5) {
      p_Var1 = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
      local_64 = DAT_0127795c;
      EnterCriticalSection(p_Var1);
      InterlockedIncrement((LONG *)(iVar4 + 0x24));
      local_60 = (int *)**(int **)(iVar4 + 4);
      local_4 = 2;
      if (local_60 != *(int **)(iVar4 + 4)) {
        do {
          local_4c = (TestNode *)(&g_HandleTable)[(local_60[6] & 0xffffU) * 2];
          local_48 = (&g_HandleTable_check)[(local_60[6] & 0xffffU) * 2];
          if (local_48 == local_60[6]) {
            pTVar11 = local_4c;
          }
          else {
            pTVar11 = (TestNode *)0x0;
          }
          if (param_1 != 0) {
            iVar8 = Map_FindRecordByKey64
                              (*(undefined4 *)(pTVar11 + 0x10),*(undefined4 *)(pTVar11 + 0x14),0);
            if (iVar8 != 0) {
              IO::Resource::ctor_dtor(local_44,pTVar11 + 0x10,0,1);
              IO::Stream::ctor_dtor((Stream *)local_44);
            }
          }
          if (*(char *)((int)local_60 + 0x21) == '\0') {
            piVar10 = (int *)local_60[2];
            if (*(char *)((int)piVar10 + 0x21) == '\0') {
              cVar3 = *(char *)(*piVar10 + 0x21);
              local_60 = piVar10;
              piVar10 = (int *)*piVar10;
              while (cVar3 == '\0') {
                cVar3 = *(char *)(*piVar10 + 0x21);
                local_60 = piVar10;
                piVar10 = (int *)*piVar10;
              }
            }
            else {
              cVar3 = *(char *)(local_60[1] + 0x21);
              piVar6 = (int *)local_60[1];
              piVar10 = local_60;
              while ((local_60 = piVar6, cVar3 == '\0' && (piVar10 == (int *)local_60[2]))) {
                cVar3 = *(char *)(local_60[1] + 0x21);
                piVar6 = (int *)local_60[1];
                piVar10 = local_60;
              }
            }
          }
        } while (local_60 != *(int **)(iVar4 + 4));
      }
      DAT_01277964 = 0;
      piVar10 = DAT_01277974;
      if (DAT_01277974 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01277974 == (int *)0x0) {
          if ((DAT_01277984 & 2) == 0) {
            DAT_01277984 = DAT_01277984 | 2;
            local_4._0_1_ = 3;
            LockFreeList_Push(1,"cacheclean");
            local_4 = CONCAT31(local_4._1_3_,2);
          }
          DAT_01277974 = &DAT_01277968;
        }
        piVar10 = DAT_01277974;
        CritSection_ReleaseRef();
      }
      iVar8 = *piVar10;
      if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
          (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar10[1])) {
        Log_PrintFormatted(piVar10,"Finished Release Caches");
      }
      InterlockedDecrement((LONG *)(iVar4 + 0x24));
      LeaveCriticalSection(p_Var1);
      ExceptionList = local_c;
      return;
    }
  } while( true );
}



// 0049cae0  HashTable_RehashBuckets

/* AI name (med): Rebuckets entries using modulo 0x133 hashing */

bool HashTable_RehashBuckets(int *param_1,int param_2)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  int *local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31058;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = *param_1;
  iVar1 = iVar4 + 1;
  *param_1 = iVar1;
  if (iVar1 == 0x133) {
    *param_1 = 0;
  }
  iVar1 = DAT_0127795c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
  EnterCriticalSection(lpCriticalSection);
  InterlockedIncrement((LONG *)(iVar1 + 0x24));
  local_20 = (int *)**(int **)(iVar1 + 4);
  local_4 = 0;
  if (local_20 != *(int **)(iVar1 + 4)) {
    do {
      puVar2 = (uint *)(local_20 + 6);
      if (*(char *)((int)local_20 + 0x21) == '\0') {
        piVar5 = (int *)local_20[2];
        if (*(char *)((int)piVar5 + 0x21) == '\0') {
          cVar3 = *(char *)(*piVar5 + 0x21);
          local_20 = piVar5;
          piVar5 = (int *)*piVar5;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*piVar5 + 0x21);
            local_20 = piVar5;
            piVar5 = (int *)*piVar5;
          }
        }
        else {
          cVar3 = *(char *)(local_20[1] + 0x21);
          piVar7 = (int *)local_20[1];
          piVar5 = local_20;
          while ((local_20 = piVar7, cVar3 == '\0' && (piVar5 == (int *)local_20[2]))) {
            cVar3 = *(char *)(local_20[1] + 0x21);
            piVar7 = (int *)local_20[1];
            piVar5 = local_20;
          }
        }
      }
      uVar8 = *puVar2 & 0xffff;
      param_1 = (int *)(&g_HandleTable)[uVar8 * 2];
      if ((&g_HandleTable_check)[uVar8 * 2] != *puVar2) {
        param_1 = (int *)0x0;
      }
      lVar10 = __aullrem(param_1[4],param_1[5],0x133,0);
      if (lVar10 == iVar4) {
        iVar6 = *(int *)(param_2 + 4);
        iVar9 = Node_Create3Fields(iVar6,*(undefined4 *)(iVar6 + 4),&param_1);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar6 + 4) = iVar9;
        **(int **)(iVar9 + 4) = iVar9;
      }
    } while (local_20 != *(int **)(iVar1 + 4));
  }
  iVar4 = *(int *)(param_2 + 8);
  InterlockedDecrement((LONG *)(iVar1 + 0x24));
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return iVar4 != 0;
}



// 0049cc80  Map_LowerBoundInsertHint

/* AI name (med): Ordered map find/insert with hint logic */

undefined4 * Map_LowerBoundInsertHint(undefined4 *param_1,int *param_2,uint *param_3)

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
    if ((param_3[1] <= (uint)param_2[5]) &&
       ((param_3[1] < (uint)param_2[5] || (*param_3 < (uint)param_2[4])))) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Compare_PairLessThan(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Compare_PairLessThan(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      Tree_IteratorIncrement();
      cVar3 = Compare_PairLessThan(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Compare_PairLessThan(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      Tree_IteratorIncrement();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Compare_PairLessThan(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_0049ce02;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_0049ce02:
  puVar4 = (undefined4 *)Map_FindLowerBoundKey(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 0049ce70  Cache_FindOrCreatePush

/* AI guess (low): Unk_ForwardCallWithGuard - calls unnamed helpers with guard object
   AI name (med): Find-or-create cache entry, then push result */

void Cache_FindOrCreatePush
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31088;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Cache_FindOrCreateLocked
            (&local_14,param_1,param_2,param_3,param_4,param_5,DAT_01106d90 ^ (uint)&local_14);
  local_4 = 0;
  if (local_14 != 0) {
    local_10 = *(undefined4 *)(local_14 + 4);
    SegArray_PushBack(&local_10);
  }
  local_4 = 0xffffffff;
  RefTable_ReleaseThis();
  ExceptionList = local_c;
  return;
}



// 0049cf00  Map_FindOrInsertValue

/* AI name (med): Finds or inserts entry, returns value slot */

int Map_FindOrInsertValue(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined1 local_20 [2];
  undefined1 auStack_1e [2];
  uint local_1c;
  uint local_18;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e310c0;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_20 + -0xc);
  ExceptionList = &local_c;
  iVar3 = Tree_LowerBoundPair(param_1);
  if ((iVar3 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar3 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar3 + 0x14) || (*puVar1 < *(uint *)(iVar3 + 0x10))))))) {
    param_1 = (uint *)0x0;
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_4 = 0;
    HandleTable_AddRef(&param_1);
    local_4._0_1_ = 1;
    piVar4 = (int *)Map_LowerBoundInsertHint(local_20,iVar3,&local_1c);
    iVar3 = *piVar4;
    local_4 = (uint)local_4._1_3_ << 8;
    TableRef_ReleaseEntry(uVar2);
    local_4 = 0xffffffff;
    TableRef_ReleaseEntry();
    ExceptionList = local_c;
    return iVar3 + 0x18;
  }
  ExceptionList = local_c;
  return iVar3 + 0x18;
}



// 0049d030  Sync_InvokeLocked

/* AI name (med): enters critical section, runs two callbacks */

void Sync_InvokeLocked(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  InterlockedIncrement((LONG *)(in_ECX + 0x24));
  Map_FindOrInsertValue(param_1);
  Handle_AssignNodeRefChecked(param_2);
  InterlockedDecrement((LONG *)(in_ECX + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 0049d0c0  List_InitSentinel

/* AI name (med): Allocates sentinel node, sets self links */

void List_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0049d0f0  Resource_LoadAndPublish

/* AI name (med): loads resource under lock, publishes stream result */

int Resource_LoadAndPublish(undefined4 param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_50;
  int local_4c;
  int local_48;
  Resource local_44 [56];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e310f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_44 + -0x1c);
  ExceptionList = &local_c;
  Cache_LookupLocked(DAT_0127795c,param_1);
  local_4 = 0;
  if (local_48 == *(int *)(local_4c + 4)) {
    IO::Resource::ctor_dtor(local_44,param_1,1,1);
    local_4 = CONCAT31(local_4._1_3_,1);
    iVar3 = Serial_CreateObjectFromClass(local_44,param_2,4,DAT_01277960,uVar2);
    if (0 < *(int *)(param_2 + 0xc)) {
      Stub_ReturnVoid();
      iVar4 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
      if (iVar4 != 0) {
        pcVar1 = (code *)swi(3);
        iVar3 = (*pcVar1)();
        return iVar3;
      }
    }
    if (iVar3 == 0) {
      local_50 = 0;
    }
    else {
      local_50 = *(undefined4 *)(iVar3 + 4);
      InterlockedIncrement((LONG *)(iVar3 + 0xc));
    }
    iVar4 = DAT_0127795c;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    local_4._0_1_ = 2;
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(iVar4 + 0x24));
    Map_FindOrInsertValue(param_1);
    Handle_AssignNodeRefChecked(&local_50);
    InterlockedDecrement((LONG *)(iVar4 + 0x24));
    LeaveCriticalSection(lpCriticalSection);
    local_4._0_1_ = 1;
    TableRef_ReleaseEntry();
    local_4 = (uint)local_4._1_3_ << 8;
    IO::Stream::ctor_dtor((Stream *)local_44);
  }
  else {
    iVar3 = Handle_ResolveObject();
  }
  InterlockedDecrement((LONG *)(local_4c + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(local_4c + 0xc));
  ExceptionList = local_c;
  return iVar3;
}



// 0049d250  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_6638;
  int *local_6634;
  int iStack_6630;
  int iStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e31141;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6638;
  ExceptionList = &local_c;
  local_6634 = param_2;
  piVar1 = *(int **)(*param_2 + 8);
  uVar3 = (**(code **)(*piVar1 + 4))(DAT_01106d90 ^ (int)register0x00000010 - 0x6648U);
  Cache_LookupLocked(DAT_0127795c,uVar3);
  iStack_4 = 0;
  if (iStack_662c == *(int *)(iStack_6630 + 4)) {
    ctor_dtor((ParamErrorBase *)&ppuStack_6628);
    iStack_4 = CONCAT31(iStack_4._1_3_,1);
    iVar4 = Serial_CreateObjectFromClass(piVar1,&ppuStack_6628,4,DAT_01277960);
    if (0 < iStack_661c) {
      Stub_ReturnVoid();
      iVar5 = Stub_ReturnZero_004811c0(L"%S : failed load, check spew log",piVar1[10]);
      if (iVar5 != 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    if (iVar4 == 0) {
      uStack_6638 = 0;
    }
    else {
      uStack_6638 = *(undefined4 *)(iVar4 + 4);
      InterlockedIncrement((LONG *)(iVar4 + 0xc));
    }
    iStack_4._0_1_ = 2;
    uVar3 = (**(code **)(*piVar1 + 4))();
    iVar4 = DAT_0127795c;
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0127795c + 0xc);
    EnterCriticalSection(lpCriticalSection);
    InterlockedIncrement((LONG *)(iVar4 + 0x24));
    Map_FindOrInsertValue(uVar3);
    Handle_AssignNodeRefChecked(&uStack_6638);
    InterlockedDecrement((LONG *)(iVar4 + 0x24));
    LeaveCriticalSection(lpCriticalSection);
    iStack_4._0_1_ = 1;
    TableRef_ReleaseEntry();
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    ppuStack_6628 = vftable;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
    }
  }
  FreeList_ReleaseSlot();
  InterlockedDecrement((LONG *)(iStack_6630 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iStack_6630 + 0xc));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6638);
  return;
}



// 0049d430  Table_GetEntryOrThrow_0049d430

/* AI name (med): locked lookup, throws out_of_range when missing */

undefined4 Table_GetEntryOrThrow_0049d430(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31178;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  local_18 = 0;
  Cache_LookupLocked(DAT_0127795c,param_2);
  local_4 = 0;
  if (local_10 != *(int *)(local_14 + 4)) {
    iVar2 = Handle_ResolveObject(uVar1);
    if (iVar2 != 0) {
      Obj_ClearPtrField();
      InterlockedDecrement((LONG *)(local_14 + 0x24));
      LeaveCriticalSection((LPCRITICAL_SECTION)(local_14 + 0xc));
      ExceptionList = local_c;
      return param_1;
    }
    std::out_of_range::ctor_dtor(&local_18,local_10);
  }
  local_4 = 0xffffffff;
  InterlockedDecrement((LONG *)(local_14 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(local_14 + 0xc));
  Init_SetField1C(param_1,0,Connect::ParamErrorBase::ctor_dtor,0,0,0);
  ExceptionList = local_c;
  return param_1;
}



// 0049d520  Tree_InitWithCriticalSection

/* AI name (high): sets sentinel node and calls InitializeCriticalSection */

void Tree_InitWithCriticalSection(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}



// 0049d5a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int iVar3;
  int iVar4;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e311c4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1364,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"IO::Cachable");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,5,4,0,&DAT_00f1cc88);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  local_4 = 0xffffffff;
  DAT_01277960 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  DAT_01277958 = EncodePointer(Cache_ReleaseAll);
  iVar3 = Mem_AllocWithTlsHeap(0x28,DAT_01268e30);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1364,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  iVar4 = ctor_dtor();
  *(int *)(iVar3 + 4) = iVar4;
  *(undefined1 *)(iVar4 + 0x21) = 1;
  *(int *)(*(int *)(iVar3 + 4) + 4) = *(int *)(iVar3 + 4);
  *(undefined4 *)*(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar3 + 4);
  *(int *)(*(int *)(iVar3 + 4) + 8) = *(int *)(iVar3 + 4);
  *(undefined4 *)(iVar3 + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0xc));
  *(undefined4 *)(iVar3 + 0x24) = 0;
  DAT_0127795c = iVar3;
  ExceptionList = local_c;
  return;
}



// 0049d780  Global_ShutdownA

/* AI name (med): deletes critical section, releases global singleton */

void Global_ShutdownA(void)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = DAT_0127795c;
  if (DAT_0127795c != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(DAT_0127795c + 0xc));
    Map_EraseRange(local_4,**(undefined4 **)(iVar1 + 4),*(undefined4 **)(iVar1 + 4));
    Mem_FreeOrRelease(*(undefined4 *)(iVar1 + 4),DAT_011e86d8);
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  DAT_0127795c = 0;
  DAT_01277958 = 0;
  if (DAT_01277960 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277960)(1);
  }
  DAT_01277960 = (undefined4 *)0x0;
  return;
}



// 0049d950  List_MoveNodeToFront

/* AI name (med): Relinks list node to head position */

void List_MoveNodeToFront(int param_1)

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



// 0049d9a0  Tree_AdvanceToMarked

/* AI name (med): walks tree links until marked node found */

void Tree_AdvanceToMarked(int param_1)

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



// 0049d9c0  Tree_SkipToNextMarked

/* AI guess (low): Tree_SkipToNextMarked - walks links until flagged node
   AI name (med): Walks links until flagged node found */

void Tree_SkipToNextMarked(int *param_1)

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



// 0049d9e0  Tree_RotateNode

/* AI name (med): Red-black style node rotation on tree links */

void Tree_RotateNode(int *param_1)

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



// 0049da70  Tree_IterNext

/* AI name (med): red-black tree iterator increment */

void Tree_IterNext(void)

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



// 0049dc20  Wrap_TreeIterNext_49dc20

/* AI guess (low): Wrap_Reset_49DA70 - Single call wrapper to reset helper
   AI name (med): Single call wrapper to Tree_IterNext */

void Wrap_TreeIterNext_49dc20(void)

{
  Tree_IterNext();
  return;
}



// 0049dcc0  Wrap_TreeIterNext_49dcc0

/* AI guess (low): Wrap_0049da70 - Thin forwarder to FUN_0049da70
   AI name (med): Single call wrapper to Tree_IterNext */

void Wrap_TreeIterNext_49dcc0(void)

{
  Tree_IterNext();
  return;
}



// 0049dcd0  RefStr_Release

/* AI name (med): decrements refcount of string pointer member */

void RefStr_Release(void)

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



// 0049dd20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01268e30);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1368,1);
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
  *(undefined1 *)(puVar1 + 8) = 1;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 0049ddb0  String_ReleaseMember0x10

/* AI name (med): decrements refcount of string at +0x10 */

void String_ReleaseMember0x10(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x10) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x10) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0049dde0  ListNode_InitEmpty3

/* AI name (med): Initializes list sentinel node, zeroes size */

void ListNode_InitEmpty3(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0049de10  Obj_ReleaseStringAndFree

/* AI name (med): Releases refcounted string member then frees object */

void Obj_ReleaseStringAndFree(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x10) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x10) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0049de60  Map_InitHeadNode

/* AI name (med): Sets sentinel node self-links and flag */

void Map_InitHeadNode(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0049dec0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0049dfcb) */
/* WARNING: Removing unreachable block (ram,0x0049dfdc) */
/* WARNING: Removing unreachable block (ram,0x0049dfe5) */
/* WARNING: Removing unreachable block (ram,0x0049dfe8) */
/* WARNING: Removing unreachable block (ram,0x0049dfd8) */
/* WARNING: Removing unreachable block (ram,0x0049dff6) */
/* WARNING: Removing unreachable block (ram,0x0049e003) */
/* WARNING: Removing unreachable block (ram,0x0049e00e) */
/* WARNING: Removing unreachable block (ram,0x0049e00a) */
/* WARNING: Removing unreachable block (ram,0x0049dffe) */
/* WARNING: Removing unreachable block (ram,0x0049e011) */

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
  puStack_8 = &LAB_00e311e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x21) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  Tree_IterNext(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x21) == '\0') {
    if (*(char *)(param_2[2] + 0x21) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x21) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      piVar3 = (int *)Tree_SkipToNextMarked(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      uVar4 = Tree_AdvanceToMarked(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[8] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar7[8] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            List_MoveNodeToFront(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_0049e0e4;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              Tree_RotateNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            List_MoveNodeToFront(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            Tree_RotateNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                List_MoveNodeToFront(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              Tree_RotateNode(piVar3);
              break;
            }
LAB_0049e0e4:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 8) = 1;
  }
  if ((param_2[4] != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2[4] + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease(param_2[4] + -4,DAT_011e86d8);
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 0049e1a0  Tree_DestroySubtreeStr

/* AI name (med): recursive tree destroy with string release */

void Tree_DestroySubtreeStr(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Tree_DestroySubtreeStr(param_1[2]);
    piVar2 = (int *)*param_1;
    if ((param_1[4] != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_1[4] + -4)), LVar3 == 0))
    {
      Mem_FreeOrRelease(param_1[4] + -4,DAT_011e86d8);
    }
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 0049e210  List_ClearNodes

/* AI name (med): Destroys nodes via FUN_0049e1a0, resets sentinel */

void List_ClearNodes(void)

{
  int in_ECX;
  
  Tree_DestroySubtreeStr(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 0049e240  Tree_EraseRange

/* AI name (med): erases range of tree nodes, rebalances sentinel */

void Tree_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroySubtreeStr(piVar6[1]);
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



// 0049e400  Tree_InitHeadNode

/* AI name (med): head node init, same pattern as 00459e60 */

void Tree_InitHeadNode(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0049e480  List_InitSentinel

/* AI name (med): Initializes list sentinel node and size */

void List_InitSentinel(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0049e4b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3121b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -6);
  ExceptionList = &local_c;
  iVar2 = Mem_AllocWithTlsHeap(0xc,DAT_01268e30);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1368,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  iVar3 = ctor_dtor(uVar1);
  *(int *)(iVar2 + 4) = iVar3;
  *(undefined1 *)(iVar3 + 0x21) = 1;
  *(int *)(*(int *)(iVar2 + 4) + 4) = *(int *)(iVar2 + 4);
  *(undefined4 *)*(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar2 + 4);
  *(int *)(*(int *)(iVar2 + 4) + 8) = *(int *)(iVar2 + 4);
  *(undefined4 *)(iVar2 + 8) = 0;
  DAT_0127798c = iVar2;
  ExceptionList = local_c;
  return;
}



// 0049e560  Global_ReleaseSingleton

/* AI name (med): Frees global object at DAT_0127798C if set */

void Global_ReleaseSingleton(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  iVar2 = DAT_0127798c;
  if (DAT_0127798c != 0) {
    puVar1 = (undefined4 *)(DAT_0127798c + 4);
    Tree_EraseRange(local_4,**(undefined4 **)(DAT_0127798c + 4),*(undefined4 **)(DAT_0127798c + 4));
    Mem_FreeOrRelease(*puVar1,DAT_011e86d8);
    *puVar1 = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  DAT_0127798c = 0;
  return;
}



// 0049e5d0  FileIO_SelfTest

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (high): writes and reads back filetest.tst */

void FileIO_SelfTest(void)

{
  LONG LVar1;
  int local_19e0;
  File local_19dc [48];
  undefined1 local_19ac [6556];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31256;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_19e0;
  ExceptionList = &local_c;
  IO::File::ctor_dtor(local_19dc,DAT_01106d90 ^ (uint)&local_19e0);
  local_4 = 0;
  memset(local_19ac,0x41,0x1999);
  WString_Assign(L"filetest.tst");
  local_4 = CONCAT31(local_4._1_3_,1);
  File_OpenWithReadOnlyPrompt(&local_19e0,0x40000000,0,2,0x80,0);
  SetLastError(0);
  IO::File::vf07(local_19dc,local_19ac,0x1999);
  IO::File::vf0D(local_19dc);
  File_OpenWithReadOnlyPrompt(&local_19e0,0x80000000,1,3,0x8000000,0);
  IO::File::vf06(local_19dc,local_19ac,0x1999);
  IO::File::vf0D(local_19dc);
  if (local_19e0 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_19e0 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_19e0 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor((Stream *)local_19dc);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_19e0);
  return;
}



// 0049e750  Random_RollRangePair

/* AI name (med): RNG-based min/max float pair generation */

void Random_RollRangePair(void)

{
  uint3 uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  iVar2 = Rand_NextWord();
  *in_ECX = -iVar2;
  iVar2 = Rand_NextWord();
  in_ECX[1] = iVar2;
  iVar2 = Rand_NextWord();
  iVar3 = iVar2 % 10 + 1;
  iVar3 = iVar3 * iVar3;
  iVar2 = *in_ECX * iVar3;
  iVar3 = in_ECX[1] * iVar3;
  *in_ECX = iVar2;
  in_ECX[1] = iVar3;
  if (iVar3 <= iVar2) {
    *in_ECX = iVar2 + -10;
  }
  uVar1 = Rand_NextWord();
  in_ECX[2] = (int)((float)(in_ECX[1] - *in_ECX) * (float)uVar1 * DAT_0126e4b8 + (float)*in_ECX);
  return;
}



// 0049e7f0  Rng_FillVec3Random

/* AI guess (low): Rng_FillVec3Random - three random floats scaled by constant
   AI name (med): Three random floats scaled by constant */

void Rng_FillVec3Random(void)

{
  uint3 uVar1;
  float *in_ECX;
  
  uVar1 = Rand_NextWord();
  *in_ECX = -0.0 - (float)uVar1 * DAT_0126e4b8;
  uVar1 = Rand_NextWord();
  in_ECX[1] = (float)uVar1 * DAT_0126e4b8;
  uVar1 = Rand_NextWord();
  in_ECX[2] = (in_ECX[1] - *in_ECX) * (float)uVar1 * DAT_0126e4b8 + *in_ECX;
  return;
}



// 0049e8b0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  undefined1 auStack_46 [6];
  undefined **local_40 [3];
  undefined **local_34 [3];
  int local_28 [6];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31298;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_46 + -0x12);
  ExceptionList = &local_c;
  iVar2 = Mem_AllocWithTlsHeap(param_1,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  iVar3 = Mem_AllocWithTlsHeap(param_1,DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  iVar3 = 0;
  if (0 < param_1) {
    do {
      iVar4 = Rand_NextWord(uVar1);
      *(bool *)(iVar2 + iVar3) = 4 < iVar4 % 10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  iVar3 = (int)((float)param_1 * 0.125);
  if (param_1 != iVar3 * 8) {
    iVar3 = iVar3 + 1;
  }
  iVar4 = Mem_AllocWithTlsHeap(iVar3,DAT_011e86d8);
  if (iVar4 == 0) {
    std::exception::exception((exception *)local_34,&PTR_s_bad_allocation_010f1370,1);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_01050758);
  }
  IO::Stream::ctor_dtor((Stream *)local_28,iVar4,iVar3,0);
  iVar3 = 0;
  local_4 = 0;
  if (0 < param_1) {
    do {
      BitWriter_PutBit(iVar2 + iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  Obj_ResetCachedHandle();
  (**(code **)(local_28[0] + 0xc))(0);
  iVar3 = 0;
  local_28[0] = 0xffffffec;
  if (0 < param_1) {
    do {
      BitStream_ReadBit(unaff_EBX + iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  Mem_FreeOrRelease(iVar4,DAT_011e86d8);
  Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  Mem_FreeOrRelease(unaff_EBX,DAT_011e86d8);
  ExceptionList = pvStack_10;
  return 1;
}



// 0049ea90  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  int unaff_EBX;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  float10 fVar18;
  int local_70;
  undefined4 *local_6c;
  int local_68;
  undefined4 uStack_48;
  undefined **local_40 [3];
  undefined **local_34 [3];
  int local_28 [6];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e312de;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar14 = 0;
  local_70 = 0;
  iVar1 = Mem_AllocWithTlsHeap(param_1,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  iVar2 = Mem_AllocWithTlsHeap(param_1,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  iVar2 = Mem_AllocWithTlsHeap
                    ((uint)((ulonglong)param_1 * 4) |
                     -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  iVar3 = Mem_AllocWithTlsHeap
                    ((uint)((ulonglong)param_1 * 4) |
                     -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  iVar4 = Mem_AllocWithTlsHeap
                    ((uint)((ulonglong)param_1 * 4) |
                     -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (iVar4 == 0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  iVar5 = Mem_AllocWithTlsHeap
                    ((uint)((ulonglong)param_1 * 4) |
                     -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (iVar5 == 0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  piVar6 = (int *)Mem_AllocWithTlsHeap
                            ((uint)((ulonglong)param_1 * 4) |
                             -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (piVar6 == (int *)0x0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  puVar7 = (undefined4 *)
           Mem_AllocWithTlsHeap
                     ((uint)((ulonglong)param_1 * 4) |
                      -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (puVar7 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  pvVar8 = (void *)Mem_AllocWithTlsHeap
                             ((uint)((ulonglong)param_1 * 0xc) |
                              -(uint)((int)((ulonglong)param_1 * 0xc >> 0x20) != 0),DAT_011e86d8);
  if (pvVar8 == (void *)0x0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  _vector_constructor_iterator_(pvVar8,0xc,param_1,Random_RollRangePair);
  local_4 = 0xffffffff;
  piVar9 = (int *)Mem_AllocWithTlsHeap
                            ((uint)((ulonglong)param_1 * 0xc) |
                             -(uint)((int)((ulonglong)param_1 * 0xc >> 0x20) != 0),DAT_011e86d8);
  if (piVar9 == (int *)0x0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1370,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 1;
  _vector_constructor_iterator_(piVar9,0xc,param_1,Rng_FillVec3Random);
  local_4 = 0xffffffff;
  iVar16 = 0;
  if (0 < (int)param_1) {
    piVar13 = piVar6;
    do {
      iVar14 = Rand_NextWord();
      *(bool *)(iVar1 + iVar16) = 4 < iVar14 % 10;
      uVar10 = Rand_NextWord();
      uVar10 = uVar10 & 0x8000001f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      *piVar13 = uVar10 + 1;
      uVar10 = Rand_NextWord();
      uVar10 = uVar10 & 0x8000001f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      *(uint *)(((int)puVar7 - (int)piVar6) + (int)piVar13) = uVar10 + 1;
      iVar14 = local_70 + *piVar13 + uVar10 + 1;
      iVar16 = iVar16 + 1;
      piVar13 = piVar13 + 1;
      local_70 = iVar14;
    } while (iVar16 < (int)param_1);
  }
  iVar16 = (int)((float)(int)(iVar14 + param_1) * 0.125);
  if (iVar14 + param_1 != iVar16 * 8) {
    iVar16 = iVar16 + 1;
  }
  iVar14 = Mem_AllocWithTlsHeap(iVar16,DAT_011e86d8);
  if (iVar14 == 0) {
    std::exception::exception((exception *)local_34,&PTR_s_bad_allocation_010f1370,1);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_01050758);
  }
  IO::Stream::ctor_dtor((Stream *)local_28,iVar14,iVar16,0);
  local_4 = 2;
  local_68 = 0;
  if (0 < (int)param_1) {
    iVar14 = (int)pvVar8 + 8;
    piVar13 = piVar6;
    piVar12 = piVar9;
    do {
      BitWriter_ScaleAndPut
                (iVar14,*(undefined4 *)(iVar14 + -8),*(undefined4 *)(iVar14 + -4),
                 *(undefined4 *)((int)piVar13 + ((int)puVar7 - (int)piVar6)));
      BitWriter_NormalizeAndPut((int)piVar9 + (iVar14 - (int)pvVar8),*piVar12,piVar12[1],*piVar13);
      BitWriter_PutBit(iVar1 + local_68);
      local_68 = local_68 + 1;
      piVar13 = piVar13 + 1;
      iVar14 = iVar14 + 0xc;
      piVar12 = piVar12 + 3;
    } while (local_68 < (int)param_1);
  }
  Obj_ResetCachedHandle();
  (**(code **)(local_28[0] + 0xc))(0);
  iVar14 = 0;
  local_28[0] = 0xffffffec;
  piVar13 = piVar9;
  if (0 < (int)param_1) {
    piVar13 = piVar9 + 1;
    iVar16 = local_68;
    local_6c = puVar7;
    do {
      BitStream_ReadRangeValue
                (iVar16,*local_6c,*(undefined4 *)(((int)puVar7 - (int)piVar6) + (int)piVar13),
                 *(undefined4 *)((int)piVar9 + (iVar16 - local_68)));
      Archive_ReadFloat((iVar1 - local_68) + iVar16,piVar13[-1],*piVar13,
                        *(undefined4 *)((unaff_EBX - local_68) + iVar16));
      BitStream_ReadBit(iVar3 + iVar14);
      local_6c = local_6c + 3;
      iVar14 = iVar14 + 1;
      piVar13 = piVar13 + 3;
      iVar16 = iVar16 + 4;
    } while (iVar14 < (int)param_1);
    piVar13 = piVar6;
    if (0 < (int)param_1) {
      puVar15 = puVar7 + 1;
      piVar12 = piVar6;
      piVar17 = piVar9;
      do {
        uVar11 = Math_ScaleToRange(puVar15[1],puVar15[-1],*puVar15,*piVar17);
        uVar11 = Rand_PickInRangeMask(uVar11,puVar15[-1],*puVar15,*piVar17);
        *(undefined4 *)((iVar5 - (int)piVar9) + (int)piVar17) = uVar11;
        uVar11 = Float_NormalizeToBits
                           (piVar12[2],*piVar12,
                            *(undefined4 *)(((int)piVar6 - (int)puVar7) + (int)puVar15),
                            *(undefined4 *)((unaff_EBX - (int)piVar9) + (int)piVar17));
        fVar18 = (float10)Interp_MaskFraction(uVar11,*piVar12,
                                              *(undefined4 *)
                                               (((int)piVar6 - (int)puVar7) + (int)puVar15),
                                              *(undefined4 *)
                                               ((unaff_EBX - (int)piVar9) + (int)piVar17));
        *(float *)((iVar2 - (int)piVar9) + (int)piVar17) = (float)fVar18;
        puVar15 = puVar15 + 3;
        piVar12 = piVar12 + 3;
        piVar17 = piVar17 + 1;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
    }
  }
  Mem_FreeOrRelease(puVar7,DAT_011e86d8);
  Mem_FreeOrRelease(piVar13,DAT_011e86d8);
  Mem_FreeOrRelease(unaff_EBX,DAT_011e86d8);
  Mem_FreeOrRelease(piVar9,DAT_011e86d8);
  Mem_FreeOrRelease(uStack_48,DAT_011e86d8);
  Mem_FreeOrRelease(local_68,DAT_011e86d8);
  Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  Mem_FreeOrRelease(iVar5,DAT_011e86d8);
  Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  Mem_FreeOrRelease(iVar4,DAT_011e86d8);
  Mem_FreeOrRelease(iVar3,DAT_011e86d8);
  ExceptionList = pvStack_10;
  return 1;
}



// 0049f210  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(uint param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  LONG LVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined **ppuVar11;
  int iVar12;
  undefined4 uVar13;
  int iStack_58;
  undefined **local_54 [3];
  uint local_48;
  uint local_44;
  int local_40;
  undefined **local_34 [3];
  int local_28 [6];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31310;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_34 + -0xd);
  ExceptionList = &local_c;
  piVar4 = (int *)Mem_AllocWithTlsHeap
                            ((uint)((ulonglong)param_1 * 4) |
                             -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (piVar4 == (int *)0x0) {
    std::exception::exception((exception *)local_34,&PTR_s_bad_allocation_010f1370,1);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_01050758);
  }
  iVar5 = Mem_AllocWithTlsHeap
                    ((uint)((ulonglong)param_1 * 4) |
                     -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (iVar5 == 0) {
    std::exception::exception((exception *)local_34,&PTR_s_bad_allocation_010f1370,1);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_01050758);
  }
  iVar6 = Mem_AllocWithTlsHeap
                    ((uint)((ulonglong)param_1 * 4) |
                     -(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0),DAT_011e86d8);
  if (iVar6 == 0) {
    std::exception::exception((exception *)local_34,&PTR_s_bad_allocation_010f1370,1);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_01050758);
  }
  local_54[0] = (undefined **)0x0;
  if (0 < (int)param_1) {
    local_40 = iVar6 - iVar5;
    local_44 = param_1;
    piVar8 = piVar4;
    do {
      iVar6 = Rand_NextWord(uVar3);
      puVar10 = (undefined4 *)((iVar5 - (int)piVar4) + (int)piVar8);
      iVar6 = iVar6 % 0x3f + 1;
      local_54[0] = (undefined **)((int)local_54[0] + iVar6);
      *piVar8 = iVar6;
      *puVar10 = 0;
      *(undefined4 *)((int)puVar10 + local_40) = 0;
      iVar12 = (int)((float)*piVar8 * 0.125);
      iVar6 = *piVar8 + iVar12 * -8;
      if (iVar6 != 0) {
        iVar12 = iVar12 + 1;
      }
      iVar9 = 0;
      if (0 < iVar12) {
        do {
          uVar2 = Rand_NextWord();
          *(undefined1 *)((int)puVar10 + iVar9) = uVar2;
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar12);
      }
      if (iVar6 != 0) {
        pbVar1 = (byte *)(iVar12 + -1 + (int)puVar10);
        *pbVar1 = *pbVar1 >> (8U - (char)iVar6 & 0x1f);
      }
      piVar8 = piVar8 + 1;
      local_44 = local_44 - 1;
    } while (local_44 != 0);
  }
  iVar6 = (int)((float)(int)local_54[0] * 0.125);
  if (local_54[0] != (undefined **)(iVar6 * 8)) {
    iVar6 = iVar6 + 1;
  }
  iVar12 = Mem_AllocWithTlsHeap(iVar6,DAT_011e86d8);
  if (iVar12 == 0) {
    std::exception::exception((exception *)local_34,&PTR_s_bad_allocation_010f1370,1);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_01050758);
  }
  IO::Stream::ctor_dtor((Stream *)local_28,iVar12,iVar6,0);
  local_4 = 0;
  if (0 < (int)param_1) {
    uVar3 = param_1;
    iVar6 = iVar5;
    do {
      BitWriter_PutBits(iVar6,4,*(undefined4 *)((int)piVar4 + (iVar6 - iVar5)));
      iVar6 = iVar6 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  Obj_ResetCachedHandle();
  (**(code **)(local_28[0] + 0xc))(0);
  local_28[0] = 0xffffffec;
  ppuVar11 = (undefined **)iVar5;
  if (0 < (int)param_1) {
    uVar3 = param_1;
    piVar8 = piVar4;
    do {
      BitArray_FillFromBoolSource(piVar8,4,*(undefined4 *)((iVar5 - (int)piVar4) + (int)piVar8));
      piVar8 = piVar8 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    ppuVar11 = local_54[0];
    if (0 < (int)param_1) {
      local_48 = param_1;
      piVar8 = piVar4;
      do {
        WString_Assign(L"\t---- Src Bit Value : ");
        puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
        iVar6 = 0;
        do {
          uVar3 = 7;
          do {
            if ((*(byte *)((int)piVar8 + iVar6 + ((int)local_54[0] - (int)piVar4)) >>
                 ((byte)uVar3 & 0x1f) & 1) == 0) {
              uVar13 = 0x30;
            }
            else {
              uVar13 = 0x31;
            }
            SharedPtr_Assign(uVar13);
            if (uVar3 == 4) {
              SharedPtr_Assign(0x7c);
            }
            uVar3 = uVar3 - 1;
          } while (uVar3 < 0x80000000);
          SharedPtr_Assign(0x20);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 8);
        ctor_dtor(L"\t---- Dst Bit Value : ");
        iVar6 = 0;
        do {
          uVar3 = 7;
          do {
            if ((*(byte *)(iVar6 + (int)piVar8) >> ((byte)uVar3 & 0x1f) & 1) == 0) {
              uVar13 = 0x30;
            }
            else {
              uVar13 = 0x31;
            }
            SharedPtr_Assign(uVar13);
            if (uVar3 == 4) {
              SharedPtr_Assign(0x7c);
            }
            uVar3 = uVar3 - 1;
          } while (uVar3 < 0x80000000);
          SharedPtr_Assign(0x20);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 8);
        puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
        if ((iStack_58 != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_58 + -4)), LVar7 == 0)
           ) {
          Mem_FreeOrRelease(iStack_58 + -4,DAT_011e86d8);
        }
        piVar8 = piVar8 + 1;
        local_48 = local_48 - 1;
      } while (local_48 != 0);
    }
  }
  Mem_FreeOrRelease(local_40,DAT_011e86d8);
  Mem_FreeOrRelease(ppuVar11,DAT_011e86d8);
  Mem_FreeOrRelease(piVar4,DAT_011e86d8);
  Mem_FreeOrRelease(iVar5,DAT_011e86d8);
  ExceptionList = pvStack_10;
  return 1;
}



// 0049f680  Global_ReleaseSingleton_01277990

/* AI name (med): calls vtable slot 0 on global, clears pointer */

void Global_ReleaseSingleton_01277990(void)

{
  if (DAT_01277990 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277990)(1);
  }
  DAT_01277990 = (undefined4 *)0x0;
  return;
}



// 0049f710  Math_WrapAngleTwoPi

/* AI name (high): reduces float angle modulo 2*pi */

float10 Math_WrapAngleTwoPi(float param_1)

{
  return (float10)(param_1 -
                  (float)(int)(((float)((uint)param_1 & 0xc0490fdb | 0x40490fdb) + param_1) /
                              6.2831855) * 6.2831855);
}



// 0049f770  Math_WrapAngle2Pi

/* AI name (high): wraps float angle into 2pi range */

float10 Math_WrapAngle2Pi(float param_1)

{
  return (float10)(param_1 -
                  (float)(int)(((float)((uint)param_1 & 0xc0490fdb | 0x40490fdb) + param_1) /
                              6.2831855) * 6.2831855);
}



// 0049f800  Static_GetInitBlock

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): one-time init flag, zeroes three globals, returns address */

undefined4 * Static_GetInitBlock(void)

{
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  return &DAT_01277994;
}



// 0049f8e0  Anim::FollowRotation::vf00

FollowRotation * __thiscall Anim::FollowRotation::vf00(FollowRotation *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0049f990  Anim::FollowRotation::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

FollowRotation * __thiscall Anim::FollowRotation::ctor_dtor(FollowRotation *this,undefined4 param_2)

{
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  this[0x60] = (FollowRotation)0x1;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(this + 100) = DAT_01277994;
  *(undefined4 *)(this + 0x68) = DAT_01277998;
  *(undefined4 *)(this + 0x6c) = DAT_0127799c;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(this + 0x70) = DAT_01277994;
  *(undefined4 *)(this + 0x74) = DAT_01277998;
  *(undefined4 *)(this + 0x78) = DAT_0127799c;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(this + 0x7c) = DAT_01277994;
  *(undefined4 *)(this + 0x80) = DAT_01277998;
  *(undefined4 *)(this + 0x84) = DAT_0127799c;
  return this;
}



// 0049fac0  Anim::FollowRotation::vf01

void __thiscall
Anim::FollowRotation::vf01(FollowRotation *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_a [10];
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277990);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0xc,0xc);
    if ((*param_3 & 0xfff00000) < 0x100000) {
      (**(code **)(*param_2 + 0x18))(auStack_a + -10,0xc);
      (**(code **)(*param_2 + 0x18))(auStack_a + -0x12,0xc);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x18,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x24,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x30,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x3c,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x48,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x54,0xc);
  }
  return;
}



// 0049fba0  Anim::FollowRotation::vf02

void __thiscall Anim::FollowRotation::vf02(FollowRotation *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0xc,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x18,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x24,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x30,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x3c,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x54,0xc);
  }
  return;
}



// 0049fc30  Pose_InterpolateAngles

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Wraps angles to 2PI, smooths values with float math */

void Pose_InterpolateAngles(undefined4 *param_1,float param_2,undefined4 *param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  int local_60;
  float local_c [3];
  
  if (*(char *)(in_ECX + 0x60) != '\0') {
    *(undefined1 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 100) = *param_3;
    *(undefined4 *)(in_ECX + 0x68) = param_3[1];
    *(undefined4 *)(in_ECX + 0x6c) = param_3[2];
    *(undefined4 *)(in_ECX + 0x88) = *param_3;
    *(undefined4 *)(in_ECX + 0x8c) = param_3[1];
    *(undefined4 *)(in_ECX + 0x90) = param_3[2];
  }
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0.0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  iVar6 = (in_ECX + 0x88) - (int)param_3;
  pfVar12 = (float *)(in_ECX + 0x3c);
  iVar7 = (in_ECX + 0x18) - (int)pfVar12;
  iVar4 = (in_ECX + 0x24) - (int)pfVar12;
  iVar13 = (in_ECX + 0xc) - (int)pfVar12;
  iVar9 = (in_ECX + 0x48) - (int)pfVar12;
  local_c[0] = DAT_01277994;
  iVar2 = (int)param_3 - (int)pfVar12;
  iVar8 = (in_ECX + 0x7c) - (int)pfVar12;
  iVar11 = (in_ECX + 0x30) - (int)pfVar12;
  iVar5 = (int)local_c - (int)pfVar12;
  local_c[1] = (float)DAT_01277998;
  iVar14 = (in_ECX + 0x70) - (int)pfVar12;
  local_c[2] = (float)DAT_0127799c;
  iVar10 = (in_ECX + 100) - (int)pfVar12;
  local_60 = 3;
  do {
    pfVar3 = (float *)(iVar2 + (int)pfVar12);
    fVar17 = *(float *)(iVar2 + (int)pfVar12) - *(float *)((int)pfVar3 + iVar6);
    fVar17 = fVar17 - (float)(int)(((float)((uint)fVar17 & 0xc0490fdb | 0x40490fdb) + fVar17) /
                                  6.2831855) * 6.2831855;
    *(float *)((int)pfVar12 + iVar5) = fVar17;
    if (param_4 < ABS(fVar17)) {
      *(float *)((int)pfVar12 + iVar5) = fVar17 / param_2;
    }
    *(float *)((int)pfVar3 + iVar6) = *pfVar3;
    fVar17 = *(float *)((int)pfVar12 + iVar10);
    fVar17 = fVar17 - (float)(int)(((float)((uint)fVar17 & 0xc0490fdb | 0x40490fdb) + fVar17) /
                                  6.2831855) * 6.2831855;
    *(float *)((int)pfVar12 + iVar10) = fVar17;
    fVar16 = *pfVar3;
    param_3 = (undefined4 *)
              (fVar16 - (float)(int)(((float)((uint)fVar16 & 0xc0490fdb | 0x40490fdb) + fVar16) /
                                    6.2831855) * 6.2831855);
    if ((float)param_3 - fVar17 <= 3.1415927) {
      if ((float)param_3 - fVar17 < -3.1415927) {
        param_3 = (undefined4 *)((float)param_3 + 6.2831855);
      }
    }
    else {
      param_3 = (undefined4 *)((float)param_3 - 6.2831855);
    }
    fVar17 = ABS((float)param_3 - fVar17);
    if (0.01 <= fVar17) {
      fVar16 = *(float *)((int)pfVar12 + iVar9);
      if (fVar16 <= fVar17) {
        fVar1 = *pfVar12;
        if (fVar17 <= fVar1) {
          if (fVar16 < fVar1) {
            fVar16 = *(float *)((int)pfVar12 + iVar9);
            fVar16 = ((fVar17 - fVar16) / (*pfVar12 - fVar16)) * (*pfVar12 - fVar16) + fVar16;
            goto LAB_0049ffe2;
          }
          *(float *)((int)pfVar12 + iVar8) = fVar1;
        }
        else {
          *(float *)((int)pfVar12 + iVar8) = fVar1;
        }
      }
      else {
        *(float *)((int)pfVar12 + iVar8) = fVar16;
      }
    }
    else {
      fVar16 = 0.0;
LAB_0049ffe2:
      *(float *)((int)pfVar12 + iVar8) = fVar16;
    }
    if (0.0 < *(float *)((int)pfVar12 + iVar10) - (float)param_3) {
      *(float *)((int)pfVar12 + iVar8) = -0.0 - *(float *)((int)pfVar12 + iVar8);
    }
    if (ABS(*(float *)((int)pfVar12 + iVar7) - 0.0) <= 0.01) {
      *(float *)((int)pfVar12 + iVar14) =
           param_2 * *(float *)((int)pfVar12 + iVar8) + *(float *)((int)pfVar12 + iVar14);
    }
    else {
      fVar17 = *(float *)((int)pfVar12 + iVar8) / *(float *)((int)pfVar12 + iVar7);
      fVar15 = (float10)_CIexp();
      *(float *)((int)pfVar12 + iVar14) =
           fVar17 + (*(float *)((int)pfVar12 + iVar14) - fVar17) * (float)fVar15;
    }
    fVar17 = *(float *)((int)pfVar12 + iVar13);
    if (fVar17 < *(float *)((int)pfVar12 + iVar14)) {
      *(float *)((int)pfVar12 + iVar14) = fVar17;
    }
    fVar17 = -0.0 - *(float *)((int)pfVar12 + iVar13);
    if (*(float *)((int)pfVar12 + iVar14) < fVar17) {
      *(float *)((int)pfVar12 + iVar14) = fVar17;
    }
    if ((*(float *)((int)pfVar12 + iVar14) < 0.0) &&
       (fVar17 = *(float *)((int)pfVar12 + iVar11) * param_2 + *(float *)((int)pfVar12 + iVar14),
       *(float *)((int)pfVar12 + iVar14) = fVar17, 0.0 < fVar17)) {
      *(undefined4 *)((int)pfVar12 + iVar14) = 0;
    }
    if ((0.0 < *(float *)((int)pfVar12 + iVar14)) &&
       (fVar17 = *(float *)((int)pfVar12 + iVar14) - *(float *)((int)pfVar12 + iVar11) * param_2,
       *(float *)((int)pfVar12 + iVar14) = fVar17, fVar17 < 0.0)) {
      *(undefined4 *)((int)pfVar12 + iVar14) = 0;
    }
    fVar17 = *(float *)((int)pfVar12 + iVar10);
    *(float *)((int)pfVar12 + iVar10) = param_2 * *(float *)((int)pfVar12 + iVar14) + fVar17;
    fVar16 = *(float *)((int)pfVar12 + iVar5);
    if ((((ABS(fVar16) <= 0.01) || (0.0 < *(float *)((int)pfVar12 + iVar14) * fVar16)) &&
        (ABS(fVar16 - *(float *)((int)pfVar12 + iVar14)) < *(float *)((int)pfVar12 + iVar4))) &&
       (((fVar17 <= (float)param_3 && ((float)param_3 <= *(float *)((int)pfVar12 + iVar10))) ||
        (((float)param_3 <= fVar17 && (*(float *)((int)pfVar12 + iVar10) <= (float)param_3)))))) {
      *(undefined4 **)((int)pfVar12 + iVar10) = param_3;
      *(float *)((int)pfVar12 + iVar14) = fVar16;
    }
    fVar17 = *(float *)((int)pfVar12 + iVar10);
    *(float *)((int)pfVar12 + iVar10) =
         fVar17 - (float)(int)(((float)((uint)fVar17 & 0xc0490fdb | 0x40490fdb) + fVar17) /
                              6.2831855) * 6.2831855;
    pfVar12 = pfVar12 + 1;
    local_60 = local_60 + -1;
    if (local_60 == 0) {
      *param_1 = *(undefined4 *)(in_ECX + 100);
      param_1[1] = *(undefined4 *)(in_ECX + 0x68);
      param_1[2] = *(undefined4 *)(in_ECX + 0x6c);
      return;
    }
  } while( true );
}



// 004a03a0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31354;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1374,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::FollowRotation");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0xc,0x24,1,&DAT_00f1cdf0);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_004a0370;
  DAT_01277990 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004a04a0  Global_ReleaseSingleton

/* AI name (med): calls release vfunc on global object, clears pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_012779a4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779a4)(1);
  }
  DAT_012779a4 = (undefined4 *)0x0;
  return;
}



// 004a0620  Singleton_GetGlobalTable

/* AI name (med): lazy-initializes static global table, returns address */

undefined4 * Singleton_GetGlobalTable(void)

{
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  return &DAT_012779a8;
}



// 004a0790  Anim::FollowPoint::ctor_dtor

FollowPoint * __thiscall Anim::FollowPoint::ctor_dtor(FollowPoint *this,undefined4 param_2)

{
  Obj_SetField8(param_2);
  *(undefined ***)this = vftable;
  this[0x60] = (FollowPoint)0x1;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 100) = DAT_012779a8;
  *(undefined4 *)(this + 0x68) = DAT_012779ac;
  *(undefined4 *)(this + 0x6c) = DAT_012779b0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x70) = DAT_012779a8;
  *(undefined4 *)(this + 0x74) = DAT_012779ac;
  *(undefined4 *)(this + 0x78) = DAT_012779b0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x7c) = DAT_012779a8;
  *(undefined4 *)(this + 0x80) = DAT_012779ac;
  *(undefined4 *)(this + 0x84) = DAT_012779b0;
  return this;
}



// 004a08c0  Anim::FollowPoint::vf00

FollowPoint * __thiscall Anim::FollowPoint::vf00(FollowPoint *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a0960  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31394;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f139c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::FollowPoint");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0xc,0x22,1,&DAT_00f1ce6c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_004a08f0;
  DAT_012779a4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004a0a60  Anim::FollowPoint::vf01

void __thiscall Anim::FollowPoint::vf01(FollowPoint *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_a [10];
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_012779a4);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0xc,0xc);
    if ((*param_3 & 0xfff00000) < 0x100000) {
      (**(code **)(*param_2 + 0x18))(auStack_a + -10,0xc);
      (**(code **)(*param_2 + 0x18))(auStack_a + -0x12,0xc);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x18,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x24,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x30,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x3c,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x48,0xc);
    (**(code **)(*param_2 + 0x18))(this + 0x54,0xc);
  }
  return;
}



// 004a0b40  Anim::FollowPoint::vf02

void __thiscall Anim::FollowPoint::vf02(FollowPoint *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0xc,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x18,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x24,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x30,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x3c,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x48,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x54,0xc);
  }
  return;
}



// 004a0bd0  Motion_UpdateTrackingVec

/* AI guess (low): Motion_UpdateTrackingVec - Float vector tracking with threshold and sign logic
   AI name (med): Float vector tracking with threshold and sign logic */

void Motion_UpdateTrackingVec(undefined4 *param_1,float param_2,float *param_3,float param_4)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_c [3];
  
  if (*(char *)(in_ECX + 0x60) != '\0') {
    *(undefined1 *)(in_ECX + 0x60) = 0;
    *(float *)(in_ECX + 100) = *param_3;
    *(float *)(in_ECX + 0x68) = param_3[1];
    *(float *)(in_ECX + 0x6c) = param_3[2];
    *(float *)(in_ECX + 0x88) = *param_3;
    *(float *)(in_ECX + 0x8c) = param_3[1];
    *(float *)(in_ECX + 0x90) = param_3[2];
  }
  local_c[0] = *param_3 - *(float *)(in_ECX + 0x88);
  local_c[1] = param_3[1] - *(float *)(in_ECX + 0x8c);
  local_c[2] = param_3[2] - *(float *)(in_ECX + 0x90);
  if (param_4 < ABS(param_2)) {
    fVar15 = 1.0 / param_2;
    local_c[0] = local_c[0] * fVar15;
    local_c[1] = local_c[1] * fVar15;
    local_c[2] = local_c[2] * fVar15;
  }
  pfVar8 = (float *)(in_ECX + 0x48);
  *(float *)(in_ECX + 0x88) = *param_3;
  *(float *)(in_ECX + 0x8c) = param_3[1];
  iVar9 = (in_ECX + 0x18) - (int)pfVar8;
  *(float *)(in_ECX + 0x90) = param_3[2];
  iVar10 = (in_ECX + 0xc) - (int)pfVar8;
  iVar3 = (in_ECX + 0x3c) - (int)pfVar8;
  iVar1 = (in_ECX + 0x24) - (int)pfVar8;
  iVar6 = (in_ECX + 0x54) - (int)pfVar8;
  iVar11 = (in_ECX + 0x30) - (int)pfVar8;
  iVar4 = (in_ECX + 0x7c) - (int)pfVar8;
  iVar2 = (int)local_c - (int)pfVar8;
  iVar7 = (int)param_3 - (int)pfVar8;
  iVar5 = (in_ECX + 100) - (int)pfVar8;
  iVar12 = (in_ECX + 0x70) - (int)pfVar8;
  param_4 = 4.2039e-45;
  do {
    fVar15 = ABS(*(float *)(iVar5 + (int)pfVar8) - *(float *)((int)pfVar8 + iVar7));
    if (0.01 <= fVar15) {
      fVar16 = *pfVar8;
      if (fVar16 <= fVar15) {
        fVar14 = *(float *)(iVar3 + (int)pfVar8);
        if ((fVar15 <= fVar14) && (fVar16 < fVar14)) {
          fVar14 = *pfVar8;
          fVar16 = *(float *)(iVar3 + (int)pfVar8) - fVar14;
          fVar14 = ((fVar15 - fVar14) / fVar16) * fVar16 + fVar14;
        }
        goto LAB_004a0e6a;
      }
      *(float *)(iVar4 + (int)pfVar8) = fVar16;
    }
    else {
      fVar14 = 0.0;
LAB_004a0e6a:
      *(float *)(iVar4 + (int)pfVar8) = fVar14;
    }
    if (0.0 < *(float *)(iVar5 + (int)pfVar8) - *(float *)((int)pfVar8 + iVar7)) {
      *(float *)(iVar4 + (int)pfVar8) = -0.0 - *(float *)(iVar4 + (int)pfVar8);
    }
    if (ABS(*(float *)(iVar9 + (int)pfVar8) - 0.0) <= 0.01) {
      *(float *)(iVar12 + (int)pfVar8) =
           param_2 * *(float *)(iVar4 + (int)pfVar8) + *(float *)(iVar12 + (int)pfVar8);
    }
    else {
      fVar15 = *(float *)(iVar4 + (int)pfVar8) / *(float *)(iVar9 + (int)pfVar8);
      fVar13 = (float10)_CIexp();
      *(float *)(iVar12 + (int)pfVar8) =
           fVar15 + (*(float *)(iVar12 + (int)pfVar8) - fVar15) * (float)fVar13;
    }
    fVar15 = *(float *)(iVar10 + (int)pfVar8);
    if (fVar15 < *(float *)(iVar12 + (int)pfVar8)) {
      *(float *)(iVar12 + (int)pfVar8) = fVar15;
    }
    fVar15 = -0.0 - *(float *)(iVar10 + (int)pfVar8);
    if (*(float *)(iVar12 + (int)pfVar8) < fVar15) {
      *(float *)(iVar12 + (int)pfVar8) = fVar15;
    }
    if ((*(float *)(iVar12 + (int)pfVar8) < 0.0) &&
       (fVar15 = *(float *)(iVar11 + (int)pfVar8) * param_2 + *(float *)(iVar12 + (int)pfVar8),
       *(float *)(iVar12 + (int)pfVar8) = fVar15, 0.0 < fVar15)) {
      *(undefined4 *)(iVar12 + (int)pfVar8) = 0;
    }
    if ((0.0 < *(float *)(iVar12 + (int)pfVar8)) &&
       (fVar15 = *(float *)(iVar12 + (int)pfVar8) - *(float *)(iVar11 + (int)pfVar8) * param_2,
       *(float *)(iVar12 + (int)pfVar8) = fVar15, fVar15 < 0.0)) {
      *(undefined4 *)(iVar12 + (int)pfVar8) = 0;
    }
    fVar15 = *(float *)(iVar5 + (int)pfVar8);
    *(float *)(iVar5 + (int)pfVar8) = param_2 * *(float *)(iVar12 + (int)pfVar8) + fVar15;
    fVar16 = *(float *)(iVar6 + (int)pfVar8);
    if (fVar16 < *(float *)(iVar5 + (int)pfVar8)) {
      *(float *)(iVar5 + (int)pfVar8) = fVar16;
    }
    fVar16 = -0.0 - *(float *)(iVar6 + (int)pfVar8);
    if (*(float *)(iVar5 + (int)pfVar8) < fVar16) {
      *(float *)(iVar5 + (int)pfVar8) = fVar16;
    }
    fVar16 = *(float *)(iVar2 + (int)pfVar8);
    if ((((ABS(fVar16) <= 0.01) || (0.0 < *(float *)(iVar12 + (int)pfVar8) * fVar16)) &&
        (ABS(fVar16 - *(float *)(iVar12 + (int)pfVar8)) < *(float *)(iVar1 + (int)pfVar8))) &&
       (((fVar14 = *(float *)((int)pfVar8 + iVar7), fVar15 <= fVar14 &&
         (fVar14 <= *(float *)(iVar5 + (int)pfVar8))) ||
        ((fVar14 <= fVar15 && (*(float *)(iVar5 + (int)pfVar8) <= fVar14)))))) {
      *(float *)(iVar5 + (int)pfVar8) = fVar14;
      *(float *)(iVar12 + (int)pfVar8) = fVar16;
    }
    pfVar8 = pfVar8 + 1;
    param_4 = (float)((int)param_4 + -1);
    if (param_4 == 0.0) {
      *param_1 = *(undefined4 *)(in_ECX + 100);
      param_1[1] = *(undefined4 *)(in_ECX + 0x68);
      param_1[2] = *(undefined4 *)(in_ECX + 0x6c);
      return;
    }
  } while( true );
}



// 004a11d0  Connect::NodeLiteClassData::ctor_dtor

NodeLiteClassData * __thiscall
Connect::NodeLiteClassData::ctor_dtor
          (NodeLiteClassData *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ClassData::ctor_dtor((ClassData *)this,param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined4 *)(this + 0x20) = param_8;
  *(undefined ***)this = vftable;
  return this;
}



// 004a1210  sr::ObjectApplyCallback::vf00_dup

void __thiscall sr::ObjectApplyCallback::vf00_dup(void)

{
  Tree_IsAncestorOf();
  return;
}



// 004a1220  FUN_004a1220

/* AI guess (low): Unk_GetField0x24 - returns field at offset 0x24
   AI guess (low): Unk_GetField0x24 - Returns field at offset 0x24
   AI guess (low): Unk_GetField0x24 - returns field at offset 0x24, no other evidence */

undefined4 FUN_004a1220(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x24);
}



// 004a1230  Singleton_Release

/* AI name (med): If global object set, calls its virtual release(1), clears it */

void Singleton_Release(void)

{
  if (DAT_012779b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779b8)(1);
  }
  DAT_012779b8 = (undefined4 *)0x0;
  return;
}



// 004a1290  Anim::AnimTransHolderState::vf03

void __thiscall Anim::AnimTransHolderState::vf03(void)

{
  return;
}



// 004a12a0  Anim::AnimTransHolderState::vf05

undefined4 __thiscall Anim::AnimTransHolderState::vf05(void)

{
  return 0;
}



// 004a12b0  Anim::AnimTransHolderState::vf06

undefined4 __thiscall Anim::AnimTransHolderState::vf06(void)

{
  return 0;
}



// 004a12c0  Anim::AnimTransHolderState::vf07

void __thiscall Anim::AnimTransHolderState::vf07(void)

{
  return;
}



// 004a12d0  Anim::AnimTransHolderState::vf08

void __thiscall Anim::AnimTransHolderState::vf08(void)

{
  return;
}



// 004a12e0  Anim::AnimTransHolderState::vf15

AnimTransHolderState __thiscall Anim::AnimTransHolderState::vf15(AnimTransHolderState *this)

{
  return this[8];
}



// 004a12f0  Anim::AnimTransHolderState::vf16

AnimTransHolderState __thiscall Anim::AnimTransHolderState::vf16(AnimTransHolderState *this)

{
  return this[9];
}



// 004a1300  Anim::AnimTransHolderState::vf17

AnimTransHolderState __thiscall Anim::AnimTransHolderState::vf17(AnimTransHolderState *this)

{
  return this[10];
}



// 004a1310  Anim::AnimTransHolderState::vf18

AnimTransHolderState __thiscall Anim::AnimTransHolderState::vf18(AnimTransHolderState *this)

{
  return this[0xb];
}



// 004a1350  Wrap_VCall18_Arg4A

/* AI guess (low): Wrap_VtblCall18 - vtable slot 0x18 call with fixed argument
   AI guess (low): Wrap_VCall18_Arg4_004a1350 - Virtual slot 0x18 call with constant 4
   AI name (med): vtable slot 0x18 call with constant 4 */

void Wrap_VCall18_Arg4A(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// 004a13b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1,DAT_01277b28);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f13c0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004a1400  Connect::NodeLiteClassData::vf00

NodeLiteClassData * __thiscall
Connect::NodeLiteClassData::vf00(NodeLiteClassData *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a1430  List_GetCurrentItem

/* AI name (med): Returns list item at current index or null */

undefined4 List_GetCurrentItem(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) < 0) {
    return 0;
  }
  return *(undefined4 *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4);
}



// 004a1440  std::bad_alloc::ctor_dtor

AnimHolderState * std::bad_alloc::ctor_dtor(void)

{
  AnimHolderState *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e313bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimHolderState *)Mem_AllocWithTlsHeap(0x40,DAT_01277b28);
  if (pAVar1 == (AnimHolderState *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f13c0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimHolderState::ctor_dtor(pAVar1,DAT_012779b8);
  *(undefined ***)pAVar1 = Anim::AnimTransHolderState::vftable;
  *(undefined4 *)(pAVar1 + 0x3c) = 0x3e4ccccd;
  ExceptionList = local_c;
  return pAVar1;
}



// 004a14e0  Anim::AnimTransHolderState::vf00

AnimTransHolderState * __thiscall
Anim::AnimTransHolderState::vf00(AnimTransHolderState *this,byte param_2)

{
  *(undefined ***)this = vftable;
  AnimHolderState::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a1510  Anim::AnimTransHolderState::vf13

void __thiscall Anim::AnimTransHolderState::vf13(AnimTransHolderState *this)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  float10 fVar5;
  float fVar6;
  
  AnimAimPoseHolderState::vf13();
  piVar1 = *(int **)(this + 0x24);
  if ((((piVar1 != (int *)0x0) && (cVar4 = Tree_IsAncestorOf(DAT_012779cc), cVar4 != '\0')) &&
      (-1 < piVar1[10])) && (iVar2 = piVar1[piVar1[10] + 2], iVar2 != 0)) {
    fVar5 = (float10)(**(code **)(*piVar1 + 0x48))();
    fVar6 = ((float)*(int *)(iVar2 + 0x1c) / 30.0) / (float)fVar5;
    *(float *)(this + 0x3c) = fVar6;
    fVar3 = 0.0;
    if ((fVar6 < 0.0) || (fVar3 = 1.0, 1.0 < fVar6)) {
      fVar6 = fVar3;
    }
    *(float *)(this + 0x3c) = fVar6;
  }
  return;
}



// 004a15a0  Stream_WriteDword

/* AI name (med): Virtual call slot 0x18 with size 4 */

void Stream_WriteDword(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// 004a15c0  Anim::AnimTransHolderState::vf09

undefined4 __thiscall Anim::AnimTransHolderState::vf09(undefined4 param_1,undefined4 param_2)

{
  String_AssignCStr("<empty>");
  return param_2;
}



// 004a15f0  Anim::AnimTransHolderState::vf0A

undefined4 __thiscall Anim::AnimTransHolderState::vf0A(undefined4 param_1,int param_2)

{
  LONG LVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  LVar1 = InterlockedDecrement((LONG *)(param_2 + -4));
  if (LVar1 == 0) {
    Mem_FreeOrRelease((LONG *)(param_2 + -4),DAT_011e86d8);
  }
  return 0;
}



// 004a1620  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31404;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f13c0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimTransHolderState");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779d4,0xc,0x42,10,&DAT_00f1ced4);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_012779b8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004a1720  Anim::AnimTransHolderState::vf01

void __thiscall
Anim::AnimTransHolderState::vf01
          (AnimTransHolderState *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_012779b8);
  AnimHolderState::vf01((AnimHolderState *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x3c,4);
  }
  return;
}



// 004a1770  Anim::AnimTransHolderState::vf02

void __thiscall
Anim::AnimTransHolderState::vf02(AnimTransHolderState *this,int *param_2,int param_3)

{
  AnimHolderState::vf02((AnimHolderState *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x3c,4);
  }
  return;
}



// 004a17a0  Archive_CreateClassInstance
// (thunk/external - skipped)

// 004a17b0  Global_ReleaseObj_012779bc

/* AI name (med): Vtable release on global then null */

void Global_ReleaseObj_012779bc(void)

{
  if (DAT_012779bc != (undefined4 *)0x0) {
    (**(code **)*DAT_012779bc)(1);
  }
  DAT_012779bc = (undefined4 *)0x0;
  return;
}



// 004a1810  Anim::AnimAimPoseHolderState::vf0E

void __thiscall Anim::AnimAimPoseHolderState::vf0E(AnimAimPoseHolderState *this,undefined4 param_2)

{
  int iVar1;
  
  if (this[0xe] == (AnimAimPoseHolderState)0x0) {
    AnimState::vf0E((AnimState *)this,param_2);
    iVar1 = 0;
    if (0 < *(int *)(this + 0x40)) {
      do {
        (**(code **)(**(int **)(*(int *)(this + 0x3c) + iVar1 * 4) + 0x34))(param_2,1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x40));
    }
  }
  return;
}



// 004a1860  Anim::AnimAimPoseHolderState::vf0D

void __thiscall
Anim::AnimAimPoseHolderState::vf0D(AnimAimPoseHolderState *this,undefined4 param_2,float param_3)

{
  int iVar1;
  
  if ((0.0001 < ABS(param_3)) && (iVar1 = 0, 0 < *(int *)(this + 0x40))) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 0x3c) + iVar1 * 4) + 0x40))
                (param_2,*(float *)(*(int *)(this + 0x44) + iVar1 * 4) * param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x40));
  }
  return;
}



// 004a1910  Member_FreeOwnedBuffer

/* AI name (med): frees owned pointer at this+0 if non-null */

void Member_FreeOwnedBuffer(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004a1a60  Anim::AnimAimPoseHolderState::vf0B

float10 __thiscall Anim::AnimAimPoseHolderState::vf0B(void)

{
  return (float10)0;
}



// 004a1a70  Anim::AnimAimPoseHolderState::vf0C

void __thiscall Anim::AnimAimPoseHolderState::vf0C(void)

{
  return;
}



// 004a1a80  Anim::AnimAimPoseHolderState::vf14

float10 __thiscall Anim::AnimAimPoseHolderState::vf14(void)

{
  return (float10)0;
}



// 004a1a90  Anim::AnimAimPoseHolderState::ctor_dtor

void __thiscall Anim::AnimAimPoseHolderState::ctor_dtor(AnimAimPoseHolderState *this)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3143e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 2;
  if (0 < *(int *)(this + 0x40)) {
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(this + 0x3c) + iVar2 * 4) + 0x10))(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x40));
  }
  if (*(int *)(this + 0x44) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x44),DAT_011e86d8);
  }
  if (*(int *)(this + 0x3c) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x3c),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  AnimHolderState::ctor_dtor((AnimHolderState *)this);
  ExceptionList = local_c;
  return;
}



// 004a1b30  Anim::AnimAimPoseHolderState::vf02

void __thiscall
Anim::AnimAimPoseHolderState::vf02(AnimAimPoseHolderState *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3;
  AnimHolderState::vf02((AnimHolderState *)this,param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x40);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar2 = 0;
    if (0 < *(int *)(this + 0x40)) {
      do {
        Archive_WriteSizedBlock(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x40));
    }
  }
  return;
}



// 004a1c20  std::bad_alloc::ctor_dtor

AnimHolderState * std::bad_alloc::ctor_dtor(void)

{
  AnimHolderState *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3146b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimHolderState *)Mem_AllocWithTlsHeap(0x4c,DAT_01277b28);
  if (pAVar1 == (AnimHolderState *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1478,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimHolderState::ctor_dtor(pAVar1,DAT_012779bc);
  *(undefined ***)pAVar1 = Anim::AnimAimPoseHolderState::vftable;
  *(undefined4 *)(pAVar1 + 0x3c) = 0;
  *(undefined4 *)(pAVar1 + 0x40) = 0;
  *(undefined4 *)(pAVar1 + 0x44) = 0;
  *(undefined4 *)(pAVar1 + 0x48) = 0;
  ExceptionList = local_c;
  return pAVar1;
}



// 004a1cc0  Anim::AnimAimPoseHolderState::vf00

AnimAimPoseHolderState * __thiscall
Anim::AnimAimPoseHolderState::vf00(AnimAimPoseHolderState *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a1cf0  Anim::AnimAimPoseHolderState::vf01

void __thiscall
Anim::AnimAimPoseHolderState::vf01
          (AnimAimPoseHolderState *this,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_retaddr;
  int iVar4;
  
  iVar3 = param_4;
  iVar4 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_012779bc);
  AnimHolderState::vf01((AnimHolderState *)this,param_2,uVar2,iVar4);
  if (*(int *)(iVar3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_3,4);
    if (unaff_retaddr != *(uint *)(this + 0x40)) {
      if ((int)unaff_retaddr < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x3c),DAT_011e86d8);
        *(undefined4 *)(this + 0x3c) = 0;
      }
      else {
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)unaff_retaddr * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)unaff_retaddr * 4),&DAT_011e86e0);
        if (*(int *)(this + 0x3c) != 0) {
          uVar1 = *(uint *)(this + 0x40);
          if ((int)unaff_retaddr < (int)*(uint *)(this + 0x40)) {
            uVar1 = unaff_retaddr;
          }
          while (uVar1 != 0) {
            *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x3c) + -4 + uVar1 * 4);
            uVar1 = uVar1 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x3c),DAT_011e86d8);
        }
        *(int *)(this + 0x3c) = iVar3;
      }
      *(uint *)(this + 0x40) = unaff_retaddr;
    }
    if (unaff_retaddr != *(uint *)(this + 0x48)) {
      if ((int)unaff_retaddr < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x44),DAT_011e86d8);
        *(undefined4 *)(this + 0x44) = 0;
      }
      else {
        if (*(int *)(this + 0x44) != 0) {
          Mem_FreeOrRelease(*(int *)(this + 0x44),DAT_011e86d8);
        }
        *(uint *)(this + 0x48) = unaff_retaddr;
        uVar2 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)unaff_retaddr * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)unaff_retaddr * 4),&DAT_011e86e0);
        *(undefined4 *)(this + 0x44) = uVar2;
      }
    }
    iVar3 = 0;
    if (0 < *(int *)(this + 0x48)) {
      do {
        *(undefined4 *)(*(int *)(this + 0x44) + iVar3 * 4) = 0x3f800000;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(this + 0x48));
    }
    iVar3 = 0;
    if (0 < (int)unaff_retaddr) {
      do {
        uVar2 = Archive_CreateClassInstance(param_2,param_2,DAT_01277a68);
        *(undefined4 *)(*(int *)(this + 0x3c) + iVar3 * 4) = uVar2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)unaff_retaddr);
    }
  }
  return;
}



// 004a1e80  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e314b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1478,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimAimPoseHolderState");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779d4,0xc,0x40,10,&DAT_00f1cfb0);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_012779bc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004a1f80  Singleton_DestroyA

/* AI name (med): releases global object via vtable slot 0 */

void Singleton_DestroyA(void)

{
  if (DAT_012779c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779c0)(1);
  }
  DAT_012779c0 = (undefined4 *)0x0;
  return;
}



// 004a1fb0  Util_ReturnFirstArg

/* AI name (med): returns first argument unchanged */

undefined4 Util_ReturnFirstArg(undefined4 param_1)

{
  return param_1;
}



// 004a1fc0  Anim::AnimAimPoseHolder::vf0D

uint __thiscall Anim::AnimAimPoseHolder::vf0D(AnimAimPoseHolder *this,undefined4 param_2)

{
  uint in_EAX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0xc)) {
    do {
      in_EAX = (**(code **)(**(int **)(*(int *)(this + 8) + iVar1 * 4) + 0x34))(param_2,1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0xc));
  }
  return in_EAX & 0xffffff00;
}



// 004a2000  Anim::AnimAimPoseHolder::vf10

void __thiscall
Anim::AnimAimPoseHolder::vf10(AnimAimPoseHolder *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 8) + iVar1 * 4) + 0x44))(param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0xc));
  }
  return;
}



// 004a2040  Anim::AnimAimPoseHolder::vf0B

void __thiscall Anim::AnimAimPoseHolder::vf0B(AnimAimPoseHolder *this,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 8) + iVar1 * 4) + 0x2c))(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0xc));
  }
  return;
}



// 004a2070  Anim::AnimAimPoseHolder::vf0C

void __thiscall
Anim::AnimAimPoseHolder::vf0C
          (AnimAimPoseHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 8) + iVar1 * 4) + 0x30))(param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0xc));
  }
  return;
}



// 004a20b0  Anim::AnimAimPoseHolder::vf17

void __thiscall
Anim::AnimAimPoseHolder::vf17
          (AnimAimPoseHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(this + 8) + iVar1 * 4) + 0x5c))
                (param_2,param_3,param_4,param_5);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0xc));
  }
  return;
}



// 004a2120  Anim::AnimAimPoseHolder::vf11

void __thiscall Anim::AnimAimPoseHolder::vf11(void)

{
  return;
}



// 004a2130  Anim::AnimAimPoseHolder::vf13

void __thiscall Anim::AnimAimPoseHolder::vf13(AnimAimPoseHolder *this)

{
                    /* WARNING: Could not recover jumptable at 0x004a2135. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x48))();
  return;
}



// 004a2140  Anim::AnimAimPoseHolder::vf16

undefined1 __thiscall Anim::AnimAimPoseHolder::vf16(void)

{
  return 1;
}



// 004a2150  Anim::AnimAimPoseHolder::vf19

undefined4 __thiscall Anim::AnimAimPoseHolder::vf19(void)

{
  return 0;
}



// 004a2160  Anim::AnimAimPoseHolder::vf1A

void __thiscall Anim::AnimAimPoseHolder::vf1A(void)

{
  return;
}



// 004a2170  Anim::AnimAimPoseHolder::vf1B

void __thiscall Anim::AnimAimPoseHolder::vf1B(void)

{
  return;
}



// 004a2180  Anim::AnimAimPoseHolder::vf1C

undefined1 __thiscall Anim::AnimAimPoseHolder::vf1C(void)

{
  return 0;
}



// 004a2190  Anim::AnimAimPoseHolder::vf1D

void __thiscall Anim::AnimAimPoseHolder::vf1D(void)

{
  return;
}



// 004a21a0  Anim::AnimAimPoseHolder::vf1E

void __thiscall Anim::AnimAimPoseHolder::vf1E(void)

{
  return;
}



// 004a21b0  Anim::AnimAimPoseHolder::vf1F

void __thiscall Anim::AnimAimPoseHolder::vf1F(void)

{
  return;
}



// 004a21c0  Anim::AnimAimPoseHolder::vf20

void __thiscall Anim::AnimAimPoseHolder::vf20(void)

{
  return;
}



// 004a21d0  Anim::AnimAimPoseHolder::vf0E

float10 __thiscall Anim::AnimAimPoseHolder::vf0E(void)

{
  return (float10)0;
}



// 004a21e0  Anim::AnimAimPoseHolder::vf0F

void __thiscall Anim::AnimAimPoseHolder::vf0F(void)

{
  return;
}



// 004a21f0  Anim::AnimAimPoseHolder::vf12

float10 __thiscall Anim::AnimAimPoseHolder::vf12(void)

{
  return (float10)0;
}



// 004a2200  Anim::AnimAimPoseHolder::vf18

void __thiscall Anim::AnimAimPoseHolder::vf18(void)

{
  return;
}



// 004a2210  Anim::AnimAimPoseHolder::vf14

void __thiscall Anim::AnimAimPoseHolder::vf14(void)

{
  return;
}



// 004a2220  Anim::AnimAimPoseHolder::vf15

void __thiscall Anim::AnimAimPoseHolder::vf15(void)

{
  return;
}



// 004a2230  Anim::AnimAimPoseHolder::ctor_dtor

void __thiscall Anim::AnimAimPoseHolder::ctor_dtor(AnimAimPoseHolder *this)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e314e3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  if (0 < *(int *)(this + 0xc)) {
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(this + 8) + iVar2 * 4) + 0x10))(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0xc));
  }
  if (*(int *)(this + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 8),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  BlenderNodeBase::ctor_dtor((BlenderNodeBase *)this);
  ExceptionList = local_c;
  return;
}



// 004a22c0  Anim::AnimAimPoseHolder::vf01

void __thiscall
Anim::AnimAimPoseHolder::vf01(AnimAimPoseHolder *this,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_retaddr;
  int iVar4;
  
  iVar3 = param_4;
  iVar4 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_012779c0);
  BlenderNodeBase::vf01((BlenderNodeBase *)this,param_2,uVar2,iVar4);
  if (*(int *)(iVar3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_3,4);
    if (unaff_retaddr != *(uint *)(this + 0xc)) {
      if ((int)unaff_retaddr < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 8),DAT_011e86d8);
        *(undefined4 *)(this + 8) = 0;
      }
      else {
        iVar3 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)unaff_retaddr * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)unaff_retaddr * 4),&DAT_011e86e0);
        if (*(int *)(this + 8) != 0) {
          uVar1 = *(uint *)(this + 0xc);
          if ((int)unaff_retaddr < (int)*(uint *)(this + 0xc)) {
            uVar1 = unaff_retaddr;
          }
          while (uVar1 != 0) {
            *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) =
                 *(undefined4 *)(*(int *)(this + 8) + -4 + uVar1 * 4);
            uVar1 = uVar1 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 8),DAT_011e86d8);
        }
        *(int *)(this + 8) = iVar3;
      }
      *(uint *)(this + 0xc) = unaff_retaddr;
    }
    iVar3 = 0;
    if (0 < (int)unaff_retaddr) {
      do {
        uVar2 = Archive_CreateClassInstance(param_2,param_2,DAT_01277a68);
        *(undefined4 *)(*(int *)(this + 8) + iVar3 * 4) = uVar2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)unaff_retaddr);
    }
  }
  return;
}



// 004a23d0  Anim::AnimAimPoseHolder::vf02

void __thiscall Anim::AnimAimPoseHolder::vf02(AnimAimPoseHolder *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3;
  BlenderNodeBase::vf02((BlenderNodeBase *)this,param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0xc);
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar2 = 0;
    if (0 < *(int *)(this + 0xc)) {
      do {
        Archive_WriteSizedBlock(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0xc));
    }
  }
  return;
}



// 004a2430  std::bad_alloc::ctor_dtor

BlenderNodeBase * std::bad_alloc::ctor_dtor(void)

{
  BlenderNodeBase *pBVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3150b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BlenderNodeBase *)Mem_AllocWithTlsHeap(0x10,DAT_01277b28);
  if (pBVar1 == (BlenderNodeBase *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f14a8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::BlenderNodeBase::ctor_dtor(pBVar1,DAT_012779c0);
  *(undefined ***)pBVar1 = Anim::AnimAimPoseHolder::vftable;
  *(undefined4 *)(pBVar1 + 8) = 0;
  *(undefined4 *)(pBVar1 + 0xc) = 0;
  ExceptionList = local_c;
  return pBVar1;
}



// 004a24d0  Anim::AnimAimPoseHolder::vf00

AnimAimPoseHolder * __thiscall Anim::AnimAimPoseHolder::vf00(AnimAimPoseHolder *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a2500  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31554;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f14a8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimAimPoseHolder");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a68,0xc,0x50,1,&DAT_00f1d084);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_012779c0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004a2650  Global_ReleaseObject_779c4

/* AI name (med): vtable dtor on global then null */

void Global_ReleaseObject_779c4(void)

{
  if (DAT_012779c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779c4)(1);
  }
  DAT_012779c4 = (undefined4 *)0x0;
  return;
}



// 004a2680  Anim::AnimMultiHolderSlot::ctor_dtor

AnimMultiHolderSlot * __thiscall
Anim::AnimMultiHolderSlot::ctor_dtor(AnimMultiHolderSlot *this,undefined4 param_2)

{
  BlendBaseSlot::ctor_dtor((BlendBaseSlot *)this,param_2);
  *(undefined4 *)(this + 0x18) = 4;
  *(undefined4 *)(this + 0x1c) = 4;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x20] = (AnimMultiHolderSlot)0x0;
  this[0x21] = (AnimMultiHolderSlot)0x0;
  this[0x22] = (AnimMultiHolderSlot)0x0;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0xfffffffc;
  this[0x23] = (AnimMultiHolderSlot)0x1;
  *(undefined4 *)(this + 0x24) = 0xc;
  return this;
}



// 004a26e0  Singleton_Destroy

/* AI name (med): Calls virtual dtor on global object then nulls it */

void Singleton_Destroy(void)

{
  if (DAT_012779c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779c8)(1);
  }
  DAT_012779c8 = (undefined4 *)0x0;
  return;
}



// 004a2710  Anim::AnimTransitionMultiHolderSlot::ctor_dtor

AnimTransitionMultiHolderSlot * __thiscall
Anim::AnimTransitionMultiHolderSlot::ctor_dtor
          (AnimTransitionMultiHolderSlot *this,undefined4 param_2)

{
  BlendBaseSlot::ctor_dtor((BlendBaseSlot *)this,param_2);
  *(undefined4 *)(this + 0x18) = 4;
  *(undefined4 *)(this + 0x1c) = 4;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x20] = (AnimTransitionMultiHolderSlot)0x0;
  this[0x21] = (AnimTransitionMultiHolderSlot)0x0;
  this[0x22] = (AnimTransitionMultiHolderSlot)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0xfffffffc;
  this[0x23] = (AnimTransitionMultiHolderSlot)0x1;
  *(undefined4 *)(this + 0x24) = 0xc;
  *(undefined ***)this = vftable;
  this[0x28] = (AnimTransitionMultiHolderSlot)0x1;
  return this;
}



// 004a2780  Singleton_Release

/* AI name (med): Releases global object via vtable slot 0 */

void Singleton_Release(void)

{
  if (DAT_012779cc != (undefined4 *)0x0) {
    (**(code **)*DAT_012779cc)(1);
  }
  DAT_012779cc = (undefined4 *)0x0;
  return;
}



// 004a27b0  Anim::AnimMultiHolder::vf0D

void __thiscall
Anim::AnimMultiHolder::vf0D(AnimMultiHolder *this,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)this + 0x84))(param_2,param_3,0);
  return;
}



// 004a2830  Wrap_VCall18_Arg4B

/* AI guess (low): Wrap_VCall18_Arg4 - virtual slot 0x18 call with arg 4
   AI guess (low): Wrap_VCall18_Arg4_004a2830 - Virtual slot 0x18 call with constant 4
   AI name (med): vtable slot 0x18 call with constant 4 */

void Wrap_VCall18_Arg4B(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// 004a2850  Wrap_VCall1C_Arg4A

/* AI guess (low): Wrap_VCall1C_004a2850 - Single virtual call at slot 0x1c with constant 4
   AI guess (low): Wrap_VCall1C_Arg4_004a2850 - Virtual slot 0x1c call with constant 4
   AI name (med): vtable slot 0x1c call with constant 4 */

void Wrap_VCall1C_Arg4A(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// 004a2870  Wrap_VCall18_Arg1A

/* AI guess (low): Obj_VCallSlot18Arg1 - virtual slot 0x18 call with arg 1
   AI guess (low): Wrap_VCall18_Arg1_004a2870 - Virtual slot 0x18 call with constant 1
   AI name (med): vtable slot 0x18 call with constant 1 */

void Wrap_VCall18_Arg1A(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,1);
  return;
}



// 004a2890  Wrap_VCall1C_Arg1A

/* AI guess (low): Class_CallVirt1C_Arg1 - vtable slot 0x1c call with 1
   AI guess (low): Wrap_VCall1C_Arg1_004a2890 - Virtual slot 0x1c call with constant 1
   AI name (med): vtable slot 0x1c call with constant 1 */

void Wrap_VCall1C_Arg1A(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,1);
  return;
}



// 004a28b0  Wrap_NodeList_Append

/* AI guess (low): Wrap_CallBa020 - single forwarding call
   AI name (med): Single forwarding call to NodeList_Append */

void Wrap_NodeList_Append(undefined4 param_1)

{
  NodeList_Append(param_1);
  return;
}



// 004a28c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  AnimMultiHolderSlot *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3157b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimMultiHolderSlot *)Mem_AllocWithTlsHeap(0x28,DAT_01277b28);
  if (pAVar1 == (AnimMultiHolderSlot *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f14f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimMultiHolderSlot::ctor_dtor(pAVar1,DAT_012779c4);
  ExceptionList = local_c;
  return;
}



// 004a2950  Anim::AnimMultiHolderSlot::vf00

AnimMultiHolderSlot * __thiscall
Anim::AnimMultiHolderSlot::vf00(AnimMultiHolderSlot *this,byte param_2)

{
  *(undefined ***)this = vftable;
  BlendBaseSlot::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a2980  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  AnimTransitionMultiHolderSlot *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e315ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimTransitionMultiHolderSlot *)Mem_AllocWithTlsHeap(0x34,DAT_01277b28);
  if (pAVar1 == (AnimTransitionMultiHolderSlot *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f14f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimTransitionMultiHolderSlot::ctor_dtor(pAVar1,DAT_012779c8);
  ExceptionList = local_c;
  return;
}



// 004a2a10  Anim::AnimTransitionMultiHolderSlot::vf00

AnimTransitionMultiHolderSlot * __thiscall
Anim::AnimTransitionMultiHolderSlot::vf00(AnimTransitionMultiHolderSlot *this,byte param_2)

{
  *(undefined ***)this = AnimMultiHolderSlot::vftable;
  BlendBaseSlot::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a2a70  Anim::AnimMultiHolder::ctor_dtor

void __thiscall Anim::AnimMultiHolder::ctor_dtor(AnimMultiHolder *this)

{
  uint uVar1;
  int iVar2;
  AnimMultiHolder *pAVar3;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e315d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar2 = 0;
  local_4 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pAVar3 = this + 8;
    do {
      (**(code **)(**(int **)pAVar3 + 0x10))(uVar1);
      iVar2 = iVar2 + 1;
      pAVar3 = pAVar3 + 4;
    } while (iVar2 < *(int *)(this + 0x1c));
  }
  local_4 = 0xffffffff;
  BlenderNodeBase::ctor_dtor((BlenderNodeBase *)this);
  ExceptionList = local_c;
  return;
}



// 004a2af0  Anim::AnimMultiHolder::vf0B

void __thiscall Anim::AnimMultiHolder::vf0B(AnimMultiHolder *this,undefined4 param_2)

{
  int iVar1;
  AnimMultiHolder *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x2c))(param_2);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x1c));
  }
  return;
}



// 004a2b30  Anim::AnimMultiHolder::vf21

uint __thiscall
Anim::AnimMultiHolder::vf21
          (AnimMultiHolder *this,undefined4 param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x28);
  this[0x25] = (AnimMultiHolder)0x1;
  if (((int)uVar1 < 0) || (param_4 != '\0')) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(*(int *)(this + uVar1 * 4 + 8) + 8) + 0x34))(param_2,param_3);
  return uVar1;
}



// 004a2b70  Anim::AnimMultiHolder::vf0E

float10 __thiscall Anim::AnimMultiHolder::vf0E(AnimMultiHolder *this)

{
  float10 fVar1;
  
  if (*(int *)(this + 0x28) < 0) {
    return (float10)-1.0;
  }
                    /* WARNING: Could not recover jumptable at 0x004a2b83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = (float10)(**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x28) * 4 + 8) + 8) +
                               0x38))();
  return fVar1;
}



// 004a2b90  Anim::AnimMultiHolder::vf0F

void __thiscall
Anim::AnimMultiHolder::vf0F(AnimMultiHolder *this,undefined4 param_2,undefined4 param_3)

{
  if (-1 < *(int *)(this + 0x28)) {
    (**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x28) * 4 + 8) + 8) + 0x3c))
              (param_2,param_3);
  }
  return;
}



// 004a2bc0  Anim::AnimMultiHolder::vf12

float10 __thiscall Anim::AnimMultiHolder::vf12(AnimMultiHolder *this)

{
  float10 fVar1;
  
  if (*(int *)(this + 0x28) < 0) {
    return (float10)-1.0;
  }
                    /* WARNING: Could not recover jumptable at 0x004a2bd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = (float10)(**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x28) * 4 + 8) + 8) +
                               0x48))();
  return fVar1;
}



// 004a2be0  Anim::AnimMultiHolder::vf10

void __thiscall
Anim::AnimMultiHolder::vf10(AnimMultiHolder *this,undefined4 param_2,undefined4 param_3)

{
  if (-1 < *(int *)(this + 0x28)) {
    NodeList_Append(param_3);
    (**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x28) * 4 + 8) + 8) + 0x40))
              (param_2,0x3f800000);
    List_AdvanceHead();
  }
  this[0x25] = (AnimMultiHolder)0x0;
  return;
}



// 004a2c30  Anim::AnimMultiHolder::vf20

void __thiscall Anim::AnimMultiHolder::vf20(AnimMultiHolder *this,undefined4 param_2)

{
  int iVar1;
  AnimMultiHolder *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x80))(param_2);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x1c));
  }
  return;
}



// 004a2c70  Cycle_AdvanceIndexByTime

/* AI name (med): Finds index where accumulated float passes threshold */

int Cycle_AdvanceIndexByTime(void)

{
  int iVar1;
  uint3 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  float local_4;
  
  local_4 = 0.0;
  uVar2 = Rand_NextWord();
  iVar1 = *(int *)(in_ECX + 0x1c);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar5 = (int *)(in_ECX + 8);
    while ((local_4 = *(float *)(*piVar5 + 0xc) + local_4, ABS(local_4) <= 0.0001 ||
           (local_4 < (float)uVar2 * DAT_0126e4b8))) {
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
      if (iVar1 <= iVar3) {
        return iVar3;
      }
    }
    if (iVar3 != *(int *)(in_ECX + 0x28)) {
      *(int *)(in_ECX + 0x28) = iVar3;
      return iVar3;
    }
    iVar4 = iVar3 + 1;
    iVar3 = iVar4 / iVar1;
    *(int *)(in_ECX + 0x28) = iVar4 % iVar1;
  }
  return iVar3;
}



// 004a2d30  Anim::AnimMultiHolder::vf15

void __thiscall Anim::AnimMultiHolder::vf15(AnimMultiHolder *this)

{
  int iVar1;
  AnimMultiHolder *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x54))();
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x1c));
  }
  return;
}



// 004a2d60  Anim::AnimMultiHolder::vf17

void __thiscall
Anim::AnimMultiHolder::vf17
          (AnimMultiHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  AnimMultiHolder *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x5c))(param_2,param_3,param_4,param_5);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x1c));
  }
  return;
}



// 004a2db0  Anim::AnimMultiHolder::vf18

void __thiscall Anim::AnimMultiHolder::vf18(AnimMultiHolder *this,undefined4 param_2)

{
  int iVar1;
  AnimMultiHolder *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x60))(param_2);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x1c));
  }
  return;
}



// 004a2df0  Anim::AnimMultiHolder::vf1C

uint __thiscall Anim::AnimMultiHolder::vf1C(AnimMultiHolder *this,int param_2)

{
  uint uVar1;
  int iVar2;
  char extraout_AL;
  uint3 extraout_var;
  
  uVar1 = *(uint *)(this + 0x28);
  if ((int)uVar1 < 0) {
    return uVar1 & 0xffffff00;
  }
  iVar2 = *(int *)(this + uVar1 * 4 + 8);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar2 + 0x1c);
  *(undefined1 *)(param_2 + 0x29) = 1;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 0x10) = 0;
  Tree_IsAncestorOf(DAT_012779c8);
  if (extraout_AL != '\0') {
    *(undefined1 *)(param_2 + 0x29) = *(undefined1 *)(iVar2 + 0x28);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar2 + 0x2c);
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar2 + 0x30);
  }
  return (uint)extraout_var << 8;
}



// 004a2e60  Anim::AnimMultiHolder::vf22

uint __thiscall Anim::AnimMultiHolder::vf22(AnimMultiHolder *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x28);
  if ((int)uVar1 < 0) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)*(int *)(this + uVar1 * 4 + 8) >> 8),
                  *(undefined1 *)(*(int *)(this + uVar1 * 4 + 8) + 0x20));
}



// 004a2e80  Anim::AnimMultiHolder::vf23

uint __thiscall Anim::AnimMultiHolder::vf23(AnimMultiHolder *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x28);
  if ((int)uVar1 < 0) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)*(int *)(this + uVar1 * 4 + 8) >> 8),
                  *(undefined1 *)(*(int *)(this + uVar1 * 4 + 8) + 0x21));
}



// 004a2ea0  Anim::AnimMultiHolder::vf24

uint __thiscall Anim::AnimMultiHolder::vf24(AnimMultiHolder *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x28);
  if ((int)uVar1 < 0) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)*(int *)(this + uVar1 * 4 + 8) >> 8),
                  *(undefined1 *)(*(int *)(this + uVar1 * 4 + 8) + 0x22));
}



// 004a2ec0  Anim::AnimMultiHolder::vf25

uint __thiscall Anim::AnimMultiHolder::vf25(AnimMultiHolder *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x28);
  if ((int)uVar1 < 0) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)*(int *)(this + uVar1 * 4 + 8) >> 8),
                  *(undefined1 *)(*(int *)(this + uVar1 * 4 + 8) + 0x23));
}



// 004a2ee0  Anim::AnimMultiHolder::vf1D

void __thiscall
Anim::AnimMultiHolder::vf1D
          (AnimMultiHolder *this,int param_2,int *param_3,int *param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  if ((-1 < *(int *)(this + 0x28)) &&
     (*(int *)(*(int *)(this + *(int *)(this + 0x28) * 4 + 8) + 0x24) != 0x19)) {
    iVar1 = *(int *)(*(int *)(this + *(int *)(this + 0x28) * 4 + 8) + 0x24);
    if (*(int *)(param_2 + iVar1 * 4) == 0) {
      iVar1 = 0xc;
    }
    if (*(char *)(*param_4 + iVar1) == '\0') {
      *(undefined1 *)(*param_4 + iVar1) = 1;
      (**(code **)(**(int **)(param_2 + iVar1 * 4) + 0x34))(param_7,1);
    }
    if (*(char *)(*param_3 + iVar1) == '\0') {
      *(undefined1 *)(*param_3 + iVar1) = 1;
      (**(code **)(**(int **)(param_2 + iVar1 * 4) + 0x50))();
    }
    (**(code **)(**(int **)(param_2 + iVar1 * 4) + 0x40))(param_5,param_6);
  }
  return;
}



// 004a2f70  Obj_CallVtbl18Flag1

/* AI name (med): Virtual call slot 0x18 with flag 1 */

void Obj_CallVtbl18Flag1(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,1);
  return;
}



// 004a2f90  Wrap_VCall1C_Arg1B

/* AI guess (low): Wrap_FreeViaVtable - Vtable call with flag 1 on parameter
   AI guess (low): Wrap_VCall1C_Arg1_004a2f90 - Virtual slot 0x1c call with constant 1
   AI name (med): vtable slot 0x1c call with constant 1 */

void Wrap_VCall1C_Arg1B(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,1);
  return;
}



// 004a2fb0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31624;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f14f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimMultiHolderSlot");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779e4,0xc,0x3c,2,&DAT_00f1d144);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_012779c4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004a30b0  Anim::AnimMultiHolderSlot::vf01

void __thiscall
Anim::AnimMultiHolderSlot::vf01(AnimMultiHolderSlot *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_012779c4);
  BlendBaseSlot::vf01((BlendBaseSlot *)this,param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0xc,4);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x10,4);
    (**(code **)(*piVar2 + 0x18))(this + 0x14,4);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x18,4);
    (**(code **)(*piVar2 + 0x18))(this + 0x1c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x20,1);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x21,1);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x22,1);
    if (0x1fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x23,1);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x24,4);
  }
  return;
}



// 004a31a0  Anim::AnimMultiHolderSlot::vf02

void __thiscall Anim::AnimMultiHolderSlot::vf02(AnimMultiHolderSlot *this,int *param_2,int param_3)

{
  int *piVar1;
  
  BlendBaseSlot::vf02((BlendBaseSlot *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0xc,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x10,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x14,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x18,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x1c,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x20,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0x21,1);
    (**(code **)(*piVar1 + 0x1c))(this + 0x22,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x23,1);
    (**(code **)(*param_2 + 0x1c))(this + 0x24,4);
  }
  return;
}



// 004a3260  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31664;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f14f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimTransitionMultiHolderSlot");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779c4,0xc,0x4e,2,&DAT_00f1d14c);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_012779c8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004a3360  Anim::AnimTransitionMultiHolderSlot::vf01

void __thiscall
Anim::AnimTransitionMultiHolderSlot::vf01
          (AnimTransitionMultiHolderSlot *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_012779c8);
  AnimMultiHolderSlot::vf01((AnimMultiHolderSlot *)this,param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x28,1);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0x2c,4);
    (**(code **)(*piVar2 + 0x18))(this + 0x30,4);
  }
  return;
}



// 004a33d0  Anim::AnimTransitionMultiHolderSlot::vf02

void __thiscall
Anim::AnimTransitionMultiHolderSlot::vf02
          (AnimTransitionMultiHolderSlot *this,int *param_2,int param_3)

{
  int *piVar1;
  
  AnimMultiHolderSlot::vf02((AnimMultiHolderSlot *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x28,1);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0x2c,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x30,4);
  }
  return;
}



// 004a3420  std::bad_alloc::ctor_dtor

BlenderNodeBase * std::bad_alloc::ctor_dtor(void)

{
  BlenderNodeBase *pBVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3168b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BlenderNodeBase *)Mem_AllocWithTlsHeap(0x2c,DAT_01277b28);
  if (pBVar1 == (BlenderNodeBase *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f14f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::BlenderNodeBase::ctor_dtor(pBVar1,DAT_012779cc);
  *(undefined ***)pBVar1 = Anim::AnimMultiHolder::vftable;
  *(undefined4 *)(pBVar1 + 0x1c) = 0;
  *(undefined4 *)(pBVar1 + 0x20) = 5;
  pBVar1[0x24] = (BlenderNodeBase)0x0;
  *(undefined4 *)(pBVar1 + 0x28) = 0xffffffff;
  ExceptionList = local_c;
  return pBVar1;
}



// 004a34d0  Anim::AnimMultiHolder::vf00

AnimMultiHolder * __thiscall Anim::AnimMultiHolder::vf00(AnimMultiHolder *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a3500  Anim::AnimMultiHolder::vf01

void __thiscall
Anim::AnimMultiHolder::vf01(AnimMultiHolder *this,int *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  AnimMultiHolder *pAVar4;
  uint unaff_retaddr;
  int iVar5;
  
  iVar3 = param_4;
  puVar1 = param_3;
  iVar5 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_012779cc);
  BlenderNodeBase::vf01((BlenderNodeBase *)this,param_2,uVar2,iVar5);
  if (*(int *)(iVar3 + 0xc) < 1) {
    if (0x1fffff < (*puVar1 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x24,1);
    }
    (**(code **)(*param_2 + 0x18))(&param_3,4);
    pAVar4 = this + 8;
    if (unaff_retaddr <= *(uint *)(this + 0x20)) {
      *(uint *)(this + 0x1c) = unaff_retaddr;
    }
    iVar3 = 0;
    if (0 < *(int *)(this + 0x1c)) {
      do {
        uVar2 = Archive_CreateClassInstance(param_2,param_2,DAT_012779c4);
        *(undefined4 *)pAVar4 = uVar2;
        iVar3 = iVar3 + 1;
        pAVar4 = pAVar4 + 4;
      } while (iVar3 < *(int *)(this + 0x1c));
    }
  }
  return;
}



// 004a35b0  Anim::AnimMultiHolder::vf02

void __thiscall Anim::AnimMultiHolder::vf02(AnimMultiHolder *this,int *param_2,int param_3)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined1 auStackY_a8 [128];
  
  BlenderNodeBase::vf02((BlenderNodeBase *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this + 0x24,1);
    (**(code **)(*param_2 + 0x1c))(auStackY_a8 + 0xa4,4);
    iVar1 = 0;
    if (0 < *(int *)(this + 0x1c)) {
      do {
        Archive_WriteSizedBlock(param_2,unaff_ESI);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x1c));
    }
  }
  return;
}



// 004a3620  Anim::AnimMultiHolder::vf0C

void __thiscall
Anim::AnimMultiHolder::vf0C
          (AnimMultiHolder *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  AnimMultiHolder *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x30))(param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x1c));
  }
  Cycle_AdvanceIndexByTime();
  return;
}



// 004a3670  Anim::AnimMultiHolder::vf14

void __thiscall Anim::AnimMultiHolder::vf14(AnimMultiHolder *this)

{
  int iVar1;
  AnimMultiHolder *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x1c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x50))();
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x1c));
  }
  if (this[0x24] == (AnimMultiHolder)0x0) {
    Cycle_AdvanceIndexByTime();
    return;
  }
  return;
}



// 004a36b0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e316d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f14f8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimMultiHolder");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a68,0xc,0x4c,2,&DAT_00f1d150);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_012779cc = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004a37b0  Wrap_VirtualCall0x18

/* AI name (med): vtable slot 0x18 call with arg 4 */

void Wrap_VirtualCall0x18(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// 004a37d0  Wrap_VCall1C_Arg4B

/* AI guess (low): Wrap_VtblCall1c - vtable slot 0x1c call with fixed argument
   AI guess (low): Wrap_VCall1C_Arg4_004a37d0 - Virtual slot 0x1c call with constant 4
   AI name (med): vtable slot 0x1c call with constant 4 */

void Wrap_VCall1C_Arg4B(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// 004a37f0  Wrap_VCall18_Arg4C

/* AI guess (low): Wrap_VirtualSlot18 - calls virtual slot 0x18 with constant 4
   AI guess (low): Wrap_VCall18_Arg4_004a37f0 - Virtual slot 0x18 call with constant 4
   AI name (med): vtable slot 0x18 call with constant 4 */

void Wrap_VCall18_Arg4C(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// 004a3810  Wrap_VCall1C_Arg4C

/* AI guess (low): Wrap_FreeViaVtable - Vtable call with flag 4 on parameter
   AI guess (low): Wrap_VCall1C_Arg4_004a3810 - Virtual slot 0x1c call with constant 4
   AI name (med): vtable slot 0x1c call with constant 4 */

void Wrap_VCall1C_Arg4C(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// 004a3830  Obj_SetField8C90

/* AI guess (low): Obj_SetPair8C90 - Stores two params into fields 0x8c and 0x90
   AI name (med): Stores two parameters into fields 0x8c and 0x90 */

void Obj_SetField8C90(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8c) = param_1;
  *(undefined4 *)(in_ECX + 0x90) = param_2;
  return;
}



// 004a3850  Unk_IsField0x24Eq6

/* AI guess (low): Unk_IsState0x24Is6 - Returns true when field at +0x24 equals 6
   AI guess (low): Unk_IsField0x24Eq6 - Returns whether field at 0x24 equals 6
   AI name (med): returns true when field at +0x24 equals 6 */

bool Unk_IsField0x24Eq6(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x24) == 6;
}



// 004a3860  FUN_004a3860

/* AI guess (low): Unk_GetFlagA4 - returns byte at offset 0xa4
   AI guess (low): Unk_GetByteA4 - Returns byte at offset 0xa4
   AI guess (low): Unk_GetByteA4 - returns byte at offset 0xa4, no other evidence */

undefined1 FUN_004a3860(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xa4);
}



// 004a3870  FUN_004a3870

/* AI guess (low): Class_GetField0x38 - returns field at offset 0x38
   AI guess (low): Unk_GetField0x38 - Returns field at offset 0x38
   AI guess (low): Unk_GetField0x38 - returns field at offset 0x38, no other evidence */

undefined4 FUN_004a3870(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x38);
}



// 004a3880  Wrap_VCall18B

/* AI name (med): virtual call at vtable slot 0x18 with arg 4 */

void Wrap_VCall18B(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// 004a38a0  Stream_WriteDword

/* AI name (med): virtual stream write of 4 bytes */

void Stream_WriteDword(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// 004a38c0  Wrap_VCall18_Arg4D

/* AI guess (low): Obj_CallVtable18 - vtable slot 0x18 call with constant 4
   AI guess (low): Wrap_VCall18_Arg4_004a38c0 - Virtual slot 0x18 call with constant 4
   AI name (med): vtable slot 0x18 call with constant 4 */

void Wrap_VCall18_Arg4D(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// 004a38e0  Wrap_VCall1C_Arg4D

/* AI guess (low): Thunk_VCall1C_Arg4 - Virtual call slot 0x1c with constant 4
   AI guess (low): Wrap_VCall1C_Arg4_004a38e0 - Virtual slot 0x1c call with constant 4
   AI name (med): vtable slot 0x1c call with constant 4 */

void Wrap_VCall1C_Arg4D(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// 004a3900  Obj_SetBoundsPair

/* AI guess (low): Class_SetBoundsPair - Stores two fields at +0x3c and +0x40
   AI guess (low): Obj_SetBoundsPair - Stores two fields at 0x3c and 0x40
   AI name (med): stores two fields at +0x3c and +0x40 */

void Obj_SetBoundsPair(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3c) = param_1;
  *(undefined4 *)(in_ECX + 0x40) = param_2;
  return;
}



// 004a3920  ClassFactory_CreateObject
// (thunk/external - skipped)

// 004a3930  Cleanup_DeleteGlobalObj_12779d0

/* AI name (med): deletes global object via vtable then nulls */

void Cleanup_DeleteGlobalObj_12779d0(void)

{
  if (DAT_012779d0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779d0)(1);
  }
  DAT_012779d0 = (undefined4 *)0x0;
  return;
}



// 004a3960  Anim::AnimState::ctor_dtor

void __thiscall Anim::AnimState::ctor_dtor(AnimState *this)

{
  *(undefined ***)this = vftable;
  Stub_NoOp_4b8530();
  return;
}



// 004a3970  Anim::AnimTransHolderState::vf1C

int __thiscall Anim::AnimTransHolderState::vf1C(AnimTransHolderState *this,int param_2)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_2 + 0x14);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 < *(int *)(this + 0x14)) ||
     ((this[0x18] == (AnimTransHolderState)0x0 && (*(int *)(this + 0x14) == iVar1)))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// 004a39a0  Anim::AnimTransHolderState::vf19

float10 __thiscall Anim::AnimTransHolderState::vf19(AnimTransHolderState *this)

{
  if (this[0xb] == (AnimTransHolderState)0x0) {
    return (float10)0;
  }
  return (float10)1;
}



// 004a39b0  Anim::AnimTransHolderState::vf1A

float10 __thiscall Anim::AnimTransHolderState::vf1A(AnimTransHolderState *this)

{
  if ((*(int *)(this + 0x1c) == 0x19) || (*(int *)(this + 0x1c) == 0xc)) {
    return (float10)0;
  }
  return (float10)1;
}



// 004a39d0  Anim::AnimState::vf0E

void __thiscall Anim::AnimState::vf0E(AnimState *this)

{
  float10 fVar1;
  
  if (this[0xe] == (AnimState)0x0) {
    fVar1 = (float10)(**(code **)(*(int *)this + 0x2c))();
    *(float *)(this + 0x10) = (float)fVar1;
  }
  return;
}



// 004a39f0  Anim::AnimState::vf13

void __thiscall Anim::AnimState::vf13(AnimState *this)

{
  this[0xe] = (AnimState)0x0;
  return;
}



// 004a3a00  Anim::AnimState::vf0F

void __thiscall Anim::AnimState::vf0F(AnimState *this)

{
  this[0xd] = (AnimState)0x1;
  this[0xe] = (AnimState)0x0;
  return;
}



// 004a3a20  Anim::AnimState::vf10

void __thiscall Anim::AnimState::vf10(AnimState *this)

{
  this[0xd] = (AnimState)0x0;
  this[0xe] = (AnimState)0x0;
  return;
}



// 004a3a40  FUN_004a3a40

/* AI guess (low): Obj_GetField0x0D - Returns byte at offset 0x0D
   AI guess (low): Unk_GetByte0x0D - Returns byte at offset 0x0D
   AI guess (low): Unk_GetByte0x0D - returns byte at offset 0x0D, no other evidence */

undefined1 FUN_004a3a40(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xd);
}



// 004a3a60  Anim::AnimTransHolderState::vf11

void __thiscall Anim::AnimTransHolderState::vf11(AnimTransHolderState *this)

{
  this[0xe] = (AnimTransHolderState)0x1;
  return;
}



// 004a3a80  Anim::AnimTransHolderState::vf12

void __thiscall Anim::AnimTransHolderState::vf12(AnimTransHolderState *this)

{
  this[0xe] = (AnimTransHolderState)0x0;
  return;
}



// 004a3aa0  FUN_004a3aa0

/* AI guess (low): GetFlagByte0x0E - returns byte at offset 0x0E
   AI guess (low): Unk_GetByte0x0E - Returns byte at offset 0x0E
   AI guess (low): Unk_GetByte0x0E - returns byte at offset 0x0E, no other evidence */

undefined1 FUN_004a3aa0(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xe);
}



// 004a3ac0  Global_ReleaseObject_779d4

/* AI name (med): vtable dtor on global then null */

void Global_ReleaseObject_779d4(void)

{
  if (DAT_012779d4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779d4)(1);
  }
  DAT_012779d4 = (undefined4 *)0x0;
  return;
}



// 004a3b10  Stub_NoOp

/* AI name (high): empty body */

void Stub_NoOp(void)

{
  return;
}



// 004a3b20  Anim::AnimTransHolderState::vf04

void __thiscall Anim::AnimTransHolderState::vf04(AnimTransHolderState *this)

{
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 0x10))();
  }
  AnimAimPoseHolder::vf04((AnimAimPoseHolder *)this);
  return;
}



// 004a3b60  Anim::AnimHolderState::ctor_dtor

void __thiscall Anim::AnimHolderState::ctor_dtor(AnimHolderState *this)

{
  *(undefined ***)this = vftable;
  AnimState::ctor_dtor((AnimState *)this);
  return;
}



// 004a3b80  Anim::AnimTransHolderState::vf1D

undefined4 __thiscall Anim::AnimTransHolderState::vf1D(AnimTransHolderState *this)

{
  return *(undefined4 *)(this + 0x28);
}



// 004a3ba0  Anim::AnimTransHolderState::vf0B

float10 __thiscall Anim::AnimTransHolderState::vf0B(AnimTransHolderState *this)

{
  float10 fVar1;
  
  if (*(int **)(this + 0x24) == (int *)0x0) {
    fVar1 = (float10)-1.0;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(this + 0x24) + 0x38))();
  }
  return fVar1;
}



// 004a3be0  Anim::AnimTransHolderState::vf0C

void __thiscall
Anim::AnimTransHolderState::vf0C(AnimTransHolderState *this,undefined4 param_2,undefined1 param_3)

{
  if (this[0xe] == (AnimTransHolderState)0x0) {
    AnimState::vf0E((AnimState *)this,0);
    if (*(int **)(this + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x24) + 0x3c))(param_2,param_3);
    }
  }
  return;
}



// 004a3c40  Anim::AnimTransHolderState::vf1E

void __thiscall Anim::AnimTransHolderState::vf1E(AnimTransHolderState *this,undefined4 param_2)

{
  (**(code **)(*(int *)this + 0x30))(param_2,0);
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 0x7c))(param_2,*(undefined4 *)(this + 0x38));
  }
  return;
}



// 004a3ca0  Anim::AnimTransHolderState::vf0E

void __thiscall Anim::AnimTransHolderState::vf0E(AnimTransHolderState *this,undefined4 param_2)

{
  AnimTransHolderState AVar1;
  
  if (this[0xe] == (AnimTransHolderState)0x0) {
    AnimState::vf0E((AnimState *)this,param_2);
    if (*(int **)(this + 0x24) != (int *)0x0) {
      AVar1 = (AnimTransHolderState)
              (**(code **)(**(int **)(this + 0x24) + 0x34))(param_2,this[0x2d]);
      this[0x2c] = AVar1;
    }
  }
  return;
}



// 004a3d00  Anim::AnimTransHolderState::vf0D

void __thiscall
Anim::AnimTransHolderState::vf0D(AnimTransHolderState *this,undefined4 param_2,undefined4 param_3)

{
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 0x40))(param_2,param_3);
  }
  return;
}



// 004a3d40  Anim::AnimTransHolderState::vf14

float10 __thiscall Anim::AnimTransHolderState::vf14(AnimTransHolderState *this)

{
  float10 fVar1;
  
  if (*(int **)(this + 0x24) == (int *)0x0) {
    fVar1 = (float10)-1.0;
  }
  else {
    fVar1 = (float10)(**(code **)(**(int **)(this + 0x24) + 0x48))();
  }
  return fVar1;
}



// 004a3d80  Anim::AnimTransHolderState::vf0F

void __thiscall Anim::AnimTransHolderState::vf0F(AnimTransHolderState *this)

{
  AnimState::vf0F((AnimState *)this);
  this[0x2c] = (AnimTransHolderState)0x0;
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 0x7c))(0,0x3f800000);
  }
  return;
}



// 004a3dd0  Anim::AnimTransHolderState::vf10

void __thiscall Anim::AnimTransHolderState::vf10(AnimTransHolderState *this)

{
  AnimState::vf10((AnimState *)this);
  (**(code **)(*(int *)this + 0x4c))();
  return;
}



// 004a3df0  Anim::AnimTransHolderState::vf1F

void __thiscall Anim::AnimTransHolderState::vf1F(AnimTransHolderState *this)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004a1220(this);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x68))();
  }
  return;
}



// 004a3e20  Anim::AnimTransHolderState::vf20

void __thiscall Anim::AnimTransHolderState::vf20(AnimTransHolderState *this)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004a1220(this);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x6c))();
  }
  return;
}



// 004a3e50  Anim::AnimTransHolderState::vf21

void __thiscall Anim::AnimTransHolderState::vf21(AnimTransHolderState *this,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004a1220(this);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x80))(param_2);
  }
  return;
}



// 004a3e90  Global_ReleaseComObjA

/* AI name (med): calls vtable release then clears global */

void Global_ReleaseComObjA(void)

{
  if (DAT_012779d8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779d8)(1);
  }
  DAT_012779d8 = (undefined4 *)0x0;
  return;
}



// 004a3ee0  Stub_Empty_004a3ee0

/* AI guess (low): Stub_Empty_004a3ee0 - empty body
   AI name (med): Empty body, no calls */

void Stub_Empty_004a3ee0(void)

{
  return;
}



// 004a3ef0  Anim::AnimTransition::ctor_dtor

void __thiscall Anim::AnimTransition::ctor_dtor(AnimTransition *this)

{
  *(undefined ***)this = vftable;
  AnimState::ctor_dtor((AnimState *)this);
  return;
}



// 004a3f10  Anim::AnimTransition::vf14

float10 __thiscall Anim::AnimTransition::vf14(AnimTransition *this)

{
  if (*(int *)(this + 0x38) == 0) {
    return (float10)*(float *)(this + 0x80);
  }
  return (float10)(*(float *)(this + 0x7c) - *(float *)(this + 0x70));
}



// 004a3f30  Anim::AnimTransition::vf1E

void __thiscall Anim::AnimTransition::vf1E(AnimTransition *this,undefined4 param_2)

{
  char cVar1;
  
  if (*(int *)(this + 0x94) == 0) {
    if ((*(int *)(this + 0x40) != 0) && (cVar1 = FUN_004a3a40(), cVar1 != '\0')) {
      (**(code **)(**(int **)(this + 0x40) + 0x40))();
    }
  }
  else {
    (**(code **)(**(int **)(this + 0x94) + 0x78))(param_2);
    if ((*(int *)(this + 0x1c) == 0x1a) && (*(int *)(*(int *)(this + 0x94) + 0x24) != 6)) {
      (**(code **)(**(int **)(this + 0x94) + 0x44))();
    }
    else {
      (**(code **)(**(int **)(this + 0x94) + 0x74))(param_2);
      *(undefined4 *)(this + 0x94) = 0;
      *(undefined4 *)(this + 0x40) = 0;
    }
  }
  return;
}



// 004a4010  Obj_SetLinkedNode

/* AI guess (low): Unk_SetLinkedNode0x40 - Stores pointer at +0x40 and +0x90, derives +0x30 from
   node
   AI name (med): Stores pointer at 0x40/0x90, derives 0x30 from node */

void Obj_SetLinkedNode(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x40) = param_1;
  *(int *)(in_ECX + 0x90) = param_1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  }
  else {
    *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x28);
  }
  return;
}



// 004a4050  FUN_004a4050

/* AI guess (low): Obj_SetPairField40And94 - stores same value at two structural offsets
   AI guess (low): Unk_SetField40And94 - Stores same value at offsets 0x40 and 0x94
   AI guess (low): Unk_SetField40And94 - stores same value at offsets 0x40 and 0x94 */

void FUN_004a4050(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_1;
  return;
}



// 004a4080  Obj_UpdateByMode

/* AI guess (low): Obj_UpdateByMode - vtable dispatch chosen by mode check
   AI name (med): Vtable dispatch chosen by mode byte check */

void Obj_UpdateByMode(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_004a3a40();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x3c))();
    (**(code **)(*param_1 + 0x30))(0,0);
    (**(code **)(*param_1 + 0x38))(0);
  }
  else {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



// 004a40e0  Class_IsAncestorWithinDepth

/* AI name (med): walks parent chain, depth limit 3 */

undefined4 Class_IsAncestorWithinDepth(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int local_c;
  int local_8;
  
  local_c = 1;
  local_8 = *(int *)(in_ECX + 0x94);
  if (in_ECX == param_1) {
    uVar1 = 1;
  }
  else {
    for (; local_8 != 0; local_8 = *(int *)(local_8 + 0x94)) {
      if (local_8 == param_1) {
        return 1;
      }
      if (3 < local_c) {
        return 1;
      }
      local_c = local_c + 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}



// 004a4150  Anim::AnimTransition::vf15

undefined4 __thiscall Anim::AnimTransition::vf15(AnimTransition *this)

{
  int *piVar1;
  int *piVar2;
  ObjectApplyCallback *pOVar3;
  char cVar4;
  undefined4 uVar5;
  
  piVar1 = *(int **)(this + 0x40);
  piVar2 = *(int **)(this + 0x44);
  pOVar3 = *(ObjectApplyCallback **)(this + 0x38);
  if ((pOVar3 != (ObjectApplyCallback *)0x0) &&
     (cVar4 = sr::ObjectApplyCallback::vf00_dup(pOVar3,DAT_012779cc), cVar4 != '\0')) {
    uVar5 = (**(code **)(*(int *)pOVar3 + 0x88))();
    return uVar5;
  }
  if (this[8] == (AnimTransition)0x0) {
    if (((piVar1 != (int *)0x0) &&
        (((*(int *)(this + 0x24) == 1 || (*(int *)(this + 0x24) == 3)) ||
         (*(int *)(this + 0x24) == 2)))) && (cVar4 = (**(code **)(*piVar1 + 0x54))(), cVar4 != '\0')
       ) {
      return 1;
    }
    if (((piVar2 != (int *)0x0) && ((*(int *)(this + 0x24) == 5 || (*(int *)(this + 0x24) == 2))))
       && (cVar4 = (**(code **)(*piVar2 + 0x54))(), cVar4 != '\0')) {
      return 1;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}



// 004a4230  Anim::AnimTransition::vf16

undefined4 __thiscall Anim::AnimTransition::vf16(AnimTransition *this)

{
  int *piVar1;
  int *piVar2;
  ObjectApplyCallback *pOVar3;
  char cVar4;
  undefined4 uVar5;
  
  piVar1 = *(int **)(this + 0x40);
  piVar2 = *(int **)(this + 0x44);
  pOVar3 = *(ObjectApplyCallback **)(this + 0x38);
  if ((pOVar3 != (ObjectApplyCallback *)0x0) &&
     (cVar4 = sr::ObjectApplyCallback::vf00_dup(pOVar3,DAT_012779cc), cVar4 != '\0')) {
    uVar5 = (**(code **)(*(int *)pOVar3 + 0x8c))();
    return uVar5;
  }
  if (this[9] == (AnimTransition)0x0) {
    if (((piVar1 != (int *)0x0) &&
        (((*(int *)(this + 0x24) == 1 || (*(int *)(this + 0x24) == 3)) ||
         (*(int *)(this + 0x24) == 2)))) && (cVar4 = (**(code **)(*piVar1 + 0x58))(), cVar4 != '\0')
       ) {
      return 1;
    }
    if (((piVar2 != (int *)0x0) && ((*(int *)(this + 0x24) == 5 || (*(int *)(this + 0x24) == 2))))
       && (cVar4 = (**(code **)(*piVar2 + 0x58))(), cVar4 != '\0')) {
      return 1;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}



// 004a4310  Anim::AnimTransition::vf17

undefined4 __thiscall Anim::AnimTransition::vf17(AnimTransition *this)

{
  int *piVar1;
  int *piVar2;
  ObjectApplyCallback *pOVar3;
  char cVar4;
  undefined4 uVar5;
  
  piVar1 = *(int **)(this + 0x40);
  piVar2 = *(int **)(this + 0x44);
  pOVar3 = *(ObjectApplyCallback **)(this + 0x38);
  if ((pOVar3 != (ObjectApplyCallback *)0x0) &&
     (cVar4 = sr::ObjectApplyCallback::vf00_dup(pOVar3,DAT_012779cc), cVar4 != '\0')) {
    uVar5 = (**(code **)(*(int *)pOVar3 + 0x90))();
    return uVar5;
  }
  if (this[10] == (AnimTransition)0x0) {
    if (((piVar1 != (int *)0x0) &&
        (((*(int *)(this + 0x24) == 1 || (*(int *)(this + 0x24) == 3)) ||
         (*(int *)(this + 0x24) == 2)))) && (cVar4 = (**(code **)(*piVar1 + 0x5c))(), cVar4 != '\0')
       ) {
      return 1;
    }
    if (((piVar2 != (int *)0x0) && ((*(int *)(this + 0x24) == 5 || (*(int *)(this + 0x24) == 2))))
       && (cVar4 = (**(code **)(*piVar2 + 0x5c))(), cVar4 != '\0')) {
      return 1;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}



// 004a43f0  Anim::AnimTransition::vf18

undefined4 __thiscall Anim::AnimTransition::vf18(AnimTransition *this)

{
  int *piVar1;
  int *piVar2;
  ObjectApplyCallback *pOVar3;
  char cVar4;
  undefined4 uVar5;
  
  piVar1 = *(int **)(this + 0x40);
  piVar2 = *(int **)(this + 0x44);
  pOVar3 = *(ObjectApplyCallback **)(this + 0x38);
  if ((pOVar3 != (ObjectApplyCallback *)0x0) &&
     (cVar4 = sr::ObjectApplyCallback::vf00_dup(pOVar3,DAT_012779cc), cVar4 != '\0')) {
    uVar5 = (**(code **)(*(int *)pOVar3 + 0x94))();
    return uVar5;
  }
  if (this[0xb] == (AnimTransition)0x0) {
    if (((piVar1 != (int *)0x0) &&
        (((*(int *)(this + 0x24) == 1 || (*(int *)(this + 0x24) == 3)) ||
         (*(int *)(this + 0x24) == 2)))) && (cVar4 = (**(code **)(*piVar1 + 0x60))(), cVar4 != '\0')
       ) {
      return 1;
    }
    if (((piVar2 != (int *)0x0) && ((*(int *)(this + 0x24) == 5 || (*(int *)(this + 0x24) == 2))))
       && (cVar4 = (**(code **)(*piVar2 + 0x60))(), cVar4 != '\0')) {
      return 1;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}



// 004a44d0  Anim::AnimTransition::vf10

void __thiscall Anim::AnimTransition::vf10(AnimTransition *this)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811c0(L"DON\'T CALL STOP ANYMORE!!!!",this);
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 004a4500  Obj_IsAboveThreshold

/* AI name (med): Compares virtual query result with stored threshold */

undefined4 Obj_IsAboveThreshold(void)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(int *)(in_ECX + 0x38) == 0) {
    uVar1 = 1;
  }
  else {
    fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 0x38) + 0x38))();
    if ((float)fVar2 < *(float *)(in_ECX + 0x74)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// 004a4550  COleLinkingDoc::AssertValid

/* Library Function - Single Match
    public: virtual void __thiscall COleLinkingDoc::AssertValid(void)const 
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

void __thiscall COleLinkingDoc::AssertValid(COleLinkingDoc *this)

{
  Anim::AnimTransHolderState::vf11((AnimTransHolderState *)this);
  if (*(int *)(this + 0x94) != 0) {
    (**(code **)(**(int **)(this + 0x94) + 0x44))();
  }
  return;
}



// 004a4590  Anim::AnimTransition::vf0C

void __thiscall Anim::AnimTransition::vf0C(AnimTransition *this)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811e0(L"AnimTransition::SetPosition needs to be implemented",this);
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 004a45c0  Anim::AnimTransition::vf1F

float10 __thiscall Anim::AnimTransition::vf1F(AnimTransition *this)

{
  return (float10)*(float *)(this + 0x9c);
}



// 004a45e0  Chain_GetRootValue

/* AI name (med): Follows chain to root, returns value */

undefined4 Chain_GetRootValue(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x94) == 0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x90);
  }
  else {
    uVar1 = Chain_GetRootValue();
  }
  return uVar1;
}



// 004a4620  Getter_Parent

/* AI name (med): returns field +0x94 */

undefined4 Getter_Parent(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x94);
}



// 004a4640  FUN_004a4640

/* AI guess (low): Getter_Field0x44 - Returns field at offset 0x44
   AI guess (low): Unk_GetField0x44 - Returns field at offset 0x44
   AI guess (low): Unk_GetField0x44 - returns field at offset 0x44, no other evidence */

undefined4 FUN_004a4640(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x44);
}



// 004a4660  Obj_SetParentRef

/* AI name (med): stores pointer, copies field 0x28 from it */

void Obj_SetParentRef(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x44) = param_1;
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  }
  return;
}



// 004a4690  Anim::AnimTransition::vf21

void __thiscall Anim::AnimTransition::vf21(AnimTransition *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x9c) = param_2;
  *(undefined4 *)(this + 0x24) = 6;
  return;
}



// 004a46c0  Obj_GetFlagChained

/* AI name (med): Recurses through child pointer then reads flag byte at 0xA5 */

undefined1 Obj_GetFlagChained(void)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x94) == 0) {
    uVar1 = *(undefined1 *)(in_ECX + 0xa5);
  }
  else {
    uVar1 = Obj_GetFlagChained();
  }
  return uVar1;
}



// 004a4700  Singleton_ReleaseMgrA

/* AI name (med): Releases global manager object and nulls pointer */

void Singleton_ReleaseMgrA(void)

{
  if (DAT_012779dc != (undefined4 *)0x0) {
    (**(code **)*DAT_012779dc)(1);
  }
  DAT_012779dc = (undefined4 *)0x0;
  return;
}



// 004a4750  Stub_NoOp2

/* AI name (high): empty body */

void Stub_NoOp2(void)

{
  return;
}



// 004a4760  Anim::AnimAction::ctor_dtor

void __thiscall Anim::AnimAction::ctor_dtor(AnimAction *this)

{
  *(undefined ***)this = vftable;
  AnimTransition::ctor_dtor((AnimTransition *)this);
  return;
}



// 004a4780  Thunk_ForwardVCall18A

/* AI guess (low): Thunk_Unk4a3880 - Forwards two args to FUN_004a3880
   AI guess (low): Thunk_VCall18B_004a4780 - Forwards two args to one helper
   AI name (med): forwards two args to one helper */

void Thunk_ForwardVCall18A(undefined4 param_1,undefined4 param_2)

{
  Wrap_VCall18B(param_1,param_2);
  return;
}



// 004a47a0  Thunk_ForwardVCall18B

/* AI guess (low): Wrap_Call004a38c0 - Forwards two parameters to unidentified routine
   AI guess (low): Wrap_Forward_004a47a0 - Forwards two parameters to FUN_004a38c0
   AI name (med): forwards two args to vcall helper 004a38c0 */

void Thunk_ForwardVCall18B(undefined4 param_1,undefined4 param_2)

{
  Wrap_VCall18_Arg4D(param_1,param_2);
  return;
}



// 004a47c0  Thunk_ForwardVCall18C

/* AI guess (low): Wrap_ForwardTwoArgs_004a37b0 - Forwards two args to FUN_004a37b0
   AI guess (low): Wrap_Forward_004a47c0 - Forwards two parameters to virtual-slot helper
   AI name (med): forwards two args to virtual-slot helper */

void Thunk_ForwardVCall18C(undefined4 param_1,undefined4 param_2)

{
  Wrap_VirtualCall0x18(param_1,param_2);
  return;
}



// 004a47e0  Wrap_WriteDword_004a47e0

/* AI guess (low): Wrap_ForwardTo004a38a0 - Forwards both args to one helper
   AI name (med): Forwards two args to stream dword writer */

void Wrap_WriteDword_004a47e0(undefined4 param_1,undefined4 param_2)

{
  Stream_WriteDword(param_1,param_2);
  return;
}



// 004a4800  Thunk_ForwardVCall1CA

/* AI guess (low): Wrap_Forward38e0 - single forwarding call with two args
   AI guess (low): Wrap_Forward_004a4800 - Single forwarding call with two args
   AI name (med): forwards two args to vcall helper 004a38e0 */

void Thunk_ForwardVCall1CA(undefined4 param_1,undefined4 param_2)

{
  Wrap_VCall1C_Arg4D(param_1,param_2);
  return;
}



// 004a4820  Thunk_ForwardVCall1CB

/* AI guess (low): Wrap_Forward2_004a4820 - forwards two args to helper
   AI guess (low): Wrap_Forward_004a4820 - Forwards two args to helper
   AI name (med): forwards two args to vcall helper 004a37d0 */

void Thunk_ForwardVCall1CB(undefined4 param_1,undefined4 param_2)

{
  Wrap_VCall1C_Arg4B(param_1,param_2);
  return;
}



// 004a4840  Identity_Return

/* AI name (high): returns its only argument */

undefined4 Identity_Return(undefined4 param_1)

{
  return param_1;
}



// 004a4850  Identity_ReturnArg

/* AI name (high): returns its argument unchanged */

undefined4 Identity_ReturnArg(undefined4 param_1)

{
  return param_1;
}



// 004a4860  Stub_ReturnParam

/* AI name (high): returns first argument unchanged */

undefined4 Stub_ReturnParam(undefined4 param_1)

{
  return param_1;
}



// 004a4870  Identity_Return

/* AI name (high): returns its argument unchanged */

undefined4 Identity_Return(undefined4 param_1)

{
  return param_1;
}



// 004a4880  Thunk_ForwardVCall18D

/* AI guess (low): Wrap_ForwardTwoArgs - Thin wrapper forwarding to 004a37f0
   AI guess (low): Wrap_Forward_004a4880 - Thin wrapper forwarding two args
   AI name (med): forwards two args to vcall helper 004a37f0 */

void Thunk_ForwardVCall18D(undefined4 param_1,undefined4 param_2)

{
  Wrap_VCall18_Arg4C(param_1,param_2);
  return;
}



// 004a48a0  Thunk_ForwardVCall1CC

/* AI guess (low): Wrap_Unk_004a3810 - forwards two args to one call
   AI guess (low): Wrap_Forward_004a48a0 - Forwards two args to one call
   AI name (med): forwards two args to vcall helper 004a3810 */

void Thunk_ForwardVCall1CC(undefined4 param_1,undefined4 param_2)

{
  Wrap_VCall1C_Arg4C(param_1,param_2);
  return;
}



// 004a48c0  Math_Lerp

/* AI name (high): Computes (1-t)*a + t*b */

float10 Math_Lerp(float param_1,float param_2,float param_3)

{
  return (float10)((1.0 - param_3) * param_1 + param_2 * param_3);
}



// 004a48e0  Anim::AnimState::vf00

AnimState * __thiscall Anim::AnimState::vf00(AnimState *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Stub_NoOp_4b8530();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a4910  Float_WrapToUnitFraction

/* AI name (med): reduces float into [0,1) by loops */

float10 Float_WrapToUnitFraction(float param_1)

{
  if (ABS(param_1) <= 0.0001) {
    return (float10)0;
  }
  if (ABS(1.0 - param_1) <= 0.0001) {
    return (float10)1;
  }
  if (1.0 < param_1) {
    do {
      param_1 = param_1 - 1.0;
    } while (1.0 < param_1);
  }
  if ((param_1 < 0.0) && (param_1 < 1.0)) {
    do {
      param_1 = param_1 + 1.0;
    } while (param_1 < 1.0);
  }
  return (float10)param_1;
}



// 004a49c0  Anim::AnimState::vf1B

void __thiscall
Anim::AnimState::vf1B
          (AnimState *this,int param_2,int *param_3,int *param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  if (*(int *)(this + 0x1c) != 0x19) {
    iVar1 = *(int *)(this + 0x1c);
    if (*(int *)(param_2 + iVar1 * 4) == 0) {
      iVar1 = 0xc;
    }
    if (*(char *)(*param_4 + iVar1) == '\0') {
      *(undefined1 *)(*param_4 + iVar1) = 1;
      (**(code **)(**(int **)(param_2 + iVar1 * 4) + 0x34))(param_7,1);
    }
    if (*(char *)(*param_3 + iVar1) == '\0') {
      *(undefined1 *)(*param_3 + iVar1) = 1;
      (**(code **)(**(int **)(param_2 + iVar1 * 4) + 0x50))();
    }
    (**(code **)(**(int **)(param_2 + iVar1 * 4) + 0x40))(param_5,param_6);
  }
  return;
}



// 004a4a40  Anim_ComputeWrappedPhase

/* AI name (med): wraps phase value and checks range via virtuals */

undefined4 Anim_ComputeWrappedPhase(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *in_ECX;
  float10 fVar4;
  
  fVar4 = (float10)(**(code **)(*in_ECX + 0x2c))();
  fVar1 = (float)fVar4;
  if (0.0 <= fVar1) {
    if ((float)in_ECX[4] <= fVar1) {
      fVar2 = fVar1 - (float)in_ECX[4];
    }
    else {
      fVar2 = (1.0 - (float)in_ECX[4]) + fVar1;
    }
    if (fVar1 < param_1) {
      fVar1 = (1.0 - param_1) + fVar1;
    }
    else {
      fVar1 = fVar1 - param_1;
    }
    *param_2 = fVar1;
    fVar4 = (float10)Float_WrapToUnitFraction(*param_2);
    *param_2 = (float)fVar4;
    if (fVar2 <= *param_2) {
      uVar3 = 0;
    }
    else {
      fVar4 = (float10)(**(code **)(*in_ECX + 0x50))();
      *param_2 = (float)(fVar4 * (float10)*param_2);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// 004a4b70  Anim::AnimHolderState::vf00

AnimHolderState * __thiscall Anim::AnimHolderState::vf00(AnimHolderState *this,uint param_2)

{
  ctor_dtor(this);
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 004a4ba0  Anim::AnimTransHolderState::vf1B

void __thiscall
Anim::AnimTransHolderState::vf1B
          (AnimTransHolderState *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  ObjectApplyCallback *pOVar1;
  char cVar2;
  
  pOVar1 = *(ObjectApplyCallback **)(this + 0x24);
  if (pOVar1 != (ObjectApplyCallback *)0x0) {
    (**(code **)(*(int *)pOVar1 + 0x74))(param_2,param_3,param_4,param_5,param_6,param_7);
    cVar2 = sr::ObjectApplyCallback::vf00_dup(pOVar1,DAT_012779cc);
    if (cVar2 != '\0') {
      return;
    }
  }
  AnimState::vf1B((AnimState *)this,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



// 004a4c30  Anim::AnimAimPoseHolderState::vf13

void __thiscall Anim::AnimAimPoseHolderState::vf13(AnimAimPoseHolderState *this)

{
  float fVar1;
  char cVar2;
  ObjectApplyCallback *pOVar3;
  int iVar4;
  float10 fVar5;
  
  pOVar3 = (ObjectApplyCallback *)FUN_004a1220();
  if (pOVar3 != (ObjectApplyCallback *)0x0) {
    (**(code **)(*(int *)pOVar3 + 0x50))();
    cVar2 = sr::ObjectApplyCallback::vf00_dup(pOVar3,DAT_012779cc);
    if (cVar2 != '\0') {
      iVar4 = List_GetCurrentItem();
      if (iVar4 != 0) {
        fVar5 = (float10)(**(code **)(*(int *)pOVar3 + 0x48))();
        fVar1 = (float)fVar5;
        if ((*(float *)(this + 0x38) != -1.0) &&
           (*(float *)(this + 0x38) = ((float)*(int *)(iVar4 + 0x14) / 30.0) / fVar1,
           *(float *)(this + 0x38) < 0.0)) {
          *(float *)(this + 0x38) = *(float *)(this + 0x38) + 1.0;
        }
        *(float *)(this + 0x34) = ((float)*(int *)(iVar4 + 0x10) / 30.0) / fVar1;
        if (*(float *)(this + 0x34) < 0.0) {
          *(float *)(this + 0x34) = *(float *)(this + 0x34) + 1.0;
        }
        *(float *)(this + 0x30) = ((float)*(int *)(iVar4 + 0x18) / 30.0) / fVar1;
        fVar5 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x30),0,0x3f800000);
        *(float *)(this + 0x30) = (float)fVar5;
      }
    }
  }
  return;
}



// 004a4dd0  Anim::AnimTransition::vf00

AnimTransition * __thiscall Anim::AnimTransition::vf00(AnimTransition *this,uint param_2)

{
  ctor_dtor(this);
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 004a4e00  Anim::AnimTransition::vf0F

void __thiscall Anim::AnimTransition::vf0F(AnimTransition *this)

{
  char cVar1;
  float10 fVar2;
  undefined4 local_6c;
  undefined4 local_68;
  ObjectApplyCallback *local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined1 local_34;
  AnimTransition local_33;
  float local_30;
  int *local_2c;
  ObjectApplyCallback *local_28;
  ObjectApplyCallback *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  float local_14;
  char local_f;
  undefined1 local_e;
  char local_d;
  int *local_c;
  float local_8;
  
  AnimState::vf0F((AnimState *)this);
  local_18 = *(int **)(this + 0x44);
  local_28 = *(ObjectApplyCallback **)(this + 0x38);
  this[0xe] = (AnimTransition)0x0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  local_20 = *(int **)(this + 0x40);
  local_1c = *(int **)(this + 0x94);
  local_24 = (ObjectApplyCallback *)0x0;
  local_c = (int *)0x0;
  local_e = 0;
  local_14 = 0.0;
  local_8 = 0.0;
  if ((local_20 == (int *)0x0) || (local_1c != (int *)0x0)) {
    if (local_1c != (int *)0x0) {
      if (local_1c[9] == 0) {
        (**(code **)(*local_1c + 0x3c))();
      }
      local_2c = (int *)Chain_GetRootValue();
      if (local_2c != (int *)0x0) {
        fVar2 = (float10)(**(code **)(*local_2c + 0x50))();
        local_14 = (float)fVar2;
        fVar2 = (float10)(**(code **)(*local_2c + 0x2c))();
        local_8 = (float)fVar2;
      }
      if ((local_1c[0xc] == *(int *)(this + 0x28)) && (local_1c[10] == *(int *)(this + 0x30))) {
        local_e = 1;
      }
    }
  }
  else {
    cVar1 = FUN_004a3a40();
    if (cVar1 == '\0') {
      (**(code **)(*local_20 + 0x3c))();
    }
    fVar2 = (float10)(**(code **)(*local_20 + 0x50))();
    local_14 = (float)fVar2;
    fVar2 = (float10)(**(code **)(*local_20 + 0x2c))();
    local_8 = (float)fVar2;
    local_c = *(int **)(this + 0x90);
    (**(code **)(*local_c + 0x7c))();
    if (0 < *(int *)(this + 0x8c)) {
      (**(code **)(*local_c + 0x80))();
    }
  }
  if (local_14 <= 0.0) {
    local_14 = 1.0;
  }
  local_d = '\0';
  if (this[0xa4] == (AnimTransition)0x0) {
    fVar2 = (float10)(**(code **)(*local_18 + 0x50))();
    local_30 = (float)fVar2;
    if (local_30 <= 0.0) {
      local_30 = 1.0;
    }
    local_33 = this[0xa6];
    local_5c = *(undefined4 *)(this + 0xa0);
    local_34 = local_e;
    local_58 = local_14;
    local_54 = (int)(local_8 * local_14 * 30.0);
    local_50 = *(int *)(this + 0x48);
    local_4c = *(int *)(this + 0x50);
    local_48 = *(int *)(this + 0x54);
    local_44 = *(int *)(this + 0x58);
    local_40 = *(int *)(this + 0x5c);
    local_38 = *(int *)(this + 100);
    local_3c = *(int *)(this + 0x60);
    *(float *)(this + 0x80) = ((float)local_48 / 30.0) / local_14;
    fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x80),0,0x3f800000);
    *(float *)(this + 0x80) = (float)fVar2;
    *(float *)(this + 0x84) = ((float)local_44 / 30.0) / local_30;
    fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x84),0,0x3f800000);
    *(float *)(this + 0x84) = (float)fVar2;
    if (local_28 != (ObjectApplyCallback *)0x0) {
      local_d = (**(code **)(*(int *)local_28 + 0x70))(&local_5c);
      if ((this[0xa7] != (AnimTransition)0x0) && (local_1c != (int *)0x0)) {
        local_33 = this[0xa6];
        local_50 = *(int *)(this + 0x48);
        local_4c = *(int *)(this + 0x50);
        local_48 = *(int *)(this + 0x54);
        local_44 = *(int *)(this + 0x58);
        local_40 = *(int *)(this + 0x5c);
        local_38 = *(int *)(this + 100);
        local_3c = *(int *)(this + 0x60);
      }
      fVar2 = (float10)(**(code **)(*(int *)local_28 + 0x48))();
      local_60 = (float)fVar2;
      cVar1 = sr::ObjectApplyCallback::vf00_dup(local_28,DAT_01277a28);
      if (((cVar1 != '\0') && (local_64 = local_28, local_24 != (ObjectApplyCallback *)0x0)) &&
         (cVar1 = Math_IsWithinTolerance(local_60,0x38d1b717), cVar1 != '\0')) {
        Obj_GetRangePair(&local_68,&local_6c);
        cVar1 = sr::ObjectApplyCallback::vf00_dup(local_24,DAT_01277a28);
        if (cVar1 == '\0') {
          cVar1 = sr::ObjectApplyCallback::vf00_dup(local_24,DAT_01277a58);
          if (cVar1 != '\0') {
            Obj_SetField8C90(local_68,local_6c);
          }
        }
        else {
          Obj_SetBoundsPair(local_68,local_6c);
        }
      }
      (**(code **)(*(int *)local_28 + 0x3c))(0,0);
      *(float *)(this + 0x80) = ((float)local_48 / 30.0) / local_14;
      fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x80),0,0x3f800000);
      *(float *)(this + 0x80) = (float)fVar2;
      *(float *)(this + 0x84) = ((float)local_44 / 30.0) / local_30;
      fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x84),0,0x3f800000);
      *(float *)(this + 0x84) = (float)fVar2;
      if (this[0xa8] != (AnimTransition)0x0) {
        (**(code **)(*(int *)local_28 + 0x6c))();
      }
      cVar1 = Math_IsWithinTolerance(local_60,0x38d1b717);
      if (cVar1 == '\0') {
        *(float *)(this + 0x80) = ((float)local_48 / 30.0) / local_60;
        fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x80),0,0x3f800000);
        *(float *)(this + 0x80) = (float)fVar2;
        *(float *)(this + 0x84) = ((float)local_44 / 30.0) / local_60;
        fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x84),0,0x3f800000);
        *(float *)(this + 0x84) = (float)fVar2;
        *(float *)(this + 0x70) = ((float)local_40 / 30.0) / local_60;
        *(float *)(this + 0x74) = ((float)local_38 / 30.0) / local_60;
        *(float *)(this + 0x78) = ((float)local_3c / 30.0) / local_60;
        if (*(float *)(this + 0x70) < 0.0) {
          *(float *)(this + 0x70) = *(float *)(this + 0x70) + 1.0;
        }
        fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x70),0,0x3f800000);
        *(float *)(this + 0x70) = (float)fVar2;
        if (*(float *)(this + 0x78) < 0.0) {
          *(float *)(this + 0x78) = *(float *)(this + 0x78) + 1.0;
        }
        fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x78),
                                            *(undefined4 *)(this + 0x70),0x3f800000);
        *(float *)(this + 0x78) = (float)fVar2;
        if (*(float *)(this + 0x74) < 0.0) {
          *(float *)(this + 0x74) = *(float *)(this + 0x78) + 1.0;
        }
        fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x74),
                                            *(undefined4 *)(this + 0x70),
                                            *(undefined4 *)(this + 0x78));
        *(float *)(this + 0x74) = (float)fVar2;
        *(float *)(this + 0x7c) = *(float *)(this + 0x78) + ((float)local_44 / 30.0) / local_60;
        fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x7c),0,0x3f800000);
        *(float *)(this + 0x7c) = (float)fVar2;
        (**(code **)(*(int *)local_28 + 0x7c))
                  (*(undefined4 *)(this + 0x70),*(undefined4 *)(this + 0x7c));
      }
    }
    if (local_33 == (AnimTransition)0x0) {
      *(float *)(this + 0x68) = ((float)local_50 / 30.0) / local_14;
      if (*(float *)(this + 0x68) < 0.0) {
        *(float *)(this + 0x68) = *(float *)(this + 0x68) + 1.0;
      }
      fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x68),0,0x3f800000);
      *(float *)(this + 0x68) = (float)fVar2;
    }
    else {
      *(undefined4 *)(this + 0x68) = 0xbf800000;
    }
    *(float *)(this + 0x6c) = ((float)local_4c / 30.0) / local_30;
    if (*(float *)(this + 0x6c) < 0.0) {
      *(float *)(this + 0x6c) = *(float *)(this + 0x6c) + 1.0;
    }
    fVar2 = (float10)Float_ClampToRange(*(undefined4 *)(this + 0x6c),0,0x3f800000);
    *(float *)(this + 0x6c) = (float)fVar2;
  }
  local_f = '\0';
  if (*(int *)(this + 0x94) == 0) {
    if (*(float *)(this + 0x68) == -1.0) {
      local_f = '\x01';
    }
    else if ((*(float *)(this + 0x68) <= local_8) && (local_d == '\0')) {
      local_f = '\x01';
    }
  }
  else {
    local_f = '\x01';
  }
  if ((local_20 == (int *)0x0) || (local_f == '\0')) {
    if (local_20 == (int *)0x0) {
      (**(code **)(*(int *)local_28 + 0x3c))(*(undefined4 *)(this + 0x70),0);
      *(undefined4 *)(this + 0x24) = 4;
      (**(code **)(*(int *)this + 0x80))(0);
      (**(code **)(*(int *)this + 0x78))(local_18);
      return;
    }
    *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 0x68);
    if (1.0 < *(float *)(this + 0x98)) {
      *(float *)(this + 0x98) = *(float *)(this + 0x98) - 1.0;
    }
    *(undefined4 *)(this + 0x24) = 1;
    return;
  }
  if (this[0xa9] != (AnimTransition)0x0) {
    (**(code **)(*local_20 + 0x44))();
  }
  if (local_28 != (ObjectApplyCallback *)0x0) {
    fVar2 = (float10)(**(code **)(*(int *)local_28 + 0x48))(0x38d1b717);
    cVar1 = Math_IsWithinTolerance((float)fVar2);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*(int *)local_28 + 0x58))();
      if (cVar1 == '\0') {
        *(undefined4 *)(this + 0x24) = 2;
        *(undefined4 *)(this + 0x88) = 0;
        Obj_UpdateByMode(local_18);
      }
      else {
        *(undefined4 *)(this + 0x24) = 3;
      }
      goto LAB_004a5a3e;
    }
  }
  *(undefined4 *)(this + 0x24) = 2;
  *(undefined4 *)(this + 0x88) = 0;
  Obj_UpdateByMode(local_18);
LAB_004a5a3e:
  (**(code **)(*(int *)this + 0x80))(0);
  return;
}



// 004a5b30  Anim::AnimTransition::vf1D

void __thiscall Anim::AnimTransition::vf1D(AnimTransition *this,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_004a3a40();
  if (cVar1 != '\0') {
    AnimState::vf10((AnimState *)this);
    piVar2 = *(int **)(this + 0x40);
    if (*(int **)(this + 0x94) == (int *)0x0) {
      if (((piVar2 != (int *)0x0) && (cVar1 = FUN_004a3a40(), cVar1 != '\0')) && (piVar2 != param_2)
         ) {
        (**(code **)(*piVar2 + 0x40))();
        Obj_SetLinkedNode(0);
      }
    }
    else {
      (**(code **)(**(int **)(this + 0x94) + 0x74))(param_2);
      FUN_004a4050(0);
    }
    piVar2 = *(int **)(this + 0x44);
    cVar1 = FUN_004a3a40();
    if ((cVar1 != '\0') && (piVar2 != param_2)) {
      (**(code **)(*piVar2 + 0x40))();
    }
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x88) = 0;
    piVar2 = (int *)FUN_004a3870();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x50))();
    }
    cVar1 = FUN_004a3860();
    if (cVar1 != '\0') {
      (**(code **)(*(int *)this + 0x10))();
    }
  }
  return;
}



// 004a5c50  Anim::AnimTransition::vf0E

void __thiscall Anim::AnimTransition::vf0E(AnimTransition *this,float param_2)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  float10 fVar5;
  float10 fVar6;
  float fStack_28;
  float local_10;
  int *local_c;
  int local_8;
  
  if (this[0xe] != (AnimTransition)0x0) {
    return;
  }
  AnimState::vf0E((AnimState *)this,param_2);
  local_10 = 0.0;
  local_c = *(int **)(this + 0x44);
  piVar2 = *(int **)(this + 0x40);
  piVar3 = *(int **)(this + 0x38);
  local_8 = *(int *)(this + 0x94);
  if (((local_8 != 0) && (*(int *)(local_8 + 0x24) == 6)) && (3 < *(int *)(this + 0x24))) {
    (**(code **)(*(int *)this + 0x78))(local_c);
    Obj_UpdateByMode(local_c);
  }
  switch(*(undefined4 *)(this + 0x24)) {
  case 1:
    if ((*(int *)(this + 0x94) != 0) && (*(char *)(*(int *)(this + 0x94) + 0xe) != '\0')) {
      return;
    }
    if (*(int *)(this + 0x8c) == 3) {
      (**(code **)(*piVar2 + 0x38))(param_2 * 1.5);
    }
    else if (*(int *)(this + 0x8c) == 4) {
      (**(code **)(*piVar2 + 0x38))(param_2 * 2.0);
    }
    else if (*(int *)(this + 0x8c) == 5) {
      (**(code **)(*piVar2 + 0x38))(param_2 * 3.0);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
    cVar4 = Anim_ComputeWrappedPhase(*(undefined4 *)(this + 0x98),&local_10);
    if (cVar4 == '\0') {
      return;
    }
    if (this[0xa9] != (AnimTransition)0x0) {
      (**(code **)(*piVar2 + 0x44))();
    }
    if (piVar3 == (int *)0x0) {
LAB_004a5e42:
      *(undefined4 *)(this + 0x24) = 2;
      *(undefined4 *)(this + 0x88) = 0;
      Obj_UpdateByMode(local_c);
    }
    else {
      fVar5 = (float10)(**(code **)(*piVar3 + 0x48))(0x38d1b717);
      cVar4 = Math_IsWithinTolerance((float)fVar5);
      if (cVar4 != '\0') goto LAB_004a5e42;
      *(undefined4 *)(this + 0x24) = 3;
    }
    (**(code **)(*(int *)this + 0x80))(local_10);
    break;
  case 2:
    (**(code **)(*piVar2 + 0x38))(param_2);
    (**(code **)(*local_c + 0x38))(param_2);
    cVar4 = FUN_004a3aa0();
    if (cVar4 != '\0') {
      (**(code **)(*local_c + 0x48))();
    }
    fVar5 = (float10)(**(code **)(*local_c + 0x50))();
    fVar6 = (float10)(**(code **)(*piVar2 + 0x50))();
    if ((float)fVar5 < 0.0) {
      cVar4 = FUN_004a3aa0();
      if ((cVar4 != '\0') || ((float)fVar6 < 0.0)) {
        *(float *)(this + 0x88) = *(float *)(this + 0x88) + param_2;
        fStack_28 = *(float *)(this + 0x88);
        fVar5 = (float10)(**(code **)(**(int **)(this + 0x40) + 0x50))();
        if (0.0 < (float)fVar5) {
          fStack_28 = *(float *)(this + 0x88) / (float)fVar5;
        }
        if (*(float *)(this + 0x80) <= fStack_28) {
          local_10 = fStack_28 - *(float *)(this + 0x80);
          *(undefined4 *)(this + 0x24) = 6;
          (**(code **)(*(int *)this + 0x84))(0);
        }
      }
      else {
        cVar4 = Anim_ComputeWrappedPhase(*(undefined4 *)(this + 0x98),&local_10);
        if (cVar4 != '\0') {
          *(undefined4 *)(this + 0x24) = 6;
          (**(code **)(*(int *)this + 0x84))(0);
        }
      }
    }
    else {
      cVar4 = Anim_ComputeWrappedPhase(*(undefined4 *)(this + 0x98),&local_10);
      if (cVar4 != '\0') {
        *(undefined4 *)(this + 0x24) = 6;
        (**(code **)(*(int *)this + 0x84))(0);
      }
    }
    break;
  case 3:
    cVar4 = FUN_004a3a40();
    if (cVar4 != '\0') {
      (**(code **)(*piVar2 + 0x38))(param_2);
    }
    (**(code **)(*piVar3 + 0x34))(param_2,0);
    fVar5 = (float10)(**(code **)(*piVar3 + 0x38))();
    if ((float10)*(float *)(this + 0x98) <= fVar5) {
      fVar5 = (float10)(**(code **)(*piVar3 + 0x38))();
      fVar1 = *(float *)(this + 0x98);
      fVar6 = (float10)(**(code **)(*piVar3 + 0x48))();
      local_10 = (float)(fVar6 * (float10)(double)(fVar5 - (float10)fVar1));
      *(undefined4 *)(this + 0x24) = 4;
      (**(code **)(*(int *)this + 0x80))(local_10);
      (**(code **)(*(int *)this + 0x78))(local_c);
    }
    break;
  case 4:
    (**(code **)(*piVar3 + 0x34))(param_2,0);
    fVar5 = (float10)(**(code **)(*piVar3 + 0x38))();
    if ((float10)*(float *)(this + 0x98) <= fVar5) {
      fVar5 = (float10)(**(code **)(*piVar3 + 0x38))();
      fVar1 = *(float *)(this + 0x98);
      fVar6 = (float10)(**(code **)(*piVar3 + 0x48))();
      local_10 = (float)(fVar6 * (float10)(double)(fVar5 - (float10)fVar1));
      *(undefined4 *)(this + 0x24) = 5;
      Obj_UpdateByMode(local_c);
      (**(code **)(*(int *)this + 0x80))(local_10);
    }
    break;
  case 5:
    (**(code **)(*local_c + 0x38))(param_2);
    (**(code **)(*piVar3 + 0x34))(param_2,0);
    fVar5 = (float10)(**(code **)(*piVar3 + 0x38))();
    if ((float10)*(float *)(this + 0x98) <= fVar5) {
      fVar5 = (float10)(**(code **)(*piVar3 + 0x38))();
      fVar1 = *(float *)(this + 0x98);
      fVar6 = (float10)(**(code **)(*piVar3 + 0x48))();
      local_10 = (float)(fVar6 * (float10)(double)(fVar5 - (float10)fVar1));
      *(undefined4 *)(this + 0x24) = 6;
      (**(code **)(*(int *)this + 0x84))(0);
    }
  }
  return;
}



// 004a6280  Anim::AnimTransition::vf20

void __thiscall Anim::AnimTransition::vf20(AnimTransition *this,float param_2)

{
  float fVar1;
  ObjectApplyCallback *pOVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  float10 fVar6;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  pOVar2 = *(ObjectApplyCallback **)(this + 0x40);
  piVar3 = *(int **)(this + 0x44);
  piVar4 = *(int **)(this + 0x38);
  switch(*(undefined4 *)(this + 0x24)) {
  case 2:
  case 5:
    if (*(int *)(this + 0x24) == 2) {
      fVar6 = (float10)(**(code **)(*piVar3 + 0x50))();
      fStack_28 = (float)fVar6;
    }
    else {
      fVar6 = (float10)(**(code **)(*piVar4 + 0x48))();
      fStack_28 = (float)fVar6;
      if (fStack_28 <= 0.0) {
        *(undefined4 *)(this + 0x24) = 6;
        (**(code **)(*(int *)this + 0x84))(0);
        return;
      }
    }
    fStack_2c = 0.0;
    if (0.0 < fStack_28) {
      fStack_2c = param_2 / fStack_28;
    }
    fVar6 = (float10)Float_WrapToUnitFraction(fStack_2c);
    fVar1 = (float)fVar6;
    if (*(int *)(this + 0x24) == 2) {
      fVar6 = (float10)(**(code **)(*(int *)pOVar2 + 0x2c))();
      fVar6 = (float10)Float_ClampToRange((float)fVar6,0,0x3f800000);
      if (*(int *)(this + 0x4c) == 1) {
        (**(code **)(*piVar3 + 0x78))((float)fVar6);
      }
      else if (*(int *)(this + 0x4c) == 2) {
        (**(code **)(*piVar3 + 0x78))(1.0 - (float)fVar6);
      }
      else if (*(float *)(this + 0x6c) != -1.0) {
        fVar6 = (float10)Float_WrapToUnitFraction(*(float *)(this + 0x6c) + fVar1);
        (**(code **)(*piVar3 + 0x78))((float)fVar6);
      }
    }
    else if (*(float *)(this + 0x6c) == -1.0) {
      fVar6 = (float10)(**(code **)(*piVar3 + 0x2c))();
      (**(code **)(*piVar3 + 0x78))((float)fVar6);
    }
    else {
      fVar6 = (float10)Float_WrapToUnitFraction(*(float *)(this + 0x6c) + fVar1);
      (**(code **)(*piVar3 + 0x78))((float)fVar6);
    }
    if (*(int *)(this + 0x24) == 2) {
      fStack_24 = *(float *)(this + 0x80);
    }
    else {
      fStack_24 = *(float *)(this + 0x84);
    }
    fStack_24 = fStack_24 - fVar1;
    if (0.0 < fStack_24) {
      if (*(int *)(this + 0x24) == 2) {
        fVar6 = (float10)(**(code **)(*piVar3 + 0x2c))();
        if (fVar6 < (float10)0) {
          fVar6 = (float10)(**(code **)(*(int *)pOVar2 + 0x2c))();
          *(float *)(this + 0x98) = (float)(fVar6 + (float10)fStack_24);
          cVar5 = sr::ObjectApplyCallback::vf00_dup(pOVar2,DAT_012779d4);
          if ((cVar5 != '\0') && (pOVar2[0x2d] != (ObjectApplyCallback)0x0)) {
            fVar6 = (float10)Float_WrapToUnitFraction(*(undefined4 *)(this + 0x98));
            *(float *)(this + 0x98) = (float)fVar6;
          }
        }
        else {
          fVar6 = (float10)(**(code **)(*piVar3 + 0x2c))();
          *(float *)(this + 0x98) = (float)(fVar6 + (float10)fStack_24);
          if (*(char *)((int)piVar3 + 0x2d) != '\0') {
            fVar6 = (float10)Float_WrapToUnitFraction(*(undefined4 *)(this + 0x98));
            *(float *)(this + 0x98) = (float)fVar6;
          }
        }
      }
      else {
        *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 0x7c);
      }
    }
    else {
      (**(code **)(*(int *)this + 0x84))(0);
    }
    break;
  case 3:
    fVar6 = (float10)(**(code **)(*piVar4 + 0x48))();
    cVar5 = Math_IsWithinTolerance((float)fVar6,0x38d1b717);
    if (cVar5 == '\0') {
      fStack_20 = param_2 / (float)fVar6;
    }
    else {
      fStack_20 = 0.0;
    }
    fVar6 = (float10)Float_WrapToUnitFraction(fStack_20);
    fVar1 = *(float *)(this + 0x70) + (float)fVar6;
    if (fVar1 < *(float *)(this + 0x78)) {
      (**(code **)(*piVar4 + 0x3c))(fVar1,0);
      fVar1 = *(float *)(this + 0x80) - (float)fVar6;
      if (0.0 < fVar1) {
        fVar6 = (float10)(**(code **)(*piVar4 + 0x38))();
        *(float *)(this + 0x98) = (float)(fVar6 + (float10)fVar1);
        fVar6 = (float10)Float_WrapToUnitFraction(*(undefined4 *)(this + 0x98));
        *(float *)(this + 0x98) = (float)fVar6;
      }
      else {
        *(undefined4 *)(this + 0x24) = 4;
        (**(code **)(*(int *)this + 0x78))(piVar3);
        (**(code **)(*(int *)this + 0x80))(0);
      }
    }
    else {
      (**(code **)(*piVar4 + 0x3c))(*(undefined4 *)(this + 0x78),0);
      *(undefined4 *)(this + 0x24) = 5;
      (**(code **)(*(int *)this + 0x78))(piVar3);
      Obj_UpdateByMode(piVar3);
      (**(code **)(*(int *)this + 0x80))(0);
    }
    break;
  case 4:
    *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 0x78);
    fVar6 = (float10)Float_WrapToUnitFraction(*(undefined4 *)(this + 0x98));
    *(float *)(this + 0x98) = (float)fVar6;
  }
  return;
}



// 004a6800  AnimState_ComputeBlendWeight

/* AI name (med): switch on state computes blend weight */

float10 AnimState_ComputeBlendWeight(void)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  float10 fVar3;
  float local_24;
  float local_14;
  float local_c;
  
  local_c = 0.0;
  switch(*(undefined4 *)(in_ECX + 0x24)) {
  case 1:
    local_c = 0.0;
    break;
  case 2:
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x44) + 0x2c))();
    local_c = (float)fVar3;
    break;
  case 3:
  case 4:
  case 5:
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x38) + 0x38))();
    local_c = (float)fVar3;
  }
  if (local_c <= *(float *)(in_ECX + 0x98)) {
    fVar1 = *(float *)(in_ECX + 0x98) - local_c;
  }
  else {
    fVar1 = (1.0 - local_c) + *(float *)(in_ECX + 0x98);
  }
  local_14 = 1.0;
  if (((*(int *)(in_ECX + 0x24) == 3) || (*(int *)(in_ECX + 0x24) == 2)) &&
     (cVar2 = Math_IsWithinTolerance(*(undefined4 *)(in_ECX + 0x80),0x38d1b717), cVar2 == '\0')) {
    local_14 = (*(float *)(in_ECX + 0x80) - fVar1) / *(float *)(in_ECX + 0x80);
  }
  else if ((*(int *)(in_ECX + 0x24) == 5) &&
          (cVar2 = Math_IsWithinTolerance(*(undefined4 *)(in_ECX + 0x84),0x38d1b717), cVar2 == '\0')
          ) {
    local_14 = (*(float *)(in_ECX + 0x84) - fVar1) / *(float *)(in_ECX + 0x84);
  }
  else if (*(int *)(in_ECX + 0x24) == 4) {
    local_14 = local_c;
  }
  if (*(int *)(in_ECX + 0x24) == 2) {
    if (*(int **)(in_ECX + 0x40) == (int *)0x0) {
      local_14 = 1.0;
    }
    else {
      fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x40) + 0x2c))();
      fVar1 = (float)fVar3;
      if (local_c < 0.0) {
        if (fVar1 < 0.0) {
          local_24 = *(float *)(in_ECX + 0x88);
          fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x40) + 0x50))();
          if (0.0 < (float)fVar3) {
            local_24 = *(float *)(in_ECX + 0x88) / (float)fVar3;
          }
          local_14 = local_24 / *(float *)(in_ECX + 0x80);
        }
        else {
          if (fVar1 <= *(float *)(in_ECX + 0x98)) {
            fVar1 = *(float *)(in_ECX + 0x98) - fVar1;
          }
          else {
            fVar1 = (1.0 - fVar1) + *(float *)(in_ECX + 0x98);
          }
          cVar2 = Math_IsWithinTolerance(*(undefined4 *)(in_ECX + 0x80),0x38d1b717);
          if (cVar2 == '\0') {
            local_14 = (*(float *)(in_ECX + 0x80) - fVar1) / *(float *)(in_ECX + 0x80);
          }
        }
      }
      else {
        if (local_c <= *(float *)(in_ECX + 0x98)) {
          local_c = *(float *)(in_ECX + 0x98) - local_c;
        }
        else {
          local_c = (1.0 - local_c) + *(float *)(in_ECX + 0x98);
        }
        cVar2 = Math_IsWithinTolerance(*(undefined4 *)(in_ECX + 0x80),0x38d1b717);
        if (cVar2 == '\0') {
          local_14 = (*(float *)(in_ECX + 0x80) - local_c) / *(float *)(in_ECX + 0x80);
        }
      }
    }
  }
  fVar3 = (float10)Float_ClampToRange(local_14,0,0x3f800000);
  local_14 = (float)fVar3;
  if ((((*(int *)(in_ECX + 0x24) == 3) || (*(int *)(in_ECX + 0x24) == 5)) ||
      (*(int *)(in_ECX + 0x24) == 2)) && (*(int **)(in_ECX + 0x3c) != (int *)0x0)) {
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x3c) + 0x2c))(local_14);
    local_14 = (float)fVar3;
  }
  fVar3 = (float10)Float_ClampToRange(local_14,0,0x3f800000);
  return (float10)(float)fVar3;
}



// 004a6ca0  Anim::AnimTransition::vf1C

undefined4 __thiscall Anim::AnimTransition::vf1C(AnimTransition *this,ObjectApplyCallback *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((((this[0x19] == (AnimTransition)0x0) && (*(int *)(this + 0x34) == 0)) &&
      (cVar1 = sr::ObjectApplyCallback::vf00_dup(param_2,DAT_012779d8), cVar1 != '\0')) &&
     (cVar1 = Obj_GetFlagChained(this,param_2), cVar1 == '\0')) {
    return 0;
  }
  uVar2 = AnimTransHolderState::vf1C((AnimTransHolderState *)this,param_2);
  return uVar2;
}



// 004a6d00  ObjectApply_Dispatch

/* AI name (med): sets flag, dispatches apply callback by result */

void ObjectApply_Dispatch(ObjectApplyCallback *param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  Obj_SetParentRef(param_2);
  if (param_1 == (ObjectApplyCallback *)0x0) {
    *(undefined1 *)(in_ECX + 0xa5) = 1;
  }
  else {
    cVar1 = sr::ObjectApplyCallback::vf00_dup(param_1,DAT_012779d4);
    if (cVar1 == '\0') {
      FUN_004a4050(param_1);
    }
    else {
      Obj_SetLinkedNode(param_1);
    }
    *(undefined1 *)(in_ECX + 0xa5) = 0;
  }
  return;
}



// 004a6d80  Anim::AnimAction::vf00

AnimAction * __thiscall Anim::AnimAction::vf00(AnimAction *this,uint param_2)

{
  ctor_dtor(this);
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 004a6db0  Init_ZeroDwordReturnThis

/* AI name (med): calls helper then zeroes first dword */

undefined4 * Init_ZeroDwordReturnThis(void)

{
  undefined4 *in_ECX;
  
  Stub_NoOp_004089f0();
  *in_ECX = 0;
  return in_ECX;
}



// 004a6dd0  Ctor_ForwardReturnThis

/* AI guess (low): Thunk_00409340 - Forwards param to helper, returns this pointer
   AI guess (low): Ctor_ForwardReturnThis - Forwards param to helper, returns this pointer
   AI name (med): forwards param to helper, returns this pointer */

undefined4 Ctor_ForwardReturnThis(undefined4 param_1)

{
  undefined4 in_ECX;
  
  Assign_FromOptionalField4(param_1);
  return in_ECX;
}



// 004a6df0  Wrap_FloatClampToRange

/* AI guess (low): Wrap_SetFloatParam - Tiny wrapper converting double to float
   AI name (med): Converts double to float, calls clamp helper */

void Wrap_FloatClampToRange(undefined4 param_1,undefined4 param_2,double param_3)

{
  Float_ClampToRange(param_1,param_2,(float)param_3);
  return;
}



// 004a6e20  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31714;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimState");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277b20,0xc,0x10,10,&DAT_00f1d310);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_012779d0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004a6f20  Anim::AnimState::ctor_dtor

AnimState * __thiscall Anim::AnimState::ctor_dtor(AnimState *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31738;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  SetFieldOff4(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Init_ZeroDwordReturnThis(uVar1);
  this[0xd] = (AnimState)0x0;
  this[0xe] = (AnimState)0x0;
  this[8] = (AnimState)0x0;
  this[9] = (AnimState)0x0;
  this[10] = (AnimState)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (AnimState)0x1;
  this[0x19] = (AnimState)0x0;
  *(undefined4 *)(this + 0x1c) = 1;
  this[0xb] = (AnimState)0x1;
  Ctor_ForwardReturnThis(0);
  this[0xc] = (AnimState)0x0;
  ExceptionList = local_c;
  return this;
}



// 004a6fb0  Anim::AnimState::vf01

void __thiscall Anim::AnimState::vf01(AnimState *this,undefined4 param_2,uint *param_3,int param_4)

{
  AnimState *pAVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  AnimState *pAVar5;
  
  iVar2 = param_4;
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_012779d0);
  Stub_NoopC(param_2,uVar3,iVar4);
  if (*(int *)(iVar2 + 0xc) < 1) {
    Obj_CallVtbl18Flag1(param_2,this + 8);
    if (0x6fffff < (*param_3 & 0xfff00000)) {
      Obj_CallVtbl18Flag1(param_2,this + 9);
    }
    Obj_CallVtbl18Flag1(param_2,this + 10);
    Obj_CallVirtualSlot18(param_2,this + 0x14);
    Obj_CallVtbl18Flag1(param_2,this + 0x18);
    Obj_CallVtbl18Flag1(param_2,this + 0x19);
    pAVar1 = this + 0x1c;
    Wrap_VCall18_Arg4B(param_2,pAVar1);
    if ((*param_3 & 0xfff00000) < 0x800000) {
      pAVar5 = (AnimState *)&param_4;
    }
    else {
      pAVar5 = this + 0xb;
    }
    Obj_CallVtbl18Flag1(param_2,pAVar5);
    if (((*param_3 & 0xfff00000) < 0x900000) && (*(int *)pAVar1 == 0)) {
      *(int *)pAVar1 = 1;
    }
    if (0x9fffff < (*param_3 & 0xfff00000)) {
      Obj_CallVirt18Flag1(param_2,this + 0xc);
    }
  }
  return;
}



// 004a70b0  Anim::AnimState::vf02

void __thiscall Anim::AnimState::vf02(AnimState *this,undefined4 param_2,int param_3)

{
  Stream_WriteOwnerPointer(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Wrap_VCall1C_Arg1B(param_2,this + 8);
    Wrap_VCall1C_Arg1B(param_2,this + 9);
    Wrap_VCall1C_Arg1B(param_2,this + 10);
    Obj_CallVirt1CArg4C(param_2,this + 0x14);
    Wrap_VCall1C_Arg1B(param_2,this + 0x18);
    Wrap_VCall1C_Arg1B(param_2,this + 0x19);
    Wrap_VCall1C_Arg4A(param_2,this + 0x1c);
    Wrap_VCall1C_Arg1B(param_2,this + 0xb);
    Wrap_CallVirtual1C(param_2,this + 0xc);
  }
  return;
}



// 004a7130  Anim::AnimHolderState::ctor_dtor

AnimHolderState * __thiscall
Anim::AnimHolderState::ctor_dtor(AnimHolderState *this,undefined4 param_2)

{
  AnimState::ctor_dtor((AnimState *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = 0;
  this[0x2d] = (AnimHolderState)0x1;
  this[0x2e] = (AnimHolderState)0x1;
  *(undefined4 *)(this + 0x34) = 0xbf800000;
  *(undefined4 *)(this + 0x38) = 0xbf800000;
  *(undefined4 *)(this + 0x30) = 0x3e4ccccd;
  return this;
}



// 004a71b0  Anim::AnimHolderState::vf01

void __thiscall
Anim::AnimHolderState::vf01
          (AnimHolderState *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char local_9;
  undefined4 local_8;
  
  uVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_012779d4);
  AnimState::vf01((AnimState *)this,param_2,uVar2,uVar3);
  cVar1 = Container_HasEntries();
  if (cVar1 == '\0') {
    local_9 = '\x01';
    Wrap_VCall18_Arg1A(param_2,&local_9);
    if (local_9 != '\0') {
      uVar3 = Archive_CreateClassInstance(param_2,param_4,DAT_01277a68);
      *(undefined4 *)(this + 0x24) = uVar3;
      cVar1 = Container_HasEntries();
      if (cVar1 != '\0') {
        return;
      }
    }
    Wrap_VCall18(param_2,&local_8);
    *(undefined4 *)(this + 0x28) = local_8;
    Wrap_VCall18_Arg1A(param_2,this + 0x2d);
    Wrap_VCall18_Arg1A(param_2,this + 0x2e);
    Wrap_VCall18_Arg4A(param_2,this + 0x30);
    Wrap_VCall18_Arg4A(param_2,this + 0x34);
    Wrap_VCall18_Arg4A(param_2,this + 0x38);
  }
  return;
}



// 004a72c0  Anim::AnimHolderState::vf02

void __thiscall
Anim::AnimHolderState::vf02(AnimHolderState *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_10;
  undefined1 local_a;
  undefined1 local_9;
  int local_8;
  
  AnimState::vf02((AnimState *)this,param_2,param_3);
  cVar1 = Container_HasEntries();
  if (cVar1 == '\0') {
    local_8 = *(int *)(this + 0x24);
    if (local_8 == 0) {
      local_a = 0;
      Wrap_VCall1C_Arg1A(param_2,&local_a);
    }
    else {
      local_9 = 1;
      Wrap_VCall1C_Arg1A(param_2,&local_9);
      Archive_WriteSizedBlock(param_2,param_3);
      cVar1 = Container_HasEntries();
      if (cVar1 != '\0') {
        return;
      }
    }
    local_10 = *(undefined4 *)(this + 0x28);
    Obj_CallVirt1CArg4(param_2,&local_10);
    Wrap_VCall1C_Arg1A(param_2,this + 0x2d);
    Wrap_VCall1C_Arg1A(param_2,this + 0x2e);
    Obj_CallVirt1CArg4B(param_2,this + 0x30);
    Obj_CallVirt1CArg4B(param_2,this + 0x34);
    Obj_CallVirt1CArg4B(param_2,this + 0x38);
  }
  return;
}



// 004a73d0  Anim::AnimTransition::ctor_dtor

AnimTransition * __thiscall Anim::AnimTransition::ctor_dtor(AnimTransition *this,undefined4 param_2)

{
  AnimState::ctor_dtor((AnimState *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  this[0xa6] = (AnimTransition)0x1;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 4;
  *(undefined4 *)(this + 0x58) = 4;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x60) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0xbf800000;
  *(undefined4 *)(this + 0x6c) = 0xbf800000;
  *(undefined4 *)(this + 0x80) = 0x3e4ccccd;
  *(undefined4 *)(this + 0x84) = 0x3e4ccccd;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0x3f800000;
  *(undefined4 *)(this + 0x7c) = 0x3f800000;
  this[0xa7] = (AnimTransition)0x0;
  this[0xa8] = (AnimTransition)0x1;
  *(undefined4 *)(this + 0x8c) = 1;
  this[0xa9] = (AnimTransition)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  this[0xa5] = (AnimTransition)0x1;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  this[0xe] = (AnimTransition)0x0;
  this[0xa4] = (AnimTransition)0x0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0x1a;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x30) = 0xfffffffe;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  return this;
}



// 004a75c0  Anim::AnimTransition::vf04

void __thiscall Anim::AnimTransition::vf04(AnimTransition *this)

{
  AnimTransition *pAVar1;
  
  pAVar1 = this + 0x20;
  Assign_FromOptionalField4(0);
  (**(code **)(*(int *)this + 0x74))(0,this,pAVar1);
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 0x10))();
  }
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 0x10))();
  }
  AnimAimPoseHolder::vf04((AnimAimPoseHolder *)this);
  return;
}



// 004a7630  Anim::AnimTransition::vf01

void __thiscall
Anim::AnimTransition::vf01
          (AnimTransition *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char local_f;
  char local_e;
  char local_d;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_012779d8);
  AnimState::vf01((AnimState *)this,param_2,uVar2,uVar3);
  cVar1 = Container_HasEntries();
  if (cVar1 == '\0') {
    uVar3 = Wrap_VCall18(param_2,&local_8);
    Wrap_VCall18(uVar3,&local_c);
    *(undefined4 *)(this + 0x28) = local_8;
    *(undefined4 *)(this + 0x2c) = local_c;
    local_d = '\0';
    Wrap_VCall18_Arg1A(param_2,&local_d);
    if (local_d != '\0') {
      uVar3 = ClassFactory_CreateObject(param_2,param_4,DAT_01941a2c);
      *(undefined4 *)(this + 0x3c) = uVar3;
    }
    Wrap_VCall18_Arg1A(param_2,this + 0xa6);
    Wrap_VCall18(param_2,this + 0x48);
    Wrap_VCall18_Arg1A(param_2,this + 0xa9);
    Wrap_VCall18B(param_2,this + 0x4c);
    Wrap_VCall18(param_2,this + 0x50);
    Wrap_VCall18(param_2,this + 0x54);
    Wrap_VCall18(param_2,this + 0x58);
    Wrap_VCall18(param_2,this + 0x5c);
    uVar4 = Key_GetUpper12Bits();
    if (uVar4 < 0x13) {
      *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0x5c);
    }
    else {
      Wrap_VCall18(param_2,this + 100);
    }
    Wrap_VCall18(param_2,this + 0x60);
    Wrap_VCall18_Arg1A(param_2,this + 0xa7);
    uVar4 = Key_GetUpper12Bits();
    if (uVar4 < 0x14) {
      Wrap_VCall18_Arg1A(param_2,&local_f);
      if (local_f == '\0') {
        *(undefined4 *)(this + 0x8c) = 0;
      }
    }
    else {
      Wrap_VCall18_Arg4D(param_2,this + 0x8c);
    }
    Wrap_VCall18_Arg1A(param_2,this + 0xa8);
    Wrap_VirtualCall0x18(param_2,this + 0x34);
    local_e = '\x01';
    Wrap_VCall18_Arg1A(param_2,&local_e);
    if (local_e != '\0') {
      uVar3 = Archive_CreateClassInstance(param_2,param_4,DAT_01277a68);
      *(undefined4 *)(this + 0x38) = uVar3;
      Container_HasEntries();
    }
  }
  return;
}



// 004a7890  Anim::AnimTransition::vf02

void __thiscall
Anim::AnimTransition::vf02(AnimTransition *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  AnimState::vf02((AnimState *)this,param_2,param_3);
  cVar1 = Container_HasEntries();
  if (cVar1 == '\0') {
    local_10 = *(undefined4 *)(this + 0x28);
    Obj_CallVirt1CArg4(param_2,&local_10);
    local_14 = *(undefined4 *)(this + 0x2c);
    Obj_CallVirt1CArg4(param_2,&local_14);
    local_c = *(int *)(this + 0x3c);
    if (local_c == 0) {
      local_16 = 0;
      Wrap_VCall1C_Arg1A(param_2,&local_16);
    }
    else {
      local_15 = 1;
      Wrap_VCall1C_Arg1A(param_2,&local_15);
      Stream_WriteLengthPrefixed(param_2,param_3);
    }
    Wrap_VCall1C_Arg1A(param_2,this + 0xa6);
    Obj_CallVirt1CArg4(param_2,this + 0x48);
    Wrap_VCall1C_Arg1A(param_2,this + 0xa9);
    Stream_WriteDword(param_2,this + 0x4c);
    Obj_CallVirt1CArg4(param_2,this + 0x50);
    Obj_CallVirt1CArg4(param_2,this + 0x54);
    Obj_CallVirt1CArg4(param_2,this + 0x58);
    Obj_CallVirt1CArg4(param_2,this + 0x5c);
    Obj_CallVirt1CArg4(param_2,this + 100);
    Obj_CallVirt1CArg4(param_2,this + 0x60);
    Wrap_VCall1C_Arg1A(param_2,this + 0xa7);
    Wrap_VCall1C_Arg4D(param_2,this + 0x8c);
    Wrap_VCall1C_Arg1A(param_2,this + 0xa8);
    Wrap_VCall1C_Arg4B(param_2,this + 0x34);
    local_8 = *(int *)(this + 0x38);
    if (local_8 == 0) {
      local_18 = 0;
      Wrap_VCall1C_Arg1A(param_2,&local_18);
    }
    else {
      local_17 = 1;
      Wrap_VCall1C_Arg1A(param_2,&local_17);
      Archive_WriteSizedBlock(param_2,param_3);
      Container_HasEntries();
    }
  }
  return;
}



// 004a7ab0  Anim::AnimTransition::vf19

float10 __thiscall Anim::AnimTransition::vf19(AnimTransition *this)

{
  float fVar1;
  float10 fVar2;
  float local_10;
  float local_c;
  
  fVar2 = (float10)AnimTransHolderState::vf19((AnimTransHolderState *)this);
  fVar1 = (float)fVar2;
  local_c = 0.0;
  local_10 = 0.0;
  if (*(int *)(this + 0x40) != 0) {
    fVar2 = (float10)(**(code **)(**(int **)(this + 0x40) + 100))();
    local_10 = (float)fVar2;
  }
  if (*(int *)(this + 0x44) != 0) {
    fVar2 = (float10)(**(code **)(**(int **)(this + 0x44) + 100))();
    local_c = (float)fVar2;
  }
  switch(*(undefined4 *)(this + 0x24)) {
  case 1:
    fVar2 = (float10)local_10;
    break;
  case 2:
    fVar2 = (float10)AnimState_ComputeBlendWeight();
    fVar2 = (float10)Math_Lerp(local_10,local_c,(float)fVar2);
    break;
  case 3:
    fVar2 = (float10)AnimState_ComputeBlendWeight();
    fVar2 = (float10)Math_Lerp(local_10,fVar1,(float)fVar2);
    break;
  case 4:
    fVar2 = (float10)fVar1;
    break;
  case 5:
    fVar2 = (float10)AnimState_ComputeBlendWeight();
    fVar2 = (float10)Math_Lerp(fVar1,local_c,(float)fVar2);
    break;
  default:
    fVar2 = (float10)0;
  }
  return fVar2;
}



// 004a7bf0  Anim::AnimTransition::vf1A

float10 __thiscall Anim::AnimTransition::vf1A(AnimTransition *this)

{
  float fVar1;
  float10 fVar2;
  float local_10;
  float local_c;
  
  fVar2 = (float10)AnimTransHolderState::vf1A((AnimTransHolderState *)this);
  fVar1 = (float)fVar2;
  local_c = 0.0;
  local_10 = 0.0;
  if (*(int *)(this + 0x40) != 0) {
    fVar2 = (float10)(**(code **)(**(int **)(this + 0x40) + 0x68))();
    local_10 = (float)fVar2;
  }
  if (*(int *)(this + 0x44) != 0) {
    fVar2 = (float10)(**(code **)(**(int **)(this + 0x44) + 0x68))();
    local_c = (float)fVar2;
  }
  switch(*(undefined4 *)(this + 0x24)) {
  case 1:
    fVar2 = (float10)local_10;
    break;
  case 2:
    fVar2 = (float10)AnimState_ComputeBlendWeight();
    fVar2 = (float10)Math_Lerp(local_10,local_c,(float)fVar2);
    break;
  case 3:
    fVar2 = (float10)AnimState_ComputeBlendWeight();
    fVar2 = (float10)Math_Lerp(local_10,fVar1,(float)fVar2);
    break;
  case 4:
    fVar2 = (float10)fVar1;
    break;
  case 5:
    fVar2 = (float10)AnimState_ComputeBlendWeight();
    fVar2 = (float10)Math_Lerp(fVar1,local_c,(float)fVar2);
    break;
  default:
    fVar2 = (float10)0;
  }
  return fVar2;
}



// 004a7d30  Anim::AnimTransition::vf1B

void __thiscall
Anim::AnimTransition::vf1B
          (AnimTransition *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,float param_6,undefined4 param_7)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  float10 fVar6;
  float fStack_1c;
  
  piVar2 = *(int **)(this + 0x40);
  piVar3 = *(int **)(this + 0x44);
  piVar4 = *(int **)(this + 0x38);
  if (*(int *)(this + 0x1c) == 0x1a) {
    switch(*(undefined4 *)(this + 0x24)) {
    case 0:
    case 2:
      fVar6 = (float10)AnimState_ComputeBlendWeight();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x6c))
                  (param_2,param_3,param_4,param_5,param_6 * (1.0 - (float)fVar6),param_7);
      }
      (**(code **)(*piVar3 + 0x6c))(param_2,param_3,param_4,param_5,param_6 * (float)fVar6,param_7);
      break;
    case 1:
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x6c))(param_2,param_3,param_4,param_5,param_6,param_7);
      }
      break;
    case 3:
    case 4:
    case 5:
      fVar6 = (float10)(**(code **)(*piVar4 + 0x38))();
      fStack_1c = 0.5;
      cVar5 = FloatNearlyEqual(*(undefined4 *)(this + 0x78),*(undefined4 *)(this + 0x70),0x3a83126f)
      ;
      if (cVar5 == '\0') {
        fStack_1c = ((float)fVar6 - *(float *)(this + 0x70)) /
                    (*(float *)(this + 0x78) - *(float *)(this + 0x70));
      }
      fVar6 = (float10)Float_ClampToRange(fStack_1c,0,0x3f800000);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x6c))
                  (param_2,param_3,param_4,param_5,param_6 * (1.0 - (float)fVar6),param_7);
      }
      (**(code **)(*piVar3 + 0x6c))(param_2,param_3,param_4,param_5,param_6 * (float)fVar6,param_7);
      break;
    default:
      (**(code **)(**(int **)(this + 0x44) + 0x6c))(param_2,param_3,param_4,param_5,param_6,param_7)
      ;
    }
  }
  else {
    switch(*(undefined4 *)(this + 0x24)) {
    case 1:
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x6c))(param_2,param_3,param_4,param_5,param_6,param_7);
      }
      break;
    case 2:
      fVar6 = (float10)AnimState_ComputeBlendWeight();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x6c))
                  (param_2,param_3,param_4,param_5,param_6 * (1.0 - (float)fVar6),param_7);
      }
      (**(code **)(*piVar3 + 0x6c))(param_2,param_3,param_4,param_5,param_6 * (float)fVar6,param_7);
      break;
    case 3:
      fVar6 = (float10)AnimState_ComputeBlendWeight();
      fVar1 = (float)fVar6;
      AnimState::vf1B((AnimState *)this,param_2,param_3,param_4,param_5,param_6 * fVar1,param_7);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x74))(param_2,param_3,param_4,param_5,param_6 * fVar1,param_7);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x6c))
                  (param_2,param_3,param_4,param_5,param_6 * (1.0 - fVar1),param_7);
      }
      break;
    case 4:
      AnimState::vf1B((AnimState *)this,param_2,param_3,param_4,param_5,param_6,param_7);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x74))(param_2,param_3,param_4,param_5,param_6,param_7);
      }
      break;
    case 5:
      fVar6 = (float10)AnimState_ComputeBlendWeight();
      fVar1 = (float)fVar6;
      AnimState::vf1B((AnimState *)this,param_2,param_3,param_4,param_5,param_6 * (1.0 - fVar1),
                      param_7);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x74))
                  (param_2,param_3,param_4,param_5,param_6 * (1.0 - fVar1),param_7);
      }
      (**(code **)(*piVar3 + 0x6c))(param_2,param_3,param_4,param_5,param_6 * fVar1,param_7);
      break;
    default:
      (**(code **)(**(int **)(this + 0x44) + 0x6c))(param_2,param_3,param_4,param_5,param_6,param_7)
      ;
    }
  }
  return;
}



// 004a8320  Anim::AnimTransition::vf0D

void __thiscall
Anim::AnimTransition::vf0D
          (AnimTransition *this,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float10 fVar4;
  
  piVar1 = *(int **)(this + 0x40);
  piVar2 = *(int **)(this + 0x44);
  piVar3 = *(int **)(this + 0x38);
  switch(*(undefined4 *)(this + 0x24)) {
  case 1:
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))
                (param_2,param_3,CONCAT31((int3)((uint)*(undefined4 *)(this + 0x24) >> 8),param_4));
    }
    break;
  case 2:
    fVar4 = (float10)AnimState_ComputeBlendWeight();
    Wrap_NodeList_Append(param_3);
    (**(code **)(*piVar1 + 0x34))(param_2,1.0 - (float)fVar4,1);
    (**(code **)(*piVar2 + 0x34))(param_2,(float)fVar4,1);
    List_AdvanceHead();
    break;
  case 3:
    fVar4 = (float10)AnimState_ComputeBlendWeight();
    Wrap_NodeList_Append(param_3);
    (**(code **)(*piVar3 + 0x40))(param_2,(float)fVar4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))(param_2,1.0 - (float)fVar4,1);
    }
    List_AdvanceHead();
    break;
  case 4:
    Wrap_NodeList_Append(param_3);
    (**(code **)(*piVar3 + 0x40))(param_2,0x3f800000);
    List_AdvanceHead();
    break;
  case 5:
    fVar4 = (float10)AnimState_ComputeBlendWeight();
    Wrap_NodeList_Append(param_3);
    (**(code **)(*piVar3 + 0x40))(param_2,1.0 - (float)fVar4);
    (**(code **)(*piVar2 + 0x34))(param_2,(float)fVar4,1);
    List_AdvanceHead();
    break;
  default:
    Wrap_NodeList_Append(param_3);
    (**(code **)(**(int **)(this + 0x44) + 0x34))(param_2,0x3f800000,1);
    List_AdvanceHead();
  }
  return;
}



// 004a8560  Anim::AnimTransition::vf0B

float10 __thiscall Anim::AnimTransition::vf0B(AnimTransition *this)

{
  char cVar1;
  float10 fVar2;
  
  cVar1 = Unk_IsField0x24Eq6(this);
  if (cVar1 == '\0') {
    fVar2 = (float10)AnimState_ComputeBlendWeight();
  }
  else {
    fVar2 = (float10)1;
  }
  return fVar2;
}



// 004a8590  Anim::AnimAction::ctor_dtor

AnimAction * __thiscall Anim::AnimAction::ctor_dtor(AnimAction *this,undefined4 param_2)

{
  AnimTransition::ctor_dtor((AnimTransition *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xac) = 0;
  return this;
}



// 004a85d0  Anim::AnimAction::vf01

void __thiscall
Anim::AnimAction::vf01(AnimAction *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = Table_FindIndexBinary(param_3,DAT_012779dc);
  AnimTransition::vf01((AnimTransition *)this,param_2,uVar2,param_4);
  cVar1 = Container_HasEntries();
  if (cVar1 == '\0') {
    Wrap_VCall18_Arg4C(param_2,this + 0xac);
  }
  return;
}



// 004a8630  Anim::AnimAction::vf02

void __thiscall Anim::AnimAction::vf02(AnimAction *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  AnimTransition::vf02((AnimTransition *)this,param_2,param_3);
  cVar1 = Container_HasEntries();
  if (cVar1 == '\0') {
    Wrap_VCall1C_Arg4C(param_2,this + 0xac);
  }
  return;
}



// 004a8680  Anim_CreateHolderState

/* AI name (med): allocates 0x3c bytes and constructs anim state */

undefined4 Anim_CreateHolderState(void)

{
  AnimHolderState *pAVar1;
  undefined4 local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3176b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pAVar1 = (AnimHolderState *)
           std::bad_alloc::ctor_dtor(0x3c,DAT_01106d90 ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (pAVar1 == (AnimHolderState *)0x0) {
    local_30 = 0;
  }
  else {
    local_30 = Anim::AnimHolderState::ctor_dtor(pAVar1,DAT_012779d4);
  }
  ExceptionList = local_10;
  return local_30;
}



// 004a8700  Anim_CreateAnimTransition

/* AI name (high): allocates 0xac bytes, constructs Anim::AnimTransition */

undefined4 Anim_CreateAnimTransition(void)

{
  AnimTransition *pAVar1;
  undefined4 local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3179b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pAVar1 = (AnimTransition *)
           std::bad_alloc::ctor_dtor(0xac,DAT_01106d90 ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (pAVar1 == (AnimTransition *)0x0) {
    local_30 = 0;
  }
  else {
    local_30 = Anim::AnimTransition::ctor_dtor(pAVar1,DAT_012779d8);
  }
  ExceptionList = local_10;
  return local_30;
}



// 004a8790  Anim_CreateTransitionApply

/* AI guess (low): Unk_CallAndForward_004a8790 - Calls helper, forwards args to second helper,
   returns first result
   AI name (med): Creates transition, applies dispatch, returns first result */

undefined4 Anim_CreateTransitionApply(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Anim_CreateAnimTransition();
  ObjectApply_Dispatch(param_1,param_2);
  return uVar1;
}



// 004a87c0  Anim_CreateTransitionApply_87c0

/* AI guess (low): CallAndForwardPair - Calls FUN_004a8700 then forwards two arguments
   AI name (med): Same body as 004a8790 */

undefined4 Anim_CreateTransitionApply_87c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Anim_CreateAnimTransition();
  ObjectApply_Dispatch(param_1,param_2);
  return uVar1;
}



// 004a87f0  Anim_CreateAction

/* AI name (high): allocates 0xb0 and constructs Anim::AnimAction */

undefined4 Anim_CreateAction(void)

{
  AnimAction *pAVar1;
  undefined4 local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e317cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pAVar1 = (AnimAction *)std::bad_alloc::ctor_dtor(0xb0,DAT_01106d90 ^ (int)register0x00000010 - 4U)
  ;
  local_8 = 0;
  if (pAVar1 == (AnimAction *)0x0) {
    local_30 = 0;
  }
  else {
    local_30 = Anim::AnimAction::ctor_dtor(pAVar1,DAT_012779dc);
  }
  ExceptionList = local_10;
  return local_30;
}



// 004a8880  Anim::AnimHolderState

void Anim::AnimHolderState(void)

{
  bool bVar1;
  undefined4 local_3c;
  undefined1 local_1c [4];
  NodeLiteClassData *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e31814;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (NodeLiteClassData *)
             std::bad_alloc::ctor_dtor(0x24,DAT_01106d90 ^ (uint)(local_1c + 0x18));
  local_8 = 0;
  bVar1 = local_18 == (NodeLiteClassData *)0x0;
  if (bVar1) {
    local_3c = 0;
  }
  else {
    WString_Assign(L"Anim::AnimHolderState");
    local_8 = CONCAT31(local_8._1_3_,1);
    local_3c = Connect::NodeLiteClassData::ctor_dtor
                         (local_18,local_1c,DAT_012779d0,0xc,0x11,10,&DAT_00f1d328,
                          Anim_CreateHolderState);
  }
  local_14 = local_3c;
  DAT_012779d4 = local_3c;
  local_8 = 0xffffffff;
  if (!bVar1) {
    StrBuf_Release();
  }
  ExceptionList = local_10;
  return;
}



// 004a8950  Anim::AnimTransition

void Anim::AnimTransition(void)

{
  bool bVar1;
  undefined4 local_3c;
  undefined1 local_1c [4];
  NodeLiteClassData *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e31854;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (NodeLiteClassData *)
             std::bad_alloc::ctor_dtor(0x24,DAT_01106d90 ^ (uint)(local_1c + 0x18));
  local_8 = 0;
  bVar1 = local_18 == (NodeLiteClassData *)0x0;
  if (bVar1) {
    local_3c = 0;
  }
  else {
    WString_Assign(L"Anim::AnimTransition");
    local_8 = CONCAT31(local_8._1_3_,1);
    local_3c = Connect::NodeLiteClassData::ctor_dtor
                         (local_18,local_1c,DAT_012779d0,0xc,0x12,0x15,&DAT_00f1d32c,
                          Anim_CreateAnimTransition);
  }
  local_14 = local_3c;
  DAT_012779d8 = local_3c;
  local_8 = 0xffffffff;
  if (!bVar1) {
    StrBuf_Release();
  }
  ExceptionList = local_10;
  return;
}



// 004a8a20  Anim::AnimAction

void Anim::AnimAction(void)

{
  bool bVar1;
  undefined4 local_3c;
  undefined1 local_1c [4];
  NodeLiteClassData *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e31894;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (NodeLiteClassData *)
             std::bad_alloc::ctor_dtor(0x24,DAT_01106d90 ^ (uint)(local_1c + 0x18));
  local_8 = 0;
  bVar1 = local_18 == (NodeLiteClassData *)0x0;
  if (bVar1) {
    local_3c = 0;
  }
  else {
    WString_Assign(L"Anim::AnimAction");
    local_8 = CONCAT31(local_8._1_3_,1);
    local_3c = Connect::NodeLiteClassData::ctor_dtor
                         (local_18,local_1c,DAT_012779d8,0xc,0x4a,0x1b,&DAT_00f1d344,
                          Anim_CreateAction);
  }
  local_14 = local_3c;
  DAT_012779dc = local_3c;
  local_8 = 0xffffffff;
  if (!bVar1) {
    StrBuf_Release();
  }
  ExceptionList = local_10;
  return;
}



// 004a8c00  Global_ReleaseInstanceA

/* AI name (med): releases global object via virtual deleter */

void Global_ReleaseInstanceA(void)

{
  if (DAT_012779e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779e0)(1);
  }
  DAT_012779e0 = (undefined4 *)0x0;
  return;
}



// 004a8c30  Shutdown_ReleaseDat012779e4

/* AI name (med): releases global via vtable, clears pointer */

void Shutdown_ReleaseDat012779e4(void)

{
  if (DAT_012779e4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779e4)(1);
  }
  DAT_012779e4 = (undefined4 *)0x0;
  return;
}



// 004a8c60  Anim::BlendBaseSlot::ctor_dtor

BlendBaseSlot * __thiscall Anim::BlendBaseSlot::ctor_dtor(BlendBaseSlot *this,undefined4 param_2)

{
  SetFieldOff4(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0;
  return this;
}



// 004a8c80  Anim::BlendBaseSlot::ctor_dtor

void __thiscall Anim::BlendBaseSlot::ctor_dtor(BlendBaseSlot *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e318b8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 0x10))(uVar1);
  }
  local_4 = 0xffffffff;
  Stub_NoOp_4b8530();
  ExceptionList = local_c;
  return;
}



// 004a8cf0  Global_ReleaseAndNull

/* AI name (med): releases global object via vtable, nulls pointer */

void Global_ReleaseAndNull(void)

{
  if (DAT_012779e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779e8)(1);
  }
  DAT_012779e8 = (undefined4 *)0x0;
  return;
}



// 004a8d20  Anim::AnimBlender::vf0D

void __thiscall Anim::AnimBlender::vf0D(AnimBlender *this,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)this + 0x84))(param_2,param_3,0);
  return;
}



// 004a8d40  Global_ReleaseSingleton

/* AI name (med): Calls vtable release on global object, clears pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_012779ec != (undefined4 *)0x0) {
    (**(code **)*DAT_012779ec)(1);
  }
  DAT_012779ec = (undefined4 *)0x0;
  return;
}



// 004a8d70  Global_ReleaseSingleton

/* AI name (med): releases global object via vtable and clears */

void Global_ReleaseSingleton(void)

{
  if (DAT_012779f0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779f0)(1);
  }
  DAT_012779f0 = (undefined4 *)0x0;
  return;
}



// 004a8da0  Global_ReleaseAndNull_A

/* AI name (med): Deletes global object via vtable, clears pointer */

void Global_ReleaseAndNull_A(void)

{
  if (DAT_012779f4 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779f4)(1);
  }
  DAT_012779f4 = (undefined4 *)0x0;
  return;
}



// 004a8ec0  Singleton_GetList

/* AI name (med): lazy-init static list header */

undefined4 * Singleton_GetList(void)

{
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  return &DAT_012779f8;
}



// 004a8f00  GetEpsilonVec3_Init

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Lazy-inits static float triple 0x38D1B717 */

undefined * GetEpsilonVec3_Init(void)

{
  if ((DAT_01277a14 & 1) == 0) {
    DAT_01277a14 = DAT_01277a14 | 1;
    _DAT_01277a08 = 0x38d1b717;
    _DAT_01277a0c = 0x38d1b717;
    _DAT_01277a10 = 0x38d1b717;
  }
  return &DAT_01277a08;
}



// 004a8f40  Vec3_NearEqual

/* AI name (high): Compares three floats within per-axis tolerance */

undefined4 Vec3_NearEqual(float *param_1,float *param_2)

{
  float *in_ECX;
  
  if (ABS(*in_ECX - *param_1) <= *param_2) {
    if (ABS(in_ECX[1] - param_1[1]) <= param_2[1]) {
      if (ABS(in_ECX[2] - param_1[2]) <= param_2[2]) {
        return 1;
      }
    }
  }
  return 0;
}



// 004a9020  Vec3_LengthSquared

/* AI name (high): Returns x*x + y*y + z*z of float triple */

float10 Vec3_LengthSquared(void)

{
  float *in_ECX;
  
  return (float10)(in_ECX[2] * in_ECX[2] + *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1]);
}



// 004a9050  w__CIsqrt

float10 w__CIsqrt(void)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt(in_ECX[2] * in_ECX[2] + *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1]);
  return (float10)(float)fVar1;
}



// 004a9130  Anim::BlendBaseSlot::vf00

BlendBaseSlot * __thiscall Anim::BlendBaseSlot::vf00(BlendBaseSlot *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a9160  Anim::AnimBlender::ctor_dtor

AnimBlender * __thiscall Anim::AnimBlender::ctor_dtor(AnimBlender *this,undefined4 param_2)

{
  BlenderNodeBase::ctor_dtor((BlenderNodeBase *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 9;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  this[0x34] = (AnimBlender)0x0;
  *(undefined4 *)(this + 0x44) = 0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x6c) = DAT_012779a8;
  *(undefined4 *)(this + 0x70) = DAT_012779ac;
  *(undefined4 *)(this + 0x74) = DAT_012779b0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x78) = DAT_012779a8;
  *(undefined4 *)(this + 0x7c) = DAT_012779ac;
  *(undefined4 *)(this + 0x80) = DAT_012779b0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x48) = DAT_012779a8;
  *(undefined4 *)(this + 0x4c) = DAT_012779ac;
  *(undefined4 *)(this + 0x50) = DAT_012779b0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x54) = DAT_012779a8;
  *(undefined4 *)(this + 0x58) = DAT_012779ac;
  *(undefined4 *)(this + 0x5c) = DAT_012779b0;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x60) = DAT_012779a8;
  *(undefined4 *)(this + 100) = DAT_012779ac;
  *(undefined4 *)(this + 0x68) = DAT_012779b0;
  return this;
}



// 004a9350  Anim::AnimBlender::vf22

void __thiscall Anim::AnimBlender::vf22(void)

{
  return;
}



// 004a9360  Anim::AnimBlender::ctor_dtor

void __thiscall Anim::AnimBlender::ctor_dtor(AnimBlender *this)

{
  uint uVar1;
  int iVar2;
  AnimBlender *pAVar3;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e318e8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar2 = 0;
  local_4 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar3 = this + 8;
    do {
      (**(code **)(**(int **)pAVar3 + 0x10))(uVar1);
      iVar2 = iVar2 + 1;
      pAVar3 = pAVar3 + 4;
    } while (iVar2 < *(int *)(this + 0x2c));
  }
  local_4 = 0xffffffff;
  BlenderNodeBase::ctor_dtor((BlenderNodeBase *)this);
  ExceptionList = local_c;
  return;
}



// 004a93e0  Anim::AnimBlender::vf0B

void __thiscall Anim::AnimBlender::vf0B(AnimBlender *this,undefined4 param_2)

{
  int iVar1;
  AnimBlender *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x2c))(param_2);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x2c));
  }
  return;
}



// 004a9420  Anim::AnimBlender::vf0C

void __thiscall
Anim::AnimBlender::vf0C(AnimBlender *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  AnimBlender *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x30))(param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x2c));
  }
  return;
}



// 004a9460  Anim::AnimBlender::vf21

uint __thiscall Anim::AnimBlender::vf21(AnimBlender *this,undefined4 param_2)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  AnimBlender *pAVar5;
  uint uVar6;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  undefined4 unaff_retaddr;
  float fVar7;
  undefined4 uStack_4;
  
  pcVar1 = *(code **)(*(int *)this + 100);
  this[0x84] = (AnimBlender)0x1;
  uVar3 = (*pcVar1)(param_2,0);
  if ((char)param_2 != '\0') {
    return uVar3 & 0xffffff00;
  }
  fVar7 = 0.0;
  uVar4 = uVar3;
  if (-1 < (int)uVar3) {
    uVar4 = *(uint *)(this + uVar3 * 4 + 8);
    piVar2 = *(int **)(uVar4 + 8);
    if (piVar2[1] != DAT_01277a64) {
      (**(code **)(*piVar2 + 0x34))(uStack_4,unaff_retaddr);
      uVar4 = (**(code **)(*piVar2 + 0x38))();
      fVar7 = (float)extraout_ST0;
      if (1.0 < fVar7) {
        if ((char)unaff_retaddr == '\0') {
          fVar7 = 1.0;
        }
        else {
          uVar4 = _CIfmod();
          fVar7 = (float)extraout_ST0_00;
        }
      }
    }
  }
  uVar6 = 0;
  if (*(int *)(this + 0x2c) < 1) {
    return uVar4 & 0xffffff00;
  }
  pAVar5 = this + 8;
  do {
    if ((uVar3 != uVar6) && ((*(int **)(*(int *)pAVar5 + 8))[1] != DAT_01277a64)) {
      uVar4 = (**(code **)(**(int **)(*(int *)pAVar5 + 8) + 0x3c))(fVar7,1);
    }
    uVar6 = uVar6 + 1;
    pAVar5 = pAVar5 + 4;
  } while ((int)uVar6 < *(int *)(this + 0x2c));
  return uVar4 & 0xffffff00;
}



// 004a9580  Anim::AnimBlender::vf0E

float10 __thiscall Anim::AnimBlender::vf0E(AnimBlender *this)

{
  float10 fVar1;
  
  if (*(int *)(this + 0x2c) == 0) {
    return (float10)0;
  }
                    /* WARNING: Could not recover jumptable at 0x004a9594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = (float10)(**(code **)(**(int **)(*(int *)(this + 8) + 8) + 0x38))();
  return fVar1;
}



// 004a95a0  Anim::AnimBlender::vf0F

void __thiscall Anim::AnimBlender::vf0F(AnimBlender *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_EBX;
  int iVar1;
  AnimBlender *pAVar2;
  undefined4 uVar3;
  
  if ((char)param_3 == '\0') {
    uVar3 = 0xbf800000;
  }
  else {
    uVar3 = 0x3d072b02;
  }
  (**(code **)(*(int *)this + 100))(uVar3,0);
  iVar1 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x3c))(unaff_EBX,param_3);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x2c));
  }
  return;
}



// 004a9610  Anim::AnimBlender::vf12

float10 __thiscall Anim::AnimBlender::vf12(AnimBlender *this)

{
  int *piVar1;
  char cVar2;
  AnimBlender *pAVar3;
  int iVar4;
  float10 fVar5;
  int local_8;
  float local_4;
  
  iVar4 = 0;
  local_4 = 0.0;
  local_8 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar3 = this + 8;
    do {
      piVar1 = *(int **)(*(int *)pAVar3 + 8);
      cVar2 = Tree_IsAncestorOf(DAT_01277a54);
      if (cVar2 != '\0') {
        local_8 = local_8 + 1;
        fVar5 = (float10)(**(code **)(*piVar1 + 0x48))();
        local_4 = (float)(fVar5 + (float10)local_4);
      }
      iVar4 = iVar4 + 1;
      pAVar3 = pAVar3 + 4;
    } while (iVar4 < *(int *)(this + 0x2c));
    if (local_8 != 0) {
      return (float10)(local_4 / (float)local_8);
    }
  }
  return (float10)0;
}



// 004a96a0  Anim::AnimBlender::vf10

void __thiscall Anim::AnimBlender::vf10(AnimBlender *this,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  AnimBlender *pAVar2;
  int iVar3;
  
  NodeList_Append(param_3);
  iVar3 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar2 = this + 8;
    do {
      fVar1 = *(float *)(*(int *)pAVar2 + 0x20);
      if (0.0001 < ABS(fVar1)) {
        (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x40))(param_2,fVar1);
      }
      iVar3 = iVar3 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar3 < *(int *)(this + 0x2c));
  }
  List_AdvanceHead();
  this[0x84] = (AnimBlender)0x0;
  return;
}



// 004a9740  Anim::AnimBlender::vf11

void __thiscall Anim::AnimBlender::vf11(AnimBlender *this,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  AnimBlender *pAVar2;
  int iVar3;
  
  Array_GrowAndPush(param_3);
  iVar3 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar2 = this + 8;
    do {
      fVar1 = *(float *)(*(int *)pAVar2 + 0x20);
      if (0.0001 < ABS(fVar1)) {
        (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x40))(param_2,fVar1);
      }
      iVar3 = iVar3 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar3 < *(int *)(this + 0x2c));
  }
  Obj_ClearField0x24();
  this[0x84] = (AnimBlender)0x0;
  return;
}



// 004a97e0  Anim::AnimBlender::vf14

void __thiscall Anim::AnimBlender::vf14(AnimBlender *this)

{
  AnimBlender *pAVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = 0;
  *(undefined4 *)(this + 0x44) = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar1 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar1 + 8) + 0x50))();
      iVar2 = iVar2 + 1;
      pAVar1 = pAVar1 + 4;
    } while (iVar2 < *(int *)(this + 0x2c));
  }
  fVar3 = 0.0;
  fVar5 = 0.0;
  fVar4 = 0.0;
  if (*(float **)(this + 0x38) != (float *)0x0) {
    fVar5 = **(float **)(this + 0x38);
  }
  if (*(float **)(this + 0x3c) != (float *)0x0) {
    fVar4 = **(float **)(this + 0x3c);
  }
  if (*(float **)(this + 0x40) != (float *)0x0) {
    fVar3 = **(float **)(this + 0x40);
  }
  if (*(float *)(this + 0x6c) <= fVar5) {
    if (*(float *)(this + 0x78) < fVar5) {
      fVar5 = *(float *)(this + 0x78);
    }
  }
  else {
    fVar5 = *(float *)(this + 0x6c);
  }
  if (*(float *)(this + 0x70) <= fVar4) {
    if (*(float *)(this + 0x7c) < fVar4) {
      fVar4 = *(float *)(this + 0x7c);
    }
  }
  else {
    fVar4 = *(float *)(this + 0x70);
  }
  if (*(float *)(this + 0x74) <= fVar3) {
    if (*(float *)(this + 0x80) < fVar3) {
      fVar3 = *(float *)(this + 0x80);
    }
    *(float *)(this + 0x48) = fVar5;
    *(float *)(this + 0x4c) = fVar4;
    *(float *)(this + 0x50) = fVar3;
    return;
  }
  *(float *)(this + 0x48) = fVar5;
  *(float *)(this + 0x4c) = fVar4;
  *(float *)(this + 0x50) = *(float *)(this + 0x74);
  return;
}



// 004a98e0  Anim::AnimBlender::vf15

void __thiscall Anim::AnimBlender::vf15(AnimBlender *this)

{
  AnimBlender *pAVar1;
  int iVar2;
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x48) = DAT_012779a8;
  *(undefined4 *)(this + 0x4c) = DAT_012779ac;
  iVar2 = 0;
  *(undefined4 *)(this + 0x50) = DAT_012779b0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar1 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar1 + 8) + 0x54))();
      iVar2 = iVar2 + 1;
      pAVar1 = pAVar1 + 4;
    } while (iVar2 < *(int *)(this + 0x2c));
  }
  return;
}



// 004a9970  Anim::AnimBlender::vf17

void __thiscall
Anim::AnimBlender::vf17
          (AnimBlender *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  AnimBlender *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x5c))(param_2,param_3,param_4,param_5);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x2c));
  }
  return;
}



// 004a99c0  Anim::AnimBlender::vf18

void __thiscall Anim::AnimBlender::vf18(AnimBlender *this,undefined4 param_2)

{
  int iVar1;
  AnimBlender *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x60))(param_2);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x2c));
  }
  return;
}



// 004a9a00  Anim::AnimBlender::vf20

void __thiscall Anim::AnimBlender::vf20(AnimBlender *this,undefined4 param_2)

{
  int iVar1;
  AnimBlender *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x80))(param_2);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x2c));
  }
  return;
}



// 004a9a60  Anim::AnimBlender1D::vf22

void __thiscall Anim::AnimBlender1D::vf22(AnimBlender1D *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x38) = param_2;
  return;
}



// 004a9aa0  Anim::AnimBlender2D::vf22

void __thiscall Anim::AnimBlender2D::vf22(AnimBlender2D *this,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(this + 0x38) = param_2;
  *(undefined4 *)(this + 0x3c) = param_3;
  return;
}



// 004a9af0  Anim::AnimBlender3D::vf22

void __thiscall
Anim::AnimBlender3D::vf22
          (AnimBlender3D *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(this + 0x38) = param_2;
  *(undefined4 *)(this + 0x3c) = param_3;
  *(undefined4 *)(this + 0x40) = param_4;
  return;
}



// 004a9b50  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3191b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01277b28);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  SetFieldOff4(DAT_012779e0);
  puVar1[9] = 0xbf800000;
  puVar1[2] = 0;
  *puVar1 = Anim::BlendSlot::vftable;
  puVar1[8] = 0;
  ExceptionList = local_c;
  return puVar1;
}



// 004a9c00  Anim::BlendSlot::vf00

BlendSlot * __thiscall Anim::BlendSlot::vf00(BlendSlot *this,byte param_2)

{
  *(undefined ***)this = vftable;
  BlendBaseSlot::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a9c30  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31964;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::BlendBaseSlot");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277b20,0xc,0x36,0,&DAT_00f1d6e0);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_012779e4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004a9d30  Anim::BlendBaseSlot::vf01

void __thiscall
Anim::BlendBaseSlot::vf01(BlendBaseSlot *this,int *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = param_4;
  uVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_012779e4);
  Stub_NoopC(param_2,uVar2,uVar3);
  if (*(int *)(uVar1 + 0xc) < 1) {
    param_4 = param_4 & 0xffffff00;
    (**(code **)(*param_2 + 0x18))(&param_4,1);
    if ((char)param_2 != '\0') {
      uVar2 = Archive_CreateClassInstance(param_2,uVar1,DAT_01277a68);
      *(undefined4 *)(this + 8) = uVar2;
    }
  }
  return;
}



// 004a9da0  Anim::BlendBaseSlot::vf02

void __thiscall Anim::BlendBaseSlot::vf02(BlendBaseSlot *this,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3;
  Stream_WriteOwnerPointer(param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if (*(int *)(this + 8) != 0) {
      param_3 = CONCAT31(param_3._1_3_,1);
      (**(code **)(*param_2 + 0x1c))(&param_3,1);
      Archive_WriteSizedBlock(param_2,iVar1);
      return;
    }
    param_3 = (uint)param_3._1_3_ << 8;
    (**(code **)(*param_2 + 0x1c))(&param_3,1);
  }
  return;
}



// 004a9e00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  AnimBlender *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3198b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimBlender *)Mem_AllocWithTlsHeap(0x88,DAT_01277b28);
  if (pAVar1 == (AnimBlender *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimBlender::ctor_dtor(pAVar1,DAT_012779e8);
  ExceptionList = local_c;
  return;
}



// 004a9e90  Anim::AnimBlender::vf00

AnimBlender * __thiscall Anim::AnimBlender::vf00(AnimBlender *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004a9ec0  Anim::AnimBlender::vf01

void __thiscall Anim::AnimBlender::vf01(AnimBlender *this,int *param_2,uint *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint unaff_EBX;
  int iVar7;
  undefined1 uStack00000000;
  
  iVar7 = param_4;
  uVar5 = Table_FindIndexBinary(param_3,DAT_012779e8);
  BlenderNodeBase::vf01((BlenderNodeBase *)this,param_2,uVar5,iVar7);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x54,0xc);
    if ((*param_3 & 0xfff00000) < 0x200000) {
      *(undefined4 *)(this + 0x60) = *(undefined4 *)(this + 0x54);
      *(undefined4 *)(this + 100) = *(undefined4 *)(this + 0x58);
      *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0x5c);
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0x60,0xc);
    }
    (**(code **)(*param_2 + 0x18))(&uStack00000000,4);
    if (unaff_EBX <= *(uint *)(this + 0x30)) {
      *(uint *)(this + 0x2c) = unaff_EBX;
    }
    iVar7 = 0;
    if (0 < *(int *)(this + 0x2c)) {
      do {
        iVar6 = Archive_CreateClassInstance(param_2,this,DAT_012779e0);
        fVar1 = *(float *)(iVar6 + 0xc);
        fVar2 = *(float *)(iVar6 + 0x10);
        fVar3 = *(float *)(iVar6 + 0x14);
        *(int *)(this + iVar7 * 4 + 8) = iVar6;
        if (fVar1 < *(float *)(this + 0x6c)) {
          *(float *)(this + 0x6c) = fVar1;
        }
        if (fVar2 < *(float *)(this + 0x70)) {
          *(float *)(this + 0x70) = fVar2;
        }
        if (fVar3 < *(float *)(this + 0x74)) {
          *(float *)(this + 0x74) = fVar3;
        }
        if (*(float *)(this + 0x78) < fVar1) {
          *(float *)(this + 0x78) = fVar1;
        }
        if (*(float *)(this + 0x7c) < fVar2) {
          *(float *)(this + 0x7c) = fVar2;
        }
        if (*(float *)(this + 0x80) < fVar3) {
          *(float *)(this + 0x80) = fVar3;
        }
        iVar6 = *(int *)(iVar6 + 8);
        if (iVar6 != 0) {
          cVar4 = Tree_IsAncestorOf(DAT_01277a54);
          if (cVar4 == '\0') {
            cVar4 = Tree_IsAncestorOf(DAT_012779e8);
            if (cVar4 != '\0') {
              if (iVar7 == 0) {
                this[0x34] = *(AnimBlender *)(iVar6 + 0x34);
              }
              *(undefined1 *)(iVar6 + 0x34) = 0;
            }
          }
          else if (iVar7 == 0) {
            this[0x34] = *(AnimBlender *)(iVar6 + 0x14);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(this + 0x2c));
    }
  }
  return;
}



// 004aa070  Anim::AnimBlender::vf02

void __thiscall Anim::AnimBlender::vf02(AnimBlender *this,int *param_2,int param_3)

{
  int iVar1;
  undefined1 auStackY_b0 [128];
  undefined4 uVar2;
  
  BlenderNodeBase::vf02((BlenderNodeBase *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar2 = 0xc;
    (**(code **)(*param_2 + 0x1c))(this + 0x54,0xc);
    (**(code **)(*param_2 + 0x1c))(this + 0x60,0xc);
    (**(code **)(*param_2 + 0x1c))(auStackY_b0 + 0xa4,4);
    if (0 < *(int *)(this + 0x2c)) {
      iVar1 = 0;
      do {
        Archive_WriteSizedBlock(param_2,uVar2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x2c));
    }
  }
  return;
}



// 004aa0f0  Vec3_ClampAndAccelerate

/* AI name (med): clamps vector to min/max then steps toward target */

void Vec3_ClampAndAccelerate(float param_1,float *param_2)

{
  int in_ECX;
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  if (*(float **)(in_ECX + 0x38) != (float *)0x0) {
    *param_2 = **(float **)(in_ECX + 0x38);
  }
  if (*(float **)(in_ECX + 0x3c) != (float *)0x0) {
    param_2[1] = **(float **)(in_ECX + 0x3c);
  }
  if (*(float **)(in_ECX + 0x40) != (float *)0x0) {
    param_2[2] = **(float **)(in_ECX + 0x40);
  }
  fVar4 = *param_2;
  if (*(float *)(in_ECX + 0x6c) <= fVar4) {
    if (*(float *)(in_ECX + 0x78) < fVar4) {
      fVar4 = *(float *)(in_ECX + 0x78);
    }
  }
  else {
    fVar4 = *(float *)(in_ECX + 0x6c);
  }
  fVar3 = param_2[1];
  *param_2 = fVar4;
  if (*(float *)(in_ECX + 0x70) <= fVar3) {
    if (*(float *)(in_ECX + 0x7c) < fVar3) {
      fVar3 = *(float *)(in_ECX + 0x7c);
    }
  }
  else {
    fVar3 = *(float *)(in_ECX + 0x70);
  }
  param_2[1] = fVar3;
  fVar3 = param_2[2];
  if (*(float *)(in_ECX + 0x74) <= fVar3) {
    if (*(float *)(in_ECX + 0x80) < fVar3) {
      fVar3 = *(float *)(in_ECX + 0x80);
    }
  }
  else {
    fVar3 = *(float *)(in_ECX + 0x74);
  }
  param_2[2] = fVar3;
  if (0.0 <= param_1) {
    fVar3 = *(float *)(in_ECX + 0x48);
    if (fVar4 <= fVar3) {
      if (fVar3 <= fVar4) goto LAB_004aa264;
      fVar3 = fVar3 - *(float *)(in_ECX + 0x60) * param_1;
      *(float *)(in_ECX + 0x48) = fVar3;
      fVar4 = *param_2;
      bVar2 = fVar4 == fVar3;
      bVar1 = fVar4 < fVar3;
    }
    else {
      fVar3 = *(float *)(in_ECX + 0x54) * param_1 + fVar3;
      *(float *)(in_ECX + 0x48) = fVar3;
      fVar4 = *param_2;
      bVar2 = fVar3 == fVar4;
      bVar1 = fVar3 < fVar4;
    }
    if (!bVar1 && !bVar2) {
      fVar3 = fVar4;
    }
    *(float *)(in_ECX + 0x48) = fVar3;
  }
  else {
    *(float *)(in_ECX + 0x48) = fVar4;
    *(float *)(in_ECX + 0x4c) = param_2[1];
    *(float *)(in_ECX + 0x50) = param_2[2];
  }
LAB_004aa264:
  fVar4 = *(float *)(in_ECX + 0x4c);
  if (param_2[1] <= fVar4) {
    if (param_2[1] < fVar4) {
      fVar4 = fVar4 - *(float *)(in_ECX + 100) * param_1;
      *(float *)(in_ECX + 0x4c) = fVar4;
      fVar3 = param_2[1];
      bVar2 = fVar3 == fVar4;
      bVar1 = fVar3 < fVar4;
      goto LAB_004aa2e6;
    }
  }
  else {
    fVar4 = *(float *)(in_ECX + 0x58) * param_1 + fVar4;
    *(float *)(in_ECX + 0x4c) = fVar4;
    fVar3 = param_2[1];
    bVar2 = fVar4 == fVar3;
    bVar1 = fVar4 < fVar3;
LAB_004aa2e6:
    if (!bVar1 && !bVar2) {
      fVar4 = fVar3;
    }
    *(float *)(in_ECX + 0x4c) = fVar4;
  }
  fVar4 = *(float *)(in_ECX + 0x50);
  if (param_2[2] <= fVar4) {
    if (fVar4 <= param_2[2]) goto LAB_004aa37c;
    fVar4 = fVar4 - *(float *)(in_ECX + 0x68) * param_1;
    *(float *)(in_ECX + 0x50) = fVar4;
    fVar3 = param_2[2];
    bVar2 = fVar3 == fVar4;
    bVar1 = fVar3 < fVar4;
  }
  else {
    fVar4 = *(float *)(in_ECX + 0x5c) * param_1 + fVar4;
    *(float *)(in_ECX + 0x50) = fVar4;
    fVar3 = param_2[2];
    bVar2 = fVar4 == fVar3;
    bVar1 = fVar4 < fVar3;
  }
  if (!bVar1 && !bVar2) {
    fVar4 = fVar3;
  }
  *(float *)(in_ECX + 0x50) = fVar4;
LAB_004aa37c:
  *param_2 = (1.0 - *(float *)(in_ECX + 0x44)) * *(float *)(in_ECX + 0x48) +
             *(float *)(in_ECX + 0x44) * 0.0;
  param_2[1] = (1.0 - *(float *)(in_ECX + 0x44)) * *(float *)(in_ECX + 0x4c) +
               *(float *)(in_ECX + 0x44) * 0.0;
  param_2[2] = (1.0 - *(float *)(in_ECX + 0x44)) * *(float *)(in_ECX + 0x50) +
               *(float *)(in_ECX + 0x44) * 0.0;
  return;
}



// 004aa420  Anim::AnimBlender::vf19

int __thiscall Anim::AnimBlender::vf19(undefined4 param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar8 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_4 = 0.0;
  Vec3_ClampAndAccelerate(param_2,&local_c);
  iVar5 = 0;
  iVar4 = -1;
  if (0 < *(int *)(extraout_ECX + 0x2c)) {
    piVar6 = (int *)(extraout_ECX + 8);
    param_2 = fVar8;
    local_10 = fVar8;
    do {
      iVar2 = *piVar6;
      fVar8 = ABS(local_c - *(float *)(iVar2 + 0xc));
      fVar7 = ABS(local_8 - *(float *)(iVar2 + 0x10));
      fVar3 = ABS(local_4 - *(float *)(iVar2 + 0x14));
      if (ABS(fVar8 * fVar8 + fVar7 * fVar7 + fVar3 * fVar3) <= 0.0001) {
        fVar7 = 1.0;
      }
      else {
        fVar1 = *(float *)(iVar2 + 0x18);
        fVar8 = 1.0 - fVar8 / fVar1;
        fVar9 = 1.0 - fVar7 / fVar1;
        fVar7 = 1.0 - fVar3 / fVar1;
        if (0.0 <= fVar8) {
          if (1.0 < fVar8) {
            fVar8 = 1.0;
          }
        }
        else {
          fVar8 = 0.0;
        }
        if (0.0 <= fVar9) {
          if (1.0 < fVar9) {
            fVar9 = 1.0;
          }
        }
        else {
          fVar9 = 0.0;
        }
        if (0.0 <= fVar7) {
          if (1.0 < fVar7) {
            fVar7 = 1.0;
          }
        }
        else {
          fVar7 = 0.0;
        }
        fVar7 = fVar9 * fVar8 * fVar7;
      }
      fVar8 = fVar7 + param_2;
      *(float *)(iVar2 + 0x20) = fVar7;
      if (local_10 < fVar7) {
        iVar4 = iVar5;
        local_10 = fVar7;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
      param_2 = fVar8;
    } while (iVar5 < *(int *)(extraout_ECX + 0x2c));
  }
  if ((0.0001 < ABS(fVar8 - 0.0)) && (iVar5 = 0, 0 < *(int *)(extraout_ECX + 0x2c))) {
    piVar6 = (int *)(extraout_ECX + 8);
    do {
      iVar5 = iVar5 + 1;
      *(float *)(*piVar6 + 0x20) = *(float *)(*piVar6 + 0x20) / fVar8;
      piVar6 = piVar6 + 1;
    } while (iVar5 < *(int *)(extraout_ECX + 0x2c));
  }
  return iVar4;
}



// 004aa6b0  Proximity_PickBestEntry

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Proximity_PickBestEntry - distance falloff over list, returns best value
   AI name (med): Distance falloff over list, returns best value */

float10 Proximity_PickBestEntry(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = 0.0;
  iVar5 = 0;
  iVar4 = -1;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    piVar6 = (int *)(in_ECX + 8);
    do {
      iVar1 = *piVar6;
      fVar7 = *(float *)(in_ECX + 0x48) - *(float *)(iVar1 + 0xc);
      fVar2 = *(float *)(in_ECX + 0x4c) - *(float *)(iVar1 + 0x10);
      fVar3 = *(float *)(in_ECX + 0x50) - *(float *)(iVar1 + 0x14);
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
      if (_DAT_01277a08 < ABS(fVar7 - DAT_012779f8)) {
LAB_004aa84b:
        fVar7 = fVar2 * fVar2 + fVar7 * fVar7 + fVar3 * fVar3;
        if (*(float *)(iVar1 + 0x1c) <= ABS(fVar7)) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = 1.0 - SQRT(fVar7) / *(float *)(iVar1 + 0x18);
        }
      }
      else {
        if (_DAT_01277a0c < ABS(fVar2 - DAT_012779fc)) goto LAB_004aa84b;
        if (_DAT_01277a10 < ABS(fVar3 - DAT_01277a00)) goto LAB_004aa84b;
        fVar7 = 1.0;
      }
      *(float *)(iVar1 + 0x20) = fVar7;
      if (fVar8 < fVar7) {
        iVar4 = iVar5;
        fVar8 = fVar7;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x2c));
    if (-1 < iVar4) {
      return (float10)*(float *)(*(int *)(in_ECX + 8 + iVar4 * 4) + 0x24);
    }
  }
  return (float10)0;
}



// 004aa910  std::bad_alloc::ctor_dtor

AnimBlender * std::bad_alloc::ctor_dtor(void)

{
  AnimBlender *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e319bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimBlender *)Mem_AllocWithTlsHeap(0x88,DAT_01277b28);
  if (pAVar1 == (AnimBlender *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimBlender::ctor_dtor(pAVar1,DAT_012779ec);
  *(undefined ***)pAVar1 = Anim::AnimBlender1D::vftable;
  ExceptionList = local_c;
  return pAVar1;
}



// 004aa9b0  Anim::AnimBlender1D::vf00

AnimBlender1D * __thiscall Anim::AnimBlender1D::vf00(AnimBlender1D *this,byte param_2)

{
  *(undefined ***)this = vftable;
  AnimBlender::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004aa9e0  Anim::AnimBlender1D::vf01

void __thiscall
Anim::AnimBlender1D::vf01
          (AnimBlender1D *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_012779ec);
  AnimBlender::vf01((AnimBlender *)this,param_2,uVar1,param_4);
  return;
}



// 004aaa10  Anim::AnimBlender::vf02
// (thunk/external - skipped)

// 004aaa20  std::bad_alloc::ctor_dtor

AnimBlender * std::bad_alloc::ctor_dtor(void)

{
  AnimBlender *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e319eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimBlender *)Mem_AllocWithTlsHeap(0x88,DAT_01277b28);
  if (pAVar1 == (AnimBlender *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimBlender::ctor_dtor(pAVar1,DAT_012779f0);
  *(undefined ***)pAVar1 = Anim::AnimBlender2D::vftable;
  ExceptionList = local_c;
  return pAVar1;
}



// 004aaac0  Anim::AnimBlender2D::vf00

AnimBlender2D * __thiscall Anim::AnimBlender2D::vf00(AnimBlender2D *this,byte param_2)

{
  *(undefined ***)this = vftable;
  AnimBlender::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004aaaf0  Anim::AnimBlender2D::vf01

void __thiscall
Anim::AnimBlender2D::vf01(AnimBlender2D *this,undefined4 param_2,uint *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  AnimBlender2D *pAVar6;
  float fVar7;
  
  iVar5 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_012779f0);
  AnimBlender::vf01((AnimBlender *)this,param_2,uVar4,iVar5);
  if ((*(int *)(param_4 + 0xc) < 1) && ((*param_3 & 0xfff00000) < 0x300000)) {
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    *(undefined4 *)(this + 0x6c) = DAT_012779a8;
    *(undefined4 *)(this + 0x70) = DAT_012779ac;
    *(undefined4 *)(this + 0x74) = DAT_012779b0;
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    *(undefined4 *)(this + 0x78) = DAT_012779a8;
    *(undefined4 *)(this + 0x7c) = DAT_012779ac;
    iVar5 = 0;
    *(undefined4 *)(this + 0x80) = DAT_012779b0;
    if (0 < *(int *)(this + 0x2c)) {
      pAVar6 = this + 8;
      do {
        iVar3 = *(int *)pAVar6;
        fVar7 = *(float *)(iVar3 + 0xc);
        if (-1.0 <= fVar7) {
          if (1.0 < fVar7) {
            fVar7 = 1.0;
          }
        }
        else {
          fVar7 = -1.0;
        }
        *(float *)(iVar3 + 0xc) = fVar7;
        fVar7 = *(float *)(iVar3 + 0x10);
        if (-1.0 <= fVar7) {
          if (1.0 < fVar7) {
            fVar7 = 1.0;
          }
        }
        else {
          fVar7 = -1.0;
        }
        *(float *)(iVar3 + 0x10) = fVar7;
        *(undefined4 *)(iVar3 + 0x18) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
        fVar7 = *(float *)(iVar3 + 0xc);
        fVar1 = *(float *)(iVar3 + 0x10);
        fVar2 = *(float *)(iVar3 + 0x14);
        if (fVar7 < *(float *)(this + 0x6c)) {
          *(float *)(this + 0x6c) = fVar7;
        }
        if (fVar1 < *(float *)(this + 0x70)) {
          *(float *)(this + 0x70) = fVar1;
        }
        if (fVar2 < *(float *)(this + 0x74)) {
          *(float *)(this + 0x74) = fVar2;
        }
        if (*(float *)(this + 0x78) < fVar7) {
          *(float *)(this + 0x78) = fVar7;
        }
        if (*(float *)(this + 0x7c) < fVar1) {
          *(float *)(this + 0x7c) = fVar1;
        }
        if (*(float *)(this + 0x80) < fVar2) {
          *(float *)(this + 0x80) = fVar2;
        }
        iVar5 = iVar5 + 1;
        pAVar6 = pAVar6 + 4;
      } while (iVar5 < *(int *)(this + 0x2c));
    }
  }
  return;
}



// 004aad10  Anim::AnimBlender::vf02
// (thunk/external - skipped)

// 004aad20  std::bad_alloc::ctor_dtor

AnimBlender * std::bad_alloc::ctor_dtor(void)

{
  AnimBlender *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31a1b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimBlender *)Mem_AllocWithTlsHeap(0x88,DAT_01277b28);
  if (pAVar1 == (AnimBlender *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimBlender::ctor_dtor(pAVar1,DAT_012779f4);
  *(undefined ***)pAVar1 = Anim::AnimBlender3D::vftable;
  ExceptionList = local_c;
  return pAVar1;
}



// 004aadc0  Anim::AnimBlender3D::vf00

AnimBlender3D * __thiscall Anim::AnimBlender3D::vf00(AnimBlender3D *this,byte param_2)

{
  *(undefined ***)this = vftable;
  AnimBlender::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004aadf0  Anim::AnimBlender3D::vf01

void __thiscall
Anim::AnimBlender3D::vf01
          (AnimBlender3D *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_012779f4);
  AnimBlender::vf01((AnimBlender *)this,param_2,uVar1,param_4);
  return;
}



// 004aae20  Anim::AnimBlender::vf02
// (thunk/external - skipped)

// 004aae30  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31a64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::BlendSlot");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779e4,0xc,0x14,1,&DAT_00f1d6dc);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_012779e0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004aaf30  Anim::BlendSlot::vf01

void __thiscall Anim::BlendSlot::vf01(BlendSlot *this,int *param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_012779e0);
  BlendBaseSlot::vf01((BlendBaseSlot *)this,param_2,uVar2,iVar4);
  if (*(int *)(param_4 + 0xc) < 1) {
    piVar3 = (int *)(**(code **)(*param_2 + 0x18))(this + 0xc,0xc);
    (**(code **)(*piVar3 + 0x18))(this + 0x18,4);
    (**(code **)(*param_2 + 0x18))(this + 0x24,4);
    fVar1 = *(float *)(this + 0x18);
    *(float *)(this + 0x1c) = fVar1 * fVar1;
  }
  return;
}



// 004aafb0  Anim::BlendSlot::vf02

void __thiscall Anim::BlendSlot::vf02(BlendSlot *this,int *param_2,int param_3)

{
  int *piVar1;
  
  BlendBaseSlot::vf02((BlendBaseSlot *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0xc,0xc);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0x18,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x24,4);
  }
  return;
}



// 004ab000  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31aa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimBlender");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a68,0xc,0x16,2,&DAT_00f1d6e4);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_012779e8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004ab100  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31ae4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimBlender1D");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779e8,0xc,0x18,2,&DAT_00f1d6e8);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_012779ec = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004ab200  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31b24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimBlender2D");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779e8,0xc,0x1a,3,&DAT_00f1d6ec);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_012779f0 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004ab300  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31b64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f15e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimBlender3D");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779e8,0xc,0x1c,2,&DAT_00f1d6f0);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_012779f4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004ab420  FUN_004ab420

/* AI guess (low): Setter_Field24 - Stores parameter at offset 0x24
   AI guess (low): Unk_SetField0x24 - Stores parameter at offset 0x24
   AI guess (low): Unk_SetField0x24 - stores parameter at offset 0x24, no other evidence */

void FUN_004ab420(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = param_1;
  return;
}



// 004ab430  Global_ReleaseObject_77a18

/* AI name (med): vtable dtor on global then null */

void Global_ReleaseObject_77a18(void)

{
  if (DAT_01277a18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a18)(1);
  }
  DAT_01277a18 = (undefined4 *)0x0;
  return;
}



// 004ab460  Global_ReleaseAndClearA

/* AI name (med): releases global interface, nulls it */

void Global_ReleaseAndClearA(void)

{
  if (DAT_01277a1c != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a1c)(1);
  }
  DAT_01277a1c = (undefined4 *)0x0;
  return;
}



// 004ab4d0  Anim::AnimLimitedSpeedBlender::vf16

undefined1 __thiscall Anim::AnimLimitedSpeedBlender::vf16(void)

{
  return 1;
}



// 004ab4e0  Anim::AnimLimitedSpeedBlender::vf1A

void __thiscall Anim::AnimLimitedSpeedBlender::vf1A(AnimLimitedSpeedBlender *this)

{
  this[0x2c] = (AnimLimitedSpeedBlender)0x1;
  return;
}



// 004ab4f0  Anim::AnimLimitedSpeedBlender::vf1B

void __thiscall Anim::AnimLimitedSpeedBlender::vf1B(AnimLimitedSpeedBlender *this)

{
  this[0x2d] = (AnimLimitedSpeedBlender)0x1;
  return;
}



// 004ab500  Anim::AnimLimitedSpeedBlender::vf14

void __thiscall Anim::AnimLimitedSpeedBlender::vf14(AnimLimitedSpeedBlender *this)

{
  AnimSpeedBlender::vf14();
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  return;
}



// 004ab530  Anim::AnimLimitedSpeedBlender::vf0F

void __thiscall
Anim::AnimLimitedSpeedBlender::vf0F
          (AnimLimitedSpeedBlender *this,undefined4 param_2,undefined1 param_3)

{
  AnimSpeedBlender::vf0F((AnimSpeedBlender *)this,param_2,param_3);
  return;
}



// 004ab550  ArrayElemPtr_Stride4

/* AI name (med): Returns this plus index*4 */

int ArrayElemPtr_Stride4(int param_1)

{
  int in_ECX;
  
  return in_ECX + param_1 * 4;
}



// 004ab570  FUN_004ab570

/* AI guess (low): Unk_GetField0x18 - returns member at offset 0x18
   AI guess (low): Unk_GetField0x18 - Returns member at offset 0x18
   AI guess (low): Unk_GetField0x18 - returns member at offset 0x18, no other evidence */

undefined4 FUN_004ab570(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x18);
}



// 004ab590  Array_GetElementPtr

/* AI name (med): Returns address of array element by index */

int Array_GetElementPtr(int param_1)

{
  int *in_ECX;
  
  return *in_ECX + param_1 * 4;
}



// 004ab5b0  FUN_004ab5b0

/* AI guess (low): Accessor_GetField4 - returns field at offset 4
   AI guess (low): Unk_GetField0x04 - Returns field at offset 4
   AI guess (low): Accessor_GetField0x04 - returns field at offset 4, no other evidence */

undefined4 FUN_004ab5b0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// 004ab5d0  Obj_ZeroInit

/* AI name (med): Zeroes two dword fields and returns this */

undefined4 * Obj_ZeroInit(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  return in_ECX;
}



// 004ab600  Stub_ReturnFirstArg

/* AI name (high): returns its argument unchanged */

undefined4 Stub_ReturnFirstArg(undefined4 param_1)

{
  return param_1;
}



// 004ab610  Wrap_Identity

/* AI name (high): Returns its argument unchanged */

undefined4 Wrap_Identity(undefined4 param_1)

{
  return param_1;
}



// 004ab620  Class_GetCurrentItemValue

/* AI name (med): indexed array lookup at cursor */

undefined4 Class_GetCurrentItemValue(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) < 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x24) * 4) + 8);
}



// 004ab640  std::bad_alloc::ctor_dtor

AnimSpeedBlender * std::bad_alloc::ctor_dtor(void)

{
  AnimSpeedBlender *pAVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31b8b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pAVar1 = (AnimSpeedBlender *)Mem_AllocWithTlsHeap(0x8c,DAT_01277b28);
  if (pAVar1 == (AnimSpeedBlender *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1698,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::AnimSpeedBlender::ctor_dtor(pAVar1,DAT_01277a1c);
  *(undefined4 *)(pAVar1 + 0x54) = 0x3e4ccccd;
  *(undefined ***)pAVar1 = Anim::AnimLimitedSpeedBlender::vftable;
  *(undefined4 *)(pAVar1 + 0x60) = 0;
  *(undefined4 *)(pAVar1 + 0x58) = 0;
  *(undefined4 *)(pAVar1 + 0x5c) = 0xffffffff;
  ExceptionList = local_c;
  return pAVar1;
}



// 004ab700  Anim::AnimLimitedSpeedBlender::vf00

AnimLimitedSpeedBlender * __thiscall
Anim::AnimLimitedSpeedBlender::vf00(AnimLimitedSpeedBlender *this,byte param_2)

{
  *(undefined ***)this = vftable;
  AnimSpeedBlender::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004ab730  Math_NormalizeToUnit

/* AI name (med): wraps float into unit interval with epsilon */

float10 Math_NormalizeToUnit(float param_1)

{
  char cVar1;
  float10 fVar2;
  
  cVar1 = Math_IsWithinTolerance(param_1,0x38d1b717);
  if (cVar1 == '\0') {
    cVar1 = Math_IsWithinTolerance(1.0 - param_1,0x38d1b717);
    if (cVar1 == '\0') {
      if (1.0 < param_1) {
        for (; 1.0 < param_1; param_1 = param_1 - 1.0) {
        }
      }
      if (param_1 < 0.0) {
        for (; param_1 < 1.0; param_1 = param_1 + 1.0) {
        }
      }
      fVar2 = (float10)param_1;
    }
    else {
      fVar2 = (float10)1;
    }
  }
  else {
    fVar2 = (float10)0;
  }
  return fVar2;
}



// 004ab820  Anim_UpdateStateMachine

/* AI name (med): State switch 3/4/5 advancing time and position */

void Anim_UpdateStateMachine(float param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  undefined4 uVar7;
  float local_18;
  
  piVar4 = (int *)Class_GetCurrentItemValue();
  iVar1 = *(int *)(in_ECX + 0x60);
  if (iVar1 == 3) {
    fVar5 = (float10)(**(code **)(*piVar4 + 0x48))();
    cVar3 = Math_IsWithinTolerance((float)fVar5,0x38d1b717);
    if (cVar3 == '\0') {
      local_18 = param_1 / (float)fVar5;
    }
    else {
      local_18 = 0.0;
    }
    fVar5 = (float10)Math_NormalizeToUnit(local_18);
    uVar7 = 0;
    fVar6 = (float10)Math_NormalizeToUnit((float)fVar5);
    (**(code **)(*piVar4 + 0x3c))((float)(fVar6 + (float10)*(float *)(in_ECX + 0x6c)),uVar7);
    fVar2 = *(float *)(in_ECX + 0x78) - (float)fVar5;
    if (0.0 < fVar2) {
      fVar5 = (float10)(**(code **)(*piVar4 + 0x38))();
      *(float *)(in_ECX + 0x84) = (float)(fVar5 + (float10)fVar2);
      fVar5 = (float10)Math_NormalizeToUnit(*(undefined4 *)(in_ECX + 0x84));
      *(float *)(in_ECX + 0x84) = (float)fVar5;
    }
    else {
      *(undefined4 *)(in_ECX + 0x60) = 4;
      Anim_UpdateStateMachine(0);
    }
  }
  else if (iVar1 == 4) {
    *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(in_ECX + 0x70);
    fVar5 = (float10)Math_NormalizeToUnit(*(undefined4 *)(in_ECX + 0x84));
    *(float *)(in_ECX + 0x84) = (float)fVar5;
  }
  else if (iVar1 == 5) {
    fVar5 = (float10)(**(code **)(*piVar4 + 0x48))();
    fVar5 = (float10)Math_NormalizeToUnit(param_1 / (float)fVar5);
    iVar1 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x5c) * 4);
    piVar4 = *(int **)(iVar1 + 8);
    uVar7 = 0;
    fVar6 = (float10)Math_NormalizeToUnit(*(float *)(in_ECX + 0x68) + (float)fVar5);
    (**(code **)(*piVar4 + 0x3c))((float)fVar6,uVar7);
    if (0.0 < *(float *)(in_ECX + 0x7c) - (float)fVar5) {
      *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(in_ECX + 0x74);
      fVar5 = (float10)Math_NormalizeToUnit(*(undefined4 *)(in_ECX + 0x84));
      *(float *)(in_ECX + 0x84) = (float)fVar5;
    }
    else {
      *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x5c);
      *(undefined4 *)(in_ECX + 0x60) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
    }
  }
  return;
}



// 004abaf0  Anim_SelectNearestKeyframe

/* AI guess (low): Anim_SelectNearestKeyframe - Scans keyframe list for best time match
   AI name (med): Scans keyframe list for best time match */

uint Anim_SelectNearestKeyframe(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  int local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_30;
  int local_24;
  int local_20;
  int local_1c;
  int local_10;
  
  iVar7 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x50) * 4);
  iVar3 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x5c) * 4);
  fVar8 = (float10)(**(code **)(**(int **)(iVar7 + 8) + 0x38))();
  fVar9 = (float10)(**(code **)(**(int **)(iVar7 + 8) + 0x48))();
  fVar1 = (float)fVar9;
  iVar7 = (int)((float)fVar8 * fVar1 * 30.0);
  local_10 = -1;
  local_40 = -1;
  local_24 = 0;
  local_20 = 2;
  local_1c = 2;
  local_48 = 0;
  local_30 = -1;
  local_3c = iVar7;
  for (local_4c = 0; local_4c < *(int *)(iVar3 + 0x20); local_4c = local_4c + 1) {
    iVar4 = *(int *)(*(int *)(iVar3 + 0x1c) + local_4c * 4);
    local_58 = 0;
    if (*(char *)(iVar4 + 0x1d) == '\0') {
      if ((*(int *)(iVar4 + 0x20) - iVar7 == -1) ||
         (*(int *)(iVar4 + 0x20) - iVar7 == (int)(fVar1 * 30.0))) {
        local_58 = 1;
        local_50 = 0;
      }
      else if (*(int *)(iVar4 + 0x20) < iVar7) {
        local_50 = ((int)(fVar1 * 30.0) - iVar7) + *(int *)(iVar4 + 0x20);
      }
      else {
        local_50 = *(int *)(iVar4 + 0x20) - iVar7;
      }
    }
    else {
      local_50 = 0;
    }
    if ((local_10 < 0) || (local_50 < local_10)) {
      local_10 = local_50;
      local_3c = *(int *)(iVar4 + 0x20);
      if (local_50 == 0) {
        local_3c = iVar7;
      }
      local_24 = *(int *)(iVar4 + 0x24);
      local_20 = *(int *)(iVar4 + 0x28);
      local_1c = *(int *)(iVar4 + 0x2c);
      local_48 = *(int *)(iVar4 + 0x30) + local_58;
      local_30 = *(int *)(iVar4 + 0x38);
      local_40 = local_4c;
    }
  }
  FUN_004ab420(local_40);
  *(float *)(in_ECX + 100) = ((float)local_3c / 30.0) / fVar1;
  if (*(float *)(in_ECX + 100) < 0.0) {
    *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) + 1.0;
  }
  fVar8 = (float10)Float_ClampToRange(*(undefined4 *)(in_ECX + 100),0,0x3f800000);
  *(float *)(in_ECX + 100) = (float)fVar8;
  fVar8 = (float10)(**(code **)(**(int **)(iVar3 + 8) + 0x48))();
  *(float *)(in_ECX + 0x68) = ((float)local_24 / 30.0) / (float)fVar8;
  if (*(float *)(in_ECX + 0x68) < 0.0) {
    *(float *)(in_ECX + 0x68) = *(float *)(in_ECX + 0x68) + 1.0;
  }
  fVar9 = (float10)Float_ClampToRange(*(undefined4 *)(in_ECX + 0x68),0,0x3f800000);
  *(float *)(in_ECX + 0x68) = (float)fVar9;
  piVar5 = (int *)Class_GetCurrentItemValue();
  fVar9 = (float10)(**(code **)(*piVar5 + 0x48))();
  fVar2 = (float)fVar9;
  *(float *)(in_ECX + 0x6c) = ((float)local_48 / 30.0) / fVar2;
  if (*(float *)(in_ECX + 0x6c) < 0.0) {
    *(float *)(in_ECX + 0x6c) = *(float *)(in_ECX + 0x6c) + 1.0;
  }
  fVar9 = (float10)Float_ClampToRange(*(undefined4 *)(in_ECX + 0x6c),0,0x3f800000);
  *(float *)(in_ECX + 0x6c) = (float)fVar9;
  *(float *)(in_ECX + 0x70) = ((float)local_30 / 30.0) / fVar2;
  if (*(float *)(in_ECX + 0x70) < 0.0) {
    *(float *)(in_ECX + 0x70) = *(float *)(in_ECX + 0x70) + 1.0;
  }
  fVar9 = (float10)Float_ClampToRange(*(undefined4 *)(in_ECX + 0x70),0,0x3f800000);
  *(float *)(in_ECX + 0x70) = (float)fVar9;
  *(float *)(in_ECX + 0x78) = ((float)local_20 / 30.0) / fVar1;
  fVar9 = (float10)Float_ClampToRange(*(undefined4 *)(in_ECX + 0x78),0,0x3f800000);
  *(float *)(in_ECX + 0x78) = (float)fVar9;
  *(float *)(in_ECX + 0x7c) = ((float)local_1c / 30.0) / (float)fVar8;
  fVar8 = (float10)Float_ClampToRange(*(undefined4 *)(in_ECX + 0x7c),0,0x3f800000);
  *(float *)(in_ECX + 0x7c) = (float)fVar8;
  *(float *)(in_ECX + 0x74) = *(float *)(in_ECX + 0x70) + ((float)local_1c / 30.0) / fVar2;
  uVar6 = Float_ClampToRange(*(undefined4 *)(in_ECX + 0x74),0,0x3f800000);
  *(float *)(in_ECX + 0x74) = (float)extraout_ST0;
  return uVar6 & 0xffffff00;
}



// 004ac050  Anim_ComputeBlendFactor

/* AI name (med): Computes blend factor from mode and timing fields */

float10 Anim_ComputeBlendFactor(void)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int in_ECX;
  float10 fVar5;
  float local_14;
  float local_10;
  
  local_10 = 0.0;
  iVar1 = *(int *)(in_ECX + 0x60);
  if (iVar1 == 1) {
    local_10 = 0.0;
  }
  else if ((2 < iVar1) && (iVar1 < 6)) {
    piVar4 = (int *)Class_GetCurrentItemValue();
    fVar5 = (float10)(**(code **)(*piVar4 + 0x38))();
    local_10 = (float)fVar5;
  }
  if (local_10 <= *(float *)(in_ECX + 0x84)) {
    fVar2 = *(float *)(in_ECX + 0x84) - local_10;
  }
  else {
    fVar2 = (1.0 - local_10) + *(float *)(in_ECX + 0x84);
  }
  local_14 = 1.0;
  if ((*(int *)(in_ECX + 0x60) == 3) &&
     (cVar3 = Math_IsWithinTolerance(*(undefined4 *)(in_ECX + 0x78),0x38d1b717), cVar3 == '\0')) {
    local_14 = (*(float *)(in_ECX + 0x78) - fVar2) / *(float *)(in_ECX + 0x78);
  }
  else if ((*(int *)(in_ECX + 0x60) == 5) &&
          (cVar3 = Math_IsWithinTolerance(*(undefined4 *)(in_ECX + 0x7c),0x38d1b717), cVar3 == '\0')
          ) {
    local_14 = (*(float *)(in_ECX + 0x7c) - fVar2) / *(float *)(in_ECX + 0x7c);
  }
  else if (*(int *)(in_ECX + 0x60) == 4) {
    local_14 = local_10;
  }
  fVar5 = (float10)Float_ClampToRange(local_14,0,0x3f800000);
  return (float10)(float)fVar5;
}



// 004ac220  Anim::AnimLimitedSpeedBlender::vf10

void __thiscall
Anim::AnimLimitedSpeedBlender::vf10(AnimLimitedSpeedBlender *this,undefined4 param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  if (((*(int *)(this + 0x60) == 0) || (*(int *)(this + 0x60) == 2)) || (*(int *)(this + 0x60) == 1)
     ) {
    AnimSpeedBlender::vf10((AnimSpeedBlender *)this,param_2,param_3);
  }
  else {
    iVar1 = *(int *)(this + *(int *)(this + 0x50) * 4 + 8);
    iVar2 = *(int *)(this + *(int *)(this + 0x5c) * 4 + 8);
    piVar4 = (int *)Class_GetCurrentItemValue();
    iVar3 = *(int *)(this + 0x60);
    if (iVar3 == 3) {
      fVar5 = (float10)Anim_ComputeBlendFactor();
      (**(code **)(*piVar4 + 0x40))(param_2,(float)fVar5 * param_3);
      (**(code **)(**(int **)(iVar1 + 8) + 0x40))(param_2,(1.0 - (float)fVar5) * param_3);
    }
    else if (iVar3 == 4) {
      (**(code **)(*piVar4 + 0x40))(param_2,param_3);
    }
    else if (iVar3 == 5) {
      fVar5 = (float10)Anim_ComputeBlendFactor();
      (**(code **)(*piVar4 + 0x40))(param_2,(1.0 - (float)fVar5) * param_3);
      (**(code **)(**(int **)(iVar2 + 8) + 0x40))(param_2,(float)fVar5 * param_3);
    }
  }
  return;
}



// 004ac3d0  Ctor_ZeroPairReturnThis

/* AI guess (low): Ctor_ZeroPairReturnThis - zeroes two fields, returns this
   AI name (med): Zeroes two fields, returns this */

undefined4 * Ctor_ZeroPairReturnThis(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  return in_ECX;
}



// 004ac400  Obj_ReleaseHandleIfSet

/* AI name (med): releases handle in first field when nonzero */

void Obj_ReleaseHandleIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Wrap_FreeParam1(*in_ECX);
  }
  return;
}



// 004ac430  Vec_ResizeInt32

/* AI name (high): Reallocates int array to new count, copies data */

void Vec_ResizeInt32(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  uint local_30;
  uint local_c;
  
  if (param_1 != in_ECX[1]) {
    if ((int)param_1 < 1) {
      Wrap_FreeParam1(*in_ECX);
      *in_ECX = 0;
    }
    else {
      iVar1 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
      if (*in_ECX != 0) {
        if ((int)param_1 < in_ECX[1]) {
          local_30 = param_1;
        }
        else {
          local_30 = in_ECX[1];
        }
        local_c = local_30;
        while (uVar2 = local_c - 1, local_c != 0) {
          *(undefined4 *)(iVar1 + uVar2 * 4) = *(undefined4 *)(*in_ECX + uVar2 * 4);
          local_c = uVar2;
        }
        Wrap_FreeParam1(*in_ECX);
      }
      *in_ECX = iVar1;
    }
    in_ECX[1] = param_1;
  }
  return;
}



// 004ac520  Anim::LimitedSpeedBlendHolderSlot::ctor_dtor

LimitedSpeedBlendHolderSlot * __thiscall
Anim::LimitedSpeedBlendHolderSlot::ctor_dtor(LimitedSpeedBlendHolderSlot *this,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31bb8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  SpeedBlendHolderSlot::ctor_dtor((SpeedBlendHolderSlot *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Ctor_ZeroPairReturnThis(uVar1);
  ExceptionList = local_c;
  return this;
}



// 004ac580  Anim::LimitedSpeedBlendHolderSlot::ctor_dtor

void __thiscall Anim::LimitedSpeedBlendHolderSlot::ctor_dtor(LimitedSpeedBlendHolderSlot *this)

{
  uint uVar1;
  int iVar2;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e31bf3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_9c + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  if (0 < *(int *)(this + 0x20)) {
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(*(int *)(this + 0x1c) + iVar2 * 4) + 0x10))(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x20));
  }
  local_4 = local_4 & 0xffffff00;
  Obj_ReleaseHandleIfSet();
  local_4 = 0xffffffff;
  SpeedBlendHolderSlot::ctor_dtor((SpeedBlendHolderSlot *)this);
  ExceptionList = local_c;
  return;
}



// 004ac610  Anim::LimitedSpeedBlendHolderSlot::vf01

void __thiscall
Anim::LimitedSpeedBlendHolderSlot::vf01
          (LimitedSpeedBlendHolderSlot *this,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = param_4;
  iVar4 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01277a18);
  SpeedBlendHolderSlot::vf01((SpeedBlendHolderSlot *)this,param_2,uVar3,iVar4);
  if (*(int *)(iVar2 + 0xc) < 1) {
    Obj_CallVirtualSlot18(param_2,&param_3);
    param_4 = param_3;
    if (param_3 != *(uint *)(this + 0x20)) {
      if ((int)param_3 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x1c),DAT_011e86d8);
        *(undefined4 *)(this + 0x1c) = 0;
      }
      else {
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)param_3 * 4),&DAT_011e86e0);
        if (*(int *)(this + 0x1c) != 0) {
          uVar1 = *(uint *)(this + 0x20);
          if ((int)param_4 < (int)*(uint *)(this + 0x20)) {
            uVar1 = param_4;
          }
          while (uVar1 != 0) {
            *(undefined4 *)(iVar4 + (uVar1 - 1) * 4) =
                 *(undefined4 *)(*(int *)(this + 0x1c) + -4 + uVar1 * 4);
            uVar1 = uVar1 - 1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x1c),DAT_011e86d8);
        }
        *(int *)(this + 0x1c) = iVar4;
      }
      *(uint *)(this + 0x20) = param_4;
    }
    iVar4 = 0;
    if (0 < *(int *)(this + 0x20)) {
      do {
        uVar3 = Archive_CreateClassInstance(param_2,iVar2,DAT_01277a24);
        *(undefined4 *)(*(int *)(this + 0x1c) + iVar4 * 4) = uVar3;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(this + 0x20));
    }
  }
  return;
}



// 004ac710  Anim::LimitedSpeedBlendHolderSlot::vf02

void __thiscall
Anim::LimitedSpeedBlendHolderSlot::vf02
          (LimitedSpeedBlendHolderSlot *this,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3;
  SpeedBlendHolderSlot::vf02((SpeedBlendHolderSlot *)this,param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = *(int *)(this + 0x20);
    Obj_CallVirt1CArg4C(param_2,&param_3);
    iVar2 = 0;
    if (0 < *(int *)(this + 0x20)) {
      do {
        Archive_WriteSizedBlock(param_2,iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x20));
    }
  }
  return;
}



// 004ac770  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31c34;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1698,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimLimitedSpeedBlender");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a28,0xc,0x3a,2,&DAT_00f1da8c);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01277a1c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004ac870  Anim::AnimLimitedSpeedBlender::vf01

void __thiscall
Anim::AnimLimitedSpeedBlender::vf01
          (AnimLimitedSpeedBlender *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277a1c);
  AnimSpeedBlender::vf01((AnimSpeedBlender *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    Stream_WriteDword(param_2,this + 0x54);
  }
  return;
}



// 004ac8c0  Anim::AnimLimitedSpeedBlender::vf02

void __thiscall
Anim::AnimLimitedSpeedBlender::vf02(AnimLimitedSpeedBlender *this,undefined4 param_2,int param_3)

{
  AnimSpeedBlender::vf02((AnimSpeedBlender *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Obj_CallVirt1CArg4D(param_2,this + 0x54);
  }
  return;
}



// 004ac8f0  Anim_UpdateTimedState

/* AI guess (low): Class_UpdateTimedState - state update with timer comparison
   AI name (med): State update with timer comparison */

void Anim_UpdateTimedState(char param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  float10 fVar3;
  
  if (param_1 == '\0') {
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 2;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x50) * 4);
  cVar2 = Tree_IsAncestorOf(DAT_01277a18);
  if (cVar2 == '\0') {
    *(undefined4 *)(in_ECX + 0x58) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 2;
    return;
  }
  cVar2 = Anim_SelectNearestKeyframe();
  fVar3 = (float10)(**(code **)(**(int **)(iVar1 + 8) + 0x38))();
  if ((*(float *)(in_ECX + 100) <= (float)fVar3) && (cVar2 == '\0')) {
    *(undefined4 *)(in_ECX + 0x60) = 3;
    Anim_UpdateStateMachine(0);
    return;
  }
  *(undefined4 *)(in_ECX + 0x60) = 1;
  *(float *)(in_ECX + 0x84) = *(float *)(in_ECX + 100);
  return;
}



// 004ac9b0  Anim_ComputeWrappedFraction

/* AI guess (low): Anim_ComputeWrappedFraction - Wraps float fraction via virtual calls
   AI name (med): Wraps float fraction via virtual calls */

undefined4 Anim_ComputeWrappedFraction(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *in_ECX;
  float10 fVar4;
  
  fVar4 = (float10)(**(code **)(*in_ECX + 0x38))();
  fVar1 = (float)fVar4;
  if (0.0 <= fVar1) {
    if ((float)in_ECX[0x20] <= fVar1) {
      fVar2 = fVar1 - (float)in_ECX[0x20];
    }
    else {
      fVar2 = (1.0 - (float)in_ECX[0x20]) + fVar1;
    }
    if (fVar1 < param_1) {
      fVar1 = (1.0 - param_1) + fVar1;
    }
    else {
      fVar1 = fVar1 - param_1;
    }
    *param_2 = fVar1;
    fVar4 = (float10)Math_NormalizeToUnit(*param_2);
    *param_2 = (float)fVar4;
    if (fVar2 <= *param_2) {
      uVar3 = 0;
    }
    else {
      fVar4 = (float10)(**(code **)(*in_ECX + 0x48))();
      *param_2 = (float)(fVar4 * (float10)*param_2);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// 004acae0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LimitedSpeedBlendHolderSlot *pLVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31c5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pLVar1 = (LimitedSpeedBlendHolderSlot *)Mem_AllocWithTlsHeap(0x28,DAT_01277b28);
  if (pLVar1 == (LimitedSpeedBlendHolderSlot *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1698,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::LimitedSpeedBlendHolderSlot::ctor_dtor(pLVar1,DAT_01277a18);
  ExceptionList = local_c;
  return;
}



// 004acb70  Anim::LimitedSpeedBlendHolderSlot::vf00

LimitedSpeedBlendHolderSlot * __thiscall
Anim::LimitedSpeedBlendHolderSlot::vf00(LimitedSpeedBlendHolderSlot *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004acba0  Anim::AnimLimitedSpeedBlender::vf19

int __thiscall
Anim::AnimLimitedSpeedBlender::vf19(AnimLimitedSpeedBlender *this,float param_2,float *param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  AnimLimitedSpeedBlender *pAVar6;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_4;
  
  local_4 = 0.0;
  if (this[0x2d] == (AnimLimitedSpeedBlender)0x0) {
    fVar11 = *(float *)(this + 0x40);
    fVar10 = *(float *)(this + 0x3c);
    fVar9 = **(float **)(this + 0x30);
    if (fVar11 <= fVar10) {
      if (fVar11 <= fVar9) {
        if (fVar10 < fVar9) goto LAB_004acc13;
      }
      else {
        fVar9 = fVar11;
      }
    }
    else if (fVar9 < fVar10) {
LAB_004acc13:
      fVar9 = fVar10;
    }
    else if (fVar11 < fVar9) {
      fVar9 = fVar11;
    }
    if (0.0 <= param_2) {
      fVar11 = *(float *)(this + 0x34);
      if (fVar9 <= fVar11) {
        if (fVar11 <= fVar9) goto LAB_004accaf;
        fVar11 = fVar11 - *(float *)(this + 0x38) * param_2;
        bVar7 = fVar9 < fVar11;
      }
      else {
        fVar11 = *(float *)(this + 0x38) * param_2 + fVar11;
        bVar7 = fVar11 < fVar9;
      }
      *(float *)(this + 0x34) = fVar11;
      if (bVar7 || fVar11 == fVar9) {
        fVar9 = fVar11;
      }
    }
    else {
      *(undefined4 *)(this + 0x50) = 0xffffffff;
      *(undefined4 *)(this + 0x60) = 0;
      *(undefined4 *)(this + 0x58) = 0;
      *(undefined4 *)(this + 0x5c) = 0xffffffff;
    }
    *(float *)(this + 0x34) = fVar9;
  }
LAB_004accaf:
  fVar11 = *(float *)(this + 0x34);
  iVar3 = 0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar6 = this + 8;
    do {
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(int *)pAVar6 + 0x18) = 0;
      pAVar6 = pAVar6 + 4;
    } while (iVar3 < *(int *)(this + 0x20));
  }
  fVar10 = -1.0;
  iVar4 = 0;
  iVar3 = -1;
  if (0 < *(int *)(this + 0x20)) {
    pAVar6 = this + 8;
    do {
      if ((fVar10 < 0.0) ||
         (ABS(*(float *)(*(int *)pAVar6 + 0xc) - **(float **)(this + 0x30)) < fVar10)) {
        fVar10 = ABS(*(float *)(*(int *)pAVar6 + 0xc) - **(float **)(this + 0x30));
        iVar3 = iVar4;
      }
      iVar4 = iVar4 + 1;
      pAVar6 = pAVar6 + 4;
    } while (iVar4 < *(int *)(this + 0x20));
  }
  if (*(int *)(this + 0x50) < 0) {
    *(int *)(this + 0x50) = iVar3;
    local_4 = *(float *)(*(int *)(this + iVar3 * 4 + 8) + 0xc);
    *(undefined4 *)(*(int *)(this + iVar3 * 4 + 8) + 0x18) = 0x3f800000;
  }
  iVar4 = *(int *)(this + 0x60);
  if ((iVar4 == 0) || (iVar4 == 1)) {
    iVar4 = *(int *)(this + 0x50);
    fVar10 = *(float *)(this + 0x40);
    fVar9 = *(float *)(this + 0x3c);
    iVar5 = *(int *)(this + iVar4 * 4 + 8);
    local_4 = *(float *)(iVar5 + 0xc);
    *(undefined4 *)(iVar5 + 0x18) = 0x3f800000;
    if (fVar10 <= fVar9) {
      if (fVar11 < *(float *)(iVar5 + 0x14)) {
        iVar5 = *(int *)(this + 0x50) + 1;
        if (iVar5 < *(int *)(this + 0x20)) {
          if (iVar5 < iVar3) {
            iVar5 = iVar3;
          }
          *(int *)(this + 0x5c) = iVar5;
          Anim_UpdateTimedState(1);
        }
        goto LAB_004acf33;
      }
      fVar10 = *(float *)(iVar5 + 0x10);
      bVar7 = fVar11 < fVar10;
    }
    else {
      if (*(float *)(iVar5 + 0x14) < fVar11) {
        iVar5 = *(int *)(this + 0x50) + 1;
        if (iVar5 < *(int *)(this + 0x20)) {
          if (iVar5 < iVar3) {
            iVar5 = iVar3;
          }
          *(int *)(this + 0x5c) = iVar5;
          Anim_UpdateTimedState(1);
        }
        goto LAB_004acf33;
      }
      fVar10 = *(float *)(iVar5 + 0x10);
      bVar7 = fVar10 < fVar11;
    }
    if (bVar7 || fVar10 == fVar11) {
      *(undefined4 *)(this + 0x60) = 0;
    }
    else {
      iVar5 = *(int *)(this + 0x50) + -1;
      if (-1 < iVar5) {
        if (iVar3 < iVar5) {
          iVar5 = iVar3;
        }
        *(undefined4 *)(this + 0x60) = 2;
        *(undefined4 *)(this + 0x58) = 0;
        *(int *)(this + 0x5c) = iVar5;
      }
    }
    goto LAB_004acf33;
  }
  if (iVar4 == 2) {
    param_2 = *(float *)(this + 0x58) + param_2;
    *(float *)(this + 0x58) = param_2;
    if (*(float *)(this + 0x54) <= param_2) {
      iVar3 = *(int *)(this + 0x5c);
      *(int *)(this + 0x50) = iVar3;
      *(undefined4 *)(this + 0x60) = 0;
      *(undefined4 *)(this + 0x58) = 0;
      *(undefined4 *)(this + 0x5c) = 0xffffffff;
      *(undefined4 *)(*(int *)(this + iVar3 * 4 + 8) + 0x18) = 0x3f800000;
      iVar4 = *(int *)(this + 0x50);
      goto LAB_004acf33;
    }
    iVar3 = *(int *)(this + *(int *)(this + 0x50) * 4 + 8);
    iVar4 = *(int *)(this + *(int *)(this + 0x5c) * 4 + 8);
    *(float *)(iVar3 + 0x18) = 1.0 - param_2 / *(float *)(this + 0x54);
    fVar11 = *(float *)(this + 0x58);
    fVar10 = *(float *)(this + 0x54);
    *(float *)(iVar4 + 0x18) = fVar11 / fVar10;
    if (fVar11 / fVar10 <= *(float *)(iVar3 + 0x18)) {
      iVar4 = *(int *)(this + 0x50);
      goto LAB_004acf33;
    }
  }
  iVar4 = *(int *)(this + 0x5c);
LAB_004acf33:
  iVar3 = *(int *)(this + iVar4 * 4 + 8);
  uVar1 = *(undefined4 *)(iVar3 + 8);
  cVar2 = Tree_IsAncestorOf(DAT_012779e8);
  if (cVar2 == '\0') {
    local_4 = *(float *)(iVar3 + 0xc);
  }
  else {
    Util_ReturnFirstArg(uVar1);
    fVar8 = (float10)Proximity_PickBestEntry();
    if (0.0 <= (float)fVar8) {
      local_4 = (float)fVar8;
    }
  }
  if (param_3 != (float *)0x0) {
    *param_3 = local_4;
  }
  return iVar4;
}



// 004acfa0  Anim::AnimLimitedSpeedBlender::vf21

uint __thiscall
Anim::AnimLimitedSpeedBlender::vf21
          (AnimLimitedSpeedBlender *this,undefined4 param_2,undefined4 param_3,char param_4)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  AnimLimitedSpeedBlender *pAVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  int iVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  double dVar8;
  undefined8 uVar9;
  float fVar10;
  float fStack_c;
  float fStack_4;
  
  this[0x4c] = (AnimLimitedSpeedBlender)0x1;
  if (param_4 == '\0') {
    uVar9 = CONCAT44(unaff_EBP,unaff_EDI);
    fVar7 = (float10)(**(code **)(*(int *)this + 0x38))();
    *(float *)(this + 0x80) = (float)fVar7;
    fStack_4 = 0.0;
    iVar1 = (**(code **)(*(int *)this + 100))(param_2,&fStack_4,uVar9);
    fVar10 = 1.0;
    if ((0.0001 < ABS(fStack_c)) && (fVar10 = *(float *)(this + 0x34) / fStack_c, fVar10 < 0.25)) {
      fVar10 = 0.25;
    }
    in_EAX = *(uint *)(this + 0x60);
    if ((in_EAX == 0) || (in_EAX == 2)) {
      piVar3 = *(int **)(*(int *)(this + iVar1 * 4 + 8) + 8);
      (**(code **)(*piVar3 + 0x34))(fVar10 * fStack_4,1);
      in_EAX = (**(code **)(*piVar3 + 0x38))();
      iVar6 = 0;
      if (0 < *(int *)(this + 0x20)) {
        pAVar5 = this + 8;
        do {
          in_EAX = *(uint *)pAVar5;
          if ((iVar1 != iVar6) && (0.0001 < ABS(*(float *)(in_EAX + 0x18)))) {
            in_EAX = (**(code **)(**(int **)(in_EAX + 8) + 0x3c))((float)extraout_ST0_02,1);
          }
          iVar6 = iVar6 + 1;
          pAVar5 = pAVar5 + 4;
        } while (iVar6 < *(int *)(this + 0x20));
      }
    }
    else if (in_EAX == 1) {
      (**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x50) * 4 + 8) + 8) + 0x34))
                (fVar10 * fStack_4,1);
      in_EAX = Anim_ComputeWrappedFraction(*(undefined4 *)(this + 0x84),&fStack_4);
      if ((char)in_EAX != '\0') {
        *(undefined4 *)(this + 0x60) = 3;
        uVar2 = Anim_UpdateStateMachine(fStack_4);
        return uVar2 & 0xffffff00;
      }
    }
    else if (in_EAX == 3) {
      fStack_4 = fVar10 * fStack_4;
      (**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x50) * 4 + 8) + 8) + 0x34))
                (fStack_4,1);
      Stub_ReturnFirstArg(*(undefined4 *)(this + *(int *)(this + 0x5c) * 4 + 8));
      piVar3 = (int *)Class_GetCurrentItemValue();
      (**(code **)(*piVar3 + 0x34))(fStack_c,0);
      in_EAX = (**(code **)(*piVar3 + 0x38))();
      if ((float10)*(float *)(this + 0x84) <= extraout_ST0) {
        fVar7 = (float10)(**(code **)(*piVar3 + 0x38))();
        dVar8 = (double)(fVar7 - (float10)*(float *)(this + 0x84));
        fVar7 = (float10)(**(code **)(*piVar3 + 0x48))();
        *(undefined4 *)(this + 0x60) = 4;
        uVar2 = Anim_UpdateStateMachine((float)(fVar7 * (float10)dVar8));
        return uVar2 & 0xffffff00;
      }
    }
    else if (in_EAX == 4) {
      Stub_ReturnFirstArg(*(undefined4 *)(this + *(int *)(this + 0x5c) * 4 + 8));
      piVar3 = (int *)Class_GetCurrentItemValue();
      (**(code **)(*piVar3 + 0x34))(fVar10 * fStack_4,0);
      in_EAX = (**(code **)(*piVar3 + 0x38))();
      if ((float10)*(float *)(this + 0x84) <= extraout_ST0_00) {
        fVar7 = (float10)(**(code **)(*piVar3 + 0x38))();
        dVar8 = (double)(fVar7 - (float10)*(float *)(this + 0x84));
        fVar7 = (float10)(**(code **)(*piVar3 + 0x48))();
        fStack_4 = (float)(fVar7 * (float10)dVar8);
        *(undefined4 *)(this + 0x60) = 5;
        uVar2 = Anim_UpdateStateMachine(fStack_4);
        return uVar2 & 0xffffff00;
      }
    }
    else if (in_EAX == 5) {
      iVar1 = Stub_ReturnFirstArg(*(undefined4 *)(this + *(int *)(this + 0x5c) * 4 + 8));
      piVar3 = *(int **)(iVar1 + 8);
      piVar4 = (int *)Class_GetCurrentItemValue();
      fStack_4 = fVar10 * fStack_4;
      (**(code **)(*piVar3 + 0x34))(fStack_4,1);
      (**(code **)(*piVar4 + 0x34))(fStack_c,0);
      in_EAX = (**(code **)(*piVar4 + 0x38))();
      if ((float10)*(float *)(this + 0x84) <= extraout_ST0_01) {
        uVar2 = *(uint *)(this + 0x5c);
        *(uint *)(this + 0x50) = uVar2;
        *(undefined4 *)(this + 0x60) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
        return uVar2 & 0xffffff00;
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// 004ad390  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31ca4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1698,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::LimitedSpeedBlendHolderSlot");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a20,0xc,0x52,0,&DAT_00f1da88);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01277a18 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004ad520  Global_ReleaseAndClearB

/* AI name (med): releases second global interface */

void Global_ReleaseAndClearB(void)

{
  if (DAT_01277a20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a20)(1);
  }
  DAT_01277a20 = (undefined4 *)0x0;
  return;
}



// 004ad550  Anim::SpeedBlendHolderSlot::ctor_dtor

SpeedBlendHolderSlot * __thiscall
Anim::SpeedBlendHolderSlot::ctor_dtor(SpeedBlendHolderSlot *this,undefined4 param_2)

{
  BlendBaseSlot::ctor_dtor((BlendBaseSlot *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}



// 004ad580  Anim::SpeedBlendHolderSlot::ctor_dtor

void __thiscall Anim::SpeedBlendHolderSlot::ctor_dtor(SpeedBlendHolderSlot *this)

{
  *(undefined ***)this = vftable;
  BlendBaseSlot::ctor_dtor();
  return;
}



// 004ad590  Global_ReleaseSingleton_004ad590

/* AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseSingleton_004ad590(void)

{
  if (DAT_01277a24 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a24)(1);
  }
  DAT_01277a24 = (undefined4 *)0x0;
  return;
}



// 004ad5c0  Anim::TransitionSpeedBlendHolderSlot::ctor_dtor

TransitionSpeedBlendHolderSlot * __thiscall
Anim::TransitionSpeedBlendHolderSlot::ctor_dtor
          (TransitionSpeedBlendHolderSlot *this,undefined4 param_2)

{
  BlendBaseSlot::ctor_dtor((BlendBaseSlot *)this,param_2);
  this[0x1c] = (TransitionSpeedBlendHolderSlot)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)this = vftable;
  this[0x1d] = (TransitionSpeedBlendHolderSlot)0x1;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined4 *)(this + 0x2c) = 4;
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  return this;
}



// 004ad630  Global_ReleaseObject_77a28

/* AI name (med): vtable dtor on global then null */

void Global_ReleaseObject_77a28(void)

{
  if (DAT_01277a28 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a28)(1);
  }
  DAT_01277a28 = (undefined4 *)0x0;
  return;
}



// 004ad660  Anim::AnimLimitedSpeedBlender::vf0D

void __thiscall
Anim::AnimLimitedSpeedBlender::vf0D
          (AnimLimitedSpeedBlender *this,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)this + 0x84))(param_2,param_3,0);
  return;
}



// 004ad6d0  std::bad_alloc::ctor_dtor

BlendBaseSlot * std::bad_alloc::ctor_dtor(void)

{
  BlendBaseSlot *pBVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31ccb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BlendBaseSlot *)Mem_AllocWithTlsHeap(0x1c,DAT_01277b28);
  if (pBVar1 == (BlendBaseSlot *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1744,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::BlendBaseSlot::ctor_dtor(pBVar1,DAT_01277a20);
  *(undefined ***)pBVar1 = Anim::SpeedBlendHolderSlot::vftable;
  *(undefined4 *)(pBVar1 + 0x18) = 0;
  *(undefined4 *)(pBVar1 + 0xc) = 0;
  *(undefined4 *)(pBVar1 + 0x10) = 0;
  *(undefined4 *)(pBVar1 + 0x14) = 0;
  ExceptionList = local_c;
  return pBVar1;
}



// 004ad780  Anim::SpeedBlendHolderSlot::vf00

SpeedBlendHolderSlot * __thiscall
Anim::SpeedBlendHolderSlot::vf00(SpeedBlendHolderSlot *this,byte param_2)

{
  *(undefined ***)this = vftable;
  BlendBaseSlot::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004ad7b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  TransitionSpeedBlendHolderSlot *pTVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31cfb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pTVar1 = (TransitionSpeedBlendHolderSlot *)Mem_AllocWithTlsHeap(0x3c,DAT_01277b28);
  if (pTVar1 == (TransitionSpeedBlendHolderSlot *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1744,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::TransitionSpeedBlendHolderSlot::ctor_dtor(pTVar1,DAT_01277a24);
  ExceptionList = local_c;
  return;
}



// 004ad840  Anim::TransitionSpeedBlendHolderSlot::vf00

TransitionSpeedBlendHolderSlot * __thiscall
Anim::TransitionSpeedBlendHolderSlot::vf00(TransitionSpeedBlendHolderSlot *this,byte param_2)

{
  *(undefined ***)this = SpeedBlendHolderSlot::vftable;
  BlendBaseSlot::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004ad870  Anim::AnimSpeedBlender::ctor_dtor

AnimSpeedBlender * __thiscall
Anim::AnimSpeedBlender::ctor_dtor(AnimSpeedBlender *this,undefined4 param_2)

{
  BlenderNodeBase::ctor_dtor((BlenderNodeBase *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 6;
  this[0x2c] = (AnimSpeedBlender)0x0;
  this[0x2d] = (AnimSpeedBlender)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  return this;
}



// 004ad8c0  Anim::AnimSpeedBlender::ctor_dtor

void __thiscall Anim::AnimSpeedBlender::ctor_dtor(AnimSpeedBlender *this)

{
  uint uVar1;
  int iVar2;
  AnimSpeedBlender *pAVar3;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e31d28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  iVar2 = 0;
  local_4 = 0;
  if (*(int **)(this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x28) + 0x10))(uVar1);
  }
  if (0 < *(int *)(this + 0x20)) {
    pAVar3 = this + 8;
    do {
      (**(code **)(**(int **)pAVar3 + 0x10))();
      iVar2 = iVar2 + 1;
      pAVar3 = pAVar3 + 4;
    } while (iVar2 < *(int *)(this + 0x20));
  }
  local_4 = 0xffffffff;
  BlenderNodeBase::ctor_dtor((BlenderNodeBase *)this);
  ExceptionList = local_c;
  return;
}



// 004ad950  Anim::AnimLimitedSpeedBlender::vf0B

void __thiscall
Anim::AnimLimitedSpeedBlender::vf0B(AnimLimitedSpeedBlender *this,undefined4 param_2)

{
  int iVar1;
  AnimLimitedSpeedBlender *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar2 = this + 8;
    do {
      if (*(int **)(*(int *)pAVar2 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x2c))(param_2);
      }
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x20));
  }
  return;
}



// 004ad990  Anim::AnimLimitedSpeedBlender::vf0C

void __thiscall
Anim::AnimLimitedSpeedBlender::vf0C
          (AnimLimitedSpeedBlender *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  AnimLimitedSpeedBlender *local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(this + 0x20)) {
    local_c = this + 8;
    do {
      iVar1 = *(int *)local_c;
      if (*(int **)(iVar1 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 8) + 0x30))(param_2,param_3,param_4);
      }
      cVar2 = Tree_IsAncestorOf(DAT_01277a18);
      if ((cVar2 != '\0') && (iVar3 = 0, 0 < *(int *)(iVar1 + 0x20))) {
        do {
          (**(code **)(**(int **)(*(int *)(*(int *)(iVar1 + 0x1c) + iVar3 * 4) + 8) + 0x30))
                    (param_2,param_3,param_4);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x20));
      }
      local_c = local_c + 4;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(this + 0x20));
  }
  return;
}



// 004ada40  Anim::AnimLimitedSpeedBlender::vf0E

float10 __thiscall Anim::AnimLimitedSpeedBlender::vf0E(AnimLimitedSpeedBlender *this)

{
  int iVar1;
  AnimLimitedSpeedBlender *pAVar2;
  float10 fVar3;
  
  if ((-1 < *(int *)(this + 0x50)) &&
     (*(int **)(*(int *)(this + *(int *)(this + 0x50) * 4 + 8) + 8) != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x004ada59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar3 = (float10)(**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x50) * 4 + 8) + 8) +
                                 0x38))();
    return fVar3;
  }
  iVar1 = 0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar2 = this + 8;
    do {
      if (*(int **)(*(int *)pAVar2 + 8) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004ada85. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        fVar3 = (float10)(**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x38))();
        return fVar3;
      }
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x20));
  }
  return (float10)1;
}



// 004ada90  Anim::AnimSpeedBlender::vf0F

void __thiscall
Anim::AnimSpeedBlender::vf0F(AnimSpeedBlender *this,undefined4 param_2,undefined4 param_3)

{
  AnimSpeedBlender *pAVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
  local_4 = 0;
  if ((char)param_3 == '\0') {
    uVar3 = 0xbf800000;
  }
  else {
    uVar3 = 0x3d072b02;
  }
  (**(code **)(*(int *)this + 100))(uVar3,&local_4);
  iVar2 = 0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar1 = this + 8;
    do {
      if (*(int **)(*(int *)pAVar1 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(*(int *)pAVar1 + 8) + 0x3c))(local_4,param_3);
      }
      iVar2 = iVar2 + 1;
      pAVar1 = pAVar1 + 4;
    } while (iVar2 < *(int *)(this + 0x20));
  }
  return;
}



// 004adb10  Anim::AnimLimitedSpeedBlender::vf12

float10 __thiscall Anim::AnimLimitedSpeedBlender::vf12(AnimLimitedSpeedBlender *this)

{
  int iVar1;
  AnimLimitedSpeedBlender *pAVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  float local_4;
  
  if ((-1 < *(int *)(this + 0x50)) &&
     (*(int **)(*(int *)(this + *(int *)(this + 0x50) * 4 + 8) + 8) != (int *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x004adb2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar4 = (float10)(**(code **)(**(int **)(*(int *)(this + *(int *)(this + 0x50) * 4 + 8) + 8) +
                                 0x48))();
    return fVar4;
  }
  fVar5 = 0.0;
  iVar3 = 0;
  local_4 = 0.0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar2 = this + 8;
    do {
      iVar1 = *(int *)pAVar2;
      if ((((*(int **)(iVar1 + 8) != (int *)0x0) &&
           (*(float *)(iVar1 + 0x10) <= *(float *)(this + 0x34))) &&
          (*(float *)(this + 0x34) <= *(float *)(iVar1 + 0x14))) &&
         (fVar5 <= *(float *)(iVar1 + 0x18))) {
        fVar4 = (float10)(**(code **)(**(int **)(iVar1 + 8) + 0x48))();
        local_4 = (float)fVar4;
        fVar5 = *(float *)(iVar1 + 0x18);
      }
      iVar3 = iVar3 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar3 < *(int *)(this + 0x20));
  }
  return (float10)local_4;
}



// 004adbb0  Anim::AnimLimitedSpeedBlender::vf1C

uint __thiscall Anim::AnimLimitedSpeedBlender::vf1C(AnimLimitedSpeedBlender *this)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  AnimLimitedSpeedBlender *pAVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  uint uStack_c;
  int *piStack_4;
  
  piVar4 = piStack_4;
  iVar11 = 0;
  (**(code **)(*(int *)this + 100))(0xbf800000,0);
  fVar1 = *(float *)(this + 0x40);
  fVar2 = *(float *)(this + 0x3c);
  uVar6 = (uint)((float)piStack_4[1] * 30.0);
  fVar12 = **(float **)(this + 0x30);
  piStack_4 = (int *)0x0;
  if (fVar1 <= fVar2) {
    if (fVar12 < fVar1) {
      fVar12 = fVar1;
      goto LAB_004adc45;
    }
    if (fVar12 <= fVar2) goto LAB_004adc45;
  }
  else if (fVar2 <= fVar12) {
    if (fVar1 < fVar12) {
      fVar12 = fVar1;
    }
    goto LAB_004adc45;
  }
  fVar12 = fVar2;
LAB_004adc45:
  *(float *)(this + 0x34) = fVar12;
  iVar10 = *piVar4;
  if ((iVar10 < 0) || (*(int *)(this + 0x20) <= iVar10)) {
    if ((char)piVar4[10] == '\0') {
      if (fVar2 <= fVar12) {
        if (fVar1 < fVar12) {
          *(int *)(this + 0x50) = *(int *)(this + 0x20) + -1;
        }
      }
      else {
LAB_004adcac:
        *(int *)(this + 0x50) = iVar11;
      }
    }
    else if (0 < *(int *)(this + 0x20)) {
      pAVar9 = this + 8;
      do {
        iVar10 = *(int *)pAVar9;
        cVar5 = Tree_IsAncestorOf(DAT_01277a24);
        if ((cVar5 != '\0') && (*(char *)(iVar10 + 0x1c) != '\0')) goto LAB_004adcac;
        iVar11 = iVar11 + 1;
        pAVar9 = pAVar9 + 4;
      } while (iVar11 < *(int *)(this + 0x20));
    }
  }
  else {
    *(int *)(this + 0x50) = iVar10;
  }
  if (*(int *)(this + 0x50) < 0) {
    uStack_c = 0xffffffff;
    *(undefined4 *)(this + 0x50) = 0xffffffff;
    iVar11 = 0;
    if (0 < *(int *)(this + 0x20)) {
      pAVar9 = this + 8;
      do {
        uVar3 = *(uint *)pAVar9;
        cVar5 = Tree_IsAncestorOf(DAT_01277a24);
        if (((cVar5 != '\0') && (*(float *)(uVar3 + 0x10) - *(float *)(this + 0x34) < 0.01)) &&
           (-0.01 <= *(float *)(uVar3 + 0x14) - *(float *)(this + 0x34))) {
          iVar10 = 0;
          if (*(char *)(uVar3 + 0x1d) == '\0') {
            uVar7 = *(int *)(uVar3 + 0x20) - piVar4[2];
            if ((uVar7 == 0xffffffff) || (uVar7 == uVar6)) {
              iVar10 = 1;
              goto LAB_004added;
            }
            if (*(int *)(uVar3 + 0x20) < piVar4[2]) {
              uVar7 = uVar7 + uVar6;
            }
          }
          else {
LAB_004added:
            uVar7 = 0;
          }
          if (((int)uStack_c < 0) || ((int)uVar7 < (int)uStack_c)) {
            *(undefined1 *)((int)piVar4 + 0x29) = 0;
            piVar4[3] = *(int *)(uVar3 + 0x20);
            if (uVar7 == 0) {
              *(undefined1 *)((int)piVar4 + 0x29) = 1;
              piVar4[3] = piVar4[2];
            }
            piVar4[4] = *(int *)(uVar3 + 0x24);
            piVar4[5] = *(int *)(uVar3 + 0x28);
            piVar4[6] = *(int *)(uVar3 + 0x2c);
            piVar4[7] = *(int *)(uVar3 + 0x30) + iVar10;
            piVar4[9] = *(int *)(uVar3 + 0x34);
            piVar4[8] = *(int *)(uVar3 + 0x38);
            *(int *)(this + 0x50) = iVar11;
            uStack_c = uVar7;
            piStack_4 = (int *)uVar3;
          }
        }
        pAVar9 = pAVar9 + 4;
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(this + 0x20));
    }
  }
  else {
    piStack_4 = *(int **)(this + *(int *)(this + 0x50) * 4 + 8);
    cVar5 = Tree_IsAncestorOf(DAT_01277a24);
    if (cVar5 != '\0') {
      *(undefined1 *)((int)piVar4 + 0x29) = 0;
      piVar4[3] = *(int *)((int)piStack_4 + 0x20);
      if (*(char *)((int)piStack_4 + 0x1d) != '\0') {
        *(undefined1 *)((int)piVar4 + 0x29) = 1;
        piVar4[3] = piVar4[2];
      }
      piVar4[4] = *(int *)((int)piStack_4 + 0x24);
      piVar4[5] = *(int *)((int)piStack_4 + 0x28);
      piVar4[6] = *(int *)((int)piStack_4 + 0x2c);
      piVar4[7] = *(int *)((int)piStack_4 + 0x30);
      piVar4[9] = *(int *)((int)piStack_4 + 0x30);
      piVar4[8] = *(int *)((int)piStack_4 + 0x38);
    }
  }
  piVar8 = (int *)Tree_IsAncestorOf(DAT_01277a24);
  if (((char)piVar8 != '\0') && (piVar8 = piStack_4, *(char *)((int)piStack_4 + 0x1d) == '\0')) {
    piVar8 = (int *)(*(int *)((int)piStack_4 + 0x20) - piVar4[2]);
    if ((piVar8 != (int *)0xffffffff) && (piVar8 != (int *)uVar6)) {
      return CONCAT31((int3)((uint)piVar8 >> 8),*(int *)((int)piStack_4 + 0x20) < piVar4[2]);
    }
  }
  return (uint)piVar8 & 0xffffff00;
}



// 004adec0  Anim::AnimSpeedBlender::vf10

void __thiscall
Anim::AnimSpeedBlender::vf10(AnimSpeedBlender *this,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  AnimSpeedBlender *pAVar3;
  int iVar4;
  
  NodeList_Append(param_3);
  iVar4 = 0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar3 = this + 8;
    do {
      fVar1 = *(float *)(*(int *)pAVar3 + 0x18);
      if ((0.0001 < ABS(fVar1)) && (piVar2 = *(int **)(*(int *)pAVar3 + 8), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x40))(param_2,fVar1);
      }
      iVar4 = iVar4 + 1;
      pAVar3 = pAVar3 + 4;
    } while (iVar4 < *(int *)(this + 0x20));
  }
  List_AdvanceHead();
  this[0x4c] = (AnimSpeedBlender)0x0;
  return;
}



// 004adf60  Anim::AnimSpeedBlender::vf14

void __thiscall Anim::AnimSpeedBlender::vf14(AnimSpeedBlender *this)

{
  int iVar1;
  char cVar2;
  AnimSpeedBlender *pAVar3;
  int iVar4;
  int local_4;
  
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(this + 0x44);
  this[0x2c] = (AnimSpeedBlender)0x0;
  this[0x2d] = (AnimSpeedBlender)0x0;
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(this + 0x48);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  local_4 = 0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar3 = this + 8;
    do {
      iVar1 = *(int *)pAVar3;
      if (*(int **)(iVar1 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 8) + 0x50))();
      }
      cVar2 = Tree_IsAncestorOf(DAT_01277a18);
      if ((cVar2 != '\0') && (iVar4 = 0, 0 < *(int *)(iVar1 + 0x20))) {
        do {
          (**(code **)(**(int **)(*(int *)(*(int *)(iVar1 + 0x1c) + iVar4 * 4) + 8) + 0x50))();
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar1 + 0x20));
      }
      local_4 = local_4 + 1;
      pAVar3 = pAVar3 + 4;
    } while (local_4 < *(int *)(this + 0x20));
  }
  return;
}



// 004ae010  Anim::AnimLimitedSpeedBlender::vf20

void __thiscall
Anim::AnimLimitedSpeedBlender::vf20(AnimLimitedSpeedBlender *this,undefined4 param_2)

{
  int iVar1;
  AnimLimitedSpeedBlender *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar2 = this + 8;
    do {
      (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x80))(param_2);
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x20));
  }
  return;
}



// 004ae050  Anim::AnimLimitedSpeedBlender::vf15

void __thiscall Anim::AnimLimitedSpeedBlender::vf15(AnimLimitedSpeedBlender *this)

{
  int iVar1;
  AnimLimitedSpeedBlender *pAVar2;
  
  iVar1 = 0;
  *(undefined4 *)(this + 0x34) = 0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar2 = this + 8;
    do {
      if (*(int **)(*(int *)pAVar2 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x54))();
      }
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x20));
  }
  return;
}



// 004ae090  Anim::AnimLimitedSpeedBlender::vf17

void __thiscall
Anim::AnimLimitedSpeedBlender::vf17
          (AnimLimitedSpeedBlender *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  AnimLimitedSpeedBlender *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar2 = this + 8;
    do {
      if (*(int **)(*(int *)pAVar2 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x5c))(param_2,param_3,param_4,param_5);
      }
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x20));
  }
  return;
}



// 004ae0e0  Anim::AnimLimitedSpeedBlender::vf18

void __thiscall
Anim::AnimLimitedSpeedBlender::vf18(AnimLimitedSpeedBlender *this,undefined4 param_2)

{
  int iVar1;
  AnimLimitedSpeedBlender *pAVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar2 = this + 8;
    do {
      if (*(int **)(*(int *)pAVar2 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(*(int *)pAVar2 + 8) + 0x60))(param_2);
      }
      iVar1 = iVar1 + 1;
      pAVar2 = pAVar2 + 4;
    } while (iVar1 < *(int *)(this + 0x20));
  }
  return;
}



// 004ae120  Obj_GetRangePair

/* AI name (med): Reads a pair of values from selected sub-record */

void Obj_GetRangePair(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x50) < 0) {
    *param_1 = *(undefined4 *)(in_ECX + 0x3c);
    *param_2 = *(undefined4 *)(in_ECX + 0x40);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x50) * 4);
  *param_1 = *(undefined4 *)(iVar1 + 0x10);
  *param_2 = *(undefined4 *)(iVar1 + 0x14);
  return;
}



// 004ae160  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31d74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1744,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::SpeedBlendHolderSlot");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_012779e4,0xc,0x34,0,&DAT_00f1dbd8);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01277a20 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004ae260  Anim::SpeedBlendHolderSlot::vf01

void __thiscall
Anim::SpeedBlendHolderSlot::vf01
          (SpeedBlendHolderSlot *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277a20);
  BlendBaseSlot::vf01((BlendBaseSlot *)this,param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this + 0xc,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(this + 0x10,4);
    (**(code **)(*piVar2 + 0x18))(this + 0x14,4);
  }
  return;
}



// 004ae2d0  Anim::SpeedBlendHolderSlot::vf02

void __thiscall
Anim::SpeedBlendHolderSlot::vf02(SpeedBlendHolderSlot *this,int *param_2,int param_3)

{
  int *piVar1;
  
  BlendBaseSlot::vf02((BlendBaseSlot *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0xc,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0x10,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x14,4);
  }
  return;
}



// 004ae320  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31db4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1744,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::TransitionSpeedBlendHolderSlot");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a20,0xc,0x38,3,&DAT_00f1dbdc);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01277a24 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004ae420  Anim::TransitionSpeedBlendHolderSlot::vf01

void __thiscall
Anim::TransitionSpeedBlendHolderSlot::vf01
          (TransitionSpeedBlendHolderSlot *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01277a24);
  SpeedBlendHolderSlot::vf01((SpeedBlendHolderSlot *)this,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this + 0x1c,1);
    (**(code **)(*param_2 + 0x18))(this + 0x1d,1);
    (**(code **)(*param_2 + 0x18))(this + 0x20,4);
    (**(code **)(*param_2 + 0x18))(this + 0x24,4);
    (**(code **)(*param_2 + 0x18))(this + 0x28,4);
    (**(code **)(*param_2 + 0x18))(this + 0x2c,4);
    (**(code **)(*param_2 + 0x18))(this + 0x30,4);
    if ((*param_3 & 0xfff00000) < 0x300000) {
      *(undefined4 *)(this + 0x34) = *(undefined4 *)(this + 0x30);
    }
    else {
      (**(code **)(*param_2 + 0x18))(this + 0x34,4);
    }
    (**(code **)(*param_2 + 0x18))(this + 0x38,4);
  }
  return;
}



// 004ae500  Anim::TransitionSpeedBlendHolderSlot::vf02

void __thiscall
Anim::TransitionSpeedBlendHolderSlot::vf02
          (TransitionSpeedBlendHolderSlot *this,int *param_2,int param_3)

{
  int *piVar1;
  
  BlendBaseSlot::vf02((BlendBaseSlot *)this,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this + 0xc,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(this + 0x10,4);
    (**(code **)(*piVar1 + 0x1c))(this + 0x14,4);
    if (*(int *)(param_3 + 0xc) < 1) {
      (**(code **)(*param_2 + 0x1c))(this + 0x1c,1);
      (**(code **)(*param_2 + 0x1c))(this + 0x1d,1);
      (**(code **)(*param_2 + 0x1c))(this + 0x20,4);
      (**(code **)(*param_2 + 0x1c))(this + 0x24,4);
      (**(code **)(*param_2 + 0x1c))(this + 0x28,4);
      (**(code **)(*param_2 + 0x1c))(this + 0x2c,4);
      (**(code **)(*param_2 + 0x1c))(this + 0x30,4);
      (**(code **)(*param_2 + 0x1c))(this + 0x34,4);
      (**(code **)(*param_2 + 0x1c))(this + 0x38,4);
    }
  }
  return;
}



// 004ae5f0  std::bad_alloc::ctor_dtor

BlenderNodeBase * std::bad_alloc::ctor_dtor(void)

{
  BlenderNodeBase *pBVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31ddb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BlenderNodeBase *)Mem_AllocWithTlsHeap(0x54,DAT_01277b28);
  if (pBVar1 == (BlenderNodeBase *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1744,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Anim::BlenderNodeBase::ctor_dtor(pBVar1,DAT_01277a28);
  *(undefined ***)pBVar1 = Anim::AnimSpeedBlender::vftable;
  *(undefined4 *)(pBVar1 + 0x20) = 0;
  *(undefined4 *)(pBVar1 + 0x24) = 6;
  pBVar1[0x2c] = (BlenderNodeBase)0x0;
  pBVar1[0x2d] = (BlenderNodeBase)0x0;
  *(undefined4 *)(pBVar1 + 0x30) = 0;
  *(undefined4 *)(pBVar1 + 0x3c) = 0;
  *(undefined4 *)(pBVar1 + 0x40) = 0;
  *(undefined4 *)(pBVar1 + 0x34) = 0;
  *(undefined4 *)(pBVar1 + 0x38) = 0;
  *(undefined4 *)(pBVar1 + 0x50) = 0xffffffff;
  *(undefined4 *)(pBVar1 + 0x28) = 0;
  ExceptionList = local_c;
  return pBVar1;
}



// 004ae6c0  Anim::AnimSpeedBlender::vf00

AnimSpeedBlender * __thiscall Anim::AnimSpeedBlender::vf00(AnimSpeedBlender *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004ae6f0  Anim::AnimSpeedBlender::vf01

void __thiscall
Anim::AnimSpeedBlender::vf01(AnimSpeedBlender *this,int *param_2,undefined4 param_3,uint param_4)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_ESI;
  int iVar5;
  uint uVar6;
  undefined1 auStack_2 [2];
  
  uVar2 = param_4;
  uVar6 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01277a28);
  BlenderNodeBase::vf01((BlenderNodeBase *)this,param_2,uVar3,uVar6);
  if (*(int *)(uVar2 + 0xc) < 1) {
    param_4 = param_4 & 0xffffff00;
    (**(code **)(*param_2 + 0x18))(&param_4,1);
    if ((char)param_2 != '\0') {
      uVar3 = ClassFactory_CreateObject(param_2,uVar2,DAT_01941a2c);
      *(undefined4 *)(this + 0x28) = uVar3;
    }
    (**(code **)(*param_2 + 0x18))(this + 0x38,4);
    (**(code **)(*param_2 + 0x18))(auStack_2 + -6,4);
    if (unaff_ESI <= *(uint *)(this + 0x24)) {
      *(uint *)(this + 0x20) = unaff_ESI;
    }
    iVar5 = 0;
    if (0 < *(int *)(this + 0x20)) {
      do {
        iVar4 = Archive_CreateClassInstance(param_2,uVar2,DAT_01277a20);
        *(int *)(this + iVar5 * 4 + 8) = iVar4;
        if (iVar5 == 0) {
          *(undefined4 *)(this + 0x3c) = *(undefined4 *)(iVar4 + 0x10);
          *(undefined4 *)(this + 0x40) = *(undefined4 *)(iVar4 + 0x14);
        }
        else {
          fVar1 = *(float *)(iVar4 + 0x14);
          if (ABS(*(float *)(iVar4 + 0x10)) < ABS(*(float *)(this + 0x3c))) {
            *(float *)(this + 0x3c) = *(float *)(iVar4 + 0x10);
          }
          if (ABS(*(float *)(this + 0x40)) < ABS(fVar1)) {
            *(float *)(this + 0x40) = fVar1;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(this + 0x20));
    }
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x3c);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x40);
  }
  return;
}



// 004ae850  Anim::AnimSpeedBlender::vf02

void __thiscall Anim::AnimSpeedBlender::vf02(AnimSpeedBlender *this,int *param_2,int param_3)

{
  int *piVar1;
  undefined4 unaff_EBX;
  int iVar2;
  undefined1 auStackY_b0 [128];
  
  iVar2 = param_3;
  piVar1 = param_2;
  BlenderNodeBase::vf02((BlenderNodeBase *)this,param_2,param_3);
  if (*(int *)(iVar2 + 0xc) < 1) {
    if (*(int *)(this + 0x28) == 0) {
      param_2 = (int *)((uint)param_2._1_3_ << 8);
      (**(code **)(*piVar1 + 0x1c))(&param_2,1);
    }
    else {
      param_2 = (int *)CONCAT31(param_2._1_3_,1);
      (**(code **)(*piVar1 + 0x1c))(&param_2,1);
      Stream_WriteLengthPrefixed(piVar1,iVar2);
    }
    (**(code **)(*piVar1 + 0x1c))(this + 0x38,4);
    (**(code **)(*piVar1 + 0x1c))(auStackY_b0 + 0xa4,4);
    iVar2 = 0;
    if (0 < *(int *)(this + 0x20)) {
      do {
        Archive_WriteSizedBlock(piVar1,unaff_EBX);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x20));
    }
  }
  return;
}



// 004ae8f0  Anim::AnimSpeedBlender::vf19

int __thiscall Anim::AnimSpeedBlender::vf19(AnimSpeedBlender *this,float param_2,float *param_3)

{
  AnimSpeedBlender *pAVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  AnimSpeedBlender *pAVar6;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_8;
  int local_4;
  
  iVar4 = -1;
  fVar12 = 0.0;
  local_8 = 0.0;
  local_4 = -1;
  if (this[0x2d] == (AnimSpeedBlender)0x0) {
    fVar11 = *(float *)(this + 0x40);
    fVar10 = *(float *)(this + 0x3c);
    fVar9 = **(float **)(this + 0x30);
    if (fVar11 < fVar10) {
      if (fVar11 <= fVar9) {
        if (fVar10 < fVar9) goto LAB_004ae969;
      }
      else {
        fVar9 = fVar11;
      }
    }
    else if (fVar9 < fVar10) {
LAB_004ae969:
      fVar9 = fVar10;
    }
    else if (fVar11 < fVar9) {
      fVar9 = fVar11;
    }
    if (0.0 <= param_2) {
      fVar11 = *(float *)(this + 0x34);
      if (fVar9 <= fVar11) {
        if (fVar11 <= fVar9) goto LAB_004ae9ef;
        fVar11 = fVar11 - *(float *)(this + 0x38) * param_2;
        bVar7 = fVar9 < fVar11;
      }
      else {
        fVar11 = *(float *)(this + 0x38) * param_2 + fVar11;
        bVar7 = fVar11 < fVar9;
      }
      *(float *)(this + 0x34) = fVar11;
      if (bVar7 || fVar11 == fVar9) {
        fVar9 = fVar11;
      }
    }
    *(float *)(this + 0x34) = fVar9;
  }
LAB_004ae9ef:
  fVar11 = *(float *)(this + 0x34);
  iVar2 = 0;
  if (0 < *(int *)(this + 0x20)) {
    pAVar6 = this + 8;
    do {
      iVar5 = *(int *)pAVar6;
      *(undefined4 *)(iVar5 + 0x18) = 0;
      iVar3 = *(int *)(this + 0x50);
      if (iVar2 == iVar3) {
        fVar12 = *(float *)(iVar5 + 0xc);
        *(undefined4 *)(iVar5 + 0x18) = 0x3f800000;
        iVar4 = iVar3;
      }
      iVar2 = iVar2 + 1;
      pAVar6 = pAVar6 + 4;
    } while (iVar2 < *(int *)(this + 0x20));
    local_8 = fVar12;
    local_4 = iVar4;
  }
  if (*(int *)(this + 0x50) < 0) {
    iVar4 = 0;
    if (*(float *)(this + 0x40) < *(float *)(this + 0x3c)) {
      if (0 < *(int *)(this + 0x20)) {
        do {
          iVar2 = *(int *)(this + iVar4 * 4 + 8);
          if ((fVar11 <= *(float *)(this + 0x3c)) || (iVar4 != 0)) {
            if ((*(float *)(this + 0x40) <= fVar11) || (iVar4 != *(int *)(this + 0x20) + -1)) {
              fVar12 = *(float *)(iVar2 + 0x10);
              if ((fVar11 <= fVar12) && (*(float *)(iVar2 + 0x14) <= fVar11)) {
                *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
                if (0.0001 < ABS(local_8)) {
                  if ((fVar11 <= *(float *)(*(int *)(this + iVar4 * 4 + 4) + 0x10)) &&
                     (fVar10 = *(float *)(*(int *)(this + iVar4 * 4 + 4) + 0x14), fVar10 <= fVar11))
                  {
                    if (fVar12 == fVar10) {
                      fVar12 = 0.5;
                    }
                    else {
                      fVar12 = (fVar11 - fVar12) / (fVar10 - fVar12);
                    }
                    *(float *)(iVar2 + 0x18) = fVar12;
                    if (*(int **)(this + 0x28) != (int *)0x0) {
                      fVar8 = (float10)(**(code **)(**(int **)(this + 0x28) + 0x2c))
                                                 (*(undefined4 *)(iVar2 + 0x18));
                      *(float *)(iVar2 + 0x18) = (float)fVar8;
                    }
                    iVar5 = 0;
                    if (3 < iVar4) {
                      iVar3 = (iVar4 - 4U >> 2) + 1;
                      pAVar6 = this + 0xc;
                      iVar5 = iVar3 * 4;
                      do {
                        *(float *)(*(int *)(pAVar6 + -4) + 0x18) =
                             (1.0 - *(float *)(iVar2 + 0x18)) *
                             *(float *)(*(int *)(pAVar6 + -4) + 0x18);
                        *(float *)(*(int *)pAVar6 + 0x18) =
                             (1.0 - *(float *)(iVar2 + 0x18)) * *(float *)(*(int *)pAVar6 + 0x18);
                        *(float *)(*(int *)(pAVar6 + 4) + 0x18) =
                             (1.0 - *(float *)(iVar2 + 0x18)) *
                             *(float *)(*(int *)(pAVar6 + 4) + 0x18);
                        pAVar1 = pAVar6 + 8;
                        pAVar6 = pAVar6 + 0x10;
                        iVar3 = iVar3 + -1;
                        *(float *)(*(int *)pAVar1 + 0x18) =
                             (1.0 - *(float *)(iVar2 + 0x18)) * *(float *)(*(int *)pAVar1 + 0x18);
                      } while (iVar3 != 0);
                    }
                    if (iVar5 < iVar4) {
                      pAVar6 = this + iVar5 * 4 + 8;
                      iVar5 = iVar4 - iVar5;
                      do {
                        iVar3 = *(int *)pAVar6;
                        pAVar6 = pAVar6 + 4;
                        iVar5 = iVar5 + -1;
                        *(float *)(iVar3 + 0x18) =
                             (1.0 - *(float *)(iVar2 + 0x18)) * *(float *)(iVar3 + 0x18);
                      } while (iVar5 != 0);
                    }
                    fVar12 = *(float *)(iVar2 + 0x18);
                    if (0.0001 < ABS(fVar12)) {
                      local_8 = (1.0 - fVar12) * local_8 + *(float *)(iVar2 + 0xc) * fVar12;
                    }
                  }
                }
                else {
                  local_8 = *(float *)(iVar2 + 0xc);
                }
              }
            }
            else {
              *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
              local_8 = *(float *)(this + 0x40);
            }
          }
          else {
            *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
            local_8 = *(float *)(this + 0x3c);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(this + 0x20));
      }
    }
    else if (0 < *(int *)(this + 0x20)) {
      do {
        iVar2 = *(int *)(this + iVar4 * 4 + 8);
        if ((*(float *)(this + 0x3c) <= fVar11) || (iVar4 != 0)) {
          if ((fVar11 <= *(float *)(this + 0x40)) || (iVar4 != *(int *)(this + 0x20) + -1)) {
            fVar12 = *(float *)(iVar2 + 0x10);
            if ((fVar12 <= fVar11) && (fVar11 <= *(float *)(iVar2 + 0x14))) {
              *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
              if (ABS(local_8) <= 0.0001) {
                local_8 = *(float *)(iVar2 + 0xc);
              }
              else if ((*(float *)(*(int *)(this + iVar4 * 4 + 4) + 0x10) <= fVar11) &&
                      (fVar10 = *(float *)(*(int *)(this + iVar4 * 4 + 4) + 0x14), fVar11 <= fVar10)
                      ) {
                if (fVar12 == fVar10) {
                  fVar12 = 0.5;
                }
                else {
                  fVar12 = (fVar11 - fVar12) / (fVar10 - fVar12);
                }
                *(float *)(iVar2 + 0x18) = fVar12;
                if (*(int **)(this + 0x28) != (int *)0x0) {
                  fVar8 = (float10)(**(code **)(**(int **)(this + 0x28) + 0x2c))
                                             (*(undefined4 *)(iVar2 + 0x18));
                  *(float *)(iVar2 + 0x18) = (float)fVar8;
                }
                fVar12 = *(float *)(iVar2 + 0x18);
                if (0.0 <= fVar12) {
                  if (1.0 < fVar12) {
                    fVar12 = 1.0;
                  }
                }
                else {
                  fVar12 = 0.0;
                }
                iVar5 = 0;
                *(float *)(iVar2 + 0x18) = fVar12;
                if (3 < iVar4) {
                  iVar3 = (iVar4 - 4U >> 2) + 1;
                  pAVar6 = this + 0xc;
                  iVar5 = iVar3 * 4;
                  do {
                    *(float *)(*(int *)(pAVar6 + -4) + 0x18) =
                         (1.0 - *(float *)(iVar2 + 0x18)) * *(float *)(*(int *)(pAVar6 + -4) + 0x18)
                    ;
                    *(float *)(*(int *)pAVar6 + 0x18) =
                         (1.0 - *(float *)(iVar2 + 0x18)) * *(float *)(*(int *)pAVar6 + 0x18);
                    *(float *)(*(int *)(pAVar6 + 4) + 0x18) =
                         (1.0 - *(float *)(iVar2 + 0x18)) * *(float *)(*(int *)(pAVar6 + 4) + 0x18);
                    pAVar1 = pAVar6 + 8;
                    pAVar6 = pAVar6 + 0x10;
                    iVar3 = iVar3 + -1;
                    *(float *)(*(int *)pAVar1 + 0x18) =
                         (1.0 - *(float *)(iVar2 + 0x18)) * *(float *)(*(int *)pAVar1 + 0x18);
                  } while (iVar3 != 0);
                }
                if (iVar5 < iVar4) {
                  pAVar6 = this + iVar5 * 4 + 8;
                  iVar5 = iVar4 - iVar5;
                  do {
                    iVar3 = *(int *)pAVar6;
                    pAVar6 = pAVar6 + 4;
                    iVar5 = iVar5 + -1;
                    *(float *)(iVar3 + 0x18) =
                         (1.0 - *(float *)(iVar2 + 0x18)) * *(float *)(iVar3 + 0x18);
                  } while (iVar5 != 0);
                }
                fVar12 = *(float *)(iVar2 + 0x18);
                if (0.0001 < ABS(fVar12)) {
                  local_8 = (1.0 - fVar12) * local_8 + *(float *)(iVar2 + 0xc) * fVar12;
                }
              }
            }
          }
          else {
            *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
            local_8 = *(float *)(this + 0x40);
          }
        }
        else {
          *(undefined4 *)(iVar2 + 0x18) = 0x3f800000;
          local_8 = *(float *)(this + 0x3c);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(this + 0x20));
    }
    iVar4 = 0;
    fVar12 = 0.0;
    if (0 < *(int *)(this + 0x20)) {
      pAVar6 = this + 8;
      do {
        if (fVar12 < *(float *)(*(int *)pAVar6 + 0x18)) {
          local_4 = iVar4;
          fVar12 = *(float *)(*(int *)pAVar6 + 0x18);
        }
        iVar4 = iVar4 + 1;
        pAVar6 = pAVar6 + 4;
      } while (iVar4 < *(int *)(this + 0x20));
    }
    goto LAB_004af113;
  }
  fVar12 = *(float *)(*(int *)(this + *(int *)(this + 0x50) * 4 + 8) + 0x14);
  fVar11 = *(float *)(*(int *)(this + *(int *)(this + 0x50) * 4 + 8) + 0x10);
  fVar10 = *(float *)(this + 0x34);
  if (fVar12 < fVar11) {
    if (fVar10 < fVar12) {
      *(float *)(this + 0x34) = fVar12;
      goto LAB_004af113;
    }
    if (fVar11 < fVar10) goto LAB_004aeaac;
  }
  else if (fVar10 < fVar11) {
LAB_004aeaac:
    fVar10 = fVar11;
  }
  else if (fVar12 < fVar10) {
    *(float *)(this + 0x34) = fVar12;
    goto LAB_004af113;
  }
  *(float *)(this + 0x34) = fVar10;
LAB_004af113:
  if (param_3 != (float *)0x0) {
    *param_3 = local_8;
  }
  return local_4;
}



// 004af130  Anim::AnimSpeedBlender::vf21

uint __thiscall Anim::AnimSpeedBlender::vf21(AnimSpeedBlender *this,float param_2)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  float unaff_EBX;
  AnimSpeedBlender *pAVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float fVar10;
  float unaff_retaddr;
  float local_8;
  undefined4 uStack_4;
  
  pcVar1 = *(code **)(*(int *)this + 100);
  this[0x4c] = (AnimSpeedBlender)0x1;
  local_8 = 0.0;
  uVar4 = (*pcVar1)(param_2,&local_8);
  uVar5 = uVar4;
  if (param_2._0_1_ == '\0') {
    param_2 = 0.0;
    if (-1 < (int)uVar4) {
      piVar2 = *(int **)(*(int *)(this + uVar4 * 4 + 8) + 8);
      if (piVar2 == (int *)0x0) {
        return CONCAT31((int3)((uint)*(int *)(this + uVar4 * 4 + 8) >> 8),1);
      }
      param_2 = 1.0;
      cVar3 = Tree_IsAncestorOf(DAT_012779e8);
      if (cVar3 != '\0') {
        fVar9 = (float10)Proximity_PickBestEntry();
        if (0.0 <= (float)fVar9) {
          unaff_EBX = (float)fVar9;
        }
      }
      if (0.0001 < ABS(unaff_EBX)) {
        param_2 = *(float *)(this + 0x34) / unaff_EBX;
      }
      if (this[0x2c] == (AnimSpeedBlender)0x0) {
        fVar10 = 0.01;
      }
      else {
        fVar10 = 0.25;
      }
      if (param_2 < fVar10) {
        param_2 = fVar10;
      }
      (**(code **)(*piVar2 + 0x60))(param_2);
      (**(code **)(*piVar2 + 0x34))(unaff_retaddr * local_8,uStack_4);
      uVar5 = (**(code **)(*piVar2 + 0x38))();
      param_2 = (float)extraout_ST0;
      if (1.0 < param_2) {
        uVar5 = _CIfmod();
        param_2 = (float)extraout_ST0_00;
      }
    }
    uVar7 = 0;
    if (0 < *(int *)(this + 0x20)) {
      pAVar6 = this + 8;
      do {
        uVar5 = *(uint *)pAVar6;
        if ((uVar4 != uVar7) && (0.0001 < ABS(*(float *)(uVar5 + 0x18)))) {
          uVar5 = (**(code **)(**(int **)(uVar5 + 8) + 0x3c))(param_2,1);
        }
        uVar7 = uVar7 + 1;
        pAVar6 = pAVar6 + 4;
      } while ((int)uVar7 < *(int *)(this + 0x20));
    }
    if ((*(int *)(this + 0x50) < 0) && (iVar8 = 0, 0 < *(int *)(this + 0x20))) {
      pAVar6 = this + 8;
      do {
        uVar5 = *(uint *)pAVar6;
        if (ABS(*(float *)(uVar5 + 0x18)) <= 0.0001) {
          uVar5 = (**(code **)(**(int **)(uVar5 + 8) + 0x3c))(param_2,1);
        }
        iVar8 = iVar8 + 1;
        pAVar6 = pAVar6 + 4;
      } while (iVar8 < *(int *)(this + 0x20));
    }
  }
  return uVar5 & 0xffffff00;
}



// 004af390  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e31e24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1744,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"Anim::AnimSpeedBlender");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277a68,0xc,0x2c,2,&DAT_00f1dbe4);
  *(undefined ***)pCVar1 = Connect::NodeLiteClassData::vftable;
  *(code **)(pCVar1 + 0x20) = ctor_dtor;
  DAT_01277a28 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004af540  Global_ReleaseSingletonA

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonA(void)

{
  if (DAT_01277a2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a2c)(1);
  }
  DAT_01277a2c = (undefined4 *)0x0;
  return;
}



// 004af570  Anim::AnimStateEngine::vf1B

void __thiscall Anim::AnimStateEngine::vf1B(AnimStateEngine *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x58) = param_2;
  return;
}



// 004af580  Anim::AnimStateEngine::vf15

void __thiscall Anim::AnimStateEngine::vf15(AnimStateEngine *this,int param_2)

{
  if (*(int *)(param_2 + 0x34) != 0) {
    if (this[0x51] != (AnimStateEngine)0x0) {
      this[0x50] = this[0x52];
      this[0x51] = (AnimStateEngine)0x0;
      return;
    }
    this[0x50] = (AnimStateEngine)((char)this[0x50] + '\x01');
  }
  return;
}



// 004af5b0  Anim::AnimStateEngine::vf1E

void __thiscall
Anim::AnimStateEngine::vf1E(AnimStateEngine *this,undefined4 param_2,undefined4 param_3)

{
  AnimStateEngine AVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + 100);
  this[0x68] = (AnimStateEngine)0x0;
  this[0x69] = (AnimStateEngine)0x0;
  this[0x6a] = (AnimStateEngine)0x0;
  this[0x6b] = (AnimStateEngine)0x1;
  if ((piVar2 != (int *)0x0) || (piVar2 = *(int **)(this + 0x60), piVar2 != (int *)0x0)) {
    AVar1 = (AnimStateEngine)(**(code **)(*piVar2 + 0x54))();
    this[0x68] = AVar1;
    AVar1 = (AnimStateEngine)(**(code **)(*piVar2 + 0x58))();
    this[0x69] = AVar1;
    AVar1 = (AnimStateEngine)(**(code **)(*piVar2 + 0x5c))();
    this[0x6a] = AVar1;
    AVar1 = (AnimStateEngine)(**(code **)(*piVar2 + 0x60))();
    this[0x6b] = AVar1;
    (**(code **)(*piVar2 + 0x34))(param_2,param_3,1);
  }
  return;
}



// 004af620  Class_GetActiveChildValue

/* AI name (med): returns value from active child or fallback */

float10 Class_GetActiveChildValue(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int **)(in_ECX + 100) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004af62e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 100) + 100))();
    return fVar1;
  }
  if (*(int **)(in_ECX + 0x60) == (int *)0x0) {
    return (float10)0;
  }
                    /* WARNING: Could not recover jumptable at 0x004af63e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x60) + 100))();
  return fVar1;
}



// 004af650  Obj_GetVirtual68Value

/* AI name (med): Calls virtual slot 0x68 on held object */

float10 Obj_GetVirtual68Value(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int **)(in_ECX + 100) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004af65e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 100) + 0x68))();
    return fVar1;
  }
  if (*(int **)(in_ECX + 0x60) == (int *)0x0) {
    return (float10)0;
  }
                    /* WARNING: Could not recover jumptable at 0x004af66e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar1 = (float10)(**(code **)(**(int **)(in_ECX + 0x60) + 0x68))();
  return fVar1;
}



// 004af680  Anim::AnimStateEngine::vf1F

void __thiscall
Anim::AnimStateEngine::vf1F
          (AnimStateEngine *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (*(int **)(this + 100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 100) + 0x6c))(param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  if (*(int **)(this + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x60) + 0x6c))(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}



// 004af700  Wrap_VCall74NullGuard

/* AI guess (low): Wrap_CallVtbl0x74 - Null-checked vtable call at slot 0x74
   AI guess (low): Wrap_VCall74_NullGuard - Null-checked vtable call at slot 0x74
   AI name (med): null-checked vtable call at slot 0x74 */

undefined4 Wrap_VCall74NullGuard(void)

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



// 004af720  Obj_GetNestedField34

/* AI guess (low): Accessor_GetNestedField34 - returns nested field 0x34 or zero
   AI name (med): Returns nested field 0x34 or zero */

undefined4 Obj_GetNestedField34(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 100) + 0x34);
}



// 004af740  Obj_GetNormalizedValue

/* AI name (med): Virtual slot 0x2c value divided by stored scale */

float10 Obj_GetNormalizedValue(void)

{
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  
  piVar1 = *(int **)(in_ECX + 0x60);
  if (piVar1 == (int *)0x0) {
    return (float10)-1.0;
  }
  if ((float)piVar1[0xe] == -3.0) {
                    /* WARNING: Could not recover jumptable at 0x004af76f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar2 = (float10)(**(code **)(*piVar1 + 0x2c))();
    return fVar2;
  }
  fVar2 = (float10)(**(code **)(*piVar1 + 0x2c))();
  return (float10)(float)(fVar2 / (float10)(float)piVar1[0xe]);
}



// 004af7d0  Obj_IsActiveOrReady

/* AI guess (low): Obj_IsActiveOrReady_004af7d0 - checks member state and helper result
   AI name (med): Checks member state and ancestor helper result */

undefined4 Obj_IsActiveOrReady(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 100);
  if (iVar1 != 0) {
    cVar2 = Tree_IsAncestorOf(DAT_012779dc);
    if ((cVar2 != '\0') || (*(int *)(iVar1 + 0x34) != 0)) {
      return 1;
    }
  }
  return 0;
}



// 004af800  Class_GetActiveField5C

/* AI guess (low): Class_GetActiveField0x5C - returns field from child at 0x34 or own 0x5C
   AI name (med): Returns child field 0x34 or own 0x5C */

undefined4 Class_GetActiveField5C(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    return *(undefined4 *)(in_ECX + 0x5c);
  }
  return *(undefined4 *)(*(int *)(in_ECX + 100) + 0x34);
}



// 004af810  Obj_GetActiveIndex

/* AI name (med): returns index or forwards to vtable 0x74 */

undefined4 Obj_GetActiveIndex(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    return *(undefined4 *)(in_ECX + 0x54);
  }
  piVar1 = (int *)FUN_004a4640();
                    /* WARNING: Could not recover jumptable at 0x004af825. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x74))();
  return uVar2;
}



// 004af880  Stub_Empty

/* AI name (med): Empty body */

void Stub_Empty(void)

{
  return;
}



// 004af890  Obj_CheckVisibilityState

/* AI guess (low): Cam_CheckVisibilityState - Virtual calls on child objects deciding return flag
   AI guess (low): Obj_CheckVisibilityState - Virtual calls on child objects decide flag
   AI name (med): virtual calls on children decide visibility flag */

undefined4 Obj_CheckVisibilityState(void)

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



// 004af900  Anim::AnimStateEngine::vf20

void __thiscall
Anim::AnimStateEngine::vf20(AnimStateEngine *this,undefined1 *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  if (*(int *)(this + 100) != 0) {
    iVar2 = FUN_004a4640();
    iVar1 = *(int *)(this + 100);
    switch(*(undefined4 *)(iVar1 + 0x24)) {
    case 2:
    case 5:
      goto code_r0x004af926;
    case 3:
      iVar2 = iVar1;
code_r0x004af926:
      *param_2 = *(undefined1 *)(iVar2 + 0xc);
      fVar3 = (float10)AnimState_ComputeBlendWeight();
      *param_3 = (float)fVar3;
      return;
    case 4:
      *param_2 = *(undefined1 *)(iVar1 + 0xc);
      *param_3 = 1.0;
      return;
    default:
      *param_2 = *(undefined1 *)(iVar1 + 0xc);
      *param_3 = 0.0;
      return;
    }
  }
  if (*(int *)(this + 0x60) == 0) {
    *param_2 = 0;
    *param_3 = 0.0;
    return;
  }
  *param_2 = *(undefined1 *)(*(int *)(this + 0x60) + 0xc);
  *param_3 = 1.0;
  return;
}



// 004afad0  Pair_CompareNotEqual

/* AI name (med): Compares two dword pairs, returns 0 when equal */

undefined4 Pair_CompareNotEqual(int *param_1)

{
  int *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    return 0;
  }
  return 1;
}



// 004afb00  Anim::AnimStateEngine::vf07

void __thiscall Anim::AnimStateEngine::vf07(AnimStateEngine *this)

{
  int iVar1;
  
  if (*(int **)(this + 100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 100) + 0x74))(0);
    *(undefined4 *)(this + 100) = 0;
  }
  if (*(int *)(this + 0x4c) == 0) {
    iVar1 = 0;
    if (0 < *(int *)(this + 0x38)) {
      do {
        if (*(int *)(*(int *)(this + 0x34) + iVar1 * 4) != 0) {
          (**(code **)(**(int **)(*(int *)(this + 0x34) + iVar1 * 4) + 0x10))();
          *(undefined4 *)(*(int *)(this + 0x34) + iVar1 * 4) = 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x38));
    }
    if (0 < *(int *)(this + 0x40)) {
      iVar1 = 0;
      do {
        if (*(int *)(*(int *)(this + 0x3c) + iVar1 * 4) != 0) {
          (**(code **)(**(int **)(*(int *)(this + 0x3c) + iVar1 * 4) + 0x10))();
          *(undefined4 *)(*(int *)(this + 0x3c) + iVar1 * 4) = 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x40));
    }
    if (0 < *(int *)(this + 0x48)) {
      iVar1 = 0;
      do {
        if (*(int *)(*(int *)(this + 0x44) + iVar1 * 4) != 0) {
          (**(code **)(**(int **)(*(int *)(this + 0x44) + iVar1 * 4) + 0x10))();
          *(undefined4 *)(*(int *)(this + 0x44) + iVar1 * 4) = 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x48));
    }
    if (0 < *(int *)(this + 0x30)) {
      iVar1 = 0;
      do {
        if (*(int *)(*(int *)(this + 0x2c) + iVar1 * 4) != 0) {
          (**(code **)(**(int **)(*(int *)(this + 0x2c) + iVar1 * 4) + 0x10))();
          *(undefined4 *)(*(int *)(this + 0x2c) + iVar1 * 4) = 0;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(this + 0x30));
    }
  }
  if (*(int **)(this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c) + 8))(1);
  }
  *(undefined4 *)(this + 0x4c) = 0;
  TestNode::vf07((TestNode *)this);
  return;
}



// 004afc10  Obj_ResetAndNotifyChildren

/* AI name (med): resets state and calls child vtable notify */

void Obj_ResetAndNotifyChildren(undefined4 param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  if (param_2 != '\0') {
    *(undefined4 *)(in_ECX + 0x54) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x5c) = 0;
    *(undefined4 *)(in_ECX + 0x58) = 0xffffffff;
    if (*(int **)(in_ECX + 100) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 100) + 0x74))(0);
      *(undefined4 *)(in_ECX + 100) = 0;
    }
    piVar1 = *(int **)(in_ECX + 0x60);
    if (piVar1 != (int *)0x0) {
      cVar3 = FUN_004a3a40();
      if (cVar3 != '\0') {
        (**(code **)(*piVar1 + 0x40))();
      }
      *(undefined4 *)(in_ECX + 0x60) = 0;
    }
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x2c) + iVar4 * 4);
      if (*(int **)(iVar2 + 0x24) == (int *)0x0) {
        cVar3 = Tree_IsAncestorOf(DAT_012779bc);
        if ((cVar3 != '\0') && (iVar5 = 0, 0 < *(int *)(iVar2 + 0x40))) {
          do {
            piVar1 = *(int **)(*(int *)(iVar2 + 0x3c) + iVar5 * 4);
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 0x2c))(param_1);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(iVar2 + 0x40));
        }
      }
      else {
        (**(code **)(**(int **)(iVar2 + 0x24) + 0x2c))(param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x30));
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(in_ECX + 0x34) + iVar4 * 4) + 0x38);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))(param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x38));
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(in_ECX + 0x3c) + iVar4 * 4) + 0x38);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))(param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x40));
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      piVar1 = *(int **)(*(int *)(*(int *)(in_ECX + 0x44) + iVar4 * 4) + 0x38);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x2c))(param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x48));
  }
  return;
}



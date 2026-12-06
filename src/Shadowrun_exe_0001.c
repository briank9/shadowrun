// Ghidra decompile of Shadowrun.exe - chunk 1

// 00410ae0  List_ClearNodes

/* AI name (med): unlinks list nodes, resets sentinel and count */

void List_ClearNodes(void)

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



// 00410c10  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a7a9;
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



// 00410ca0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a7d9;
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



// 00410da0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a809;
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



// 00410e20  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a839;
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



// 00410ea0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a869;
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



// 00410f20  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a899;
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



// 00410fa0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a8c9;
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



// 00411140  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a8f9;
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



// 00411320  List_AdvanceToNextValidNode

/* AI name (med): Walks sentinel-terminated list to next valid node */

void List_AdvanceToNextValidNode(int param_1)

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



// 00411340  Tree_FindLeftmostAt0x21

/* AI name (med): walks left links until sentinel flag */

void Tree_FindLeftmostAt0x21(int *param_1)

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



// 00411380  Tree_ReplaceNode

/* AI name (med): relinks tree node with successor, pointer and color fixups */

void Tree_ReplaceNode(int *param_1)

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



// 004113f0  List_RelinkNodeToFront

/* AI name (med): Doubly linked list node relink, head pointer in ECX */

void List_RelinkNodeToFront(int param_1)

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



// 00411440  Tree_WalkToSentinelChild

/* AI name (med): walks child links until nil flag set */

void Tree_WalkToSentinelChild(int param_1)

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



// 00411460  ListNode_SeekFlagged

/* AI name (med): walks list until flag at +0x21 set */

void ListNode_SeekFlagged(int *param_1)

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



// 00411480  List_MoveNodeBefore

/* AI name (med): Unlinks node and relinks it into list order */

void List_MoveNodeBefore(int *param_1)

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



// 00411620  RbTree_IterNext

/* AI name (med): walks tree sentinel flag at +0x21 */

void RbTree_IterNext(int param_1)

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



// 00411640  List_WalkToSentinel_00411640

/* AI name (med): walks linked list until flag at +0x21 */

void List_WalkToSentinel_00411640(int *param_1)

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



// 00411680  List_RelinkNodeBeforeSentinel

/* AI guess (low): List_RelinkNodeBeforeSentinel - unlinks node and reinserts using ECX sentinel
   AI name (med): Unlinks node and reinserts it before list sentinel */

void List_RelinkNodeBeforeSentinel(int *param_1)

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



// 00411710  RbTree_IncrementIter

/* AI name (med): Red-black tree in-order iterator advance */

void RbTree_IncrementIter(void)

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



// 00411760  TreeIter_Increment

/* AI name (med): walks parent/child links, sentinel flag at +0x21 */

void TreeIter_Increment(void)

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



// 004117c0  Tree_IterNext

/* AI name (med): Red-black tree in-order successor iteration */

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



// 00411810  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  longlong lVar1;
  LONG LVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined **local_c [3];
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  lVar1 = (ulonglong)(param_1 + 3) * 2;
  puVar3 = (undefined4 *)
           Mem_AllocWithTlsHeap
                     (-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_0118f420);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar3;
  *puVar3 = 1;
  *in_ECX = *in_ECX + 4;
  *(undefined2 *)(*in_ECX + param_1 * 2) = 0;
  return;
}



// 004118c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  LONG LVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined **local_c [3];
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(param_1 + 5,DAT_0118f424);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *in_ECX = (int)puVar2;
  *puVar2 = 1;
  *in_ECX = *in_ECX + 4;
  *(undefined1 *)(*in_ECX + param_1) = 0;
  return;
}



// 00411960  w_wcscpy_s

void w_wcscpy_s(wchar_t *param_1,wchar_t *param_2)

{
  wcscpy_s(param_1,0x104,param_2);
  return;
}



// 00411a10  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00411ac0  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x150) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x150,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00411b60  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00411c20  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00411cb0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00411d50  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00411de0  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x18) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x18,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00411e70  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x18) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x18,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00411f00  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00411f90  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00412060  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00412130  sr::XUICommand::vf01

XUICommand * __thiscall sr::XUICommand::vf01(XUICommand *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 004123b0  String_FormatVarArgs

/* AI name (high): _vscprintf then _vsnprintf_s into allocated buffer */

void String_FormatVarArgs(undefined4 *param_1,char *param_2,char param_3)

{
  int iVar1;
  size_t _SizeInBytes;
  
  iVar1 = _vscprintf(param_2,&param_3);
  _SizeInBytes = iVar1 + 1;
  std::bad_alloc::ctor_dtor(_SizeInBytes);
  _vsnprintf_s((char *)*param_1,_SizeInBytes,_SizeInBytes,param_2,&param_3);
  return;
}



// 00412400  FormatWideStringAlloc

/* AI name (high): vscwprintf then vsnwprintf_s into allocated buffer */

void FormatWideStringAlloc(undefined4 *param_1,wchar_t *param_2,char param_3)

{
  int iVar1;
  size_t _SizeInWords;
  
  iVar1 = _vscwprintf(param_2,&param_3);
  _SizeInWords = iVar1 + 1;
  std::bad_alloc::ctor_dtor(_SizeInWords);
  _vsnwprintf_s((wchar_t *)*param_1,_SizeInWords,_SizeInWords,param_2,&param_3);
  return;
}



// 00412450  std::logic_error::vf00

void std::logic_error::vf00(byte param_1)

{
  exception *in_ECX;
  
  *(undefined ***)in_ECX = vftable;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(in_ECX + 0xc));
  std::exception::~exception(in_ECX);
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00412490  std::length_error::vf00

void std::length_error::vf00(byte param_1)

{
  exception *in_ECX;
  
  *(undefined ***)in_ECX = logic_error::vftable;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(in_ECX + 0xc));
  std::exception::~exception(in_ECX);
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004124d0  std::out_of_range::vf00

void std::out_of_range::vf00(byte param_1)

{
  exception *in_ECX;
  
  *(undefined ***)in_ECX = logic_error::vftable;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(in_ECX + 0xc));
  std::exception::~exception(in_ECX);
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00412510  Timer_InitQPC

/* AI name (high): QueryPerformanceFrequency and Counter into member */

void Timer_InitQPC(void)

{
  LARGE_INTEGER *in_ECX;
  
  QueryPerformanceFrequency(in_ECX);
  QueryPerformanceCounter(in_ECX + 1);
  return;
}



// 00412530  CXuiModule::ctor_dtor

CXuiModule * __thiscall CXuiModule::ctor_dtor(CXuiModule *this)

{
  this->vftable = vftable;
  QueryPerformanceFrequency((LARGE_INTEGER *)&this->field_20);
  QueryPerformanceCounter((LARGE_INTEGER *)&this->field_28);
  this->field_08 = 0;
  this->field_0c = (void *)0x0;
  this->field_10 = 0;
  this->field_18 = 0;
  this->field_30 = 0;
  this->field_34 = 0;
  this->field_14 = 1;
  return this;
}



// 00412570  CXuiModule::vf00

CXuiModule * __thiscall CXuiModule::vf00(CXuiModule *this,byte param_2)

{
  this->vftable = vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00412620  Netlib::NetworkAddress::ctor_dtor

void __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this)

{
  NetworkAddress *pNVar1;
  
  (this->base).vftable = NetworkTrunkPortAddress::vftable;
  (this->base).name[0] = '\0';
  *(undefined ***)&this->field_44 = vftable;
  this[1].base.name[0x10] = '\x01';
  this->field_0x48 = 0;
  pNVar1 = this + 1;
  (pNVar1->base).name[0x38] = '\x04';
  (pNVar1->base).name[0x39] = '\0';
  (pNVar1->base).name[0x3a] = '\0';
  (pNVar1->base).name[0x3b] = '\0';
  this = this + 1;
  (this->base).name[0x3c] = '\0';
  (this->base).name[0x3d] = '\0';
  (this->base).name[0x3e] = '\0';
  (this->base).name[0x3f] = -0x80;
  return;
}



// 00412680  Obj_CopyStateFrom

/* AI name (med): copies fields 0x48/0x4c from source or defaults */

void Obj_CopyStateFrom(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = uRam00000000;
    *(undefined4 *)(in_ECX + 0x4c) = uRam00000004;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 004126f0  Init_SlotTableDefaults

/* AI guess (low): Unk_InitSlotDefaults - Initializes fields and byte table; no clear purpose
   AI name (med): Sets slot defaults, byte table to 1, memsets 0x208 bytes */

void Init_SlotTableDefaults(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  *in_ECX = 2;
  in_ECX[0x332d] = 4;
  puVar1 = in_ECX + 0x332e;
  iVar2 = 0x31;
  do {
    *(undefined1 *)puVar1 = 1;
    puVar1 = (undefined4 *)((int)puVar1 + 10);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined1 *)(in_ECX + 0x9a68) = 1;
  memset((void *)((int)in_ECX + 0x269aa),0,0x208);
  return;
}



// 00412740  Class_InitSlotDefaults

/* AI name (med): sets 36 dword slots to 4 plus header 6 */

void Class_InitSlotDefaults(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 6;
  in_ECX[0xd3bb] = 4;
  in_ECX[0xd3bc] = 4;
  in_ECX[0xd3bd] = 4;
  in_ECX[0xd3be] = 4;
  in_ECX[0xd3bf] = 4;
  in_ECX[0xd3c0] = 4;
  in_ECX[0xd3c1] = 4;
  in_ECX[0xd3c2] = 4;
  in_ECX[0xd3c3] = 4;
  in_ECX[0xd3c4] = 4;
  in_ECX[0xd3c5] = 4;
  in_ECX[0xd3c6] = 4;
  in_ECX[0xd3c7] = 4;
  in_ECX[0xd3c8] = 4;
  in_ECX[0xd3c9] = 4;
  in_ECX[0xd3ca] = 4;
  in_ECX[0xd3cb] = 4;
  in_ECX[0xd3cc] = 4;
  in_ECX[0xd3cd] = 4;
  in_ECX[0xd3ce] = 4;
  in_ECX[0xd3cf] = 4;
  in_ECX[0xd3d0] = 4;
  in_ECX[0xd3d1] = 4;
  in_ECX[0xd3d2] = 4;
  in_ECX[0xd3d3] = 4;
  in_ECX[0xd3d4] = 4;
  in_ECX[0xd3d5] = 4;
  in_ECX[0xd3d6] = 4;
  in_ECX[0xd3d7] = 4;
  in_ECX[0xd3d8] = 4;
  in_ECX[0xd3d9] = 4;
  in_ECX[0xd3da] = 4;
  return;
}



// 00412860  CXUIBaseSpinner::vf01

undefined4 __thiscall CXUIBaseSpinner::vf01(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar2 = XuiControl_Create(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar2;
  }
  if (iVar1 == 0x7d8) {
    uVar2 = Xui_QueryControlIntFlagOut(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar2;
  }
  if (iVar1 == 0x802) {
    uVar2 = XuiList_RefreshItems();
    return uVar2;
  }
  if (iVar1 == 0) {
    uVar2 = ListItem_UpdateFocusState(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar2;
  }
  return 0;
}



// 004128c0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CXUIBaseSpinnerItem::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00412930  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CXUIBaseSpinnerArrow::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 004129a0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CSRUnfocusedControl::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00412a10  CSRUnfocusedControl::vf01

undefined4 __thiscall CSRUnfocusedControl::vf01(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0xb) {
    *(undefined4 *)(param_2 + 8) = 1;
    **(undefined4 **)(param_2 + 0x10) = 0;
  }
  return 0;
}



// 00412ac0  CTeam3ColumnList1::vf01

void __thiscall CTeam3ColumnList1::vf01(CTeam3ColumnList1 *this,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    (**(code **)((int)(this->base).base.base.vftable + 8))
              (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x7df) {
    (**(code **)((int)(this->base).base.base.vftable + 0x10))
              (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x7e1) {
    (**(code **)((int)(this->base).base.base.vftable + 0x14))
              (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if ((iVar1 == 0x7dc) && (**(int **)(param_2 + 0x10) == 0)) {
    (**(code **)((int)(this->base).base.base.vftable + 0x18))(*(int **)(param_2 + 0x10),param_2 + 8)
    ;
    return;
  }
  if ((iVar1 == 0xe) && (piVar2 = *(int **)(param_2 + 0x10), *piVar2 == 1)) {
    (**(code **)((int)(this->base).base.base.vftable + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
    return;
  }
  CTeamListBase::vf01();
  return;
}



// 00412b70  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x54,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  *puVar1 = CTeam3ColumnList2::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00412c80  CSRBasicTrainingLoading_ScalarDtor

/* AI name (high): calls class dtor then frees memory */

undefined4 CSRBasicTrainingLoading_ScalarDtor(CSRBasicTrainingLoading *param_1)

{
  if (param_1 != (CSRBasicTrainingLoading *)0x0) {
    CSRBasicTrainingLoading::ctor_dtor(param_1);
    Mem_FreeOrRelease(param_1,DAT_011e18b8);
  }
  return 0;
}



// 00412ce0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CXUIMultiplayerSessionList::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00412dc0  CMapList::vf01

undefined4 __thiscall CMapList::vf01(CMapList *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = Global_SetFromThis_011e316c(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7df) {
    uVar3 = Pool_SelectSlot(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if ((iVar1 == 0x7dc) && (**(int **)(param_2 + 0x10) == 0)) {
    uVar3 = Obj_InitDefaultFlag(*(int **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = Selector_FindAndActivate(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&this->base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x8000000) {
    uVar3 = Ui_SelectListEntry(**(undefined4 **)(param_2 + 0x10),
                               *(undefined1 *)(*(undefined4 **)(param_2 + 0x10) + 1),param_2 + 8);
    return uVar3;
  }
  return 0;
}



// 00412ea0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CGameTypeList::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00412f10  CPrivateMatch_Setup_Advanced::ctor_dtor

undefined4 __thiscall
CPrivateMatch_Setup_Advanced::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = vftable;
    Obj_ReleaseHandle0x78();
    DAT_011e3380 = 0;
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00412fb0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CRaceButton::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00413080  Dtor_ClearVectorMembers

/* AI name (med): destroys two vector member arrays via iterator */

void Dtor_ClearVectorMembers(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2a938;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0xc4),8,4,Obj_FreeField0x00IfSet);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0xa4),8,4,Obj_FreeField0x00IfSet);
  ExceptionList = local_c;
  return;
}



// 00413120  CSettings_Control_Xbox::vf01

undefined4 __thiscall CSettings_Control_Xbox::vf01(CSettings_Control_Xbox *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&this->base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x004132de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&this->base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 004132f0  CSettings_Control_Xbox::ctor_dtor

CSettings_Control_Xbox * __thiscall
CSettings_Control_Xbox::ctor_dtor(CSettings_Control_Xbox *this,byte param_2)

{
  *(undefined ***)&this->base = vftable;
  DAT_011e73e0 = 0;
  Dtor_ClearVectorMembers();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 00413350  CSettings_Control_Xbox_Advanced::vf01

undefined4 __thiscall
CSettings_Control_Xbox_Advanced::vf01(CSettings_Control_Xbox_Advanced *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&this->base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x0041350e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&this->base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00413520  CSettings_Control_Xbox_Advanced::ctor_dtor

CSettings_Control_Xbox_Advanced * __thiscall
CSettings_Control_Xbox_Advanced::ctor_dtor(CSettings_Control_Xbox_Advanced *this,byte param_2)

{
  *(undefined ***)&this->base = vftable;
  DAT_011e75f0 = 0;
  Dtor_ClearVectorMembers();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 00413580  CSettings_Control_Xbox_Buttons::vf01

undefined4 __thiscall
CSettings_Control_Xbox_Buttons::vf01(CSettings_Control_Xbox_Buttons *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&this->base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x0041373e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&this->base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00413750  CSettings_Control_Xbox_Buttons::ctor_dtor

CSettings_Control_Xbox_Buttons * __thiscall
CSettings_Control_Xbox_Buttons::ctor_dtor(CSettings_Control_Xbox_Buttons *this,byte param_2)

{
  *(undefined ***)&this->base = vftable;
  DAT_011e7800 = 0;
  Dtor_ClearVectorMembers();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 004137b0  CSettings_Control_Xbox_Thumbsticks::vf01

undefined4 __thiscall
CSettings_Control_Xbox_Thumbsticks::vf01(CSettings_Control_Xbox_Thumbsticks *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&this->base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x0041396e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&this->base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00413980  CSettings_Control_Xbox_Thumbsticks::ctor_dtor

CSettings_Control_Xbox_Thumbsticks * __thiscall
CSettings_Control_Xbox_Thumbsticks::ctor_dtor(CSettings_Control_Xbox_Thumbsticks *this,byte param_2)

{
  *(undefined ***)&this->base = vftable;
  DAT_011e7a10 = 0;
  Dtor_ClearVectorMembers();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 00413a50  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CTrainingMapList::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00413ac0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CTrainingGameList::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00413b60  CPublicMatch_Connecting::ctor_dtor

undefined4 __thiscall CPublicMatch_Connecting::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = vftable;
    Release_XuiHandles();
    DAT_011e4614 = 0;
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00413ba0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CMapListPref::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00413c10  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CGameTypeListPref::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00413c80  Obj_FreeAtOffset8

/* AI name (med): Frees pointer at offset 8 when nonzero */

void Obj_FreeAtOffset8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00413ca0  FreeField0x08_IfSet

/* AI name (med): frees pointer at +8 when non-null */

void FreeField0x08_IfSet(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 00413cc0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CXUIPartyList::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00413dc0  CAsserts_DestroyAndFree

/* AI name (med): calls CAsserts dtor then free helper */

undefined4 CAsserts_DestroyAndFree(CAsserts *param_1)

{
  if (param_1 != (CAsserts *)0x0) {
    CAsserts::ctor_dtor(param_1);
    Mem_FreeOrRelease(param_1,DAT_011e18b8);
  }
  return 0;
}



// 00413df0  FinalLoading_ScalarDtor

/* AI name (med): Calls FinalLoading dtor then frees via delete helper */

undefined4 FinalLoading_ScalarDtor(FinalLoading *param_1)

{
  if (param_1 != (FinalLoading *)0x0) {
    FinalLoading::ctor_dtor(param_1);
    Mem_FreeOrRelease(param_1,DAT_011e18b8);
  }
  return 0;
}



// 00413e20  CStatsList_Destroy

/* AI name (high): Destructs CStatsList then frees object */

undefined4 CStatsList_Destroy(CStatsList *param_1)

{
  if (param_1 != (CStatsList *)0x0) {
    CStatsList::ctor_dtor(param_1);
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return 0;
}



// 00413e50  CPreLobby::ctor_dtor

undefined4 __thiscall CPreLobby::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = vftable;
    DAT_011e5918 = 0;
    Registry_MarkEntryLocked(param_2[1],0x3ef);
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00413f40  Vignette1::ctor_dtor

undefined4 __thiscall Vignette1::ctor_dtor(undefined4 param_1,BaseVignette *param_2)

{
  if (param_2 != (BaseVignette *)0x0) {
    *(undefined ***)&param_2->base = vftable;
    DAT_011e6764 = 0;
    BaseVignette::ctor_dtor(param_2);
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00413f80  Vignette2::ctor_dtor

undefined4 __thiscall Vignette2::ctor_dtor(undefined4 param_1,BaseVignette *param_2)

{
  if (param_2 != (BaseVignette *)0x0) {
    *(undefined ***)&param_2->base = vftable;
    DAT_011e6768 = 0;
    BaseVignette::ctor_dtor(param_2);
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00413fc0  Vignette3::ctor_dtor

undefined4 __thiscall Vignette3::ctor_dtor(undefined4 param_1,BaseVignette *param_2)

{
  if (param_2 != (BaseVignette *)0x0) {
    *(undefined ***)&param_2->base = vftable;
    DAT_011e676c = 0;
    BaseVignette::ctor_dtor(param_2);
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00414000  Vignette4::ctor_dtor

undefined4 __thiscall Vignette4::ctor_dtor(undefined4 param_1,BaseVignette *param_2)

{
  if (param_2 != (BaseVignette *)0x0) {
    *(undefined ***)&param_2->base = vftable;
    DAT_011e6770 = 0;
    BaseVignette::ctor_dtor(param_2);
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00414040  Vignette5::ctor_dtor

undefined4 __thiscall Vignette5::ctor_dtor(undefined4 param_1,BaseVignette *param_2)

{
  if (param_2 != (BaseVignette *)0x0) {
    *(undefined ***)&param_2->base = vftable;
    DAT_011e6774 = 0;
    BaseVignette::ctor_dtor(param_2);
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00414080  Vignette6::ctor_dtor

undefined4 __thiscall Vignette6::ctor_dtor(undefined4 param_1,BaseVignette *param_2)

{
  if (param_2 != (BaseVignette *)0x0) {
    *(undefined ***)&param_2->base = vftable;
    DAT_011e6778 = 0;
    BaseVignette::ctor_dtor(param_2);
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00414120  CSRScoreBoardList_Destroy

/* AI name (high): destructor call then conditional free */

void CSRScoreBoardList_Destroy(byte param_1)

{
  undefined4 in_ECX;
  
  XUI::CSRScoreBoardList::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00414150  CSRScoreBoardList_ScalarDtor

/* AI name (med): Calls CSRScoreBoardList dtor then conditional free */

void CSRScoreBoardList_ScalarDtor(byte param_1)

{
  undefined4 in_ECX;
  
  XUI::CSRScoreBoardList::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00414180  CSRSmartlinkHUD_Create

/* AI name (high): Allocates and constructs CSRSmartlinkHUD object */

undefined4 CSRSmartlinkHUD_Create(undefined4 param_1,int *param_2)

{
  uint uVar1;
  CSRSmartlinkHUD *pCVar2;
  int iVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a96b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  pCVar2 = (CSRSmartlinkHUD *)Mem_AllocWithTlsHeap(0xb0,DAT_011e18b8);
  local_4 = 0;
  if (pCVar2 != (CSRSmartlinkHUD *)0x0) {
    iVar3 = CSRSmartlinkHUD::ctor_dtor(pCVar2,uVar1);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = param_1;
      *param_2 = iVar3;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// 00414210  CSRPauseMenu::ctor_dtor

undefined4 __thiscall CSRPauseMenu::ctor_dtor(undefined4 param_1,void *param_2,undefined4 *param_3)

{
  uint uVar1;
  CSRInGameScene *pCVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a99b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  *param_3 = 0;
  pCVar2 = (CSRInGameScene *)Mem_AllocWithTlsHeap(0x84,DAT_011e18b8);
  local_4 = 0;
  if (pCVar2 == (CSRInGameScene *)0x0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  CSRInGameScene::ctor_dtor(pCVar2,uVar1);
  *(undefined ***)&pCVar2->base = vftable;
  *(undefined4 *)&pCVar2[1].base = 0;
  pCVar2[1].base.xuiScene = (void *)0x0;
  pCVar2[1].base.pcGuideButton = (void *)0x0;
  pCVar2[1].base.xboxBackButton = (void *)0x0;
  pCVar2[1].base.xboxSelectButton = (void *)0x0;
  pCVar2[1].base.xboxPartyButton = (void *)0x0;
  pCVar2[1].base.xboxXButton = (void *)0x0;
  pCVar2[1].base.txtHelp = (void *)0x0;
  pCVar2[1].base.txtHelp1 = (void *)0x0;
  *(undefined4 *)&pCVar2[1].base.field_0x24 = 0;
  (pCVar2->base).xuiScene = param_2;
  *param_3 = pCVar2;
  ExceptionList = local_c;
  return 0;
}



// 004142d0  GetShellTestState

/* AI name (high): Looks up "shell_test" entry, returns cached state */

uint GetShellTestState(void)

{
  int iVar1;
  
  if ((((&g_HandleTable_check)[(DAT_011e18b4 & 0xffff) * 2] == DAT_011e18b4) &&
      ((&g_HandleTable)[(DAT_011e18b4 & 0xffff) * 2] != 0)) || (DAT_01279030 == 0)) {
    return (&g_HandleTable_check)[(DAT_011e18b4 & 0xffff) * 2] & 0xffffff00;
  }
  iVar1 = Audio_PostPlayEventName(L"shell_test",0);
  if (iVar1 == 0) {
    DAT_011e18b4 = 0;
    return 1;
  }
  DAT_011e18b4 = *(undefined4 *)(iVar1 + 4);
  return CONCAT31((int3)((uint)*(undefined4 *)(iVar1 + 4) >> 8),1);
}



// 00414350  Audio_RenderFrameCheck

/* AI name (med): Audio render call, checks state codes 6 and 7 */

undefined4 Audio_RenderFrameCheck(void)

{
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a9c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((DAT_0109ac44 == 6) || (DAT_0109ac44 == 7)) && (DAT_01101628 == '\0')) {
    AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)auStack_10);
    if ((DAT_0193e588 == 0) && (DAT_0193e598 < 0x16)) {
      switch(DAT_0193e598) {
      case 0:
      case 4:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x13:
      case 0x14:
        break;
      default:
        uStack_4 = 0xffffffff;
        Network_CheckLockHoldTime();
        ExceptionList = local_c;
        return 1;
      }
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  ExceptionList = local_c;
  return 0;
}



// 00414420  FUN_00414420

/* AI guess (low): Unk_UpdateStateRetryCounter - state flags and retry counters, no strings
   AI guess (low): State_UpdateRetryCounters - State flags and retry counters; no strings
   AI guess (low): Unk_UpdateRetryCounters - retry counters and state flags; purpose unclear */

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
  if ((DAT_0194352c == 0) || (cVar3 = Class_IsLastEqualsGlobal(), cVar3 == '\0')) {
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
    cVar3 = Getter_CheckSlotFlag0xA3(4);
    if (cVar3 == '\0') {
      if ((DAT_0109ac5c == 2) && (cVar3 = Getter_CheckSlotFlag0xA3(local_4), cVar3 != '\0')) {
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



// 00414590  Sound_ResetListenerState

/* AI guess (low): Sound_ResetListenerState - audio render call then resets listener globals
   AI name (med): Calls RenderAudio, then resets listener globals from cache entry */

void Sound_ResetListenerState(void)

{
  int iVar1;
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2a9f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_12 + -6));
  uStack_10 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
  uStack_4 = 0;
  iVar1 = Cache_GetOrCreateEntry(&uStack_10);
  DAT_010c76bc = 0;
  DAT_010c76c4 = *(undefined4 *)(iVar1 + 0xf8);
  DAT_010c76cc = 0;
  DAT_010c76c0 = 0;
  DAT_010c76c8 = *(undefined4 *)(iVar1 + 0xfc);
  DAT_010c76d0 = 0;
  DAT_010e144c = 1;
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00414640  Audio_AdvanceStateCycle

/* AI name (med): renders audio, cycles state table 0-8, calls subsystems */

void Audio_AdvanceStateCycle(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2aa28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_12 + -6));
  uStack_10 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
  uStack_4 = 0;
  iVar2 = Cache_GetOrCreateEntry(&uStack_10);
  uVar1 = DAT_0109ac40;
  puVar4 = &DAT_010c76bc;
  puVar3 = (undefined4 *)(iVar2 + 0xf8);
  do {
    switch(uVar1) {
    default:
      *puVar4 = 1;
      break;
    case 1:
      *puVar4 = 2;
      break;
    case 2:
      *puVar4 = 3;
      break;
    case 3:
      *puVar4 = 4;
      break;
    case 4:
      *puVar4 = 5;
      break;
    case 5:
      *puVar4 = 6;
      break;
    case 6:
      *puVar4 = 7;
      break;
    case 7:
      *puVar4 = 8;
      break;
    case 8:
      *puVar4 = 0;
    }
    puVar4[2] = *puVar3;
    puVar4[4] = 0;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)puVar4 < 0x10c76c4);
  DAT_010e144c = 1;
  if (DAT_011e20f0 != 0) {
    Init_CallTwoSlots();
  }
  if (DAT_011e20f4 != 0) {
    Init_CallTwoSlots();
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00414780  LoadXuiScenePath

/* AI name (high): Builds loader://xuiscenes path string, calls loader */

void LoadXuiScenePath(int param_1,wchar_t *param_2,undefined4 param_3)

{
  wchar_t wVar1;
  wchar_t local_414;
  undefined1 local_412 [1038];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_414;
  local_414 = L'\0';
  memset(local_412,0,0x40e);
  if (param_1 == 0) {
    wcscat_s(&local_414,0x208,L"loader://xuiscenes\\");
    if (param_2 == (wchar_t *)0x0) goto LAB_00414829;
    wVar1 = *param_2;
  }
  else {
    wcscat_s(&local_414,0x208,L"loader://");
    if (param_2 == (wchar_t *)0x0) goto LAB_00414829;
    wVar1 = *param_2;
  }
  if (wVar1 != L'\0') {
    wcscat_s(&local_414,0x208,param_2);
  }
LAB_00414829:
  Str_DupWide(&local_414,param_3);
  __security_check_cookie(local_4 ^ (uint)&local_414);
  return;
}



// 004148a0  Netlib::UserIdentifier::ctor_dtor

undefined4 __thiscall Netlib::UserIdentifier::ctor_dtor(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 auStack_5e [2];
  undefined **ppuStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2aa58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((((DAT_011e1acc != 0) && (DAT_011e1acc == *(int *)(DAT_011b63d8 + 0x68))) &&
      (DAT_011b63dc != '\0')) &&
     ((*(int *)(DAT_011b63d8 + 0x70) == 0 ||
      (*(int *)(*(int *)(DAT_011b63d8 + 0x70) + 0x54) != 0x37)))) {
    AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_5e + -6));
    uStack_4 = 0;
    if ((*(int *)((DAT_01279fd8->base).name + param_2 * 4 + 0x20) != 0) &&
       ((void *)0x3 < DAT_01279fd8[9].base.vftable)) {
      ctor_dtor(DAT_01279fd8,&param_2);
      cVar1 = Obj_IsStateTwoForIndex(&param_2);
      if (cVar1 == '\0') {
        std::bad_alloc::ctor_dtor(0,0x2d);
      }
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return 1;
    }
    uStack_58 = 0;
    ppuStack_5c = vftable;
    uStack_14 = 0;
    uStack_10 = 0;
    std::bad_alloc::ctor_dtor(0x13,4,&ppuStack_5c);
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  ExceptionList = local_c;
  return 0;
}



// 00414aa0  Class_FreeMember4AndExit

/* AI name (med): Calls helper then noreturn free of member at +4 */

void Class_FreeMember4AndExit(void)

{
  int in_ECX;
  
  List_ClearNodes();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00414be0  RingQueue_PopFront

/* AI name (med): ring buffer pop with virtual call on element */

void RingQueue_PopFront(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    uVar2 = *(int *)(in_ECX + 0x10) + -1 + *(int *)(in_ECX + 0xc);
    if (*(uint *)(in_ECX + 8) <= uVar2) {
      uVar2 = uVar2 - *(uint *)(in_ECX + 8);
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 4) + uVar2 * 4) + 4))(0);
    piVar1 = (int *)(in_ECX + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  return;
}



// 00414eb0  List_MoveNodeToFront

/* AI name (med): Doubly linked node relink under list head */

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



// 00414f70  RbTree_DestroySubtree

/* AI name (med): Recursive tree node destruction via free */

void RbTree_DestroySubtree(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    RbTree_DestroySubtree(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 00414fb0  RingList_RelinkNode

/* AI name (med): relinks node in circular list around sentinel */

void RingList_RelinkNode(int param_1)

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



// 00415000  Wrap_RbTreeIncrement_00415000

/* AI guess (low): Wrap_Unk_411710 - calls one unnamed function
   AI name (med): Single call wrapper to RbTree_IncrementIter */

void Wrap_RbTreeIncrement_00415000(void)

{
  RbTree_IncrementIter();
  return;
}



// 00415010  Wrap_TreeIterIncrement_00415010

/* AI guess (low): Wrap_CallUnk00411760 - Single call wrapper, target unidentified
   AI name (med): Single call wrapper to TreeIter_Increment */

void Wrap_TreeIterIncrement_00415010(void)

{
  TreeIter_Increment();
  return;
}



// 00415020  Wrap_TreeIterNext_00415020

/* AI guess (low): Wrap_ReleaseMembers - single call to FUN_004117c0
   AI name (med): Single call wrapper to Tree_IterNext */

void Wrap_TreeIterNext_00415020(void)

{
  Tree_IterNext();
  return;
}



// 004150b0  sr::XUICommand::ctor_dtor

XUICommand * __thiscall sr::XUICommand::ctor_dtor(XUICommand *this,int param_2)

{
  void *pvVar1;
  
  this->vftable = vftable;
  this->field_04 = *(int *)(param_2 + 4);
  this->field_08 = *(int *)(param_2 + 8);
  this->vftable = XUIAlertCommand::vftable;
  this->field_0c = *(int *)(param_2 + 0xc);
  this->field_10 = *(int *)(param_2 + 0x10);
  pvVar1 = *(void **)(param_2 + 0x14);
  this->str_14 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    InterlockedIncrement((LONG *)((int)pvVar1 + -4));
  }
  this->field_18 = *(int *)(param_2 + 0x18);
  return this;
}



// 00415120  RefStr_ReleaseDelete

/* AI name (med): InterlockedDecrement on buffer header, optional free */

void RefStr_ReleaseDelete(byte param_1)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00415170  CowString_ReleaseOptFree

/* AI name (med): interlocked refcount release, optional free */

void CowString_ReleaseOptFree(byte param_1)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004151c0  SharedRefPair_Release

/* AI name (med): Releases two refcounted pointers held by object */

void SharedRefPair_Release(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00415260  sr::XUIAlertCommand::ctor_dtor

XUIAlertCommand * __thiscall
sr::XUIAlertCommand::ctor_dtor
          (XUIAlertCommand *this,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  void *pvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar1 = ExceptionList;
  puStack_8 = &LAB_00e2aa93;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (this->base).field_04 = 0x1c;
  (this->base).field_08 = 4;
  (this->base).vftable = vftable;
  (this->base).str_14 = (void *)0x0;
  (this->base).field_0c = param_2;
  local_4 = 1;
  (this->base).field_10 = param_3;
  if (param_5 == (undefined4 *)0x0) {
    (this->base).field_18 = param_4;
    ExceptionList = pvVar1;
    return this;
  }
  std::bad_alloc::ctor_dtor(*param_5);
  (this->base).field_18 = param_4;
  ExceptionList = local_c;
  return this;
}



// 00415310  w_InterlockedIncrement

int * w_InterlockedIncrement(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// 00415340  XUICommand_Dtor

/* AI name (high): releases refcounted string, calls XUICommand ctor_dtor */

void XUICommand_Dtor(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x14) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x14) + -4,DAT_011e86d8);
    }
  }
  sr::XUICommand::ctor_dtor();
  return;
}



// 004153d0  StrRef_Release

/* AI name (med): InterlockedDecrement on refcount at ptr-4, frees at zero */

void StrRef_Release(void)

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



// 00415400  Class_InitVectorMembers

/* AI name (med): Sets state 9, constructs two 8-element vectors */

void Class_InitVectorMembers(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2aac8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 9;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x29,8,4,(_func_void_void_ptr *)&LAB_004149c0,Obj_FreeField0x00IfSet);
  local_4 = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 0x31,8,4,(_func_void_void_ptr *)&LAB_004149c0,Obj_FreeField0x00IfSet);
  ExceptionList = local_c;
  return;
}



// 004154f0  CSRListItem::vf01

undefined4 __thiscall CSRListItem::vf01(CSRListItem *this,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0xb) {
    uVar2 = Stub_ReturnZero(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar2;
  }
  if (iVar1 == 0x22) {
    uVar2 = CSRBaseButton::vf02_dup
                      ((CSRBaseButton *)this,*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar2;
  }
  if (iVar1 == 0x23) {
    uVar2 = CSRBaseButton::vf03_dup
                      ((CSRBaseButton *)this,*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar2;
  }
  if (iVar1 == 0x802) {
    uVar2 = Class_ResetState();
    return uVar2;
  }
  return 0;
}



// 00415550  ReleaseSharedString_Off8

/* AI name (med): InterlockedDecrement on shared buffer at this+8 */

void ReleaseSharedString_Off8(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 004155a0  CSRBaseButton::vf01

undefined4 __thiscall CSRBaseButton::vf01(CSRBaseButton *this,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == 0x22) {
    uVar1 = (**(code **)(*(int *)this + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar1;
  }
  if (*(int *)(param_2 + 4) == 0x23) {
    uVar1 = (**(code **)(*(int *)this + 0xc))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar1;
  }
  return 0;
}



// 004155e0  RefBuf_ReleaseAt8

/* AI name (med): interlocked release of buffer at +8, frees at zero */

void RefBuf_ReleaseAt8(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00415610  RefBuf_ReleaseAt8B

/* AI name (med): same body as 004155e0 */

void RefBuf_ReleaseAt8B(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00415660  CSRNavButton::vf01

void __thiscall CSRNavButton::vf01(CSRNavButton *this,int param_2)

{
  if (*(int *)(param_2 + 4) == 0x22) {
    (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (*(int *)(param_2 + 4) == 0x23) {
    (**(code **)(*(int *)&this->base + 0xc))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  CSRBaseButton::vf01();
  return;
}



// 004156b0  RefBuf_ReleaseAtOffset8

/* AI name (med): InterlockedDecrement on buffer refcount at offset 8 */

void RefBuf_ReleaseAtOffset8(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 004156e0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CXUIBaseSpinner::vftable;
  puVar1[2] = 0;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00415750  Xui_HasListItemClass

/* AI name (high): XuiListItem class-name lookup via FUN_00b7bad7 */

uint Xui_HasListItemClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiListItem";
  local_30 = 0xf0b63800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x409760004128c0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 004157c0  Xui_QueryScrollEndEvent

/* AI name (med): XuiScrollEnd string passed to lookup call */

uint Xui_QueryScrollEndEvent(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScrollEnd";
  local_30 = 0xf0b66000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4097e000412930);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00415830  Xui_RegisterControlClass

/* AI name (med): Registers XuiControl class through XUI call */

uint Xui_RegisterControlClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiControl";
  local_30 = 0xf0b68c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x409840004129a0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 004158a0  CSRLogo::ctor_dtor

void __thiscall CSRLogo::ctor_dtor(CSRLogo *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = (void *)0x0;
  this->field_58 = (void *)0x0;
  this->field_5c = (void *)0x0;
  this->field_60 = (void *)0x0;
  this->field_64 = (void *)0x0;
  return;
}



// 004158f0  CSRMainMenu::ctor_dtor

void __thiscall CSRMainMenu::ctor_dtor(CSRMainMenu *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  return;
}



// 00415950  CSRBaseLobby::ctor_dtor

CSRBaseLobby * __thiscall CSRBaseLobby::ctor_dtor(CSRBaseLobby *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  Class_InitSlotDefaults();
  this->field_3510c = 0;
  this->field_35110 = 0;
  this->field_35114 = 0;
  this->field_35118 = 0;
  this->field_3511c = 0;
  this->field_35120 = 0;
  this->field_35124 = 0;
  this->field_35128 = 0;
  this->field_3512c = 0;
  this->field_35130 = 0;
  this->field_35134 = 0;
  this->field_35138 = 0;
  this->field_3513c = 0;
  this->field_35140 = 0;
  this->field_35144 = 0;
  this->field_35148 = 0;
  this->field_3514c = 0;
  this->field_35158 = 0;
  this->field_3515c = 0;
  this->field_35160 = 0;
  this->field_35164 = 0;
  this->field_35168 = 0;
  this->field_3517c = 0;
  this->field_3510a = 0;
  this->field_3517d = 1;
  return this;
}



// 00415a40  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x54,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  *puVar1 = CTeam3ColumnList1::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00415ac0  Xui_CheckListClassId

/* AI name (med): Xui class lookup with string XuiList */

uint Xui_CheckListClassId(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0b7e400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x409e5000412b70);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00415b30  CPrivateLobby::ctor_dtor

CPrivateLobby * __thiscall CPrivateLobby::ctor_dtor(CPrivateLobby *this)

{
  CSRBaseLobby::ctor_dtor();
  *(undefined ***)&(this->base).base = vftable;
  return this;
}



// 00415b50  CPublicLobby::ctor_dtor

CPublicLobby * __thiscall CPublicLobby::ctor_dtor(CPublicLobby *this)

{
  CSRBaseLobby::ctor_dtor();
  *(undefined ***)&(this->base).base = vftable;
  return this;
}



// 00415bc0  CSRBasicTrainingLoading::ctor_dtor

void __thiscall CSRBasicTrainingLoading::ctor_dtor(CSRBasicTrainingLoading *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  (this->base).field_0x24 = 0;
  return;
}



// 00415c20  CSRBasicTrainingLoading::vf01

undefined4 __thiscall CSRBasicTrainingLoading::vf01(CSRBasicTrainingLoading *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&this->base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x00415dde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&this->base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00415df0  CSRConnecting::ctor_dtor

void __thiscall CSRConnecting::ctor_dtor(CSRConnecting *this)

{
  void *pvVar1;
  LONG LVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2aafe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)&this->base = vftable;
  local_4 = 0;
  Registry_MarkEntryLocked((this->base).xuiScene,0x3ef);
  std::bad_alloc::ctor_dtor(0);
  DAT_011e7c20 = 0;
  pvVar1 = this->field_e8;
  if (pvVar1 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)pvVar1 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->field_e8 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00415e90  CSRConnecting::vf01

undefined4 __thiscall CSRConnecting::vf01(CSRConnecting *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&this->base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x0041604e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&this->base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00416060  CSRConnecting::ctor_dtor

void __thiscall CSRConnecting::ctor_dtor(CSRConnecting *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_60[0] = 0;
  this->field_60[1] = 0;
  this->field_60[2] = 0;
  this->field_60[3] = 0;
  this->field_60[4] = 0;
  this->field_60[5] = 0;
  this->field_60[6] = 0;
  this->field_60[7] = 0;
  this->field_60[8] = 0;
  this->field_60[9] = 0;
  this->field_60[10] = 0;
  this->field_60[0xb] = 0;
  this->field_60[0xc] = 0;
  this->field_60[0xd] = 0;
  this->field_60[0xe] = 0;
  this->field_60[0xf] = 0;
  this->field_60[0x10] = 0;
  this->field_60[0x11] = 0;
  this->field_60[0x12] = 0;
  this->field_60[0x13] = 0;
  this->field_60[0x14] = 0;
  this->field_60[0x15] = 0;
  this->field_60[0x16] = 0;
  this->field_60[0x17] = 0;
  this->field_60[0x18] = 0;
  this->field_60[0x19] = 0;
  this->field_60[0x1a] = 0;
  this->field_60[0x1b] = 0;
  this->field_60[0x1c] = 0;
  this->field_60[0x1d] = 0;
  this->field_60[0x1e] = 0;
  this->field_60[0x1f] = 0;
  this->field_60[0x20] = 0;
  this->field_60[0x21] = 0;
  this->field_e8 = (void *)0x0;
  return;
}



// 00416160  CSRConnecting_Destructor

/* AI name (high): Calls CSRConnecting dtor; frees when flag bit0 set */

void CSRConnecting_Destructor(byte param_1)

{
  undefined4 in_ECX;
  
  CSRConnecting::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e18b8);
  }
  return;
}



// 004161e0  XuiList_QueryClassHandle

/* AI name (med): Builds XuiList class descriptor and queries XUI registry */

uint XuiList_QueryClassHandle(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0bab000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40aae000412ce0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00416250  CPrivateMatchBase::ctor_dtor

void __thiscall CPrivateMatchBase::ctor_dtor(CPrivateMatchBase *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = 0;
  this->field_7c = 0;
  this->field_80 = 0;
  return;
}



// 004162c0  CPrivateMatchSysLink::ctor_dtor

CPrivateMatchSysLink * __thiscall CPrivateMatchSysLink::ctor_dtor(CPrivateMatchSysLink *this)

{
  CPrivateMatchBase::ctor_dtor();
  *(undefined ***)&(this->base).base = vftable;
  return this;
}



// 004162e0  CPrivateMatchSysLink::vf01

void __thiscall CPrivateMatchSysLink::vf01(CPrivateMatchSysLink *this,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    (**(code **)(*(int *)&(this->base).base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      (**(code **)(*(int *)&(this->base).base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      (**(code **)(*(int *)&(this->base).base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
  }
  if (iVar1 == 0x1a) {
    (**(code **)(*(int *)&(this->base).base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0) {
    (**(code **)(*(int *)&(this->base).base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x27) {
    (**(code **)(*(int *)&(this->base).base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x7e6) {
    (**(code **)(*(int *)&(this->base).base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      (**(code **)(*(int *)&(this->base).base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      (**(code **)(*(int *)&(this->base).base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      (**(code **)(*(int *)&(this->base).base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
  }
  if (iVar1 == 0x7ec) {
    (**(code **)(*(int *)&(this->base).base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x1e) {
    (**(code **)(*(int *)&(this->base).base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xb) {
    (**(code **)(*(int *)&(this->base).base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xf) {
    (**(code **)(*(int *)&(this->base).base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x0041649e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)&(this->base).base + 0x40))();
    return;
  }
  CPrivateMatchBase::vf01();
  return;
}



// 004164d0  CPrivateMatchSysLink::vf14

CPrivateMatchSysLink * __thiscall
CPrivateMatchSysLink::vf14(CPrivateMatchSysLink *this,byte param_2)

{
  void *pvVar1;
  
  DAT_011e2d44 = 0;
  pvVar1 = (this->base).base.xuiScene;
  *(undefined ***)&(this->base).base = CPrivateMatchBase::vftable;
  Registry_MarkEntryLocked(pvVar1,0x3ef);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 00416510  CPrivateMatchLocal::ctor_dtor

CPrivateMatchLocal * __thiscall CPrivateMatchLocal::ctor_dtor(CPrivateMatchLocal *this)

{
  CPrivateMatchBase::ctor_dtor();
  *(undefined ***)&(this->base).base = vftable;
  return this;
}



// 00416530  CPrivateMatchLocal::vf01

void __thiscall CPrivateMatchLocal::vf01(CPrivateMatchLocal *this,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    (**(code **)(*(int *)&(this->base).base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      (**(code **)(*(int *)&(this->base).base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      (**(code **)(*(int *)&(this->base).base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
  }
  if (iVar1 == 0x1a) {
    (**(code **)(*(int *)&(this->base).base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0) {
    (**(code **)(*(int *)&(this->base).base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x27) {
    (**(code **)(*(int *)&(this->base).base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x7e6) {
    (**(code **)(*(int *)&(this->base).base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      (**(code **)(*(int *)&(this->base).base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      (**(code **)(*(int *)&(this->base).base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      (**(code **)(*(int *)&(this->base).base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
  }
  if (iVar1 == 0x7ec) {
    (**(code **)(*(int *)&(this->base).base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x1e) {
    (**(code **)(*(int *)&(this->base).base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xb) {
    (**(code **)(*(int *)&(this->base).base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xf) {
    (**(code **)(*(int *)&(this->base).base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x004166ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)&(this->base).base + 0x40))();
    return;
  }
  CPrivateMatchBase::vf01();
  return;
}



// 00416720  CPrivateMatchLocal::vf14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CPrivateMatchLocal * __thiscall CPrivateMatchLocal::vf14(CPrivateMatchLocal *this,byte param_2)

{
  void *pvVar1;
  
  _DAT_011e2d48 = 0;
  pvVar1 = (this->base).base.xuiScene;
  *(undefined ***)&(this->base).base = CPrivateMatchBase::vftable;
  Registry_MarkEntryLocked(pvVar1,0x3ef);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 004167b0  CPrivateMatch_Setup::ctor_dtor

void __thiscall CPrivateMatch_Setup::ctor_dtor(CPrivateMatch_Setup *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_6c = 0;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = 0;
  (this->base).field_0x25 = 1;
  return;
}



// 00416800  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CMapList::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 00416870  Xui_QueryListClass

/* AI name (med): XuiList class lookup through XUI registry call */

uint Xui_QueryListClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0bc9800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40b24000412ea0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 004168e0  CPrivateMatch_Setup_Advanced::ctor_dtor

void __thiscall CPrivateMatch_Setup_Advanced::ctor_dtor(CPrivateMatch_Setup_Advanced *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x34 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  (this->base).field_0x24 = 1;
  this->field_54 = 0xf;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = 0;
  (this->base).field_0x25 = 1;
  return;
}



// 00416940  CBots::ctor_dtor

void __thiscall CBots::ctor_dtor(CBots *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x34 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  (this->base).field_0x24 = 1;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  (this->base).field_0x25 = 1;
  return;
}



// 004169a0  CRace::ctor_dtor

CRace * __thiscall CRace::ctor_dtor(CRace *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = 0;
  this->field_7c = 0;
  this->field_80 = 0;
  this->field_84 = 0;
  this->field_98 = 0;
  Class_InitSlotDefaults();
  (this->base).field_0x25 = 1;
  return this;
}



// 00416a20  Xui_GetNavButtonClassId

/* AI name (high): XuiNavButton string class lookup */

uint Xui_GetNavButtonClassId(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiNavButton";
  local_30 = 0xf0be0c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40baa000412fb0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00416a90  CSettings::ctor_dtor

void __thiscall CSettings::ctor_dtor(CSettings *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = (void *)0x0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = (void *)0x0;
  this->field_6c = (void *)0x0;
  return;
}



// 00416af0  CSettings_Audio::ctor_dtor

void __thiscall CSettings_Audio::ctor_dtor(CSettings_Audio *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = (void *)0x0;
  this->field_5c = (void *)0x0;
  this->field_60 = (void *)0x0;
  this->field_64 = (void *)0x0;
  this->field_68 = 0xd;
  return;
}



// 00416b50  CSettings_Control_Xbox::ctor_dtor

undefined4 __thiscall CSettings_Control_Xbox::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = vftable;
    DAT_011e73e0 = 0;
    Dtor_ClearVectorMembers();
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00416b90  CSettings_Control_Xbox::ctor_dtor

CSettings_Control_Xbox * __thiscall CSettings_Control_Xbox::ctor_dtor(CSettings_Control_Xbox *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = (void *)0x0;
  this->field_58 = (void *)0x0;
  this->field_5c = (void *)0x0;
  this->field_60 = (void *)0x0;
  this->field_64 = (void *)0x0;
  this->field_68 = (void *)0x0;
  this->field_6c = 0;
  this->field_70 = (void *)0x0;
  Class_InitVectorMembers();
  return this;
}



// 00416c00  CSettings_Control_Xbox_Advanced::ctor_dtor

undefined4 __thiscall
CSettings_Control_Xbox_Advanced::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = vftable;
    DAT_011e75f0 = 0;
    Dtor_ClearVectorMembers();
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00416c40  CSettings_Control_Xbox_Advanced::Ctor

CSettings_Control_Xbox_Advanced * __thiscall
CSettings_Control_Xbox_Advanced::Ctor(CSettings_Control_Xbox_Advanced *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  Class_InitVectorMembers();
  return this;
}



// 00416ca0  CSettings_Control_Xbox_Buttons::ctor_dtor

undefined4 __thiscall
CSettings_Control_Xbox_Buttons::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = vftable;
    DAT_011e7800 = 0;
    Dtor_ClearVectorMembers();
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00416ce0  CSettings_Control_Xbox_Buttons::Ctor

CSettings_Control_Xbox_Buttons * __thiscall
CSettings_Control_Xbox_Buttons::Ctor(CSettings_Control_Xbox_Buttons *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  Class_InitVectorMembers();
  return this;
}



// 00416d30  CSettings_Control_Xbox_Thumbsticks::ctor_dtor

undefined4 __thiscall
CSettings_Control_Xbox_Thumbsticks::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = vftable;
    DAT_011e7a10 = 0;
    Dtor_ClearVectorMembers();
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 00416d70  CSettings_Control_Xbox_Thumbsticks::Ctor

CSettings_Control_Xbox_Thumbsticks * __thiscall
CSettings_Control_Xbox_Thumbsticks::Ctor(CSettings_Control_Xbox_Thumbsticks *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  Class_InitVectorMembers();
  return this;
}



// 00416dc0  CSettings_Video::Ctor

void __thiscall CSettings_Video::Ctor(CSettings_Video *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  (this->base).field_0x24 = 1;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0xe;
  this->field_94 = 0xe;
  return;
}



// 00416e30  CSettings_Video_Advanced::Ctor

void __thiscall CSettings_Video_Advanced::Ctor(CSettings_Video_Advanced *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  (this->base).field_0x24 = 1;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0xe;
  this->field_94 = 0xe;
  return;
}



// 00416ef0  Xui_RegisterListClass

/* AI name (med): Registers XuiList class via XUI registration call */

uint Xui_RegisterListClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c19400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40c8c000413a50);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00416f60  Xui_GetXuiListClassId

/* AI name (med): Registers XuiList class name via callee */

uint Xui_GetXuiListClassId(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c1c800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40c9e000413ac0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00417020  CPublicMatch_Connecting::ctor_dtor

CPublicMatch_Connecting * __thiscall
CPublicMatch_Connecting::ctor_dtor(CPublicMatch_Connecting *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  Class_InitSlotDefaults();
  this->field_35124 = 0;
  this->field_35128 = 0;
  this->field_3512c = 0;
  this->field_35130 = 0;
  this->field_35134 = 0;
  this->field_35138 = 0;
  this->field_3513c = 0;
  this->field_35140 = 0;
  this->field_35144 = 0;
  this->field_35148 = 0;
  this->field_3514c = 0;
  this->field_35154 = 0;
  return this;
}



// 004170c0  Xui_RegisterXuiList

/* AI name (high): XuiList string, registers class */

uint Xui_RegisterXuiList(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c32000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d02000413ba0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00417130  XuiList_RegisterClass

/* AI name (high): Registers XuiList class via string and table */

uint XuiList_RegisterClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c34c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d14000413c10);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 004171a0  CDedicatedServerBrowser::ctor_dtor

void __thiscall CDedicatedServerBrowser::ctor_dtor(CDedicatedServerBrowser *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = 0;
  this->field_7c = 0;
  this->field_80 = 0;
  this->field_84 = 0;
  this->field_88 = 0;
  this->field_8c = 0;
  this->field_90 = (void *)0x0;
  this->field_94 = (void *)0x0;
  return;
}



// 00417230  CDedicatedServerBrowser::vf01

undefined4 __thiscall CDedicatedServerBrowser::vf01(CDedicatedServerBrowser *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&this->base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x004173ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&this->base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00417400  CDedicatedServerBrowser::ctor_dtor

void __thiscall CDedicatedServerBrowser::ctor_dtor(CDedicatedServerBrowser *this)

{
  LONG LVar1;
  
  *(undefined ***)&this->base = vftable;
  DAT_011e7e30 = 0;
  if (this->field_94 != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_94 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_94 + -4,DAT_011e86d8);
    }
  }
  if (this->field_90 != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_90 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_90 + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00417470  CDedicatedServerBrowser::vf14

CDedicatedServerBrowser * __thiscall
CDedicatedServerBrowser::vf14(CDedicatedServerBrowser *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 004174a0  Netlib::KeyPair::ctor_dtor

KeyPair * __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this)

{
  NetworkTrunkPortAddress *pNVar1;
  KeyPair *pKVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ab58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (this->base).name[0] = '\0';
  (this->base).name[1] = '\0';
  (this->base).name[2] = '\0';
  (this->base).name[3] = '\0';
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = '\0';
  (this->base).name[0x14] = '\0';
  (this->base).name[0x15] = '\0';
  (this->base).name[0x16] = '\0';
  (this->base).name[0x17] = '\0';
  (this->base).name[0x18] = '\0';
  (this->base).name[0x19] = '\0';
  (this->base).name[0x1a] = '\0';
  (this->base).name[0x1b] = '\0';
  (this->base).name[0x1c] = '\0';
  (this->base).name[0x1d] = '\0';
  (this->base).name[0x1e] = '\0';
  (this->base).name[0x1f] = '\0';
  (this->base).name[0x28] = '\x04';
  (this->base).name[0x29] = '\0';
  (this->base).name[0x2a] = '\0';
  (this->base).name[0x2b] = '\0';
  (this->base).name[0x2c] = '\x04';
  (this->base).name[0x2d] = '\0';
  (this->base).name[0x2e] = '\0';
  (this->base).name[0x2f] = '\0';
  (this->base).name[0x34] = '\0';
  (this->base).name[0x35] = '\0';
  (this->base).name[0x36] = '\0';
  (this->base).name[0x37] = '\0';
  (this->base).name[0x30] = '\0';
  (this->base).name[0x21] = '\0';
  this->field_4c = 0;
  this->field_4e[0] = 0;
  this->field_4e[1] = 0;
  this->field_4e[2] = 0;
  (this->base).vftable = CDedicatedServerGateway::vftable;
  (this->base).name[0x20] = '\x01';
  *(undefined4 *)(this->field_4e + 6) = 0;
  this->field_56[2] = 0;
  this->field_56[3] = 0;
  this->field_56[4] = 0;
  this->field_56[5] = 0;
  *(undefined4 *)(this->field_56 + 6) = 0;
  (this->trunkPortAddress).base.vftable = (void *)0x0;
  (this->trunkPortAddress).base.name[0] = '\0';
  (this->trunkPortAddress).base.name[1] = '\0';
  (this->trunkPortAddress).base.name[2] = '\0';
  (this->trunkPortAddress).base.name[3] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[4] = '\0';
  (pNVar1->base).name[5] = '\0';
  (pNVar1->base).name[6] = '\0';
  (pNVar1->base).name[7] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[8] = '\0';
  (pNVar1->base).name[9] = '\0';
  (pNVar1->base).name[10] = '\0';
  (pNVar1->base).name[0xb] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0xc] = '\0';
  (pNVar1->base).name[0xd] = '\0';
  (pNVar1->base).name[0xe] = '\0';
  (pNVar1->base).name[0xf] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x10] = '\0';
  (pNVar1->base).name[0x11] = '\0';
  (pNVar1->base).name[0x12] = '\0';
  (pNVar1->base).name[0x13] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x14] = '\0';
  (pNVar1->base).name[0x15] = '\0';
  (pNVar1->base).name[0x16] = '\0';
  (pNVar1->base).name[0x17] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x18] = '\0';
  (pNVar1->base).name[0x19] = '\0';
  (pNVar1->base).name[0x1a] = '\0';
  (pNVar1->base).name[0x1b] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x1c] = '\0';
  (pNVar1->base).name[0x1d] = '\0';
  (pNVar1->base).name[0x1e] = '\0';
  (pNVar1->base).name[0x1f] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x20] = '\0';
  (pNVar1->base).name[0x21] = '\0';
  (pNVar1->base).name[0x22] = '\0';
  (pNVar1->base).name[0x23] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x24] = '\0';
  (pNVar1->base).name[0x25] = '\0';
  (pNVar1->base).name[0x26] = '\0';
  (pNVar1->base).name[0x27] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x28] = '\0';
  (pNVar1->base).name[0x29] = '\0';
  (pNVar1->base).name[0x2a] = '\0';
  (pNVar1->base).name[0x2b] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x2c] = '\0';
  (pNVar1->base).name[0x2d] = '\0';
  (pNVar1->base).name[0x2e] = '\0';
  (pNVar1->base).name[0x2f] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x30] = '\0';
  (pNVar1->base).name[0x31] = '\0';
  (pNVar1->base).name[0x32] = '\0';
  (pNVar1->base).name[0x33] = '\0';
  pNVar1 = &this->trunkPortAddress;
  (pNVar1->base).name[0x34] = '\0';
  (pNVar1->base).name[0x35] = '\0';
  (pNVar1->base).name[0x36] = '\0';
  (pNVar1->base).name[0x37] = '\0';
  (this->networkAddress).base.name[0] = '\0';
  (this->networkAddress).base.name[1] = '\0';
  (this->networkAddress).base.name[2] = '\0';
  (this->networkAddress).base.name[3] = '\0';
  (this->networkAddress).base.name[8] = '\0';
  *(undefined ***)((this->networkAddress).base.name + 4) = vftable;
  (this->networkAddress).field_0x4c = 1;
  (this->networkAddress).field_0x56 = 1;
  *(undefined1 *)&(this->networkAddress).field_6c = 0;
  *(undefined ***)&(this->networkAddress).field_0x68 = NetworkTrunkPortAddress::vftable;
  *(undefined ***)((this->userIdentifier).base.name + 0x34) = NetworkAddress::vftable;
  this->field_0x194 = 1;
  (this->userIdentifier).base.name[0x38] = '\0';
  *(undefined4 *)&this->field_0x1bc = 4;
  *(undefined4 *)((int)&this[1].base.vftable + 1) = 0x80000000;
  pKVar2 = this + 1;
  (pKVar2->base).name[0xd] = '\0';
  (pKVar2->base).name[0xe] = '\0';
  (pKVar2->base).name[0xf] = '\0';
  (pKVar2->base).name[0x10] = '\0';
  pKVar2 = this + 1;
  (pKVar2->base).name[0x11] = '\0';
  (pKVar2->base).name[0x12] = '\0';
  (pKVar2->base).name[0x13] = '\0';
  (pKVar2->base).name[0x14] = '\0';
  pKVar2 = this + 1;
  (pKVar2->base).name[0x15] = '\0';
  (pKVar2->base).name[0x16] = '\0';
  (pKVar2->base).name[0x17] = '\0';
  (pKVar2->base).name[0x18] = '\0';
  local_4 = 3;
  _eh_vector_constructor_iterator_
            (this[1].base.name + 0x19,4,7,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
  ExceptionList = local_c;
  return this;
}



// 00417600  CDedicatedServerGateway::vf01

undefined4 __thiscall CDedicatedServerGateway::vf01(CDedicatedServerGateway *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&this->base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x004177be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&this->base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 004177d0  CDedicatedServerGateway::ctor_dtor

void __thiscall CDedicatedServerGateway::ctor_dtor(CDedicatedServerGateway *this)

{
  LONG LVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2abb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)&this->base = vftable;
  local_4 = 3;
  DAT_011e8090 = 0;
  _eh_vector_destructor_iterator_(this->field_1dc,4,7,StrBuf_Release);
  if (this->field_1d8 != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_1d8 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_1d8 + -4,DAT_011e86d8);
    }
  }
  if (this->field_1d4 != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_1d4 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_1d4 + -4,DAT_011e86d8);
    }
  }
  if (this->field_1d0 != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_1d0 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_1d0 + -4,DAT_011e86d8);
    }
  }
  if (this->field_a8 != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_a8 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_a8 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004178f0  CDedicatedServerGateway::vf14

CDedicatedServerGateway * __thiscall
CDedicatedServerGateway::vf14(CDedicatedServerGateway *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 00417970  XUIMessageBox::vf01

undefined4 __thiscall XUIMessageBox::vf01(XUIMessageBox *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&this->base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x00417b2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&this->base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00417b40  Obj_ReleaseSharedBuf0x78

/* AI name (med): InterlockedDecrement on member refcount, frees at zero */

void Obj_ReleaseSharedBuf0x78(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x78) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x78) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x78) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00417b70  XuiList_RegisterClass

/* AI name (med): XuiList string plus class descriptor lookup */

uint XuiList_RegisterClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c42800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d47000413cc0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00417be0  CSRPartyScreen::ctor_dtor

void __thiscall CSRPartyScreen::ctor_dtor(CSRPartyScreen *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x34 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  (this->base).field_0x24 = 1;
  this->field_54 = 0;
  this->field_58 = (void *)0x0;
  this->field_5c = 0;
  this->field_64 = 0;
  this->field_60 = CXUIBaseSpinner::vftable;
  this->field_68 = 0;
  this->field_70 = (void *)0x0;
  this->field_74 = (void *)0x0;
  this->field_78 = (void *)0x0;
  this->field_7c = false;
  (this->base).field_0x25 = 1;
  return;
}



// 00417ca0  CBugReport::ctor_dtor

void __thiscall CBugReport::ctor_dtor(CBugReport *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  return;
}



// 00417d50  CAlertBase::vf15

void __thiscall CAlertBase::vf15(CAlertBase *this,uint param_2)

{
  this->field_54 = param_2;
  return;
}



// 00417d60  CAlertBase::vf16

undefined4 __thiscall CAlertBase::vf16(void)

{
  return 0;
}



// 00417d70  ObjRef_ReleaseBuffer

/* AI name (high): InterlockedDecrement on refcount, frees at zero */

void ObjRef_ReleaseBuffer(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x5c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x5c) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x5c) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00417da0  CToast::ctor_dtor

void __thiscall CToast::ctor_dtor(CToast *this)

{
  LONG LVar1;
  
  *(undefined ***)&(this->base).base = vftable;
  DAT_011e52ec = 0;
  if (this->field_5c != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_5c + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_5c + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00417de0  CToast::vf01

undefined4 __thiscall CToast::vf01(CToast *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 8))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x18))
                      (**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x1c))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x20))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x24))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x30))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x34))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x38))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x3c))
                      (**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x00417f9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00418000  CToast::ctor_dtor

CToast * __thiscall CToast::ctor_dtor(CToast *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)&(this->base).base = vftable;
  DAT_011e52ec = 0;
  if (this->field_5c != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_5c + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_5c + -4,DAT_011e86d8);
    }
  }
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 00418060  FinalLoading::Ctor

void __thiscall FinalLoading::Ctor(FinalLoading *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  this->field_b8 = (void *)0x0;
  this->field_bc = (void *)0x0;
  this->field_c0 = (void *)0x0;
  (this->base).field_0x24 = 0;
  return;
}



// 004180d0  FinalLoading::vf01

undefined4 __thiscall FinalLoading::vf01(FinalLoading *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&this->base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&this->base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&this->base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8)
    ;
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x0041828e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&this->base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 004182a0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2abeb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *param_2 = 0;
  iVar2 = Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_0109ac78,1);
    local_18 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  iVar2 = ctor_dtor(uVar1);
  if (iVar2 == 0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  *(undefined4 *)(iVar2 + 4) = param_1;
  *param_2 = iVar2;
  ExceptionList = local_c;
  return 0;
}



// 00418360  ReleaseSharedString_OffA4

/* AI name (med): InterlockedDecrement on shared buffer at this+0xA4 */

void ReleaseSharedString_OffA4(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xa4) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xa4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 004183a0  CPreLobby::ctor_dtor

void __thiscall CPreLobby::ctor_dtor(CPreLobby *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x24 = 1;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = 0;
  this->field_7c = 0;
  this->field_80 = 0;
  this->field_84 = 0;
  return;
}



// 00418410  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  UserIdentifier *pUVar1;
  
  (this->base).name[0] = '\0';
  (this->base).name[1] = '\0';
  (this->base).name[2] = '\0';
  (this->base).name[3] = '\0';
  (this->base).name[4] = '\0';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = '\0';
  (this->base).name[0x14] = '\0';
  (this->base).name[0x15] = '\0';
  (this->base).name[0x16] = '\0';
  (this->base).name[0x17] = '\0';
  (this->base).name[0x18] = '\0';
  (this->base).name[0x19] = '\0';
  (this->base).name[0x1a] = '\0';
  (this->base).name[0x1b] = '\0';
  (this->base).name[0x1c] = '\0';
  (this->base).name[0x1d] = '\0';
  (this->base).name[0x1e] = '\0';
  (this->base).name[0x1f] = '\0';
  (this->base).name[0x28] = '\x04';
  (this->base).name[0x29] = '\0';
  (this->base).name[0x2a] = '\0';
  (this->base).name[0x2b] = '\0';
  (this->base).name[0x2c] = '\x04';
  (this->base).name[0x2d] = '\0';
  (this->base).name[0x2e] = '\0';
  (this->base).name[0x2f] = '\0';
  (this->base).name[0x34] = '\0';
  (this->base).name[0x35] = '\0';
  (this->base).name[0x36] = '\0';
  (this->base).name[0x37] = '\0';
  (this->base).name[0x20] = '\x01';
  (this->base).name[0x30] = '\0';
  (this->base).name[0x21] = '\0';
  this->nonce_hi = 0;
  *(undefined1 *)&this[1].base.vftable = 0;
  (this->base).vftable = VoteKickScene::vftable;
  this[1].base.name[0] = '\0';
  this[1].base.name[1] = '\0';
  this[1].base.name[2] = '\0';
  this[1].base.name[3] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[4] = '\0';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[8] = '\0';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0xc] = '\0';
  (pUVar1->base).name[0xd] = '\0';
  (pUVar1->base).name[0xe] = '\0';
  (pUVar1->base).name[0xf] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x10] = '\0';
  (pUVar1->base).name[0x11] = '\0';
  (pUVar1->base).name[0x12] = '\0';
  (pUVar1->base).name[0x13] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x14] = '\0';
  (pUVar1->base).name[0x15] = '\0';
  (pUVar1->base).name[0x16] = '\0';
  (pUVar1->base).name[0x17] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x18] = '\0';
  (pUVar1->base).name[0x19] = '\0';
  (pUVar1->base).name[0x1a] = '\0';
  (pUVar1->base).name[0x1b] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x1c] = '\0';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x20] = '\0';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x24] = '\0';
  (pUVar1->base).name[0x25] = '\0';
  (pUVar1->base).name[0x26] = '\0';
  (pUVar1->base).name[0x27] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x28] = '\0';
  (pUVar1->base).name[0x29] = '\0';
  (pUVar1->base).name[0x2a] = '\0';
  (pUVar1->base).name[0x2b] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x2c] = '\0';
  (pUVar1->base).name[0x2d] = '\0';
  (pUVar1->base).name[0x2e] = '\0';
  (pUVar1->base).name[0x2f] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x30] = '\0';
  (pUVar1->base).name[0x31] = '\0';
  (pUVar1->base).name[0x32] = '\0';
  (pUVar1->base).name[0x33] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x34] = '\0';
  (pUVar1->base).name[0x35] = '\0';
  (pUVar1->base).name[0x36] = '\0';
  (pUVar1->base).name[0x37] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x38] = '\0';
  (pUVar1->base).name[0x39] = '\0';
  (pUVar1->base).name[0x3a] = '\0';
  (pUVar1->base).name[0x3b] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[0x3c] = '\0';
  (pUVar1->base).name[0x3d] = '\0';
  (pUVar1->base).name[0x3e] = '\0';
  (pUVar1->base).name[0x3f] = '\0';
  *(undefined4 *)&this[1].field_0x44 = 0;
  this[1].nonce_lo = 0;
  this[1].nonce_hi = 0;
  this[2].base.vftable = (void *)0x0;
  this[2].base.name[0] = '\0';
  this[2].base.name[1] = '\0';
  this[2].base.name[2] = '\0';
  this[2].base.name[3] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[4] = '\0';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[8] = '\0';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0xc] = '\0';
  (pUVar1->base).name[0xd] = '\0';
  (pUVar1->base).name[0xe] = '\0';
  (pUVar1->base).name[0xf] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0xc] = '\0';
  (pUVar1->base).name[0xd] = '\0';
  (pUVar1->base).name[0xe] = '\0';
  (pUVar1->base).name[0xf] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x10] = '\0';
  (pUVar1->base).name[0x11] = '\0';
  (pUVar1->base).name[0x12] = '\0';
  (pUVar1->base).name[0x13] = -0x80;
  this[2].base.name[0x18] = '\0';
  *(undefined ***)(this[2].base.name + 0x14) = vftable;
  pUVar1 = this + 4;
  (pUVar1->base).name[0xc] = '\0';
  (pUVar1->base).name[0xd] = '\0';
  (pUVar1->base).name[0xe] = '\0';
  (pUVar1->base).name[0xf] = '\0';
  pUVar1 = this + 4;
  (pUVar1->base).name[0x10] = '\0';
  (pUVar1->base).name[0x11] = '\0';
  (pUVar1->base).name[0x12] = '\0';
  (pUVar1->base).name[0x13] = -0x80;
  this[3].base.name[0x18] = '\0';
  *(undefined ***)(this[3].base.name + 0x14) = vftable;
  return;
}



// 00418550  CBotTraining::ctor_dtor

void __thiscall CBotTraining::ctor_dtor(CBotTraining *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x34 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  (this->base).field_0x24 = 1;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  (this->base).field_0x25 = 1;
  return;
}



// 004185b0  XUI_ScoreBoardList_Delete

/* AI name (med): calls ctor_dtor then frees when nonzero */

undefined4 XUI_ScoreBoardList_Delete(CSRScoreBoardList *param_1)

{
  if (param_1 != (CSRScoreBoardList *)0x0) {
    XUI::CSRScoreBoardList::ctor_dtor(param_1);
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return 0;
}



// 004185e0  CSRScoreBoardList_ScalarDelete

/* AI name (high): destructor call then frees memory when nonzero */

undefined4 CSRScoreBoardList_ScalarDelete(CSRScoreBoardList *param_1)

{
  if (param_1 != (CSRScoreBoardList *)0x0) {
    XUI::CSRScoreBoardList::ctor_dtor(param_1);
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return 0;
}



// 00418610  Xui_HasSceneClass

/* AI name (high): XuiScene class-name lookup via FUN_00b7bad7 */

uint Xui_HasSceneClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0caf800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40fb7000414180);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00418680  Ui_SetSmartlinkHudPath

/* AI name (high): builds SmartlinkHUD.xur path into global */

void Ui_SetSmartlinkHudPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_HasSceneClass();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"SmartlinkHUD");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6db8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00418710  Xui_ResolveSceneClassA

/* AI name (med): Looks up XuiScene class via Xui helper */

uint Xui_ResolveSceneClassA(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0cb8000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40fea000414210);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00418780  SetPauseMenuXurPath

/* AI name (high): builds PauseMenu.xur path string */

void SetPauseMenuXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_ResolveSceneClassA();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PauseMenu");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6fc8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00418810  Class_ReloadShellSkin

/* AI name (high): srshell.xzp and shell skin xur strings */

void Class_ReloadShellSkin(void)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
    *(undefined4 *)(in_ECX + 0x38) = 0;
    local_4 = in_ECX;
    Resource_UnloadByName(0);
    iVar1 = LoadXuiScenePath(L"srshell.xzp",L"_skin_shadowrun_shell.xur",&local_4);
    if (-1 < iVar1) {
      Tree_FindWideKeyEntry(local_4,0);
      Mem_FreeIfNonNull(&local_4);
    }
  }
  return;
}



// 004188b0  Class_LoadShadowrunSkin

/* AI name (high): loads srshell.xzp skin xur once per state */

void Class_LoadShadowrunSkin(void)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  if (*(int *)(in_ECX + 0x38) != 2) {
    *(undefined4 *)(in_ECX + 0x38) = 2;
    local_4 = in_ECX;
    Resource_UnloadByName(0);
    iVar1 = LoadXuiScenePath(L"srshell.xzp",L"_skin_shadowrun_game.xur",&local_4);
    if (-1 < iVar1) {
      Tree_FindWideKeyEntry(local_4,0);
      Mem_FreeIfNonNull(&local_4);
    }
  }
  return;
}



// 00418900  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
              int param_6,int param_7)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  undefined1 auStack_2a [2];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  uVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ac43;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  local_28 = 0;
  bVar1 = false;
  local_24 = LoadXuiScenePath(0,param_1,&local_28);
  if (local_24 < 0) {
    ExceptionList = local_c;
    return -0x7fffbffb;
  }
  param_1 = 0;
  local_4 = 0;
  WString_Assign(uVar2);
  local_4._0_1_ = 1;
  puVar4 = (undefined4 *)String_AssignFromWide(&local_1c,&local_20,uVar3);
  local_4 = CONCAT31(local_4._1_3_,2);
  String_FormatVarArgs(&param_1,"xuiscenes\\%s",*puVar4);
  if ((local_1c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
  }
  local_4 = local_4 & 0xffffff00;
  if ((local_20 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
  }
  String_ToLowerInPlace();
  iVar6 = Mem_AllocWithTlsHeap(0x20,DAT_011e18b8);
  if (iVar6 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0109ac78,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  piVar7 = (int *)ctor_dtor(*(undefined4 *)(in_ECX + 0x60),param_1);
  if ((*(int *)(piVar7[4] + 0x2c) == 0) || (*(int *)(piVar7[4] + 0x18) == 0)) {
    Mem_FreeIfNonNull(&local_28);
    local_28 = 0;
    (**(code **)(*piVar7 + 4))(piVar7);
    local_24 = LoadXuiScenePath(0,param_2,&local_28);
    if (local_24 < 0) goto LAB_00418b5f;
    WString_Assign(uVar2);
    local_4._0_1_ = 3;
    puVar4 = (undefined4 *)String_AssignFromWide(&local_1c,&param_2);
    local_4 = CONCAT31(local_4._1_3_,4);
    String_FormatVarArgs(&param_1,"xuiscenes\\%s",*puVar4);
    if ((local_1c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
    }
    local_4 = local_4 & 0xffffff00;
    if ((param_2 != 0) && (LVar5 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
    String_ToLowerInPlace();
    param_2 = ctor_dtor(0x20);
    local_4._0_1_ = 5;
    if (param_2 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)ctor_dtor(*(undefined4 *)(in_ECX + 0x60),param_1);
    }
    local_4 = (uint)local_4._1_3_ << 8;
    if ((*(int *)(piVar7[4] + 0x2c) == 0) || (*(int *)(piVar7[4] + 0x18) == 0)) goto LAB_00418b5f;
  }
  bVar1 = true;
LAB_00418b5f:
  (**(code **)(*piVar7 + 4))(piVar7);
  if (bVar1) {
    if (param_6 == 0) {
      local_24 = Ui_UnregisterCallbackEntry(local_28);
    }
    else if (param_7 == 0) {
      local_24 = Registry_AddFivePacked(param_3,local_28,0,param_5,param_4);
    }
    else {
      local_24 = Registry_AddFiveAndSetFlag(param_3,local_28,0,param_5,param_4);
    }
  }
  if (local_28 != 0) {
    Mem_FreeIfNonNull(&local_28);
  }
  if ((param_1 != 0) && (LVar5 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
  }
  if (!bVar1) {
    ExceptionList = local_c;
    return -0x7fffbffb;
  }
  ExceptionList = local_c;
  return local_24;
}



// 00418c20  UI_OnKeyMessage

/* AI name (high): GetKeyState/ToUnicode modifiers and Xui class checks */

void UI_OnKeyMessage(int param_1,UINT param_2,ushort param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  SHORT SVar5;
  BOOL BVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float10 fVar10;
  undefined2 local_110;
  WCHAR local_10e;
  ushort local_10c;
  undefined1 local_10a;
  WCHAR local_108 [2];
  BYTE local_104 [256];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_110;
  fVar10 = (float10)Timer_GetPerfCounterSeconds();
  DAT_011b6428 = (double)fVar10;
  if ((DAT_011b6415 == '\0') &&
     (((param_2 == 0x24 || (param_2 == 0x1b)) ||
      (cVar4 = Netlib::UserIdentifier::ctor_dtor(), cVar4 == '\0')))) {
    local_10a = 0xff;
    local_10c = param_3;
    if (param_1 == 0x100) {
      SVar5 = GetKeyState(0x10);
      if (SVar5 < 0) {
        local_10c = local_10c | 8;
      }
      SVar5 = GetKeyState(0x11);
      if (SVar5 < 0) {
        local_10c = local_10c | 0x10;
      }
      SVar5 = GetKeyState(0x12);
      if (SVar5 < 0) {
        local_10c = local_10c | 0x20;
      }
    }
    if ((*(int *)(DAT_011b63d8 + 0x68) != DAT_011e5708) || (param_2 != 9)) {
      local_110 = (undefined2)param_2;
      local_10e = L'\0';
      BVar6 = GetKeyboardState(local_104);
      if ((BVar6 != 0) && (iVar7 = ToUnicode(param_2,param_2,local_104,local_108,2,0), 0 < iVar7)) {
        local_10e = local_108[0];
      }
      DAT_011b640c = 2;
      if (local_10e != L'\x1b') {
        uVar8 = Get_Global019885c4();
        uVar8 = Parse_ReadUintOrZero(uVar8);
        uVar9 = Class_LookupFieldIfNonNull(L"XuiButton");
        iVar7 = Tree_HasAncestor(uVar8,uVar9);
        if (iVar7 == 0) {
          uVar9 = Class_LookupFieldIfNonNull(L"XuiCheckbox");
          iVar7 = Tree_HasAncestor(uVar8,uVar9);
          if (iVar7 == 0) {
            uVar9 = Class_LookupFieldIfNonNull(L"XuiList");
            iVar7 = Tree_HasAncestor(uVar8,uVar9);
            if (iVar7 == 0) {
              uVar9 = Class_LookupFieldIfNonNull(L"XuiScrollEnd");
              iVar7 = Tree_HasAncestor(uVar8,uVar9);
              if (iVar7 == 0) {
                uVar9 = Class_LookupFieldIfNonNull(L"XuiSlider");
                iVar7 = Tree_HasAncestor(uVar8,uVar9);
                if (iVar7 == 0) {
                  uVar9 = Class_LookupFieldIfNonNull(L"XuiEdit");
                  iVar7 = Tree_HasAncestor(uVar8,uVar9);
                  if (iVar7 == 0) {
                    Obj_SetFlagAndRefresh(0);
                    Ctl_ActivateCurrentItem();
                    __security_check_cookie(local_4 ^ (uint)&local_110);
                    return;
                  }
                }
              }
            }
          }
        }
        Ctl_ActivateCurrentItem();
        DAT_011b6408 = 0;
        Xui_ApplyFlagsToControl(&local_110);
        __security_check_cookie(local_4 ^ (uint)&local_110);
        return;
      }
      if (((local_10c & 1) == 0) || ((~(byte)((uint)param_4 >> 0x1e) & 1) == 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      iVar7 = *(int *)(DAT_011b63d8 + 0x68);
      if ((iVar7 == DAT_011e1cd8) && (*(int *)(DAT_011b63d8 + 100) == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (((iVar7 == DAT_011e1acc) && (DAT_011e1acc != 0)) && (*(int *)(DAT_011b63d8 + 100) == 0)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if ((bVar1) || (bVar1 = false, bVar2)) {
        bVar1 = true;
      }
      if (bVar3) {
        if (bVar1) {
          Throw_BadAlloc();
          __security_check_cookie(local_4 ^ (uint)&local_110);
          return;
        }
        if (*(int *)(DAT_011b63d8 + 100) != 0) {
          Query_GetValueIfOk(*(undefined4 *)(*(int *)(DAT_011b63d8 + 100) + 0xc));
          __security_check_cookie(local_4 ^ (uint)&local_110);
          return;
        }
        Query_GetValueIfOk(*(undefined4 *)(iVar7 + 0xc));
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_110);
  return;
}



// 00418f30  Input_MapMouseToView

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): WM_LBUTTONUP check, maps window coords to view space */

undefined4 Input_MapMouseToView(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  float10 extraout_ST0;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 local_34 [20];
  undefined1 local_20 [12];
  int local_14;
  int local_10;
  
  Timer_GetPerfCounterSeconds();
  DAT_011b6428 = (double)extraout_ST0;
  if (DAT_011b6415 != '\0') {
    return 1;
  }
  if (*(int *)(DAT_011b63d8 + 0x68) == 0) {
    return 1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e1acc) && (param_1 == 0x202)) &&
     (cVar1 = Netlib::UserIdentifier::ctor_dtor(), cVar1 != '\0')) {
    _DAT_011e18bc = 0;
    return 1;
  }
  DAT_011b640c = 3;
  iVar2 = *(int *)(DAT_011b63d8 + 0x68);
  if (((iVar2 != 0) && (iVar2 != DAT_011e2300)) && (iVar2 != DAT_011e6fc0)) {
    Audio_PlayUiSoundForMessage(param_1);
  }
  iVar2 = Input_TranslateMouseMessage
                    (*(undefined4 *)(DAT_011b63d8 + 0xb0),local_34,local_20,param_1,param_2,param_3)
  ;
  if (iVar2 < 0) {
    return 1;
  }
  fVar3 = 1.0;
  fVar5 = 0.0;
  fVar4 = 1.0;
  fVar6 = 0.0;
  if ((float)_DAT_0109ac60 < *(float *)(DAT_011b63d8 + 0x40)) {
    fVar3 = *(float *)(DAT_011b63d8 + 0x48) / *(float *)(DAT_011b63d8 + 0x40);
    fVar4 = *(float *)(DAT_011b63d8 + 0x4c) / *(float *)(DAT_011b63d8 + 0x44);
    goto LAB_00419141;
  }
  if (*(int *)(DAT_011b63d8 + 0x58) == 1) {
    fVar3 = (*(float *)(DAT_011b63d8 + 0x48) / 1280.0) * DAT_0109ac70;
    fVar4 = *(float *)(DAT_011b63d8 + 0x4c) / 720.0;
    fVar5 = DAT_0109ac74;
LAB_004190da:
    fVar4 = fVar4 * fVar5;
  }
  else if (*(int *)(DAT_011b63d8 + 0x58) == 0) {
    fVar3 = (*(float *)(DAT_011b63d8 + 0x48) / 640.0) * DAT_0109ac68;
    fVar4 = *(float *)(DAT_011b63d8 + 0x4c) / 480.0;
    fVar5 = DAT_0109ac6c;
    goto LAB_004190da;
  }
  fVar5 = (*(float *)(DAT_011b63d8 + 0x48) - (float)_DAT_0109ac60 * fVar3) * 0.5;
  fVar6 = (*(float *)(DAT_011b63d8 + 0x4c) - (float)_DAT_0109ac64 * fVar4) * 0.5;
LAB_00419141:
  DAT_011b641c = (int)((((float)local_14 - fVar5) - *(float *)(DAT_011b63d8 + 0x50)) / fVar3);
  DAT_011b6420 = (int)((((float)local_10 - fVar6) - *(float *)(DAT_011b63d8 + 0x54)) / fVar4);
  DAT_011b6408 = 1;
  if (*(int *)(DAT_011b63d8 + 100) == 0) {
    iVar2 = *(int *)(DAT_011b63d8 + 0x68);
  }
  else {
    iVar2 = *(int *)(DAT_011b63d8 + 100);
  }
  *(undefined1 *)(iVar2 + 0x34) = 1;
  if (*(int *)(DAT_011b63d8 + 100) == 0) {
    iVar2 = *(int *)(DAT_011b63d8 + 0x68);
  }
  else {
    iVar2 = *(int *)(DAT_011b63d8 + 100);
  }
  local_14 = DAT_011b641c;
  local_10 = DAT_011b6420;
  iVar2 = Tree_WalkValidateAndReset(*(undefined4 *)(iVar2 + 4),local_34);
  if (iVar2 < 0) {
    return 0;
  }
  return 1;
}



// 00419200  Menu_HandleInputMessage

/* AI name (med): Handles 0x5801-0x5803 messages, Xui control type checks */

bool Menu_HandleInputMessage(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float10 extraout_ST0;
  undefined2 local_8 [2];
  undefined2 local_4;
  undefined1 local_2;
  
  Timer_GetPerfCounterSeconds();
  DAT_011b6428 = (double)extraout_ST0;
  if ((DAT_011b6415 != '\0') || (cVar1 = Netlib::UserIdentifier::ctor_dtor(), cVar1 != '\0')) {
    return true;
  }
  iVar5 = *(int *)(DAT_011b63d8 + 0x68);
  if (((iVar5 != 0) && (iVar5 != DAT_011e2300)) && (iVar5 != DAT_011e6fc0)) {
    Map_EventCodeToSoundId(param_1);
  }
  DAT_011b640c = 1;
  if (((*(int *)(DAT_011b63d8 + 0x68) != 0) && (*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5708)) &&
     ((*(int *)(DAT_011b63d8 + 100) == 0 &&
      (cVar1 = Scene_HandleMessage(param_1,param_2,param_3), cVar1 != '\0')))) {
    return true;
  }
  if (((param_1 == 0x5815) || (param_1 == 0x5801)) &&
     ((DAT_0194352c != 0 &&
      ((cVar1 = Class_IsLastEqualsGlobal(), cVar1 != '\0' &&
       (cVar1 = Query_IsStateFlagSet(), cVar1 != '\0')))))) {
    Net_ForwardIfConnected(param_3);
    return true;
  }
  if (param_1 == 0x5803) {
    if (*(int *)(DAT_011b63d8 + 100) == 0) {
      uVar2 = *(undefined4 *)(*(int *)(DAT_011b63d8 + 0x68) + 0x14);
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(DAT_011b63d8 + 100) + 0x14);
    }
  }
  else {
    if (param_1 != 0x5802) goto LAB_00419333;
    if (*(int *)(DAT_011b63d8 + 100) == 0) {
      uVar2 = *(undefined4 *)(*(int *)(DAT_011b63d8 + 0x68) + 0x18);
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(DAT_011b63d8 + 100) + 0x18);
    }
  }
  Query_GetValueIfOk(uVar2);
LAB_00419333:
  local_2 = (undefined1)param_3;
  local_4 = (undefined2)param_2;
  local_8[0] = (undefined2)param_1;
  uVar2 = Get_Global019885c4();
  uVar3 = Parse_ReadUintOrZero(uVar2);
  uVar4 = Class_LookupFieldIfNonNull(L"XuiButton");
  iVar5 = Tree_HasAncestor(uVar3,uVar4);
  if (iVar5 == 0) {
    uVar4 = Class_LookupFieldIfNonNull(L"XuiCheckbox");
    iVar5 = Tree_HasAncestor(uVar3,uVar4);
    if (iVar5 == 0) {
      uVar4 = Class_LookupFieldIfNonNull(L"XuiList");
      iVar5 = Tree_HasAncestor(uVar3,uVar4);
      if (iVar5 == 0) {
        uVar4 = Class_LookupFieldIfNonNull(L"XuiScrollEnd");
        iVar5 = Tree_HasAncestor(uVar3,uVar4);
        if (iVar5 == 0) {
          uVar4 = Class_LookupFieldIfNonNull(L"XuiSlider");
          iVar5 = Tree_HasAncestor(uVar3,uVar4);
          if (iVar5 == 0) {
            uVar4 = Class_LookupFieldIfNonNull(L"XuiEdit");
            iVar5 = Tree_HasAncestor(uVar3,uVar4);
            if (iVar5 == 0) {
              Obj_SetFlagAndRefresh(0);
              Ctl_ActivateCurrentItem();
              return false;
            }
          }
        }
      }
    }
  }
  Ctl_ActivateCurrentItem();
  if (((param_1 == 0x5800) && (DAT_011e37a0 != 0)) && (*(int *)(DAT_011b63d8 + 100) == DAT_011e37a0)
     ) {
    Node_ForwardFlagToVtable(0xff);
    return false;
  }
  DAT_011b6408 = 0;
  if ((param_1 == 0x5810) || (param_1 == 0x5811)) {
    uVar4 = Class_LookupFieldIfNonNull(L"XuiEdit");
    iVar5 = Tree_HasAncestor(uVar3,uVar4);
    if (iVar5 != 0) {
      uVar2 = Graph_FindPathIfNonNull(uVar2,param_1 != 0x5810,0,1);
      Wrap_RegisterSlotFF(uVar2);
      return false;
    }
  }
  iVar5 = Xui_ApplyFlagsToControl(local_8);
  return iVar5 == 0;
}



// 004194b0  StrArray_Destroy

/* AI name (med): Array destructor with per-element release thunk, frees block */

void StrArray_Destroy(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00419530  Queue_PopAndDispatch

/* AI name (med): ring buffer index advance and count decrement with virtual call */

void Queue_PopAndDispatch(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 4) + *(int *)(in_ECX + 0xc) * 4) + 4))(0);
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    if (*(uint *)(in_ECX + 8) <= *(uint *)(in_ECX + 0xc)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    piVar1 = (int *)(in_ECX + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
  }
  return;
}



// 00419610  Class_DestroyRefMembers

/* AI name (med): Destructor releasing InterlockedDecrement refcounted members */

void Class_DestroyRefMembers(void)

{
  void *pvVar1;
  LONG LVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ac92;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 3;
  if (*(int *)(in_ECX + 0x138) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x138) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x138) + -4,DAT_011e86d8);
    }
  }
  pvVar1 = *(void **)(in_ECX + 0x130);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 300) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 300) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 300) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x128) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x128) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x128) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 8) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004197a0  Class_ClearCallbackQueue

/* AI name (med): drains queued callbacks then frees ring buffer */

void Class_ClearCallbackQueue(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  while (iVar3 != 0) {
    if (*(int *)(in_ECX + 0x10) != 0) {
      uVar2 = *(int *)(in_ECX + 0x10) + -1 + *(int *)(in_ECX + 0xc);
      if (*(uint *)(in_ECX + 8) <= uVar2) {
        uVar2 = uVar2 - *(uint *)(in_ECX + 8);
      }
      (**(code **)(**(int **)(*(int *)(in_ECX + 4) + uVar2 * 4) + 4))(0);
      piVar1 = (int *)(in_ECX + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
    iVar3 = *(int *)(in_ECX + 0x10);
  }
  iVar3 = *(int *)(in_ECX + 8);
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    if (*(int *)(*(int *)(in_ECX + 4) + iVar3 * 4) != 0) {
      Mem_FreeOrRelease(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar3 * 4),DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00419840  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_011e18b8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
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



// 00419930  Vector8_ReserveBytes

/* AI name (med): Allocates param*8 bytes with length_error check */

undefined4 Vector8_ReserveBytes(uint param_1)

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
  if (0x1fffffff < param_1) {
    uVar1 = std::length_error::ctor_dtor();
  }
  iVar2 = std::bad_alloc::ctor_dtor(param_1,uVar1);
  *(int *)(in_ECX + 4) = iVar2;
  *(int *)(in_ECX + 8) = iVar2;
  iVar2 = iVar2 + param_1 * 8;
  *(int *)(in_ECX + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// 00419ad0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e18b8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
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



// 00419b40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2acb9;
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



// 00419cb0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_011e18b8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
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



// 00419d60  List_ResetSentinel

/* AI name (med): resets circular list head pointers and size */

void List_ResetSentinel(void)

{
  int in_ECX;
  
  RbTree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00419d90  Wrap_00411710

/* AI name (high): tiny wrapper calling FUN_00411710 */

void Wrap_00411710(void)

{
  RbTree_IncrementIter();
  return;
}



// 00419da0  Wrap_TreeIterIncrement_00419da0

/* AI guess (low): Wrap_Unk_00411760 - single call wrapper
   AI name (med): Single call wrapper to TreeIter_Increment */

void Wrap_TreeIterIncrement_00419da0(void)

{
  TreeIter_Increment();
  return;
}



// 00419db0  Wrap_TreeIterNext_00419db0

/* AI guess (low): Wrap_ReleaseMembers2 - single call to FUN_004117c0
   AI name (med): Single call wrapper to Tree_IterNext */

void Wrap_TreeIterNext_00419db0(void)

{
  Tree_IterNext();
  return;
}



// 00419eb0  Class_ReleaseRefAndFree

/* AI name (med): InterlockedDecrement refcount then conditional free */

void Class_ReleaseRefAndFree(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xa4) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xa4) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00419f00  Wrap_DtorThenDelete

/* AI name (med): Calls helper cleanup then delete on flag bit */

void Wrap_DtorThenDelete(byte param_1)

{
  undefined4 in_ECX;
  
  SharedRefPair_Release();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00419f30  sr::XUIAlertCommand::vf01

XUIAlertCommand * __thiscall sr::XUIAlertCommand::vf01(XUIAlertCommand *this,byte param_2)

{
  void *pvVar1;
  LONG LVar2;
  
  pvVar1 = (this->base).str_14;
  if (pvVar1 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)pvVar1 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)(this->base).str_14 + -4,DAT_011e86d8);
    }
  }
  XUICommand::ctor_dtor(&this->base);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00419f80  RefBuf_ReleaseAt8AndFree

/* AI name (med): releases buffer at +8, frees object if flag bit set */

void RefBuf_ReleaseAt8AndFree(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00419ff0  CSRButton::vf01

void __thiscall CSRButton::vf01(CSRButton *this,int param_2)

{
  if (*(int *)(param_2 + 4) == 0x22) {
    (**(code **)(*(int *)&this->base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (*(int *)(param_2 + 4) == 0x23) {
    (**(code **)(*(int *)&this->base + 0xc))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  CSRBaseButton::vf01();
  return;
}



// 0041a040  RefPtr_ReleaseAndMaybeDelete

/* AI name (high): InterlockedDecrement refcount then conditional free */

void RefPtr_ReleaseAndMaybeDelete(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0041a090  Class_ReleaseRefPtr_Dtor

/* AI name (med): refcount release on member then optional free */

void Class_ReleaseRefPtr_Dtor(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0041a0e0  Xui_HasCommonListClass

/* AI name (med): XuiCommonList string registry query */

uint Xui_HasCommonListClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiCommonList";
  local_30 = 0xf0b61800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x409720004156e0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041a150  CSRLogo_Create

/* AI name (high): Allocates 0x78 CSRLogo object, constructor call */

undefined4 CSRLogo_Create(undefined4 param_1,int *param_2)

{
  CSRLogo *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CSRLogo *)Mem_AllocWithTlsHeap(0x78,DAT_011e18b8);
  if (pCVar1 != (CSRLogo *)0x0) {
    iVar2 = CSRLogo::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041a190  MainMenu_Create

/* AI name (high): Allocates 0x7c object, constructs CSRMainMenu, sets owner */

undefined4 MainMenu_Create(undefined4 param_1,int *param_2)

{
  CSRMainMenu *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CSRMainMenu *)Mem_AllocWithTlsHeap(0x7c,DAT_011e18b8);
  if (pCVar1 != (CSRMainMenu *)0x0) {
    iVar2 = CSRMainMenu::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041a1d0  XuiList_GetClassHandle

/* AI name (high): Looks up XUI class named XuiList */

uint XuiList_GetClassHandle(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0b79c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x409db000415a40);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041a360  CSRBasicTrainingLoading_Create

/* AI name (med): Allocates 0xC0 object, stores parameter, returns HRESULT */

undefined4 CSRBasicTrainingLoading_Create(undefined4 param_1,int *param_2)

{
  CSRBasicTrainingLoading *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CSRBasicTrainingLoading *)Mem_AllocWithTlsHeap(0xc0,DAT_011e18b8);
  if (pCVar1 != (CSRBasicTrainingLoading *)0x0) {
    iVar2 = CSRBasicTrainingLoading::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041a3b0  CSRConnecting_Delete

/* AI name (med): Calls CSRConnecting dtor then frees object */

undefined4 CSRConnecting_Delete(CSRConnecting *param_1)

{
  if (param_1 != (CSRConnecting *)0x0) {
    CSRConnecting::ctor_dtor(param_1);
    Mem_FreeOrRelease(param_1,DAT_011e18b8);
  }
  return 0;
}



// 0041a460  CPrivateMatchXboxLive::ctor_dtor

CPrivateMatchXboxLive * __thiscall CPrivateMatchXboxLive::ctor_dtor(CPrivateMatchXboxLive *this)

{
  CPrivateMatchBase::ctor_dtor();
  *(undefined ***)&(this->base).base = vftable;
  return this;
}



// 0041a480  CPrivateMatchXboxLive::vf01

void __thiscall CPrivateMatchXboxLive::vf01(CPrivateMatchXboxLive *this,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    (**(code **)(*(int *)&(this->base).base + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      (**(code **)(*(int *)&(this->base).base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      (**(code **)(*(int *)&(this->base).base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
  }
  if (iVar1 == 0x1a) {
    (**(code **)(*(int *)&(this->base).base + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0) {
    (**(code **)(*(int *)&(this->base).base + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x27) {
    (**(code **)(*(int *)&(this->base).base + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x7e6) {
    (**(code **)(*(int *)&(this->base).base + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      (**(code **)(*(int *)&(this->base).base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      (**(code **)(*(int *)&(this->base).base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      (**(code **)(*(int *)&(this->base).base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return;
    }
  }
  if (iVar1 == 0x7ec) {
    (**(code **)(*(int *)&(this->base).base + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x1e) {
    (**(code **)(*(int *)&(this->base).base + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xb) {
    (**(code **)(*(int *)&(this->base).base + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0xf) {
    (**(code **)(*(int *)&(this->base).base + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x0041a63e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)&(this->base).base + 0x40))();
    return;
  }
  CPrivateMatchBase::vf01();
  return;
}



// 0041a670  CPrivateMatchXboxLive::vf14

CPrivateMatchXboxLive * __thiscall
CPrivateMatchXboxLive::vf14(CPrivateMatchXboxLive *this,byte param_2)

{
  void *pvVar1;
  
  DAT_011e2d40 = 0;
  pvVar1 = (this->base).base.xuiScene;
  *(undefined ***)&(this->base).base = CPrivateMatchBase::vftable;
  Registry_MarkEntryLocked(pvVar1,0x3ef);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 0041a7d0  CPrivateMatch_Create

/* AI name (high): Allocates CPrivateMatch_Setup, E_OUTOFMEMORY on failure */

undefined4 CPrivateMatch_Create(undefined4 param_1,int *param_2)

{
  CPrivateMatch_Setup *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CPrivateMatch_Setup *)Mem_AllocWithTlsHeap(0x7c,DAT_011e18b8);
  if (pCVar1 != (CPrivateMatch_Setup *)0x0) {
    iVar2 = CPrivateMatch_Setup::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041a810  Xui_RegisterXuiList

/* AI name (high): passes L"XuiList" string to registration helper */

uint Xui_RegisterXuiList(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0bc7400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40b20000416800);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041a880  CPrivateMatch_Create

/* AI name (med): Allocates match object, returns E_OUTOFMEMORY on failure */

undefined4 CPrivateMatch_Create(undefined4 param_1,int *param_2)

{
  CPrivateMatch_Setup_Advanced *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CPrivateMatch_Setup_Advanced *)Mem_AllocWithTlsHeap(0x80,DAT_011e18b8);
  if (pCVar1 != (CPrivateMatch_Setup_Advanced *)0x0) {
    iVar2 = CPrivateMatch_Setup_Advanced::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041a8d0  CBots_Create

/* AI name (high): Allocates CBots object (0x6c bytes) and sets owner */

undefined4 CBots_Create(undefined4 param_1,int *param_2)

{
  CBots *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CBots *)Mem_AllocWithTlsHeap(0x6c,DAT_011e18b8);
  if (pCVar1 != (CBots *)0x0) {
    iVar2 = CBots::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041a910  CRace_Create

/* AI name (med): allocates CRace object, E_OUTOFMEMORY on failure */

undefined4 CRace_Create(undefined4 param_1,int *param_2)

{
  CRace *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CRace *)Mem_AllocWithTlsHeap(0x35158,DAT_011e18b8);
  if (pCVar1 != (CRace *)0x0) {
    iVar2 = CRace::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041a960  CSettings_Create

/* AI name (high): Allocates CSettings, E_OUTOFMEMORY on failure */

undefined4 CSettings_Create(undefined4 param_1,int *param_2)

{
  CSettings *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CSettings *)Mem_AllocWithTlsHeap(0x74,DAT_011e18b8);
  if (pCVar1 != (CSettings *)0x0) {
    iVar2 = CSettings::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041a9a0  Settings_CreateAudio

/* AI name (high): allocates and constructs CSettings_Audio */

undefined4 Settings_CreateAudio(undefined4 param_1,int *param_2)

{
  CSettings_Audio *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CSettings_Audio *)Mem_AllocWithTlsHeap(0xc0,DAT_011e18b8);
  if (pCVar1 != (CSettings_Audio *)0x0) {
    iVar2 = CSettings_Audio::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041a9f0  Factory_CreateSettingsControlXbox

/* AI name (high): Allocates CSettings_Control_Xbox, returns HRESULT */

undefined4 Factory_CreateSettingsControlXbox(undefined4 param_1,int *param_2)

{
  uint uVar1;
  CSettings_Control_Xbox *pCVar2;
  int iVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2aceb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  pCVar2 = (CSettings_Control_Xbox *)Mem_AllocWithTlsHeap(0x18c,DAT_011e18b8);
  local_4 = 0;
  if (pCVar2 != (CSettings_Control_Xbox *)0x0) {
    iVar3 = CSettings_Control_Xbox::ctor_dtor(pCVar2,uVar1);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = param_1;
      *param_2 = iVar3;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// 0041aa80  CreateSettingsControlXboxAdvanced

/* AI name (high): Allocates Xbox advanced settings; E_OUTOFMEMORY fallback */

undefined4 CreateSettingsControlXboxAdvanced(undefined4 param_1,int *param_2)

{
  uint uVar1;
  CSettings_Control_Xbox_Advanced *pCVar2;
  int iVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ad1b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  pCVar2 = (CSettings_Control_Xbox_Advanced *)Mem_AllocWithTlsHeap(0x194,DAT_011e18b8);
  local_4 = 0;
  if (pCVar2 != (CSettings_Control_Xbox_Advanced *)0x0) {
    iVar3 = CSettings_Control_Xbox_Advanced::Ctor(pCVar2,uVar1);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = param_1;
      *param_2 = iVar3;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// 0041ab10  Settings_CreateXboxButtons

/* AI name (med): Allocates CSettings_Control_Xbox_Buttons object */

undefined4 Settings_CreateXboxButtons(undefined4 param_1,int *param_2)

{
  uint uVar1;
  CSettings_Control_Xbox_Buttons *pCVar2;
  int iVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ad4b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  pCVar2 = (CSettings_Control_Xbox_Buttons *)Mem_AllocWithTlsHeap(0x174,DAT_011e18b8);
  local_4 = 0;
  if (pCVar2 != (CSettings_Control_Xbox_Buttons *)0x0) {
    iVar3 = CSettings_Control_Xbox_Buttons::Ctor(pCVar2,uVar1);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = param_1;
      *param_2 = iVar3;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// 0041aba0  CreateXboxThumbsticksControl

/* AI name (high): allocates CSettings_Control_Xbox_Thumbsticks, returns HRESULT */

undefined4 CreateXboxThumbsticksControl(undefined4 param_1,int *param_2)

{
  uint uVar1;
  CSettings_Control_Xbox_Thumbsticks *pCVar2;
  int iVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ad7b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  pCVar2 = (CSettings_Control_Xbox_Thumbsticks *)Mem_AllocWithTlsHeap(0x174,DAT_011e18b8);
  local_4 = 0;
  if (pCVar2 != (CSettings_Control_Xbox_Thumbsticks *)0x0) {
    iVar3 = CSettings_Control_Xbox_Thumbsticks::Ctor(pCVar2,uVar1);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = param_1;
      *param_2 = iVar3;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// 0041ac30  CreateSettingsVideo

/* AI name (high): Allocates and constructs CSettings_Video */

undefined4 CreateSettingsVideo(undefined4 param_1,int *param_2)

{
  CSettings_Video *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CSettings_Video *)Mem_AllocWithTlsHeap(0xc0,DAT_011e18b8);
  if (pCVar1 != (CSettings_Video *)0x0) {
    iVar2 = CSettings_Video::Ctor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041ac80  CSettings_Video_Advanced_Create

/* AI name (high): Allocates 0xC0 bytes and constructs CSettings_Video_Advanced */

undefined4 CSettings_Video_Advanced_Create(undefined4 param_1,int *param_2)

{
  CSettings_Video_Advanced *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CSettings_Video_Advanced *)Mem_AllocWithTlsHeap(0xc0,DAT_011e18b8);
  if (pCVar1 != (CSettings_Video_Advanced *)0x0) {
    iVar2 = CSettings_Video_Advanced::Ctor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041add0  Match_CreatePublicConnecting

/* AI name (high): constructs CPublicMatch_Connecting object */

undefined4 Match_CreatePublicConnecting(undefined4 param_1,int *param_2)

{
  CPublicMatch_Connecting *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CPublicMatch_Connecting *)Mem_AllocWithTlsHeap(0x35168,DAT_011e18b8);
  if (pCVar1 != (CPublicMatch_Connecting *)0x0) {
    iVar2 = CPublicMatch_Connecting::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041ae20  CreateDedicatedServerBrowser

/* AI name (high): Allocates and constructs CDedicatedServerBrowser */

undefined4 CreateDedicatedServerBrowser(undefined4 param_1,int *param_2)

{
  CDedicatedServerBrowser *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CDedicatedServerBrowser *)Mem_AllocWithTlsHeap(0x9c,DAT_011e18b8);
  if (pCVar1 != (CDedicatedServerBrowser *)0x0) {
    iVar2 = CDedicatedServerBrowser::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041ae70  CreateNetlibKeyPair

/* AI name (high): Allocates and constructs Netlib::KeyPair */

undefined4 CreateNetlibKeyPair(undefined4 param_1,int *param_2)

{
  uint uVar1;
  KeyPair *pKVar2;
  int iVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2adab;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  pKVar2 = (KeyPair *)Mem_AllocWithTlsHeap(0x200,DAT_011e18b8);
  local_4 = 0;
  if (pKVar2 != (KeyPair *)0x0) {
    iVar3 = Netlib::KeyPair::ctor_dtor(pKVar2,uVar1);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = param_1;
      *param_2 = iVar3;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// 0041af00  Str_ReleaseRefAndFree

/* AI name (med): InterlockedDecrement refcount then conditional free */

void Str_ReleaseRefAndFree(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x78) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x78) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x78) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e18b8);
  }
  return;
}



// 0041af50  CSRPartyScreen_Create

/* AI name (high): allocates 0x88 object, CSRPartyScreen ctor, HRESULT out */

undefined4 CSRPartyScreen_Create(undefined4 param_1,int *param_2)

{
  CSRPartyScreen *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CSRPartyScreen *)Mem_AllocWithTlsHeap(0x88,DAT_011e18b8);
  if (pCVar1 != (CSRPartyScreen *)0x0) {
    iVar2 = CSRPartyScreen::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041b020  CreateBugReport

/* AI name (high): Allocates and constructs CBugReport */

undefined4 CreateBugReport(undefined4 param_1,int *param_2)

{
  CBugReport *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CBugReport *)Mem_AllocWithTlsHeap(0x80,DAT_011e18b8);
  if (pCVar1 != (CBugReport *)0x0) {
    iVar2 = CBugReport::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041b070  CAsserts::ctor_dtor

void __thiscall CAsserts::ctor_dtor(CAsserts *this)

{
  (this->base).base.xuiScene = (void *)0x0;
  (this->base).base.pcGuideButton = (void *)0x0;
  (this->base).base.xboxBackButton = (void *)0x0;
  (this->base).base.xboxSelectButton = (void *)0x0;
  (this->base).base.xboxPartyButton = (void *)0x0;
  (this->base).base.xboxXButton = (void *)0x0;
  (this->base).base.txtHelp = (void *)0x0;
  (this->base).base.txtHelp1 = (void *)0x0;
  (this->base).base.field_2c = 4;
  (this->base).base.field_30 = 4;
  *(undefined4 *)&(this->base).base.field_0x38 = 0;
  (this->base).base.field_0x34 = 0;
  *(undefined4 *)&(this->base).base.field_0x4c = 0;
  (this->base).base.field_50 = false;
  (this->base).base.field_0x24 = 1;
  this->field_5c = (void *)0x0;
  (this->base).field_54 = 0;
  this->field_58 = 0;
  *(undefined ***)&(this->base).base = vftable;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = 0;
  this->field_7c = 0;
  this->field_80 = 0;
  (this->base).base.field_0x25 = 1;
  return;
}



// 0041b0e0  CAsserts::vf01

undefined4 __thiscall CAsserts::vf01(CAsserts *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 8))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x18))
                      (**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x1c))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x20))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x24))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x30))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x34))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x38))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x3c))
                      (**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x0041b29e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 0041b2b0  CAsserts::vf16

int __thiscall CAsserts::vf16(CAsserts *this)

{
  return this->field_8c;
}



// 0041b2c0  CToast::ctor_dtor

undefined4 __thiscall CToast::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  LONG LVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = vftable;
    DAT_011e52ec = 0;
    if (param_2[0x17] != 0) {
      LVar1 = InterlockedDecrement((LONG *)(param_2[0x17] + -4));
      if (LVar1 == 0) {
        Mem_FreeOrRelease(param_2[0x17] + -4,DAT_011e86d8);
      }
    }
    Mem_FreeOrRelease(param_2,DAT_011e18b8);
  }
  return 0;
}



// 0041b320  FinalLoading_Create

/* AI name (high): allocates FinalLoading object, E_OUTOFMEMORY on failure */

undefined4 FinalLoading_Create(undefined4 param_1,int *param_2)

{
  FinalLoading *pFVar1;
  int iVar2;
  
  *param_2 = 0;
  pFVar1 = (FinalLoading *)Mem_AllocWithTlsHeap(200,DAT_011e18b8);
  if (pFVar1 != (FinalLoading *)0x0) {
    iVar2 = FinalLoading::Ctor(pFVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041b370  XuiList_RegisterClass

/* AI name (med): registers XuiList class via helper */

uint XuiList_RegisterClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c5cc00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413e20004182a0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041b3e0  CPreLobby_CreateInstance

/* AI name (high): Allocates CPreLobby object and stores owner pointer */

undefined4 CPreLobby_CreateInstance(undefined4 param_1,int *param_2)

{
  CPreLobby *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CPreLobby *)Mem_AllocWithTlsHeap(0x290,DAT_011e18b8);
  if (pCVar1 != (CPreLobby *)0x0) {
    iVar2 = CPreLobby::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041b430  UserIdentifier_Create

/* AI name (high): allocates 0x168 object via Netlib::UserIdentifier ctor */

undefined4 UserIdentifier_Create(undefined4 param_1,int *param_2)

{
  UserIdentifier *pUVar1;
  int iVar2;
  
  *param_2 = 0;
  pUVar1 = (UserIdentifier *)Mem_AllocWithTlsHeap(0x168,DAT_011e18b8);
  if (pUVar1 != (UserIdentifier *)0x0) {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041b500  CreateCBotTraining

/* AI name (high): allocates 0x68 object via CBotTraining ctor */

undefined4 CreateCBotTraining(undefined4 param_1,int *param_2)

{
  CBotTraining *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CBotTraining *)Mem_AllocWithTlsHeap(0x68,DAT_011e18b8);
  if (pCVar1 != (CBotTraining *)0x0) {
    iVar2 = CBotTraining::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041b540  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2addb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  *param_2 = 0;
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_0109ac78,1);
    local_18 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  ctor_dtor(uVar1);
  *puVar2 = XUI::CSRScoreBoardList1::vftable;
  puVar2[1] = param_1;
  *param_2 = puVar2;
  ExceptionList = local_c;
  return 0;
}



// 0041b5f0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ae0b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  *param_2 = 0;
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_0109ac78,1);
    local_18 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  ctor_dtor(uVar1);
  *puVar2 = XUI::CSRScoreBoardList2::vftable;
  puVar2[1] = param_1;
  *param_2 = puVar2;
  ExceptionList = local_c;
  return 0;
}



// 0041b6a0  Queue_PopAndDispatchItem

/* AI name (med): circular buffer pop, vtable call, refcount handling */

void Queue_PopAndDispatchItem(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  LONG LVar8;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ae38;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  uVar7 = *(uint *)(in_ECX + 0x80);
  if (*(uint *)(in_ECX + 0x7c) <= uVar7) {
    uVar7 = uVar7 - *(uint *)(in_ECX + 0x7c);
  }
  iVar2 = *(int *)(*(int *)(in_ECX + 0x78) + uVar7 * 4);
  uVar3 = *(undefined4 *)(iVar2 + 0xc);
  uVar4 = *(undefined4 *)(iVar2 + 0x10);
  uVar5 = *(undefined4 *)(iVar2 + 0x18);
  local_10 = in_ECX;
  w_InterlockedIncrement(&local_10);
  local_4 = 0;
  if (*(int *)(in_ECX + 0x84) != 0) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x78) + *(int *)(in_ECX + 0x80) * 4) + 4))(0,uVar6);
    *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
    if (*(uint *)(in_ECX + 0x7c) <= *(uint *)(in_ECX + 0x80)) {
      *(undefined4 *)(in_ECX + 0x80) = 0;
    }
    piVar1 = (int *)(in_ECX + 0x84);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0x80) = 0;
    }
  }
  std::bad_alloc::ctor_dtor(uVar3,uVar4,uVar5,&local_10);
  if (local_10 != 0) {
    LVar8 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar8 == 0) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0041b7a0  Scene_ClearTwoLinkLists

/* AI name (med): walks two linked lists, releases each node */

void Scene_ClearTwoLinkLists(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = (int *)**(int **)(in_ECX + 0x8c);
  if (piVar3 != *(int **)(in_ECX + 0x8c)) {
    do {
      iVar1 = piVar3[2];
      Xui_ApplyFlagsInit(iVar1,0xffffffff);
      Handle_ValidateAndFinalize(iVar1);
      piVar2 = (int *)*piVar3;
      if (piVar3 != *(int **)(in_ECX + 0x8c)) {
        *(int **)piVar3[1] = piVar2;
        *(int *)(*piVar3 + 4) = piVar3[1];
        Mem_FreeOrRelease(piVar3,DAT_011e86d8);
        *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + -1;
      }
      piVar3 = piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x8c));
  }
  piVar3 = (int *)**(int **)(in_ECX + 0xa4);
  if (piVar3 != *(int **)(in_ECX + 0xa4)) {
    do {
      iVar1 = piVar3[2];
      Xui_ApplyFlagsInit(iVar1,0xffffffff);
      Handle_ValidateAndFinalize(iVar1);
      piVar2 = (int *)*piVar3;
      if (piVar3 != *(int **)(in_ECX + 0xa4)) {
        *(int **)piVar3[1] = piVar2;
        *(int *)(*piVar3 + 4) = piVar3[1];
        Mem_FreeOrRelease(piVar3,DAT_011e86d8);
        *(int *)(in_ECX + 0xa8) = *(int *)(in_ECX + 0xa8) + -1;
      }
      piVar3 = piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0xa4));
  }
  return;
}



// 0041b850  Font_InitFallbackFaces

/* AI name (high): builds xarialuni/orborgi TTF fallback font names */

undefined4 Font_InitFallbackFaces(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  LONG LVar5;
  int iVar6;
  LONG *pLVar7;
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ae88;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_14 + -7);
  ExceptionList = &local_c;
  local_20 = 0;
  local_18 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_1c = 0;
  local_4 = 4;
  if (*(int *)(&DAT_010f07a4 + (uint)DAT_01268cf8 * 0x14) != 9) {
    std::bad_alloc::ctor_dtor((&PTR_u_EN_US_010f07a0)[(uint)DAT_01268cf8 * 5]);
  }
  iVar6 = *(int *)(&DAT_010f07a4 + (uint)DAT_01268cf8 * 0x14);
  if ((((iVar6 == 0x11) || (iVar6 == 0x12)) || (iVar6 == 0x404)) || (iVar6 == 0x804)) {
    FormatWideStringAlloc(local_14,L"%s_%s.ttf",L"xarialuni",local_1c,uVar2);
    std::bad_alloc::ctor_dtor
              (local_14[0],0,L"Fallback Font",0,
               *(undefined4 *)(&DAT_010f07b0 + (uint)DAT_01268cf8 * 0x14),param_1,0);
    FormatWideStringAlloc(&local_20,L"%s.ttf",L"xarialuni");
    FormatWideStringAlloc(&local_18,L"%s.ttf",L"orborgi_");
    std::bad_alloc::ctor_dtor(local_20,local_18,L"Arial Unicode MS",L"Fallback Font",0,param_1,1);
    FormatWideStringAlloc(local_14,L"%s_%s.ttf",L"orborgi_",local_1c);
    std::bad_alloc::ctor_dtor
              (local_14[0],0,L"Fallback Font 2",0,
               *(undefined4 *)(&DAT_010f07ac + (uint)DAT_01268cf8 * 0x14),param_1,0);
    FormatWideStringAlloc(&local_20,L"%s.ttf",L"orborgi_");
    FormatWideStringAlloc(&local_18,L"%s.ttf",L"orborgi_");
    iVar6 = local_18;
    uVar4 = std::bad_alloc::ctor_dtor
                      (local_20,local_18,L"Orbon Regular ITC ",L"Fallback Font 2",0,param_1,0);
  }
  else {
    cVar1 = Str_IsBlankWide();
    if (cVar1 == '\0') {
      FormatWideStringAlloc(&local_20,L"%s_%s.ttf",L"xarialuni",local_1c,uVar2);
    }
    else {
      FormatWideStringAlloc(&local_20,L"%s.ttf",L"xarialuni");
    }
    FormatWideStringAlloc(&local_18,L"%s.ttf",L"orborgi_");
    iVar6 = local_18;
    iVar3 = std::bad_alloc::ctor_dtor
                      (local_20,local_18,L"Arial Unicode MS",L"Fallback Font",0,param_1,1);
    if (iVar3 != 0) {
      FormatWideStringAlloc(&local_20,L"%s.ttf",L"xarialuni");
      std::bad_alloc::ctor_dtor(local_20,iVar6,L"Arial Unicode MS",L"Fallback Font",0,param_1,1);
    }
    cVar1 = Str_IsBlankWide();
    if (cVar1 == '\0') {
      FormatWideStringAlloc(&local_20,L"%s_%s.ttf",L"orborgi_",local_1c);
    }
    else {
      FormatWideStringAlloc(&local_20,L"%s.ttf",L"orborgi_");
    }
    FormatWideStringAlloc(&local_18,L"%s.ttf",L"orborgi_");
    iVar6 = local_18;
    iVar3 = std::bad_alloc::ctor_dtor
                      (local_20,local_18,L"Orbon Regular ITC ",L"Fallback Font",0,param_1,0);
    uVar4 = 0;
    if (iVar3 != 0) {
      FormatWideStringAlloc(&local_20,L"%s.ttf",L"orborgi_");
      uVar4 = std::bad_alloc::ctor_dtor
                        (local_20,iVar6,L"Orbon Regular ITC ",L"Fallback Font",0,param_1,0);
    }
  }
  if ((local_1c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
  }
  if (local_14[0] != 0) {
    pLVar7 = (LONG *)(local_14[0] + -4);
    LVar5 = InterlockedDecrement(pLVar7);
    if (LVar5 == 0) {
      Mem_FreeOrRelease(pLVar7,DAT_011e86d8);
    }
  }
  if (iVar6 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar6 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar6 + -4),DAT_011e86d8);
    }
  }
  if (local_20 != 0) {
    pLVar7 = (LONG *)(local_20 + -4);
    LVar5 = InterlockedDecrement(pLVar7);
    if (LVar5 == 0) {
      Mem_FreeOrRelease(pLVar7,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar4;
}



// 0041bc50  CXUISceneManager::vf0B

undefined4 __thiscall CXUISceneManager::vf0B(CXUISceneManager *this)

{
  int *piVar1;
  
  Font_InitFallbackFaces(0);
  Xui_ReleaseElementRef(L"SRScoreBoard");
  Xui_ReleaseElementRef(L"SmartlinkHUD");
  Xui_ReleaseElementRef(L"PauseMenu");
  Xui_ReleaseElementRef(L"SRScoreBoardList1");
  Xui_ReleaseElementRef(L"SRScoreBoardList2");
  Xui_ReleaseElementRef(L"SplashScreen");
  Xui_ReleaseElementRef(L"MainMenu");
  Xui_ReleaseElementRef(L"SRConnecting");
  Xui_ReleaseElementRef(L"SRUploadingLog");
  Xui_ReleaseElementRef(L"PrivateMatch_Lobby");
  Xui_ReleaseElementRef(L"PublicMatch_Lobby");
  Xui_ReleaseElementRef(L"PrivateMatch_ConnectionType");
  Xui_ReleaseElementRef(L"PrivateMatch_Setup");
  Xui_ReleaseElementRef(L"PrivateMatch_Setup_Ad");
  Xui_ReleaseElementRef(L"PrivateMatch_Xbox");
  Xui_ReleaseElementRef(L"PrivateMatch_SysLink");
  Xui_ReleaseElementRef(L"PrivateMatch_Local");
  Xui_ReleaseElementRef(L"Bots");
  Xui_ReleaseElementRef(L"Race");
  Xui_ReleaseElementRef(L"StartHere");
  Xui_ReleaseElementRef(L"PublicMatch");
  Xui_ReleaseElementRef(L"PublicMatch_Connecting");
  Xui_ReleaseElementRef(L"Settings_Preferences");
  Xui_ReleaseElementRef(L"DedicatedServer");
  Xui_ReleaseElementRef(L"DedicatedServerGateway");
  Xui_ReleaseElementRef(L"Credits");
  Xui_ReleaseElementRef(L"Popup");
  Xui_ReleaseElementRef(L"Asserts");
  Xui_ReleaseElementRef(L"Stats");
  Xui_ReleaseElementRef(L"TrainingLoading");
  Xui_ReleaseElementRef(L"MatchLoading");
  Xui_ReleaseElementRef(L"PreLobby");
  Xui_ReleaseElementRef(L"Settings");
  Xui_ReleaseElementRef(L"Settings_Audio");
  Xui_ReleaseElementRef(L"Settings_Control_PC");
  Xui_ReleaseElementRef(L"Settings_Control_Xbox");
  Xui_ReleaseElementRef(L"Settings_Control_Xbox_Advanced");
  Xui_ReleaseElementRef(L"Settings_Control_Xbox_Buttons");
  Xui_ReleaseElementRef(L"Settings_Control_Xbox_Thumbsticks");
  Xui_ReleaseElementRef(L"Settings_Video_Advanced");
  Xui_ReleaseElementRef(L"Settings_Video");
  Xui_ReleaseElementRef(L"BetaEnd");
  Xui_ReleaseElementRef(L"BetaBugs");
  Xui_ReleaseElementRef(L"Notification");
  Xui_ReleaseElementRef(L"VoteKick");
  Xui_ReleaseElementRef(L"Training_BotDifficulty");
  Xui_ReleaseElementRef(L"PreBotMatch");
  Xui_ReleaseElementRef(L"Vignette1");
  Xui_ReleaseElementRef(L"Vignette2");
  Xui_ReleaseElementRef(L"Vignette3");
  Xui_ReleaseElementRef(L"Vignette4");
  Xui_ReleaseElementRef(L"Vignette5");
  Xui_ReleaseElementRef(L"Vignette6");
  Xui_ReleaseElementRef(&DAT_00f0c450);
  Xui_ReleaseElementRef(L"SRNullScreen");
  Xui_ReleaseElementRef(L"Team3ColumnList1");
  Xui_ReleaseElementRef(L"Team3ColumnList2");
  Xui_ReleaseElementRef(L"MultiplayerSessionList");
  Xui_ReleaseElementRef(L"DedicatedServerList");
  Xui_ReleaseElementRef(L"CreditsList");
  Xui_ReleaseElementRef(L"PartyList");
  Xui_ReleaseElementRef(L"MapList");
  Xui_ReleaseElementRef(L"GameTypeList");
  Xui_ReleaseElementRef(L"MapListPref");
  Xui_ReleaseElementRef(L"GameListPref");
  Xui_ReleaseElementRef(L"TrainingMapList");
  Xui_ReleaseElementRef(L"TrainingGameList");
  Xui_ReleaseElementRef(L"StatsList");
  Xui_ReleaseElementRef(L"SRListItem");
  Xui_ReleaseElementRef(L"SRSpinner");
  Xui_ReleaseElementRef(L"SRSpinnerItem");
  Xui_ReleaseElementRef(L"SRSpinnerArrow");
  Xui_ReleaseElementRef(L"CSRButton");
  Xui_ReleaseElementRef(L"CSRNavButton");
  Xui_ReleaseElementRef(L"SRUnfocusedControl");
  Xui_ReleaseElementRef(L"SRRaceButton");
  Map_RemoveEntryViaVtbl();
  piVar1 = (int *)(this->base).field_60;
  (**(code **)(*piVar1 + 4))(piVar1);
  (this->base).field_60 = 0;
  return 0;
}



// 0041bf70  HandleWindowInputMessage

/* AI name (med): window message handler for mouse and key input */

undefined4 HandleWindowInputMessage(HWND param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  tagRECT local_10;
  
  GetClientRect(param_1,&local_10);
  if (param_2 < 0x201) {
    if (param_2 != 0x200) {
      if (param_2 == 0x100) {
        if (*(char *)(DAT_011b63d8 + 0x5d) == '\0') {
          return 0;
        }
        UI_OnKeyMessage(0x100,param_3,1,param_4);
        return 0;
      }
      if (param_2 != 0x101) {
        return 0;
      }
      *(undefined1 *)(DAT_011b63d8 + 0x5c) = 1;
      if (*(char *)(DAT_011b63d8 + 0x5d) == '\0') {
        return 0;
      }
      UI_OnKeyMessage(0x101,param_3,2,param_4);
      return 0;
    }
  }
  else {
    switch(param_2) {
    case 0x201:
    case 0x204:
    case 0x207:
      uVar1 = GetWindowLongA(param_1,-0x10);
      if ((uVar1 & 0x40000000) != 0) {
        SetFocus(param_1);
      }
      Ctl_ActivateCurrentItem();
      break;
    case 0x202:
    case 0x205:
    case 0x208:
      break;
    default:
      goto switchD_0041c02e_caseD_203;
    }
  }
  if (((param_2 == 0x202) || (param_2 == 0x205)) || (param_2 == 0x208)) {
    *(undefined1 *)(DAT_011b63d8 + 0x5c) = 1;
  }
  if (*(char *)(DAT_011b63d8 + 0x5d) != '\0') {
    Input_MapMouseToView(param_2,param_3,param_4);
  }
switchD_0041c02e_caseD_203:
  return 0;
}



// 0041c0c0  ListRemoveMatchingNode

/* AI name (med): unlinks node matching key, then cleanup calls */

void ListRemoveMatchingNode(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = (int *)**(int **)(in_ECX + 0x8c);
  if (piVar1 != *(int **)(in_ECX + 0x8c)) {
    do {
      if (param_1 == piVar1[2]) {
        piVar2 = (int *)*piVar1;
        if (piVar1 != *(int **)(in_ECX + 0x8c)) {
          *(int **)piVar1[1] = piVar2;
          *(int *)(*piVar1 + 4) = piVar1[1];
          Mem_FreeOrRelease(piVar1,DAT_011e86d8);
          *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + -1;
        }
      }
      else {
        piVar2 = (int *)*piVar1;
      }
      piVar1 = piVar2;
    } while (piVar2 != *(int **)(in_ECX + 0x8c));
  }
  Xui_ApplyFlagsInit(param_1,0xffffffff);
  Handle_ValidateAndFinalize(param_1);
  return;
}



// 0041c130  Owner_PruneUnusedEntries

/* AI name (med): walks list, frees entries not referenced by four fields */

void Owner_PruneUnusedEntries(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar1 = *(int **)(in_ECX + 0x8c);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    while (((((iVar2 = piVar3[2], *(int *)(in_ECX + 0x68) != 0 &&
              (*(int *)(*(int *)(in_ECX + 0x68) + 4) == iVar2)) ||
             ((*(int *)(in_ECX + 100) != 0 && (*(int *)(*(int *)(in_ECX + 100) + 4) == iVar2)))) ||
            ((*(int *)(in_ECX + 0x6c) != 0 && (*(int *)(*(int *)(in_ECX + 0x6c) + 4) == iVar2)))) ||
           ((*(int *)(in_ECX + 0x70) != 0 && (*(int *)(*(int *)(in_ECX + 0x70) + 4) == iVar2))))) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == piVar1) {
        return;
      }
    }
    Xui_ApplyFlagsInit(iVar2,0xffffffff);
    Handle_ValidateAndFinalize(iVar2);
    if (piVar3 != *(int **)(in_ECX + 0x8c)) {
      *(int *)piVar3[1] = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      Mem_FreeOrRelease(piVar3,DAT_011e86d8);
      *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + -1;
    }
  }
  return;
}



// 0041c1f0  Queue_DrainAndFree

/* AI name (med): drains ring buffer via callbacks, frees storage */

void Queue_DrainAndFree(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  while (iVar3 != 0) {
    if (*(int *)(in_ECX + 0x10) != 0) {
      uVar2 = *(int *)(in_ECX + 0x10) + -1 + *(int *)(in_ECX + 0xc);
      if (*(uint *)(in_ECX + 8) <= uVar2) {
        uVar2 = uVar2 - *(uint *)(in_ECX + 8);
      }
      (**(code **)(**(int **)(*(int *)(in_ECX + 4) + uVar2 * 4) + 4))(0);
      piVar1 = (int *)(in_ECX + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(in_ECX + 0xc) = 0;
      }
    }
    iVar3 = *(int *)(in_ECX + 0x10);
  }
  iVar3 = *(int *)(in_ECX + 8);
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    if (*(int *)(*(int *)(in_ECX + 4) + iVar3 * 4) != 0) {
      Mem_FreeOrRelease(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar3 * 4),DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0041c380  VecPtr_ClearAndFree

/* AI name (med): Loops refcount slots then frees pointer array */

void VecPtr_ClearAndFree(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  while (iVar1 != 0) {
    if ((*(int *)(in_ECX + 0x10) != 0) &&
       (iVar1 = *(int *)(in_ECX + 0x10) + -1, *(int *)(in_ECX + 0x10) = iVar1, iVar1 == 0)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    iVar1 = *(int *)(in_ECX + 0x10);
  }
  iVar1 = *(int *)(in_ECX + 8);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*(int *)(*(int *)(in_ECX + 4) + iVar1 * 4) != 0) {
      Mem_FreeOrRelease(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4),DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0041c3f0  Buf_FreeAndClear

/* AI name (med): Frees buffer at +4 via shared free, zeroes fields */

void Buf_FreeAndClear(void)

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



// 0041c420  Container_FreeAndReset

/* AI name (med): Frees buffer and zeroes three fields */

void Container_FreeAndReset(void)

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



// 0041c460  List_InitEmptyHeadNode

/* AI name (med): self-linked sentinel node init */

void List_InitEmptyHeadNode(void)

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



// 0041c4a0  Obj_FreeOwnedPtrAndClear

/* AI name (med): Frees pointer member, zeroes three fields */

void Obj_FreeOwnedPtrAndClear(void)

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



// 0041c510  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x0041c61e) */
/* WARNING: Removing unreachable block (ram,0x0041c62e) */
/* WARNING: Removing unreachable block (ram,0x0041c637) */
/* WARNING: Removing unreachable block (ram,0x0041c63a) */
/* WARNING: Removing unreachable block (ram,0x0041c62a) */
/* WARNING: Removing unreachable block (ram,0x0041c648) */
/* WARNING: Removing unreachable block (ram,0x0041c655) */
/* WARNING: Removing unreachable block (ram,0x0041c660) */
/* WARNING: Removing unreachable block (ram,0x0041c65c) */
/* WARNING: Removing unreachable block (ram,0x0041c650) */
/* WARNING: Removing unreachable block (ram,0x0041c663) */

void std::out_of_range::ctor_dtor(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2aeb9;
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
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x21) == '\0') {
    if (*(char *)(param_2[2] + 0x21) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x21) == '\0') {
    piVar6[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar6;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar6;
  }
  else {
    piVar5[2] = (int)piVar6;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      piVar3 = (int *)List_WalkToSentinel_00411640(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = RbTree_IterNext(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[8] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[8] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            RingList_RelinkNode(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_0041c72e;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              List_RelinkNodeBeforeSentinel(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            RingList_RelinkNode(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            List_RelinkNodeBeforeSentinel(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                RingList_RelinkNode(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              List_RelinkNodeBeforeSentinel(piVar3);
              break;
            }
LAB_0041c72e:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 8) = 1;
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 0041c800  Class_ResetBuffer

/* AI name (med): frees member pointer and zeroes three fields */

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



// 0041c940  Ref_ReleaseBuffer

/* AI name (med): InterlockedDecrement refcount then frees buffer */

undefined4 Ref_ReleaseBuffer(int param_1)

{
  LONG LVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 8) + -4));
      if (LVar1 == 0) {
        Mem_FreeOrRelease(*(int *)(param_1 + 8) + -4,DAT_011e86d8);
      }
    }
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return 0;
}



// 0041c990  Class_ReleaseRefPtr_Dtor

/* AI name (med): InterlockedDecrement release on member, then frees */

undefined4 Class_ReleaseRefPtr_Dtor(int param_1)

{
  LONG LVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 8) + -4));
      if (LVar1 == 0) {
        Mem_FreeOrRelease(*(int *)(param_1 + 8) + -4,DAT_011e86d8);
      }
    }
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return 0;
}



// 0041c9e0  RefBuffer_Release

/* AI name (med): InterlockedDecrement refcount then frees buffer */

undefined4 RefBuffer_Release(int param_1)

{
  LONG LVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 8) + -4));
      if (LVar1 == 0) {
        Mem_FreeOrRelease(*(int *)(param_1 + 8) + -4,DAT_011e86d8);
      }
    }
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return 0;
}



// 0041ca30  Xui_ResolveSceneClassB

/* AI name (med): Second XuiScene class lookup, same pattern */

uint Xui_ResolveSceneClassB(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b6c000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412a300041a150);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041caa0  SplashScreen_SetResourcePath

/* AI name (high): Builds SplashScreen.xur path into global buffer */

void SplashScreen_SetResourcePath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_ResolveSceneClassB();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"SplashScreen");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e18c0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041cb30  XuiScene_RegisterClass

/* AI name (high): Registers XuiScene class via FUN_00b7bad7 */

uint XuiScene_RegisterClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b73400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412a700041a190);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041cba0  MainMenu_SetXurPath

/* AI name (high): builds MainMenu.xur path into global buffer */

void MainMenu_SetXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_RegisterClass();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"MainMenu");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e1ad0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041cc30  Xui_RegisterSceneClass

/* AI name (med): Registers XuiScene class through XUI call */

uint Xui_RegisterSceneClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b82c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412bf00041a240);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041cca0  BuildPrivateMatchLobbyPath

/* AI name (high): Builds PrivateMatch_Lobby.xur path string */

void BuildPrivateMatchLobbyPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_RegisterSceneClass();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_Lobby");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e1ee8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041cd30  Xui_LoadSceneEntry

/* AI name (med): XuiScene string call, converts HRESULT to bool */

uint Xui_LoadSceneEntry(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b8b000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412c200041a290);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041cda0  SetPublicMatchLobbyPath

/* AI name (high): Builds "PublicMatch_Lobby.xur" path string */

void SetPublicMatchLobbyPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_LoadSceneEntry();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PublicMatch_Lobby");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e1ce0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041ce30  Xui_RegisterSceneClass

/* AI name (high): Registers L"XuiScene" via FUN_00b7bad7 */

uint Xui_RegisterSceneClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b93000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412c500041a2e0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041cea0  InitSRNullScreenPath

/* AI name (high): builds SRNullScreen.xur path string */

void InitSRNullScreenPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_RegisterSceneClass();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"SRNullScreen");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e20f8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041cf30  Xui_LoadSceneEntryAlt

/* AI name (med): Second XuiScene load with different parameters */

uint Xui_LoadSceneEntryAlt(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b9a400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412c800041a360);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041cfa0  Training_SetLoadingPath

/* AI name (high): Builds TrainingLoading.xur path string */

void Training_SetLoadingPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_LoadSceneEntryAlt();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"TrainingLoading");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2308,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041d030  CreateCSRConnecting

/* AI name (high): allocates CSRConnecting object 0xec bytes */

undefined4 CreateCSRConnecting(undefined4 param_1,int *param_2)

{
  CSRConnecting *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CSRConnecting *)Mem_AllocWithTlsHeap(0xec,DAT_011e18b8);
  if (pCVar1 != (CSRConnecting *)0x0) {
    iVar2 = CSRConnecting::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041d080  Xui_CheckSceneClassId

/* AI name (med): Xui class lookup with string XuiScene */

uint Xui_CheckSceneClassId(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b9e000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412cb00041a3e0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041d0f0  Log_BuildUploadLogPath

/* AI name (high): Builds UI_beta SRUploadingLog.xur path string */

void Log_BuildUploadLogPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_CheckSceneClassId();
  wcscpy_s(local_20c,0x104,L"UI_beta\\");
  wcscat_s(local_20c,0x104,L"SRUploadingLog");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2518,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041d1d0  Xui_QuerySceneA

/* AI name (med): XuiScene string lookup via XUI call, boolean-style result */

uint Xui_QuerySceneA(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bb1000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40ac400041a6b0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041d240  Config_SetPrivateMatchSysLinkPath

/* AI name (high): builds PrivateMatch_SysLink.xur path string */

void Config_SetPrivateMatchSysLinkPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_QuerySceneA();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_SysLink");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2930,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041d2d0  Xui_HasSceneClassA

/* AI name (med): XuiScene string registry query */

uint Xui_HasSceneClassA(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bb3c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40acb00041a700);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041d340  BuildPrivateMatchXurPath

/* AI name (high): builds PrivateMatch_Local.xur path into global */

void BuildPrivateMatchXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_HasSceneClassA();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_Local");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2728,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041d3d0  Xui_CheckSceneClass_1

/* AI name (med): looks up L"XuiScene" class, returns success flag */

uint Xui_CheckSceneClass_1(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bb6400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412d500041a750);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041d440  PrivateMatch_SetXurPath

/* AI name (high): builds PrivateMatch_ConnectionType.xur path into global */

void PrivateMatch_SetXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_CheckSceneClass_1();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_ConnectionType");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2d50,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041d4d0  XuiScene_RegisterClassAlt

/* AI name (high): Second XuiScene class registration variant */

uint XuiScene_RegisterClassAlt(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bbf400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412d800041a7d0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041d540  Xui_SetPrivateMatchSetupPath

/* AI name (high): PrivateMatch_Setup.xur path string */

void Xui_SetPrivateMatchSetupPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_RegisterClassAlt();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_Setup");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2f60,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041d5d0  Xui_IsSceneRegistered

/* AI name (med): XuiScene string; returns status from call */

uint Xui_IsSceneRegistered(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bcc800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412f100041a880);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041d640  Paths_SetPrivateMatchSetupFile

/* AI name (high): Builds PrivateMatch_Setup_Ad.xur path string */

void Paths_SetPrivateMatchSetupFile(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_IsSceneRegistered();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_Setup_Ad");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3178,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041d6d0  XuiScene_LookupClassA

/* AI name (med): XuiScene class lookup via FUN_00b7bad7 */

uint XuiScene_LookupClassA(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bd4c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412f500041a8d0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041d740  Paths_SetBotsXurPath

/* AI name (high): Builds Bots.xur path into global buffer */

void Paths_SetBotsXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_LookupClassA();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Bots");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3388,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041d7d0  Xui_HasSceneClass2

/* AI name (high): XuiScene class-name lookup via FUN_00b7bad7 */

uint Xui_HasSceneClass2(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bdac00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x412f800041a910);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041d840  Init_RaceXurFilePath

/* AI name (high): builds Race.xur path into global */

void Init_RaceXurFilePath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_HasSceneClass2();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Race");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3598,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041d8d0  Xui_QuerySceneB

/* AI name (med): XuiScene string lookup via XUI call, boolean-style result */

uint Xui_QuerySceneB(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0be3400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4130200041a960);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041d940  Settings_SetXurPath

/* AI name (high): builds Settings.xur path into global */

void Settings_SetXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_QuerySceneB();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e37a8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041d9d0  Xui_IsXuiSceneAvailable

/* AI name (med): XuiScene string lookup returns success flag */

uint Xui_IsXuiSceneAvailable(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0be9c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4130500041a9a0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041da40  Settings_BuildAudioXurPath

/* AI name (high): builds Settings_Audio.xur path into global buffer */

void Settings_BuildAudioXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_IsXuiSceneAvailable();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Audio");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e39b8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041dad0  Xui_QuerySceneClassA

/* AI name (med): Looks up XuiScene class via registry call */

uint Xui_QuerySceneClassA(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bf3c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x416b500041a9f0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041db40  Settings_SetXboxConfigPath

/* AI name (high): Builds Settings_Control_Xbox.xur path string */

void Settings_SetXboxConfigPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_QuerySceneClassA();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Control_Xbox");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e71d8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041dbd0  Xui_HasSceneClassB

/* AI name (med): second XuiScene registry query, different id */

uint Xui_HasSceneClassB(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bf6800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x416c000041aa80);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041dc40  Xui_SetXboxAdvancedSettingsPath

/* AI name (high): Settings_Control_Xbox_Advanced.xur path string */

void Xui_SetXboxAdvancedSettingsPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_HasSceneClassB();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Control_Xbox_Advanced");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e73e8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041dcd0  XuiScene_GetTypeId

/* AI name (high): registers XuiScene class name string */

uint XuiScene_GetTypeId(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bfa800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x416ca00041ab10);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041dd40  Settings_BuildXboxButtonsPath

/* AI name (high): Builds Settings_Control_Xbox_Buttons.xur path string */

void Settings_BuildXboxButtonsPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_GetTypeId();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Control_Xbox_Buttons");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e75f8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041ddd0  XuiScene_IsClassRegistered

/* AI name (med): Looks up L"XuiScene" class via FUN_00b7bad7 */

uint XuiScene_IsClassRegistered(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bfe800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x416d300041aba0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041de40  SetThumbstickSettingsPath

/* AI name (high): Builds Settings_Control_Xbox_Thumbsticks.xur path string */

void SetThumbstickSettingsPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_IsClassRegistered();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Control_Xbox_Thumbsticks");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e7808,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041ded0  Xui_RegisterSceneClass

/* AI name (med): Registers XuiScene class via XUI registration call */

uint Xui_RegisterSceneClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c02c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4139c00041ac30);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041df40  Settings_SetVideoFilePath

/* AI name (high): builds Settings_Video.xur path string */

void Settings_SetVideoFilePath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_RegisterSceneClass();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Video");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3dd0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041dfd0  Xui_HasSceneClass3

/* AI name (high): XuiScene class-name lookup via FUN_00b7bad7 */

uint Xui_HasSceneClass3(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c0a400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4139f00041ac80);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041e040  SettingsVideo_SetAdvancedXurPath

/* AI name (high): Builds Settings_Video_Advanced.xur path string */

void SettingsVideo_SetAdvancedXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_HasSceneClass3();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Video_Advanced");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3bc8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041e0d0  Xui_CheckSceneClass_2

/* AI name (med): looks up L"XuiScene" class, returns success flag */

uint Xui_CheckSceneClass_2(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c12c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413a200041acd0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041e140  Path_SetStartHereXur

/* AI name (high): builds StartHere.xur path string */

void Path_SetStartHereXur(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_CheckSceneClass_2();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"StartHere");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e3fe0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041e1d0  Xui_CheckSceneClassId2

/* AI name (med): Xui class lookup with string XuiScene, second variant */

uint Xui_CheckSceneClassId2(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c20000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413b300041ad50);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041e240  InitPublicMatchPath

/* AI name (high): builds PublicMatch.xur path string */

void InitPublicMatchPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_CheckSceneClassId2();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PublicMatch");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e41f8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041e2d0  Xui_GetSceneClassId

/* AI name (high): XuiScene string class lookup */

uint Xui_GetSceneClassId(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c26c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413b600041add0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041e340  Settings_SetPublicMatchFilePath

/* AI name (high): builds PublicMatch_Connecting.xur path string */

void Settings_SetPublicMatchFilePath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_GetSceneClassId();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PublicMatch_Connecting");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4408,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041e3d0  Xui_IsSceneRegistered

/* AI name (med): looks up XuiScene class, returns success flag */

uint Xui_IsSceneRegistered(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c37c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d2b00041ae20);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041e440  Server_SetXurPathDedicated

/* AI name (high): Builds DedicatedServer.xur path string */

void Server_SetXurPathDedicated(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_IsSceneRegistered();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"DedicatedServer");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e7c28,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041e4d0  XuiScene_CheckClassA

/* AI name (med): looks up XuiScene class via FUN_00b7bad7, returns bool */

uint XuiScene_CheckClassA(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c3c400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d3300041ae70);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041e540  Config_SetGatewayFilePath

/* AI name (high): builds DedicatedServerGateway.xur path string */

void Config_SetGatewayFilePath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_CheckClassA();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"DedicatedServerGateway");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e7e88,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041e5d0  Class_DeletingDtor_0x78

/* AI name (med): releases refcounted string at 0x78, then frees */

undefined4 Class_DeletingDtor_0x78(int param_1)

{
  LONG LVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x78) != 0) {
      LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0x78) + -4));
      if (LVar1 == 0) {
        Mem_FreeOrRelease(*(int *)(param_1 + 0x78) + -4,DAT_011e86d8);
      }
    }
    Mem_FreeOrRelease(param_1,DAT_011e18b8);
  }
  return 0;
}



// 0041e620  XuiScene_Register

/* AI name (high): registers XuiScene class via FUN_00b7bad7 */

uint XuiScene_Register(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c45000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413d300041af50);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041e690  BuildPartyXurPath

/* AI name (high): builds Party.xur path string */

void BuildPartyXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_Register();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Party");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4838,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041e720  Xui_HasSceneClass4

/* AI name (high): XuiScene class-name lookup via FUN_00b7bad7 */

uint Xui_HasSceneClass4(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c4b400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413d600041afa0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041e790  Scene_SetBetaEndXurPath

/* AI name (high): Builds BetaEnd.xur path into global buffer */

void Scene_SetBetaEndXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_HasSceneClass4();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"BetaEnd");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4a48,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041e820  XuiScene_QueryExists

/* AI name (med): XuiScene name lookup via XUI helper */

uint XuiScene_QueryExists(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c51c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413d900041b020);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041e890  Path_SetBetaBugsXur

/* AI name (high): builds BetaBugs.xur path string */

void Path_SetBetaBugsXur(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_QueryExists();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"BetaBugs");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4c58,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041e920  CAsserts_Create

/* AI name (high): Allocates and constructs CAsserts object */

undefined4 CAsserts_Create(undefined4 param_1,int *param_2)

{
  CAsserts *pCVar1;
  int iVar2;
  
  *param_2 = 0;
  pCVar1 = (CAsserts *)Mem_AllocWithTlsHeap(0x94,DAT_011e18b8);
  if (pCVar1 != (CAsserts *)0x0) {
    iVar2 = CAsserts::ctor_dtor(pCVar1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = param_1;
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0x8007000e;
}



// 0041e9f0  XuiScene_TryGetClassId

/* AI name (med): looks up XuiScene class via string, returns status */

uint XuiScene_TryGetClassId(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c5b000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413df00041b320);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041ea60  Match_SetLoadingScenePath

/* AI name (high): Builds MatchLoading.xur path string */

void Match_SetLoadingScenePath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_TryGetClassId();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"MatchLoading");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e52f0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041eaf0  XuiScene_QueryExistsB

/* AI name (med): XuiScene lookup, second table entry */

uint XuiScene_QueryExistsB(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c5ec00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413e500041b3e0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041eb60  Xui_SetPreLobbyPath

/* AI name (high): PreLobby.xur path string */

void Xui_SetPreLobbyPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_QueryExistsB();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PreLobby");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5710,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041ebf0  XuiScene_LookupClassB

/* AI name (med): XuiScene class lookup, second class id */

uint XuiScene_LookupClassB(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c65400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413e900041b430);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041ec60  BuildVoteKickSavePath

/* AI name (high): builds VoteKick.xur path string */

void BuildVoteKickSavePath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_LookupClassB();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"VoteKick");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5920,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041ecf0  Xui_RegisterXuiSceneClass

/* AI name (med): registers "XuiScene" class with XUI loader */

uint Xui_RegisterXuiSceneClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c95800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4140c00041b480);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041ed60  Paths_SetPreBotMatchFile

/* AI name (high): Builds PreBotMatch.xur path string */

void Paths_SetPreBotMatchFile(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_RegisterXuiSceneClass();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PreBotMatch");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6780,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041edf0  Xui_QuerySceneC

/* AI name (med): XuiScene string lookup via XUI call, boolean-style result */

uint Xui_QuerySceneC(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c9c400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4140f00041b500);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041ee60  Paths_SetBotDifficultyPath

/* AI name (high): Builds Training_BotDifficulty.xur path into global */

void Paths_SetBotDifficultyPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_QuerySceneC();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Training_BotDifficulty");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6990,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041eef0  Xui_QueryListClassB

/* AI name (med): XuiList class lookup, second registration variant */

uint Xui_QueryListClassB(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0ca6800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4185b00041b540);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041ef60  Xui_HasListClass

/* AI name (high): XuiList class-name lookup via FUN_00b7bad7 */

uint Xui_HasListClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0cab000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4185e00041b5f0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041efd0  GameState_UpdatePerFrameFlags

/* AI guess (low): GameState_UpdateFlags - Releases subobjects, updates global state flags
   AI name (med): Releases subobjects, updates global state flags by mode */

void GameState_UpdatePerFrameFlags(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x68) + 0x48))();
  }
  if (*(int *)(in_ECX + 0x6c) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x6c) + 0x48))();
  }
  if (*(int *)(in_ECX + 100) != 0) {
    (**(code **)(**(int **)(in_ECX + 100) + 0x48))();
  }
  if ((*(int *)(in_ECX + 0x70) == 0) && (*(int *)(in_ECX + 0x84) != 0)) {
    Queue_PopAndDispatchItem();
  }
  DAT_011b6404 = 0;
  if (DAT_0193e588 != 7) {
    switch(*(undefined4 *)(DAT_01277b7c + 0x1cc)) {
    case 0:
    case 2:
    case 3:
      goto switchD_0041f063_caseD_0;
    case 1:
      goto switchD_0041f063_caseD_1;
    default:
      goto switchD_0041f063_default;
    }
  }
  cVar1 = Query_IsListEmpty();
  if (cVar1 == '\0') {
    cVar1 = Obj_IsStateTwo();
    DAT_011b63ee = 1;
    if (cVar1 != '\0') goto LAB_0041f052;
  }
  else {
LAB_0041f052:
    DAT_011b63ee = 0;
  }
  switch(DAT_0193e52c) {
  case 0:
  case 2:
  case 3:
switchD_0041f063_caseD_0:
    DAT_011b6404 = 1;
    break;
  case 1:
switchD_0041f063_caseD_1:
    if (*(uint *)(DAT_0153cb1c + 0xc) < 3) {
      DAT_011b6404 = *(uint *)(DAT_0153cb1c + 0xc) != 2;
    }
    else {
      DAT_011b6404 = 0;
    }
    break;
  default:
    break;
  }
switchD_0041f063_default:
  cVar1 = AudioRenderAndRelease();
  if (((cVar1 == '\0') || (cVar1 = Net_IsLoggedInUser(), cVar1 != '\0')) ||
     (DAT_011b63de = 1, DAT_0193e588 == 7)) {
    DAT_011b63de = 0;
  }
  return;
}



// 0041f100  Wrap_ClearCallbackQueue

/* AI guess (low): Wrap_Unk_004197a0 - Forwards call to unnamed routine
   AI name (med): Forwards call to Class_ClearCallbackQueue */

void Wrap_ClearCallbackQueue(void)

{
  Class_ClearCallbackQueue();
  return;
}



// 0041f110  WndProc_CallDefaultProc

/* AI name (high): calls handler then DefWindowProcA */

void WndProc_CallDefaultProc(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LPARAM lParam;
  
  lParam = param_4;
  HandleWindowInputMessage(param_1,param_2,param_3,param_4,&param_4,0);
  DefWindowProcA(param_1,param_2,param_3,lParam);
  return;
}



// 0041f170  Ctor_ZeroTwoFields

/* AI name (med): constructor zeroes two fields after alloc helper */

void Ctor_ZeroTwoFields(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0041f190  Obj_ClearListAndFreeField4

/* AI guess (low): Obj_ResetThenFreeField4 - Calls helper then frees member pointer
   AI name (med): Calls List_ClearNodes then frees member pointer */

void Obj_ClearListAndFreeField4(void)

{
  int in_ECX;
  
  List_ClearNodes();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 0041f1b0  List_InsertNodeAfterAlloc

/* AI guess (low): Class_ListInsertNode - allocates node and relinks list pointers
   AI name (med): Allocates node, relinks list pointers */

void List_InsertNodeAfterAlloc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 0041f220  Container_ClearAndFree

/* AI name (med): Drains refcounts, frees element pointers and array */

void Container_ClearAndFree(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  while (iVar1 != 0) {
    if ((*(int *)(in_ECX + 0x10) != 0) &&
       (iVar1 = *(int *)(in_ECX + 0x10) + -1, *(int *)(in_ECX + 0x10) = iVar1, iVar1 == 0)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    iVar1 = *(int *)(in_ECX + 0x10);
  }
  iVar1 = *(int *)(in_ECX + 8);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*(int *)(*(int *)(in_ECX + 4) + iVar1 * 4) != 0) {
      Mem_FreeOrRelease(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4),DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0041f230  Buffer_FreeAndClear

/* AI name (med): frees buffer at +4, zeroes pointer, size, capacity */

void Buffer_FreeAndClear(void)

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



// 0041f260  Buffer_ReleaseAndClear

/* AI name (med): frees owned pointer then zeroes three fields */

void Buffer_ReleaseAndClear(void)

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



// 0041f290  List_InitSentinel

/* AI name (med): Initializes circular list sentinel node */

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



// 0041f2c0  Buf_FreeAndReset

/* AI name (med): Frees pointer then zeroes three fields */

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



// 0041f310  RbTree_EraseRange

/* AI name (med): red-black tree range erase with out_of_range check */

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
    RbTree_DestroySubtree(piVar6[1]);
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



// 0041f3d0  ResetOwnedBufferFieldsA

/* AI name (med): Frees buffer at +4, zeroes three fields */

void ResetOwnedBufferFieldsA(void)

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



// 0041f440  ReleaseRefArrayRange

/* AI name (med): Loops array range, releases refcounted entries, frees */

void ReleaseRefArrayRange(int *param_1,int *param_2)

{
  LONG LVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0)) {
      Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0041f490  Array_ReleaseRefCountedRange

/* AI name (med): InterlockedDecrement loop then free */

void Array_ReleaseRefCountedRange(int *param_1,int *param_2)

{
  LONG LVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0)) {
      Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0041f530  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  *puVar1 = CSRListItem::vftable;
  puVar1[2] = 0;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 0041f5a0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = CSRButton::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 0041f610  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = CSRNavButton::vftable;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  return 0;
}



// 0041f680  XuiScene_CheckRegistered

/* AI name (med): registers or queries XuiScene class by name */

uint XuiScene_CheckRegistered(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0b9c400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41a3b00041d030);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041f6f0  InitConnectingUiPath

/* AI name (high): Builds UI_beta SRConnecting.xur path into global */

void InitConnectingUiPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_CheckRegistered();
  wcscpy_s(local_20c,0x104,L"UI_beta\\");
  wcscat_s(local_20c,0x104,L"SRConnecting");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e7a18,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041f780  XuiScene_LookupClassC

/* AI name (med): XuiScene class lookup, third class id */

uint XuiScene_LookupClassC(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0baec00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40abd00041d180);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041f7f0  Config_SetPrivateMatchXboxPath

/* AI name (high): builds PrivateMatch_Xbox.xur path string */

void Config_SetPrivateMatchXboxPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_LookupClassC();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_Xbox");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2b38,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041f880  Class_DestroyElementArray

/* AI name (high): array destructor for 0x148-byte elements then free */

void Class_DestroyElementArray(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x148,*(int *)((int)pvVar1 + -4),Class_DestroyRefMembers)
    ;
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 0041f930  Xui_RegisterSceneClass2

/* AI name (med): Second XuiScene registration with other descriptor */

uint Xui_RegisterSceneClass2(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c58400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413dc00041e920);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041f9a0  Xui_SetAssertsPath

/* AI name (high): Asserts.xur path string */

void Xui_SetAssertsPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_RegisterSceneClass2();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Asserts");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e50e0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041fa30  Xui_IsXuiSceneAvailableAlt

/* AI name (med): same XuiScene lookup, different constants */

uint Xui_IsXuiSceneAvailableAlt(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c59400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41b2c00041e970);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 0041faa0  Notification_SetXurPath

/* AI name (high): builds "Notification.xur" path into global buffer */

void Notification_SetXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_IsXuiSceneAvailableAlt();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Notification");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4ed8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 0041fb30  CXuiModule::ctor_dtor

CXuiModule * __thiscall CXuiModule::ctor_dtor(CXuiModule *this)

{
  uint uVar1;
  void *pvVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2af0f;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  this->vftable = vftable;
  QueryPerformanceFrequency((LARGE_INTEGER *)&this->field_20);
  QueryPerformanceCounter((LARGE_INTEGER *)&this->field_28);
  this->field_08 = 0;
  this->field_0c = (void *)0x0;
  this->field_10 = 0;
  this->field_14 = 1;
  this->field_18 = 0;
  this->field_30 = 0;
  this->field_34 = 0;
  this->vftable = CXUISceneManager::vftable;
  this->field_78 = 0;
  this->field_7c = 0;
  this->field_80 = 0;
  this->field_84 = 0;
  local_4 = 1;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor(uVar1);
  this->field_8c = pvVar2;
  this->field_90 = 0;
  local_4._0_1_ = 2;
  pvVar2 = (void *)std::bad_alloc::ctor_dtor();
  this->field_98 = pvVar2;
  this->field_9c = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  pvVar2 = (void *)std::bad_alloc::ctor_dtor();
  this->field_a4 = pvVar2;
  this->field_a8 = 0;
  this->field_b0 = 0;
  this->field_b5 = 0;
  this->field_3c = 0;
  this->field_ac = 0;
  this->field_0c = (void *)0x0;
  this->field_68 = 0;
  this->field_64 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  this->field_b4 = 0;
  this->field_60 = 0;
  this->field_5d = 1;
  this->field_5c = 0;
  ExceptionList = local_c;
  return this;
}



// 0041fc40  CXUISceneManager::vf0C

undefined4 __thiscall CXUISceneManager::vf0C(void)

{
  return 0;
}



// 0041fc50  CXUISceneManager::ctor_dtor

void __thiscall CXUISceneManager::ctor_dtor(CXUISceneManager *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e2af6d;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 4;
  std::bad_alloc::ctor_dtor(0);
  std::bad_alloc::ctor_dtor(0);
  List_ClearNodes(uVar1);
  Mem_FreeOrRelease((this->base).field_a4,DAT_011e86d8);
  (this->base).field_a4 = (void *)0x0;
  List_ClearNodes();
  Mem_FreeOrRelease((this->base).field_98,DAT_011e86d8);
  (this->base).field_98 = (void *)0x0;
  List_ClearNodes();
  Mem_FreeOrRelease((this->base).field_8c,DAT_011e86d8);
  (this->base).field_8c = (void *)0x0;
  local_4 = local_4 & 0xffffff00;
  Class_ClearCallbackQueue();
  (this->base).vftable = CXuiModule::vftable;
  ExceptionList = local_c;
  return;
}



// 0041fd30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  CXuiModule *pCVar3;
  int iVar4;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  undefined **appuStack_10 [4];
  
  uStack_1c = CONCAT44(uStack_1c._4_4_,1);
  Ordinal_652();
  if (DAT_011b63d8 == 0) {
    pCVar3 = (CXuiModule *)Mem_AllocWithTlsHeap(0xb8,DAT_011e18b8);
    if (pCVar3 == (CXuiModule *)0x0) {
      std::exception::exception((exception *)appuStack_10,&PTR_s_bad_allocation_0109ac78,1);
      appuStack_10[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_10,(ThrowInfo *)&DAT_01050758);
    }
    DAT_011b63d8 = CXuiModule::ctor_dtor(pCVar3);
  }
  *(undefined4 *)(DAT_011b63d8 + 0x3c) = param_2;
  iVar4 = param_4[3];
  iVar1 = param_4[1];
  iVar2 = *param_4;
  *(float *)(DAT_011b63d8 + 0x48) = (float)param_4[2];
  *(float *)(DAT_011b63d8 + 0x4c) = (float)iVar4;
  *(float *)(DAT_011b63d8 + 0x50) = (float)iVar2;
  *(float *)(DAT_011b63d8 + 0x54) = (float)iVar1;
  *(uint *)(DAT_011b63d8 + 0x58) = (uint)(DAT_010fcebf != '\0');
  *(undefined4 *)(DAT_011b63d8 + 0xb0) = param_1;
  uStack_14 = 0;
  uStack_1c = 0xc;
  iVar4 = Init_CreateAndRegisterModule(param_2,param_3,Codec_LoadAndInitVersioned);
  if (-1 < iVar4) {
    iVar4 = Obj_OpenWithRollback(&uStack_1c);
    if (iVar4 < 0) {
      Shutdown_ReleaseDat01988b98();
      return;
    }
    Proxy_CallVtableSlot30(0);
    if (*(int *)(&DAT_010f07a4 + (uint)DAT_01268cf8 * 0x14) != 9) {
      Wrap_CallB75c57WithZero((&PTR_u_EN_US_010f07a0)[(uint)DAT_01268cf8 * 5]);
    }
    *(undefined4 *)(DAT_011b63d8 + 0x38) = 0xffffffff;
    Class_ReloadShellSkin();
  }
  return;
}



// 0041fea0  Xui_LoadScenePathAndDispatch

/* AI guess (low): Unk_GatedDispatch0x41fea0 - Structural only; gated call chain, no clear strings
   AI name (med): LoadXuiScenePath, dispatch, insert, free temp path */

int Xui_LoadScenePathAndDispatch
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_011b63d8 == 0) {
    return 0;
  }
  iVar1 = LoadXuiScenePath(param_1,0,&param_1);
  if (-1 < iVar1) {
    local_8 = param_5;
    local_4 = param_6;
    iVar2 = Resource_LoadByName(param_1,param_2,&local_8,&param_5,2);
    if (iVar2 < 0) {
      return iVar2;
    }
    List_InsertNodeAfterAlloc(&param_5);
    Mem_FreeIfNonNull(&param_1);
  }
  return iVar1;
}



// 0041ff30  Wrap_RegisterCallback0041f110

/* AI name (med): Passes FUN_0041f110 to FUN_00672050 */

void Wrap_RegisterCallback0041f110(void)

{
  Global_SetHandleValue(WndProc_CallDefaultProc);
  return;
}



// 0041ff40  Global_ClearHandleValue
// (thunk/external - skipped)

// 0041ff60  Buffer_ResetAndFree

/* AI name (med): zeroes fields, frees buffer pointer */

void Buffer_ResetAndFree(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  if (in_ECX[2] != 0) {
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// 0041ffb0  Vector_ReallocInsertFill

/* AI name (med): vector growth, length_error, memmove_s */

void Vector_ReallocInsertFill(uint param_1)

{
  void *pvVar1;
  rsize_t _DstSize;
  uint uVar2;
  undefined4 *_Dst;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(in_ECX + 8);
  uVar6 = param_1;
  if (0x9249249 - uVar2 < param_1) {
    uVar9 = std::length_error::ctor_dtor();
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar5 = uVar2 >> 1;
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  if ((uVar6 < uVar5) && (uVar2 <= 0x9249249 - uVar5)) {
    uVar6 = uVar5;
    param_1 = uVar5;
  }
  uVar5 = *(uint *)(in_ECX + 0xc);
  _Dst = (undefined4 *)std::bad_alloc::ctor_dtor(uVar2 + uVar6,0);
  iVar4 = uVar5 * 4;
  pvVar1 = (void *)(*(int *)(in_ECX + 4) + iVar4);
  iVar3 = (*(int *)(in_ECX + 8) * 4 - (int)pvVar1) + *(int *)(in_ECX + 4) >> 2;
  puVar8 = _Dst + uVar5 + iVar3;
  if (iVar3 != 0) {
    memmove_s(_Dst + uVar5,iVar3 * 4,pvVar1,iVar3 * 4);
  }
  if (param_1 < uVar5) {
    iVar3 = (int)(param_1 * 4) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      memmove_s(puVar8,_DstSize,*(void **)(in_ECX + 4),_DstSize);
    }
    pvVar1 = (void *)(*(int *)(in_ECX + 4) + param_1 * 4);
    iVar4 = (*(int *)(in_ECX + 4) - (int)pvVar1) + iVar4 >> 2;
    puVar8 = _Dst + iVar4;
    if (iVar4 != 0) {
      memmove_s(_Dst,iVar4 * 4,pvVar1,iVar4 * 4);
    }
    uVar5 = param_1;
    if (param_1 == 0) goto LAB_004200de;
  }
  else {
    iVar4 = iVar4 >> 2;
    puVar7 = puVar8 + iVar4;
    if (iVar4 != 0) {
      memmove_s(puVar8,iVar4 * 4,*(void **)(in_ECX + 4),iVar4 * 4);
    }
    iVar4 = param_1 - uVar5;
    if (iVar4 != 0) {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    if (uVar5 == 0) goto LAB_004200de;
    puVar8 = _Dst;
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_004200de:
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  *(undefined4 **)(in_ECX + 4) = _Dst;
  return;
}



// 00420110  Buf_FreeAndReset

/* AI name (med): Frees buffer pointer and zeroes size fields */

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



// 00420140  Vector_ResetStorage

/* AI name (med): frees buffer then zeroes three pointers */

void Vector_ResetStorage(void)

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



// 004201b0  Class_ResetAndRelease

/* AI name (med): Releases refcounted pointers and zeroes fields */

void Class_ResetAndRelease(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
    Mem_FreeOrRelease(in_ECX[2],DAT_011e86d8);
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00420250  Handle_ReleaseAndClear

/* AI name (med): Releases handle at +4 via error routine, zeroes fields */

void Handle_ReleaseAndClear(void)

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



// 00420280  ReleaseSlotArrayRefs

/* AI name (med): Walks 0x150-byte slots releasing interlocked refcounts */

void ReleaseSlotArrayRefs(int param_1,int param_2)

{
  LONG LVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x150) {
    if ((*(int *)(param_1 + 0xa4) != 0) &&
       (LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xa4) + -4)), LVar1 == 0)) {
      Mem_FreeOrRelease(*(int *)(param_1 + 0xa4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 004202d0  RefPairArray_ReleaseRange

/* AI name (high): loops releasing refcounted pointer pairs until end */

void RefPairArray_ReleaseRange(int *param_1,int *param_2)

{
  LONG LVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if ((param_1[1] != 0) && (LVar1 = InterlockedDecrement((LONG *)(param_1[1] + -4)), LVar1 == 0))
    {
      Mem_FreeOrRelease(param_1[1] + -4,DAT_011e86d8);
    }
    if ((*param_1 != 0) && (LVar1 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar1 == 0)) {
      Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00420340  XuiListItem_RegisterClass

/* AI name (high): Registers XuiListItem class via FUN_00b7bad7 */

uint XuiListItem_RegisterClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiListItem";
  local_30 = 0xf0b5b800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41c9400041f530);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 004203b0  XuiButton_LookupClass

/* AI name (high): looks up XuiButton class by wide string */

uint XuiButton_LookupClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiButton";
  local_30 = 0xf0b5dc00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41c9900041f5a0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00420420  XuiNavButton_GetTypeId

/* AI name (high): registers XuiNavButton class name string */

uint XuiNavButton_GetTypeId(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiNavButton";
  local_30 = 0xf0b5fc00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41c9e00041f610);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00420490  Shell_LoadScreenWithTransition

/* AI name (high): loads srshell.xzp, runs TransTo/TransBackTo transitions */

int Shell_LoadScreenWithTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e1acc == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e18c0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e1acc != 0)) {
      *(undefined1 *)(DAT_011e1acc + 0x27) = 1;
      *(undefined1 *)(DAT_011e1acc + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e1acc) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e1acc)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e1acc + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e1acc + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e1acc + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e1acc + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e1acc + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e1acc + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e1acc + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e1acc + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e1acc + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00420630  Shell_LoadSceneWithTransition

/* AI name (med): loads srshell.xzp, runs TransTo/TransBackTo transitions */

int Shell_LoadSceneWithTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e1cd8 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e1ad0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e1cd8 != 0)) {
      *(undefined1 *)(DAT_011e1cd8 + 0x27) = 1;
      *(undefined1 *)(DAT_011e1cd8 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e1cd8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e1cd8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e1cd8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e1cd8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e1cd8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e1cd8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e1cd8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e1cd8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e1cd8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e1cd8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e1cd8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 004207d0  Scene_PlayTransition

/* AI name (high): loads srshell.xzp, plays TransTo/TransBackTo transitions */

int Scene_PlayTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e20f0 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e1ee8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e20f0 != 0)) {
      *(undefined1 *)(DAT_011e20f0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e20f0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e20f0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e20f0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e20f0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e20f0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e20f0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e20f0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e20f0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e20f0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e20f0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e20f0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e20f0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00420970  Scene_SwitchWithTransition

/* AI name (med): Loads srshell.xzp or runs TransTo/TransBackTo transitions */

int Scene_SwitchWithTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e2300 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e20f8,0,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e2300 != 0)) {
      *(undefined1 *)(DAT_011e2300 + 0x27) = 0;
      *(undefined1 *)(DAT_011e2300 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2300) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e2300)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e2300 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e2300 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e2300 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2300 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2300 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e2300 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2300 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2300 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e2300 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00420b10  UI_TransitionToScene

/* AI name (high): srshell.xzp load plus TransTo/EndTransTo strings */

int UI_TransitionToScene(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e2510 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e2308,0,1,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e2510 != 0)) {
      *(undefined1 *)(DAT_011e2510 + 0x27) = 0;
      *(undefined1 *)(DAT_011e2510 + 0x28) = 1;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2510) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e2510)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e2510 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e2510 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e2510 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2510 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2510 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e2510 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2510 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2510 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e2510 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00420cb0  Scene_PlayTransitionB

/* AI name (med): same transition routine, different global object */

int Scene_PlayTransitionB(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e7c20 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e7a18,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e7c20 != 0)) {
      *(undefined1 *)(DAT_011e7c20 + 0x27) = 1;
      *(undefined1 *)(DAT_011e7c20 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e7c20) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e7c20)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e7c20 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e7c20 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e7c20 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e7c20 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e7c20 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e7c20 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e7c20 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e7c20 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e7c20 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00420e50  Shell_LoadScreenTransition

/* AI name (high): Loads srshell.xzp and runs TransTo transition strings */

int Shell_LoadScreenTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e2d40 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e2b38,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e2d40 != 0)) {
      *(undefined1 *)(DAT_011e2d40 + 0x27) = 1;
      *(undefined1 *)(DAT_011e2d40 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2d40) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e2d40)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e2d40 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e2d40 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e2d40 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2d40 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2d40 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e2d40 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2d40 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2d40 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e2d40 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00420ff0  Scene_BeginTransition

/* AI name (high): srshell.xzp load and TransTo/TransBackTo strings */

int Scene_BeginTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e2d44 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e2930,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e2d44 != 0)) {
      *(undefined1 *)(DAT_011e2d44 + 0x27) = 1;
      *(undefined1 *)(DAT_011e2d44 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2d44) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e2d44)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e2d44 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e2d44 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e2d44 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2d44 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2d44 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e2d44 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2d44 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2d44 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e2d44 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00421190  Shell_NavigateScreen

/* AI name (med): loads srshell.xzp, runs TransTo/TransBackTo anims */

int Shell_NavigateScreen(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e2f58 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e2d50,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e2f58 != 0)) {
      *(undefined1 *)(DAT_011e2f58 + 0x27) = 1;
      *(undefined1 *)(DAT_011e2f58 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2f58) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e2f58)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e2f58 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e2f58 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e2f58 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2f58 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2f58 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e2f58 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2f58 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e2f58 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e2f58 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00421330  Scene_SwitchWithTransition

/* AI name (high): srshell.xzp load, TransBackTo/TransTo transition strings */

int Scene_SwitchWithTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e41e8 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e3fe0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e41e8 != 0)) {
      *(undefined1 *)(DAT_011e41e8 + 0x27) = 1;
      *(undefined1 *)(DAT_011e41e8 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e41e8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e41e8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e41e8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e41e8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e41e8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e41e8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e41e8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e41e8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e41e8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e41e8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e41e8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 004214d0  Shell_ShowScene

/* AI name (med): loads srshell.xzp or runs TransTo transition */

int Shell_ShowScene(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e4400 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e41f8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e4400 != 0)) {
      *(undefined1 *)(DAT_011e4400 + 0x27) = 1;
      *(undefined1 *)(DAT_011e4400 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e4400) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e4400)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e4400 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e4400 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e4400 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4400 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4400 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e4400 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4400 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4400 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e4400 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00421670  UIShell_EnterScreen

/* AI name (med): Loads srshell.xzp, runs TransTo/TransBackTo animation */

int UIShell_EnterScreen(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e4614 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e4408,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e4614 != 0)) {
      *(undefined1 *)(DAT_011e4614 + 0x27) = 1;
      *(undefined1 *)(DAT_011e4614 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e4614) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e4614)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e4614 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e4614 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e4614 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4614 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4614 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e4614 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4614 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4614 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e4614 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00421810  Xui_QuerySceneD

/* AI name (med): XuiScene string lookup via XUI call, boolean-style result */

uint Xui_QuerySceneD(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c41c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41e5d00041f8b0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00421880  SetPopupXurPath

/* AI name (high): builds Popup.xur path string */

void SetPopupXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_QuerySceneD();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Popup");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e8098,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00421910  Shell_BeginScreenTransition

/* AI name (high): srshell.xzp load plus TransTo/TransBackTo strings */

int Shell_BeginScreenTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e4a44 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e4838,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e4a44 != 0)) {
      *(undefined1 *)(DAT_011e4a44 + 0x27) = 1;
      *(undefined1 *)(DAT_011e4a44 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e4a44) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e4a44)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e4a44 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e4a44 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e4a44 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4a44 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4a44 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e4a44 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4a44 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4a44 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e4a44 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00421ab0  Shell_LoadScreenWithTransition

/* AI name (med): loads srshell.xzp, TransTo/EndTransTo strings */

int Shell_LoadScreenWithTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e54f8 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e52f0,0,1,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e54f8 != 0)) {
      *(undefined1 *)(DAT_011e54f8 + 0x27) = 0;
      *(undefined1 *)(DAT_011e54f8 + 0x28) = 1;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e54f8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e54f8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e54f8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e54f8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e54f8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e54f8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e54f8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e54f8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e54f8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e54f8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e54f8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00421c50  Shell_SwitchScreenTransition

/* AI name (high): loads srshell.xzp, TransTo/TransBackTo strings */

int Shell_SwitchScreenTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e5918 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e5710,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e5918 != 0)) {
      *(undefined1 *)(DAT_011e5918 + 0x27) = 1;
      *(undefined1 *)(DAT_011e5918 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5918) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e5918)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e5918 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e5918 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Wrap_ZeroInitSetValue_00408cc0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e5918 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5918 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5918 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e5918 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5918 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5918 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e5918 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00421df0  CXUISceneManager::vf00

CXUISceneManager * __thiscall CXUISceneManager::vf00(CXUISceneManager *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00421e20  Shell_ShutdownScreen

/* AI name (med): tears down shell and releases screen object */

void Shell_ShutdownScreen(void)

{
  Ordinal_652(2);
  Scene_ClearTwoLinkLists();
  (**(code **)(*DAT_011b63d8 + 4))();
  Resource_UnloadByName(0);
  Global_ClearHandleValue();
  if (DAT_011b63d8 != (int *)0x0) {
    (**(code **)*DAT_011b63d8)(1);
  }
  DAT_011b63d8 = (int *)0x0;
  return;
}



// 00421e70  GameState_Update

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): state switch on DAT_0109ac50, calls transition helpers */

void GameState_Update(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_8 [8];
  
  if (DAT_0109ac50 != DAT_0109ac4c) {
    if (DAT_0109ac50 == 2) {
      if (DAT_011b63eb != '\0') {
        (**(code **)(*DAT_01277b7c + 0x90))();
        iVar1 = Table_GetValueById(&DAT_010eea08);
        if (*(char *)(iVar1 + 0x42) == '\0') {
          puVar2 = (undefined4 *)Wrap_SelectSubobjectAndCall(auStack_8,*(int *)(iVar1 + 0x48),1);
          DAT_010eea08 = *puVar2;
          _DAT_010eea0c = puVar2[1];
        }
        else {
          puVar2 = (undefined4 *)Wrap_SelectSubobjectAndCall(auStack_8,*(int *)(iVar1 + 0x48) + 1,0)
          ;
          DAT_010eea08 = *puVar2;
          _DAT_010eea0c = puVar2[1];
          DAT_011b63eb = '\0';
        }
      }
      Scene_SwitchWithTransition(4,4,1);
      return;
    }
    if (DAT_0109ac50 == 4) {
      Wrap_ErrCode1(0);
    }
  }
  return;
}



// 00421f30  Frame_UpdateStateMachine

/* AI name (med): per-frame state machine with audio and render calls */

void Frame_UpdateStateMachine(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  bool bVar3;
  undefined4 uVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2af98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((((DAT_011b63de != '\0') && (*(int *)(DAT_011b63d8 + 0x68) != 0)) &&
      ((iVar1 = *(int *)(DAT_011b63d8 + 100), DAT_011e4a44 != iVar1 || (iVar1 == 0)))) &&
     (((DAT_011e82a0 != *(int *)(DAT_011b63d8 + 0x68) && (DAT_011e52e8 != iVar1)) || (iVar1 == 0))))
  {
    Shell_BeginScreenTransition(4,4,1,DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  }
  cVar2 = Audio_RenderFrameCheck();
  if (cVar2 != '\0') {
    if (*(UserIdentifier **)(in_ECX + 0x68) == DAT_011e7c20) {
      ExceptionList = local_c;
      return;
    }
    Scene_PlayTransitionB(4,4,1);
    ExceptionList = local_c;
    return;
  }
  if ((DAT_0109ac50 == DAT_0109ac4c) && (DAT_011b63ee == DAT_011b63ed)) {
    ExceptionList = local_c;
    return;
  }
  if (DAT_011b63ea != '\0') {
    GameState_Update();
    DAT_0109ac4c = DAT_0109ac50;
    DAT_011b63ed = DAT_011b63ee;
    ExceptionList = local_c;
    return;
  }
  bVar3 = DAT_01101628 != '\0';
  if (DAT_0109ac50 == 2) {
    AK::SoundEngine::RenderAudio_dup();
    cVar2 = FUN_0040f8e0();
    Network_CheckLockHoldTime();
    Audio_AdvanceStateCycle();
    if ((DAT_011b63ed == '\0') && (cVar2 == '\0')) {
      if (DAT_011b63dd == '\0') {
        DAT_011e4610 = 1;
        UIShell_EnterScreen();
        DAT_0109ac4c = DAT_0109ac50;
        DAT_011b63ed = DAT_011b63ee;
        ExceptionList = local_c;
        return;
      }
      Shell_SwitchScreenTransition(4,4,1);
      DAT_0109ac4c = DAT_0109ac50;
      DAT_011b63ed = DAT_011b63ee;
      ExceptionList = local_c;
      return;
    }
    Scene_PlayTransition(4,4,1);
    Class_UpdateIfReady();
    if (DAT_011b63e9 == '\0') {
      DAT_0109ac4c = DAT_0109ac50;
      DAT_011b63ed = DAT_011b63ee;
      ExceptionList = local_c;
      return;
    }
    Sound_ResetListenerState();
    DAT_0109ac4c = DAT_0109ac50;
    DAT_011b63ed = DAT_011b63ee;
    ExceptionList = local_c;
    return;
  }
  if (DAT_0109ac50 == 3) {
    if ((DAT_0109ac54 == 0) && (bVar3)) {
      DAT_011e4610 = 1;
      UIShell_EnterScreen(4,4,1);
      DAT_0109ac4c = DAT_0109ac50;
      DAT_011b63ed = DAT_011b63ee;
      ExceptionList = local_c;
      return;
    }
    Scene_PlayTransitionB(4,4,1);
    DAT_0109ac4c = DAT_0109ac50;
    DAT_011b63ed = DAT_011b63ee;
    ExceptionList = local_c;
    return;
  }
  if (DAT_0109ac50 != 4) {
    DAT_0109ac4c = DAT_0109ac50;
    DAT_011b63ed = DAT_011b63ee;
    ExceptionList = local_c;
    return;
  }
  if (DAT_0109ac4c == 3) {
    if ((DAT_011b63ed == '\0') && (DAT_011b63e9 == '\0')) {
      DAT_0109ac4c = DAT_0109ac50;
      DAT_011b63ed = DAT_011b63ee;
      ExceptionList = local_c;
      return;
    }
    if (bVar3) {
      DAT_0109ac4c = DAT_0109ac50;
      DAT_011b63ed = DAT_011b63ee;
      ExceptionList = local_c;
      return;
    }
    if (DAT_011e7c20 == (UserIdentifier *)0x0) {
      Scene_PlayTransitionB(4,4,1);
    }
    Netlib::UserIdentifier::ctor_dtor(DAT_011e7c20);
    DAT_0109ac4c = DAT_0109ac50;
    DAT_011b63ed = DAT_011b63ee;
    ExceptionList = local_c;
    return;
  }
  if (DAT_011b63e9 != '\0') {
    uVar4 = 0;
LAB_004220b8:
    Wrap_ErrCode1(uVar4);
    DAT_011b63ed = DAT_011b63ee;
    DAT_0109ac4c = DAT_0109ac50;
    ExceptionList = local_c;
    return;
  }
  if (DAT_011b63ed == '\0') {
    uVar4 = 1;
    if (bVar3) {
      UIShell_EnterScreen(4,4,1);
      DAT_0109ac4c = DAT_0109ac50;
      DAT_011b63ed = DAT_011b63ee;
      ExceptionList = local_c;
      return;
    }
    goto LAB_004220b8;
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (((DAT_0193e588 != 0) && (DAT_0193f324 == '\0')) ||
     ((*(int *)(in_ECX + 0x68) != 0 && (*(int *)(in_ECX + 0x68) == DAT_011e2f58)))) {
    if (DAT_0109ac54 == 0) {
      Shell_LoadScreenTransition(4,4,1);
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      DAT_0109ac4c = DAT_0109ac50;
      DAT_011b63ed = DAT_011b63ee;
      ExceptionList = local_c;
      return;
    }
    if (DAT_0109ac54 == 1) {
      Scene_BeginTransition(4,4,1);
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      DAT_0109ac4c = DAT_0109ac50;
      DAT_011b63ed = DAT_011b63ee;
      ExceptionList = local_c;
      return;
    }
    if (DAT_0109ac54 != 2) goto LAB_00422119;
  }
  Wrap_ErrCode1(2);
LAB_00422119:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  DAT_0109ac4c = DAT_0109ac50;
  DAT_011b63ed = DAT_011b63ee;
  ExceptionList = local_c;
  return;
}



// 004223a0  XuiCommandQueue_Push

/* AI name (med): ring buffer push, constructs XUICommand entry */

void XuiCommandQueue_Push(undefined4 param_1)

{
  XUICommand *pXVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  
  if (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 1U) {
    Vector_ReallocInsertFill(1);
  }
  uVar3 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  if (*(uint *)(in_ECX + 8) <= uVar3) {
    uVar3 = uVar3 - *(uint *)(in_ECX + 8);
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) == 0) {
    uVar2 = std::bad_alloc::ctor_dtor(1,0);
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar3 * 4) = uVar2;
  }
  pXVar1 = *(XUICommand **)(*(int *)(in_ECX + 4) + uVar3 * 4);
  if (pXVar1 != (XUICommand *)0x0) {
    sr::XUICommand::ctor_dtor(pXVar1,param_1);
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// 00422400  Buffer_ReleaseAndClear_00422400

/* AI name (med): same release-and-zero pattern as Buffer_ReleaseAndClear */

void Buffer_ReleaseAndClear_00422400(void)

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



// 00422430  Obj_ResetBuffer

/* AI name (med): Frees pointer at +4 and zeroes three fields */

void Obj_ResetBuffer(void)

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



// 004224a0  Wrap_ReleaseRefArrayRange

/* AI guess (low): Wrap_ForwardToLoad - forwards two args to FUN_0041f440
   AI name (med): Forwards two args to ReleaseRefArrayRange */

void Wrap_ReleaseRefArrayRange(undefined4 param_1,undefined4 param_2)

{
  ReleaseRefArrayRange(param_1,param_2);
  return;
}



// 004224c0  Thunk_Forward0041f490

/* AI name (med): Forwards two args to FUN_0041f490 */

void Thunk_Forward0041f490(undefined4 param_1,undefined4 param_2)

{
  Array_ReleaseRefCountedRange(param_1,param_2);
  return;
}



// 00422530  Handle_ReleaseAndClearB

/* AI name (med): Same release-and-zero pattern as Handle_ReleaseAndClear */

void Handle_ReleaseAndClearB(void)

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



// 00422560  sr::XUICommand::ctor_dtor

void __thiscall sr::XUICommand::ctor_dtor(XUICommand *this,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((this->obj_70 == (void *)0x0) ||
     (*(int *)((int)this->obj_70 + 0x54) != *(int *)(param_2 + 0x10))) {
    uVar5 = this->field_80;
    uVar6 = this->field_84 + uVar5;
    for (; uVar5 != uVar6; uVar5 = uVar5 + 1) {
      uVar3 = uVar5;
      if (this->count_7c <= uVar5) {
        uVar3 = uVar5 - this->count_7c;
      }
      if (*(int *)(*(int *)((int)this->arr_78 + uVar3 * 4) + 0x10) == *(int *)(param_2 + 0x10))
      break;
    }
    if (uVar5 == this->field_84 + this->field_80) {
      if (this->count_7c <= this->field_84 + 1U) {
        Vector_ReallocInsertFill(1);
      }
      uVar5 = this->field_80 + this->field_84;
      if (this->count_7c <= uVar5) {
        uVar5 = uVar5 - this->count_7c;
      }
      if (*(int *)((int)this->arr_78 + uVar5 * 4) == 0) {
        uVar4 = std::bad_alloc::ctor_dtor(1,0);
        *(undefined4 *)((int)this->arr_78 + uVar5 * 4) = uVar4;
      }
      puVar1 = *(undefined4 **)((int)this->arr_78 + uVar5 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = vftable;
        puVar1[1] = *(undefined4 *)(param_2 + 4);
        puVar1[2] = *(undefined4 *)(param_2 + 8);
        *puVar1 = XUIAlertCommand::vftable;
        puVar1[3] = *(undefined4 *)(param_2 + 0xc);
        puVar1[4] = *(undefined4 *)(param_2 + 0x10);
        iVar2 = *(int *)(param_2 + 0x14);
        puVar1[5] = iVar2;
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(iVar2 + -4));
        }
        puVar1[6] = *(undefined4 *)(param_2 + 0x18);
      }
      this->field_84 = this->field_84 + 1;
    }
  }
  return;
}



// 00422740  Wrap_ReleaseSlotArrayRefs

/* AI guess (low): Wrap_Unk420280 - Forwards two args to FUN_00420280 only
   AI name (med): Forwards two args to ReleaseSlotArrayRefs */

void Wrap_ReleaseSlotArrayRefs(undefined4 param_1,undefined4 param_2)

{
  ReleaseSlotArrayRefs(param_1,param_2);
  return;
}



// 00422760  Wrap_RefPairArrayRelease

/* AI guess (low): Wrap_XuiButtonInit - thin wrapper forwarding to FUN_004202d0
   AI name (med): Forwards two args to RefPairArray_ReleaseRange */

void Wrap_RefPairArrayRelease(undefined4 param_1,undefined4 param_2)

{
  RefPairArray_ReleaseRange(param_1,param_2);
  return;
}



// 00422780  Dtor_ResetAndMaybeFree

/* AI name (med): Calls reset helper then frees when flag bit set */

void Dtor_ResetAndMaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Class_ResetAndRelease();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004227b0  ObjBuf_ResetPtrTriple

/* AI name (med): Frees buffer at +8 and zeroes three fields */

void ObjBuf_ResetPtrTriple(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 004227e0  XuiAlert_CreateAndRun

/* AI name (med): builds XUIAlertCommand from object fields */

void XuiAlert_CreateAndRun(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  int *piVar5;
  undefined1 auStack_28 [2];
  undefined1 auStack_26 [18];
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2afc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = param_1[0x15];
  iVar2 = param_1[0x16];
  piVar5 = param_1 + 0x17;
  uVar3 = (**(code **)(*param_1 + 0x58))(piVar5,DAT_01106d90 ^ (uint)(auStack_28 + -0xc));
  sr::XUIAlertCommand::ctor_dtor((XUIAlertCommand *)auStack_28,iVar2,iVar1,uVar3,piVar5);
  uStack_4 = 0;
  sr::XUICommand::ctor_dtor();
  uStack_4 = 0xffffffff;
  if (pvStack_14 != (void *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)((int)pvStack_14 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease((int)pvStack_14 + -4,DAT_011e86d8);
    }
  }
  sr::XUICommand::ctor_dtor((XUICommand *)auStack_28);
  ExceptionList = local_c;
  return;
}



// 00422890  Scene_ReleaseLinkedNodes

/* AI name (med): clears node references then frees list entries */

void Scene_ReleaseLinkedNodes(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  
  piVar4 = (int *)**(int **)(in_ECX + 0x8c);
  if (*(int *)(in_ECX + 0x68) != 0) {
    Scene_SwitchWithTransition(4,4,1);
  }
  if (DAT_0194352c != 0) {
    w_memmove_s();
  }
  if (piVar4 != *(int **)(in_ECX + 0x8c)) {
    do {
      iVar1 = piVar4[2];
      if ((*(int *)(in_ECX + 0x68) == 0) || (*(int *)(*(int *)(in_ECX + 0x68) + 4) != iVar1)) {
        if ((*(int *)(in_ECX + 100) == 0) || (*(int *)(*(int *)(in_ECX + 100) + 4) != iVar1)) {
          if ((*(int *)(in_ECX + 0x6c) != 0) && (*(int *)(*(int *)(in_ECX + 0x6c) + 4) == iVar1)) {
            *(undefined4 *)(in_ECX + 0x6c) = 0;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 100) = 0;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x68) = 0;
      }
      iVar2 = *(int *)(in_ECX + 0x70);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar1)) {
        XuiAlert_CreateAndRun(iVar2);
        *(undefined4 *)(in_ECX + 0x70) = 0;
      }
      Xui_ApplyFlagsInit(iVar1,0xffffffff);
      Handle_ValidateAndFinalize(iVar1);
      piVar3 = (int *)*piVar4;
      if (piVar4 != *(int **)(in_ECX + 0x8c)) {
        *(int **)piVar4[1] = piVar3;
        *(int *)(*piVar4 + 4) = piVar4[1];
        Mem_FreeOrRelease(piVar4,DAT_011e86d8);
        *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + -1;
      }
      piVar4 = piVar3;
    } while (piVar3 != (int *)*(int *)(in_ECX + 0x8c));
  }
  Scene_SwitchWithTransition(4,4,1);
  return;
}



// 00422980  Scene_ClearEntryList

/* AI name (med): Walks entry list, unloads matching entries, frees nodes */

void Scene_ClearEntryList(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  
  piVar4 = (int *)**(int **)(in_ECX + 0x98);
  if ((*(int *)(in_ECX + 0x68) != 0) && (*(char *)(*(int *)(in_ECX + 0x68) + 0x28) != '\0')) {
    Scene_SwitchWithTransition(4,4,1);
  }
  if (piVar4 != *(int **)(in_ECX + 0x98)) {
    do {
      iVar1 = piVar4[2];
      if ((*(int *)(in_ECX + 0x68) == 0) || (*(int *)(*(int *)(in_ECX + 0x68) + 4) != iVar1)) {
        if ((*(int *)(in_ECX + 100) == 0) || (*(int *)(*(int *)(in_ECX + 100) + 4) != iVar1)) {
          if ((*(int *)(in_ECX + 0x6c) != 0) && (*(int *)(*(int *)(in_ECX + 0x6c) + 4) == iVar1)) {
            *(undefined4 *)(in_ECX + 0x6c) = 0;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 100) = 0;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x68) = 0;
      }
      iVar2 = *(int *)(in_ECX + 0x70);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == iVar1)) {
        XuiAlert_CreateAndRun(iVar2);
        *(undefined4 *)(in_ECX + 0x70) = 0;
      }
      Xui_ApplyFlagsInit(iVar1,0xffffffff);
      Handle_ValidateAndFinalize(iVar1);
      piVar3 = (int *)*piVar4;
      if (piVar4 != *(int **)(in_ECX + 0x98)) {
        *(int **)piVar4[1] = piVar3;
        *(int *)(*piVar4 + 4) = piVar4[1];
        Mem_FreeOrRelease(piVar4,DAT_011e86d8);
        *(int *)(in_ECX + 0x9c) = *(int *)(in_ECX + 0x9c) + -1;
      }
      piVar4 = piVar3;
    } while (piVar3 != (int *)*(int *)(in_ECX + 0x98));
  }
  DAT_011e54f8 = 0;
  DAT_011e2510 = 0;
  return;
}



// 00422a70  Class_ReleaseHandles

/* AI name (med): Releases member at +4 and zeroes fields */

void Class_ReleaseHandles(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    ReleaseRefArrayRange(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00422ac0  Handle_Reset

/* AI name (med): Releases handle at +4 then zeroes fields */

void Handle_Reset(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Array_ReleaseRefCountedRange(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00422b10  Dtor_EraseRangeAndFreeBuffer

/* AI guess (low): Dtor_ReleaseBufferAt4 - Iterator helper then frees buffer at offset 4
   AI name (med): Erases tree range, then frees buffer at field 4 */

void Dtor_EraseRangeAndFreeBuffer(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  RbTree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00422ba0  Holder_ReleaseResourceAndClear

/* AI name (med): Releases owned resource pointer and zeroes three fields */

void Holder_ReleaseResourceAndClear(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    RefPairArray_ReleaseRange(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00422c00  Class_FreeBufferAt0x14

/* AI name (med): frees pointer at +0x14 and clears fields */

void Class_FreeBufferAt0x14(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// 00422c30  Obj_DestroyOwnedDelete

/* AI name (med): EH-wrapped cleanup then delete of owned object */

void Obj_DestroyOwnedDelete(void)

{
  int in_ECX;
  undefined1 local_10 [2];
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b00e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 2;
  List_ResetAndFreeBuffer(DAT_01106d90 ^ (uint)(local_10 + -4));
  if (*(int *)(in_ECX + 0x34) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x34),DAT_011e86d8);
  }
  VecPtr_ClearAndFree();
  local_4 = 0xffffffff;
  RbTree_EraseRange(local_10,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_c;
  return;
}



// 00422cd0  CXUIDedicatedServerList::ctor_dtor

CXUIDedicatedServerList * __thiscall
CXUIDedicatedServerList::ctor_dtor(CXUIDedicatedServerList *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b051;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  this->field_04 = 0;
  *(undefined ***)this = vftable;
  this->field_08 = 0;
  this->field_0c = 0;
  this->field_10 = 0;
  this->field_14 = 0;
  this->field_18 = 0;
  this->field_1c = 0;
  this->field_20 = 0;
  this->field_24 = 0;
  this->field_34 = 0;
  local_4 = 2;
  Ctor_TreeHeader(uVar1);
  ExceptionList = local_c;
  return this;
}



// 00422d50  CXUIDedicatedServerList::vf01

undefined4 __thiscall CXUIDedicatedServerList::vf01(CXUIDedicatedServerList *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = Session_InitTimeouts(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7df) {
    uVar3 = Item_GetDisplayString(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e1) {
    uVar3 = Icon_GetPathForState(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if ((iVar1 == 0x7dc) && (**(int **)(param_2 + 0x10) == 0)) {
    uVar3 = Obj_CopyFieldAndSucceed(*(int **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = CPrivateMatchBase::vf0A_dup((CPrivateMatchBase *)this,piVar2[1],piVar2[3],param_2 + 8)
      ;
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = Slot_RestoreStateFromRecord(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x27) {
    uVar3 = Msg_HandleTwoCodes(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  return 0;
}



// 00422e20  Obj_Destroy_0x148Array

/* AI name (med): releases refcounted members and destroys 0x148-byte array */

void Obj_Destroy_0x148Array(void)

{
  void *pvVar1;
  LONG LVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b091;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 2;
  Obj_DestroyOwnedDelete(DAT_01106d90 ^ (uint)(auStack_e + -10));
  if (*(int *)(in_ECX + 0x34) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x34) + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x34) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x20) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x20),DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0x10);
  local_4 = 0xffffffff;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x148,*(int *)((int)pvVar1 + -4),Class_DestroyRefMembers)
    ;
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00422ee0  BaseVignette::ctor_dtor

void __thiscall BaseVignette::ctor_dtor(BaseVignette *this)

{
  (this->base).xuiScene = (void *)0x0;
  (this->base).pcGuideButton = (void *)0x0;
  (this->base).xboxBackButton = (void *)0x0;
  (this->base).xboxSelectButton = (void *)0x0;
  (this->base).xboxPartyButton = (void *)0x0;
  (this->base).xboxXButton = (void *)0x0;
  (this->base).txtHelp = (void *)0x0;
  (this->base).txtHelp1 = (void *)0x0;
  (this->base).field_2c = 4;
  (this->base).field_30 = 4;
  *(undefined4 *)&(this->base).field_0x38 = 0;
  (this->base).field_0x34 = 0;
  (this->base).field_0x25 = 0;
  *(undefined4 *)&(this->base).field_0x4c = 0;
  (this->base).field_50 = false;
  *(undefined ***)&this->base = vftable;
  this->field_68 = (void *)0x0;
  this->field_6c = 0;
  this->field_70 = 0;
  this->field_78 = (void *)0x0;
  this->field_7c = 0;
  this->field_80 = 0;
  this->field_88 = (void *)0x0;
  this->field_8c = 0;
  this->field_90 = 0;
  this->field_98 = (void *)0x0;
  this->field_9c = 0;
  this->field_a0 = 0;
  this->field_a8 = (void *)0x0;
  this->field_ac = 0;
  this->field_b0 = 0;
  this->field_b4 = 0;
  (this->base).field_0x24 = 1;
  return;
}



// 00422fb0  Vignette1::ctor_dtor

Vignette1 * __thiscall Vignette1::ctor_dtor(Vignette1 *this)

{
  BaseVignette::ctor_dtor();
  *(undefined ***)&(this->base).base = vftable;
  (this->base).base.field_0x24 = 1;
  return this;
}



// 00422fd0  Vignette2::ctor_dtor

Vignette2 * __thiscall Vignette2::ctor_dtor(Vignette2 *this)

{
  BaseVignette::ctor_dtor();
  *(undefined ***)&(this->base).base = vftable;
  (this->base).base.field_0x24 = 1;
  return this;
}



// 00422ff0  Vignette3::ctor_dtor

Vignette3 * __thiscall Vignette3::ctor_dtor(Vignette3 *this)

{
  BaseVignette::ctor_dtor();
  *(undefined ***)&(this->base).base = vftable;
  (this->base).base.field_0x24 = 1;
  return this;
}



// 00423010  Vignette4::ctor_dtor

Vignette4 * __thiscall Vignette4::ctor_dtor(Vignette4 *this)

{
  BaseVignette::ctor_dtor();
  *(undefined ***)&(this->base).base = vftable;
  (this->base).base.field_0x24 = 1;
  return this;
}



// 00423030  Vignette5::ctor_dtor

Vignette5 * __thiscall Vignette5::ctor_dtor(Vignette5 *this)

{
  BaseVignette::ctor_dtor();
  *(undefined ***)&(this->base).base = vftable;
  (this->base).base.field_0x24 = 1;
  return this;
}



// 00423050  Vignette6::ctor_dtor

Vignette6 * __thiscall Vignette6::ctor_dtor(Vignette6 *this)

{
  BaseVignette::ctor_dtor();
  *(undefined ***)&(this->base).base = vftable;
  (this->base).base.field_0x24 = 1;
  return this;
}



// 00423070  GameFlow_UpdateState

/* AI name (med): Switch on state id driving scene and game transitions */

void GameFlow_UpdateState(void)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  if (DAT_0109ac44 == 0) {
    if (DAT_010ef69c < 1) {
      Owner_PruneUnusedEntries();
      DAT_010ef69c = 5;
    }
    else {
      DAT_010ef69c = DAT_010ef69c + -1;
    }
  }
  piVar1 = DAT_01279030;
  if (DAT_0109ac48 == DAT_0109ac44) {
    return;
  }
  if (DAT_0109ac44 == 2) {
    Flag_CallIfSet();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))();
    }
    fVar3 = (float10)Timer_GetPerfCounterSeconds();
    DAT_011b6428 = (double)fVar3;
  }
  if (DAT_0109ac44 == 3) {
    Scene_ReleaseLinkedNodes();
  }
  switch(DAT_0109ac48) {
  case 0:
    DAT_010ef69c = 0x1e;
    if (DAT_011b63ea == '\0') {
      Shell_LoadScreenWithTransition(4,4,1);
    }
    else {
      UI_TransitionToScene();
    }
    break;
  default:
    if ((piVar1 != (int *)0x0) && (iVar2 = Table_LookupValueById(), iVar2 != 0)) {
      Table_LookupValueById();
      Audio_PostEventIfValid();
    }
    Thunk_00712180(0,1);
    Scene_ReleaseLinkedNodes();
    Scene_ClearEntryList();
    break;
  case 2:
    Scene_ReleaseLinkedNodes();
    if ((piVar1 != (int *)0x0) && (iVar2 = Table_LookupValueById(), iVar2 != 0)) {
      Table_LookupValueById();
      Audio_PostEventIfValid();
    }
    Class_LoadShadowrunSkin();
    Scene_ResetOnFlag(0);
    break;
  case 3:
    break;
  case 4:
    if ((piVar1 != (int *)0x0) && (iVar2 = Table_LookupValueById(), iVar2 != 0)) {
      Table_LookupValueById();
      Audio_PostEventIfValid();
    }
    break;
  case 6:
    Class_ReloadShellSkin();
    GetShellTestState();
    break;
  case 7:
    Class_ReloadShellSkin();
    if (DAT_011b63ea == '\0') {
      if (DAT_0109ac38 == '\0') {
        if (DAT_011b6410 == 0) {
          Shell_LoadSceneWithTransition(4,4,1);
        }
        else {
          if (DAT_011b6410 == 1) {
            Shell_ShowScene(4,4,1);
            DAT_011b6410 = 0;
            break;
          }
          if (DAT_011b6410 == 2) {
            Shell_NavigateScreen(4,4,1);
            DAT_011b6410 = 0;
            break;
          }
        }
        DAT_011b6410 = 0;
      }
      else {
        DAT_0109ac38 = '\0';
        Shell_LoadScreenWithTransition(4,4,1);
      }
    }
    else {
      Shell_LoadSceneWithTransition(4,4,1);
    }
  }
  DAT_0109ac44 = DAT_0109ac48;
  if (DAT_0109ac48 != 6) {
    DAT_0109ac4c = 0;
  }
  return;
}



// 00423320  Shutdown_ReleaseSubsystems

/* AI name (med): Calls three subsystem teardown functions in sequence */

void Shutdown_ReleaseSubsystems(void)

{
  GameFlow_UpdateState();
  Frame_UpdateStateMachine();
  FUN_00414420();
  return;
}



// 00423340  Render_UpdateViewTransform

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): QueryPerformanceCounter timing plus viewport scale matrix setup */

void Render_UpdateViewTransform(void)

{
  int in_ECX;
  float10 fVar1;
  float fVar2;
  float local_a8;
  float local_a4 [16];
  undefined1 local_64 [20];
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  if (*(char *)(in_ECX + 0xb5) != '\0') {
    Scene_ReleaseLinkedNodes();
    Scene_ClearEntryList();
    *(undefined1 *)(in_ECX + 0xb5) = 0;
  }
  if (*(int *)(in_ECX + 0x68) == 0) {
    return;
  }
  Timer_PollPeriodicCallbacks();
  fVar1 = (float10)Timer_GetDeltaMs();
  local_a8 = (float)fVar1;
  if ((local_a8 < 0.0) || (1000.0 < local_a8)) {
    QueryPerformanceFrequency((LARGE_INTEGER *)(in_ECX + 0x20));
    QueryPerformanceCounter((LARGE_INTEGER *)(in_ECX + 0x28));
    fVar1 = (float10)Timer_GetDeltaMs();
    local_a8 = (float)fVar1;
  }
  if (0.0 <= local_a8) {
    if (250.0 < local_a8) {
      local_a8 = 250.0;
    }
  }
  else {
    local_a8 = 0.0;
  }
  Xui_LockedInitAll(local_a8);
  Wrap_NullCheckCall65b2(*(undefined4 *)(in_ECX + 0xc),0xff000000);
  Obj_CopyBlock16Dwords_B(*(undefined4 *)(in_ECX + 0xc),local_40);
  local_a4[0xe] = 0.0;
  local_a4[0xd] = 0.0;
  local_a4[0xc] = 0.0;
  local_a4[0xb] = 0.0;
  local_a4[9] = 0.0;
  local_a4[8] = 0.0;
  local_a4[7] = 0.0;
  local_a4[6] = 0.0;
  local_a4[4] = 0.0;
  local_a4[3] = 0.0;
  local_a4[2] = 0.0;
  local_a4[1] = 0.0;
  local_a4[0xf] = 1.0;
  local_a4[10] = 1.0;
  local_a4[5] = 1.0;
  local_a4[0] = 1.0;
  if ((float)_DAT_0109ac60 < *(float *)(DAT_011b63d8 + 0x40)) {
    local_a4[0] = *(float *)(DAT_011b63d8 + 0x48) / *(float *)(DAT_011b63d8 + 0x40);
    local_a4[5] = *(float *)(DAT_011b63d8 + 0x4c) / *(float *)(DAT_011b63d8 + 0x44);
    goto LAB_004235f1;
  }
  if (*(int *)(DAT_011b63d8 + 0x58) == 1) {
    fVar2 = *(float *)(DAT_011b63d8 + 0x4c) / 720.0;
    local_a4[0] = (*(float *)(DAT_011b63d8 + 0x48) / 1280.0) * DAT_0109ac70;
    local_a4[5] = DAT_0109ac74;
LAB_00423576:
    local_a4[5] = local_a4[5] * fVar2;
  }
  else if (*(int *)(DAT_011b63d8 + 0x58) == 0) {
    fVar2 = *(float *)(DAT_011b63d8 + 0x4c) / 480.0;
    local_a4[0] = (*(float *)(DAT_011b63d8 + 0x48) / 640.0) * DAT_0109ac68;
    local_a4[5] = DAT_0109ac6c;
    goto LAB_00423576;
  }
  local_a4[0xc] = (*(float *)(DAT_011b63d8 + 0x48) - (float)_DAT_0109ac60 * local_a4[0]) * 0.5;
  local_a4[0xd] = (*(float *)(DAT_011b63d8 + 0x4c) - (float)_DAT_0109ac64 * local_a4[5]) * 0.5;
LAB_004235f1:
  Wrap_NullCheckRenderSubmit(*(undefined4 *)(in_ECX + 0xc),local_a4);
  Obj_InitWithMemset(local_50,*(undefined4 *)(in_ECX + 0xc),0xffffffff,1);
  Resource_InvokeChainForHandle(*(undefined4 *)(*(int *)(in_ECX + 0x68) + 4),local_64);
  if (*(int *)(in_ECX + 100) != 0) {
    Resource_InvokeChainForHandle(*(undefined4 *)(*(int *)(in_ECX + 100) + 4),local_64);
  }
  if (*(int *)(in_ECX + 0x6c) != 0) {
    Resource_InvokeChainForHandle(*(undefined4 *)(*(int *)(in_ECX + 0x6c) + 4),local_64);
  }
  Wrap_NullCheckRenderSubmit(*(undefined4 *)(in_ECX + 0xc),local_40);
  Wrap_NullCheckCall3977(*(undefined4 *)(in_ECX + 0xc));
  Wrap_NullCheckDrawForward(*(undefined4 *)(in_ECX + 0xc),0,0,0);
  return;
}



// 00423690  SceneMgr_SetActiveView

/* AI name (med): Swaps active view pointer and calls virtual update */

void SceneMgr_SetActiveView(int *param_1,char param_2,char param_3)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x70);
  if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
    XuiAlert_CreateAndRun(piVar1);
  }
  if (*(char *)((int)param_1 + 0x25) == '\0') {
    if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
      if (param_3 == '\0') {
        param_1[0xe] = (int)*(int **)(in_ECX + 0x68);
      }
      *(int **)(in_ECX + 0x68) = param_1;
      *(undefined4 *)(in_ECX + 100) = 0;
      Query_GetPairFromHandle(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
    }
  }
  else {
    piVar1 = *(int **)(in_ECX + 100);
    if (piVar1 != param_1) {
      if (param_3 == '\0') {
        if (piVar1 == (int *)0x0) {
          param_1[0xe] = *(int *)(in_ECX + 0x68);
        }
        else {
          param_1[0xe] = (int)piVar1;
        }
      }
      *(int **)(in_ECX + 100) = param_1;
    }
  }
  (**(code **)(*param_1 + 0x4c))();
  if (param_2 != '\0') {
    Thunk_00712180(1,(char)param_1[9]);
  }
  return;
}



// 00423740  Class_OnMessage37

/* AI name (med): Forwards message id 0x37 to handler when member set */

void Class_OnMessage37(int param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x70) == 0) || (*(int *)(param_1 + 0x10) != 0x37)) {
    return;
  }
  XuiAlert_CreateAndRun();
  return;
}



// 00423760  Class_SetCurrentScreen

/* AI name (med): screen state transitions with virtual calls */

void Class_SetCurrentScreen(int *param_1)

{
  int *piVar1;
  int in_ECX;
  undefined1 uVar2;
  
  if (*(int *)(in_ECX + 100) == 0) {
    piVar1 = *(int **)(in_ECX + 0x70);
    if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
      XuiAlert_CreateAndRun(piVar1);
    }
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
        param_1[0xe] = (int)*(int **)(in_ECX + 0x68);
        *(int **)(in_ECX + 0x68) = param_1;
        *(undefined4 *)(in_ECX + 100) = 0;
        Query_GetPairFromHandle(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
        (**(code **)(*param_1 + 0x4c))();
        uVar2 = (undefined1)param_1[9];
        goto LAB_00423801;
      }
    }
    else {
      piVar1 = *(int **)(in_ECX + 100);
      if (piVar1 != param_1) {
        if (piVar1 == (int *)0x0) {
          param_1[0xe] = *(int *)(in_ECX + 0x68);
        }
        else {
          param_1[0xe] = (int)piVar1;
        }
        *(int **)(in_ECX + 100) = param_1;
      }
    }
    (**(code **)(*param_1 + 0x4c))();
    uVar2 = (undefined1)param_1[9];
  }
  else {
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if (*(int **)(in_ECX + 0x68) != param_1) {
        Class_ResetField38(0xff);
      }
      *(undefined4 *)(in_ECX + 100) = 0;
      *(undefined1 *)(in_ECX + 0xb4) = 0;
      return;
    }
    piVar1 = *(int **)(in_ECX + 0x70);
    if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
      XuiAlert_CreateAndRun(piVar1);
    }
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
        param_1[0xe] = (int)*(int **)(in_ECX + 0x68);
        *(int **)(in_ECX + 0x68) = param_1;
        *(undefined4 *)(in_ECX + 100) = 0;
        Query_GetPairFromHandle(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
      }
    }
    else {
      piVar1 = *(int **)(in_ECX + 100);
      if (piVar1 != param_1) {
        if (piVar1 == (int *)0x0) {
          piVar1 = *(int **)(in_ECX + 0x68);
        }
        param_1[0xe] = (int)piVar1;
        *(int **)(in_ECX + 100) = param_1;
      }
    }
    (**(code **)(*param_1 + 0x4c))();
    uVar2 = (undefined1)param_1[9];
  }
LAB_00423801:
  Thunk_00712180(1,uVar2);
  if (*(char *)(in_ECX + 0xb4) == '\0') {
    Unk_PlayRangeOrStop();
    *(undefined1 *)(in_ECX + 0xb4) = 0;
    return;
  }
  Xui_ApplyRectOrHide();
  *(undefined1 *)(in_ECX + 0xb4) = 0;
  return;
}



// 004238c0  Menu_SetCurrentItem

/* AI guess (low): Menu_SetCurrentItem - swaps current item pointer and calls virtual 0x4c
   AI name (med): Swaps current item, XuiAlert for previous, slot 0x4c */

void Menu_SetCurrentItem(int *param_1)

{
  int *piVar1;
  int in_ECX;
  undefined1 uVar2;
  
  if (*(int *)(in_ECX + 100) == 0) {
    piVar1 = *(int **)(in_ECX + 0x70);
    if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
      XuiAlert_CreateAndRun(piVar1);
    }
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
        *(int **)(in_ECX + 0x68) = param_1;
        *(undefined4 *)(in_ECX + 100) = 0;
        Query_GetPairFromHandle(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
      }
    }
    else if (*(int **)(in_ECX + 100) != param_1) {
      *(int **)(in_ECX + 100) = param_1;
    }
    (**(code **)(*param_1 + 0x4c))();
    uVar2 = (undefined1)param_1[9];
  }
  else {
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      *(undefined4 *)(in_ECX + 100) = 0;
      (**(code **)(*param_1 + 0x4c))();
      *(undefined1 *)(in_ECX + 0xb4) = 0;
      return;
    }
    piVar1 = *(int **)(in_ECX + 0x70);
    if ((piVar1 != (int *)0x0) && (param_1 != piVar1)) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
      XuiAlert_CreateAndRun(piVar1);
    }
    if (*(char *)((int)param_1 + 0x25) == '\0') {
      if ((*(int **)(in_ECX + 0x68) != param_1) || (*(int *)(in_ECX + 100) != 0)) {
        *(int **)(in_ECX + 0x68) = param_1;
        *(undefined4 *)(in_ECX + 100) = 0;
        Query_GetPairFromHandle(param_1[1],in_ECX + 0x40,in_ECX + 0x44);
        (**(code **)(*param_1 + 0x4c))();
        uVar2 = (undefined1)param_1[9];
        goto LAB_004239ab;
      }
    }
    else if (*(int **)(in_ECX + 100) != param_1) {
      *(int **)(in_ECX + 100) = param_1;
    }
    (**(code **)(*param_1 + 0x4c))();
    uVar2 = (undefined1)param_1[9];
  }
LAB_004239ab:
  Thunk_00712180(1,uVar2);
  Xui_ApplyRectOrHide();
  *(undefined1 *)(in_ECX + 0xb4) = 0;
  return;
}



// 00423a70  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00423b7b) */
/* WARNING: Removing unreachable block (ram,0x00423b8c) */
/* WARNING: Removing unreachable block (ram,0x00423b95) */
/* WARNING: Removing unreachable block (ram,0x00423b98) */
/* WARNING: Removing unreachable block (ram,0x00423b88) */
/* WARNING: Removing unreachable block (ram,0x00423ba6) */
/* WARNING: Removing unreachable block (ram,0x00423bb3) */
/* WARNING: Removing unreachable block (ram,0x00423bbe) */
/* WARNING: Removing unreachable block (ram,0x00423bba) */
/* WARNING: Removing unreachable block (ram,0x00423bae) */
/* WARNING: Removing unreachable block (ram,0x00423bc1) */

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
  puStack_8 = &LAB_00e2b109;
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
  TreeIter_Increment(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)ListNode_SeekFlagged(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      uVar4 = Tree_WalkToSentinelChild(piVar7);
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
            List_RelinkNodeToFront(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_00423c94;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              List_MoveNodeBefore(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            List_RelinkNodeToFront(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            List_MoveNodeBefore(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                List_RelinkNodeToFront(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              List_MoveNodeBefore(piVar3);
              break;
            }
LAB_00423c94:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 8) = 1;
  }
  if (param_2[5] != 0) {
    Mem_FreeOrRelease(param_2[5],DAT_011e86d8);
  }
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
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



// 00423d70  Node_DestroyRecursive

/* AI name (med): recursive child destroy, refcount release, frees node */

void Node_DestroyRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Node_DestroyRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    if (param_1[5] != 0) {
      Mem_FreeOrRelease(param_1[5],DAT_011e86d8);
    }
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    if ((param_1[3] != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_1[3] + -4)), LVar3 == 0))
    {
      Mem_FreeOrRelease(param_1[3] + -4,DAT_011e86d8);
    }
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 00423df0  Class_ReleaseBufferAndFree

/* AI name (med): frees member buffer, zeroes fields, optional delete */

void Class_ReleaseBufferAndFree(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00423e40  Class_ResetBuffer

/* AI name (med): Frees owned buffer via helper then zeroes fields */

void Class_ResetBuffer(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    RefPairArray_ReleaseRange(*(int *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),in_ECX + 8);
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// 00423e90  Obj_CtorTwoArrays

/* AI name (med): zeroes field, constructs two element arrays */

void Obj_CtorTwoArrays(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b146;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 2,0x10,2,(_func_void_void_ptr *)&LAB_0041c1c0,
             (_func_void_void_ptr *)&LAB_004239d0);
  local_4 = 0;
  _eh_vector_constructor_iterator_
            (in_ECX + 10,8,2,(_func_void_void_ptr *)&LAB_004153c0,StrRef_Release);
  *(undefined1 *)(in_ECX + 1) = 0;
  ExceptionList = local_c;
  return;
}



// 00423f10  Wrap_ScalarDtor_422E20

/* AI name (med): Calls cleanup helper then deletes on flag bit */

void Wrap_ScalarDtor_422E20(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_Destroy_0x148Array();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00423f60  CXUICreditsList::vf01

undefined4 __thiscall CXUICreditsList::vf01(CXUICreditsList *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = Global_StoreThisSetOutFlag(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7df) {
    uVar3 = Vec_GetIndexedEntry(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if ((iVar1 == 0x7dc) && (**(int **)(param_2 + 0x10) == 0)) {
    uVar3 = Vec8_GetSize(*(int **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if ((iVar1 == 0xe) && (piVar2 = *(int **)(param_2 + 0x10), *piVar2 == 4)) {
    uVar3 = CPrivateMatchBase::vf0A_dup((CPrivateMatchBase *)this,piVar2[1],piVar2[3],param_2 + 8);
    return uVar3;
  }
  return 0;
}



// 00424030  Dtor_EhVectorMembers

/* AI name (med): EH vector destructor iterators for two members */

void Dtor_EhVectorMembers(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b186;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x28),8,2,StrRef_Release);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 8),0x10,2,(_func_void_void_ptr *)&LAB_004239d0);
  ExceptionList = local_c;
  return;
}



// 004240a0  Vignette1::ctor_dtor

undefined4 __thiscall Vignette1::ctor_dtor(undefined4 param_1,void *param_2,undefined4 *param_3)

{
  uint uVar1;
  BaseVignette *pBVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b1bb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *param_3 = 0;
  pBVar2 = (BaseVignette *)Mem_AllocWithTlsHeap(0xb8,DAT_011e18b8);
  local_4 = 0;
  if (pBVar2 == (BaseVignette *)0x0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  BaseVignette::ctor_dtor(pBVar2,uVar1);
  *(undefined ***)&pBVar2->base = vftable;
  (pBVar2->base).field_0x24 = 1;
  (pBVar2->base).xuiScene = param_2;
  *param_3 = pBVar2;
  ExceptionList = local_c;
  return 0;
}



// 00424140  Vignette2::ctor_dtor

undefined4 __thiscall Vignette2::ctor_dtor(undefined4 param_1,void *param_2,undefined4 *param_3)

{
  uint uVar1;
  BaseVignette *pBVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b1eb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *param_3 = 0;
  pBVar2 = (BaseVignette *)Mem_AllocWithTlsHeap(0xb8,DAT_011e18b8);
  local_4 = 0;
  if (pBVar2 == (BaseVignette *)0x0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  BaseVignette::ctor_dtor(pBVar2,uVar1);
  *(undefined ***)&pBVar2->base = vftable;
  (pBVar2->base).field_0x24 = 1;
  (pBVar2->base).xuiScene = param_2;
  *param_3 = pBVar2;
  ExceptionList = local_c;
  return 0;
}



// 004241e0  Vignette3::ctor_dtor

undefined4 __thiscall Vignette3::ctor_dtor(undefined4 param_1,void *param_2,undefined4 *param_3)

{
  uint uVar1;
  BaseVignette *pBVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b21b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *param_3 = 0;
  pBVar2 = (BaseVignette *)Mem_AllocWithTlsHeap(0xb8,DAT_011e18b8);
  local_4 = 0;
  if (pBVar2 == (BaseVignette *)0x0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  BaseVignette::ctor_dtor(pBVar2,uVar1);
  *(undefined ***)&pBVar2->base = vftable;
  (pBVar2->base).field_0x24 = 1;
  (pBVar2->base).xuiScene = param_2;
  *param_3 = pBVar2;
  ExceptionList = local_c;
  return 0;
}



// 00424280  Vignette4::ctor_dtor

undefined4 __thiscall Vignette4::ctor_dtor(undefined4 param_1,void *param_2,undefined4 *param_3)

{
  uint uVar1;
  BaseVignette *pBVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b24b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *param_3 = 0;
  pBVar2 = (BaseVignette *)Mem_AllocWithTlsHeap(0xb8,DAT_011e18b8);
  local_4 = 0;
  if (pBVar2 == (BaseVignette *)0x0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  BaseVignette::ctor_dtor(pBVar2,uVar1);
  *(undefined ***)&pBVar2->base = vftable;
  (pBVar2->base).field_0x24 = 1;
  (pBVar2->base).xuiScene = param_2;
  *param_3 = pBVar2;
  ExceptionList = local_c;
  return 0;
}



// 00424320  Vignette5::ctor_dtor

undefined4 __thiscall Vignette5::ctor_dtor(undefined4 param_1,void *param_2,undefined4 *param_3)

{
  uint uVar1;
  BaseVignette *pBVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b27b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *param_3 = 0;
  pBVar2 = (BaseVignette *)Mem_AllocWithTlsHeap(0xb8,DAT_011e18b8);
  local_4 = 0;
  if (pBVar2 == (BaseVignette *)0x0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  BaseVignette::ctor_dtor(pBVar2,uVar1);
  *(undefined ***)&pBVar2->base = vftable;
  (pBVar2->base).field_0x24 = 1;
  (pBVar2->base).xuiScene = param_2;
  *param_3 = pBVar2;
  ExceptionList = local_c;
  return 0;
}



// 004243c0  Vignette6::ctor_dtor

undefined4 __thiscall Vignette6::ctor_dtor(undefined4 param_1,void *param_2,undefined4 *param_3)

{
  uint uVar1;
  BaseVignette *pBVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b2ab;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  *param_3 = 0;
  pBVar2 = (BaseVignette *)Mem_AllocWithTlsHeap(0xb8,DAT_011e18b8);
  local_4 = 0;
  if (pBVar2 == (BaseVignette *)0x0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  BaseVignette::ctor_dtor(pBVar2,uVar1);
  *(undefined ***)&pBVar2->base = vftable;
  (pBVar2->base).field_0x24 = 1;
  (pBVar2->base).xuiScene = param_2;
  *param_3 = pBVar2;
  ExceptionList = local_c;
  return 0;
}



// 00424460  XUI::CSRScoreBoard::ctor_dtor

CSRScoreBoard * __thiscall XUI::CSRScoreBoard::ctor_dtor(CSRScoreBoard *this)

{
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b2d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CSRInGameScene::ctor_dtor(&this->base,DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  *(undefined ***)&(this->base).base = vftable;
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  local_4 = 0;
  this->field_74 = 0;
  Obj_CtorTwoArrays();
  (this->base).base.field_0x24 = 0;
  ExceptionList = local_c;
  return this;
}



// 004244d0  XUI::CSRScoreBoard::vf01

undefined4 __thiscall XUI::CSRScoreBoard::vf01(CSRScoreBoard *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 8))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x18))
                      (**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x1c))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x20))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x24))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x30))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x34))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x38))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x3c))
                      (**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x0042468e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 004246a0  XUI::CSRScoreBoard::vf17

undefined1 __thiscall XUI::CSRScoreBoard::vf17(void)

{
  return 0;
}



// 004246b0  XUI::CSRScoreBoard::ctor_dtor

void __thiscall XUI::CSRScoreBoard::ctor_dtor(CSRScoreBoard *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b308;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  local_4 = 0;
  DAT_011e6da8 = 0;
  Dtor_EhVectorMembers(uVar1);
  local_4 = 0xffffffff;
  CSRInGameScene::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00424720  XUI::CSRScoreBoard::vf14

CSRScoreBoard * __thiscall XUI::CSRScoreBoard::vf14(CSRScoreBoard *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 00424750  List_ResetSentinelB

/* AI name (med): same circular list reset as 00419d60, different callee */

void List_ResetSentinelB(void)

{
  int in_ECX;
  
  Node_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004247b0  Vec_ReleaseAndClear

/* AI name (med): releases buffer, zeroes three pointers, optional free */

void Vec_ReleaseAndClear(uint param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    RefPairArray_ReleaseRange
              (*(int *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),in_ECX + 8,param_1);
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00424810  Obj_DeleteIfNotNull

/* AI name (med): Cleanup helper, frees pointer when nonzero */

undefined4 Obj_DeleteIfNotNull(int param_1)

{
  if (param_1 != 0) {
    Obj_Destroy_0x148Array();
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return 0;
}



// 00424840  Obj_ReleaseHandleDelete

/* AI name (med): Releases handle, optional delete when flag bit set */

void Obj_ReleaseHandleDelete(uint param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    RefPairArray_ReleaseRange
              (*(int *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),in_ECX + 8,param_1);
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004248a0  CStats::ctor_dtor

CStats * __thiscall CStats::ctor_dtor(CStats *this)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b343;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CSRInGameScene::ctor_dtor(&this->base,DAT_01106d90 ^ (uint)(auStack_e + -10));
  local_4 = 0;
  *(undefined ***)&(this->base).base = vftable;
  Obj_CtorTwoArrays();
  local_4 = CONCAT31(local_4._1_3_,1);
  _eh_vector_constructor_iterator_
            (this->field_a0,0x150,0x10,(_func_void_void_ptr *)&LAB_00415380,
             ReleaseSharedString_OffA4);
  this->field_15a8 = 0;
  this->field_15ac = 0;
  this->field_15b0 = 0;
  this->field_15b4 = 0;
  this->field_15b8 = 0;
  this->field_15bc = 0;
  this->field_15c0 = 0;
  this->field_15c4 = 0;
  this->field_15c8 = 0;
  this->field_15cc = 0;
  this->field_15d0 = 0;
  this->field_15d4 = 0;
  this->field_15d8 = 0;
  this->field_15dc = 0;
  this->field_15a1 = true;
  ExceptionList = local_c;
  return this;
}



// 00424980  CStats::vf01

undefined4 __thiscall CStats::vf01(CStats *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 8))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x18))
                      (**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x1c))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x20))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x24))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)&(this->base).base + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x30))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x34))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x38))
                      (*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x3c))
                      (**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x00424b3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)&(this->base).base + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00424b50  CStats::vf17

undefined1 __thiscall CStats::vf17(void)

{
  return 0;
}



// 00424b60  CStats::ctor_dtor

void __thiscall CStats::ctor_dtor(CStats *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e2b373;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  local_4 = 1;
  DAT_011e5708 = 0;
  _eh_vector_destructor_iterator_(this->field_a0,0x150,0x10,ReleaseSharedString_OffA4);
  local_4 = local_4 & 0xffffff00;
  Dtor_EhVectorMembers(uVar1);
  local_4 = 0xffffffff;
  CSRInGameScene::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00424bf0  CStats::vf14

CStats * __thiscall CStats::vf14(CStats *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 00424c20  XUI_IsSceneRegistered

/* AI name (med): queries XuiScene class name, returns boolean */

uint XUI_IsSceneRegistered(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c6bc00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413f40004240a0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00424c90  Vignette_SetDefaultFileName

/* AI name (high): Builds Vignette1.xur filename into global */

void Vignette_SetDefaultFileName(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XUI_IsSceneRegistered();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette1");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6558,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00424d20  XuiScene_CheckRegistered

/* AI name (med): Looks up L"XuiScene" class via lookup call */

uint XuiScene_CheckRegistered(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c72800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413f8000424140);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00424d90  Paths_SetVignette2File

/* AI name (high): Builds Vignette2.xur path string */

void Paths_SetVignette2File(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_CheckRegistered();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette2");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6350,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00424e20  XuiScene_QueryClass

/* AI name (med): XuiScene name lookup via FUN_00b7bad7 returns status */

uint XuiScene_QueryClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c79800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413fc0004241e0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00424e90  Vignette_SetDefaultPath

/* AI name (high): builds Vignette3.xur path into global buffer */

void Vignette_SetDefaultPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_QueryClass();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette3");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6148,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}


